#!/usr/bin/env -S uv run --script
"""Write a CRO0 container from a linked module ELF image.

The manifest produced by `cro_layout.py` pins every offset in the retail
container.  `--axf` is the module link, whose scatter places every execution
region at its retail file offset.  Sections are taken from the ELF at their
link addresses - not from `fromelf --bincombined`, which writes the image at
the load addresses armlink assigns internally.  Table bytes, padding and the
module name come from the retail container, which is used as a template; only
the loadable segments, the relocation sites the loader would patch, and the
four SHA-256 words are written by this tool.

Usage:
    cro_pack.py --manifest data/cro/AnaiTest/manifest.json \
                --retail image_dump/romfs/AnaiTest.cro \
                --axf build/release/romfs/AnaiTest/AnaiTest.axf \
                --output build/release/romfs/AnaiTest/AnaiTest.cro

    cro_pack.py --manifest ... --retail ... --repack   # hash-only identity gate
"""

import argparse
import hashlib
import json
import os
import struct
import sys

ABS_RELOC_TYPES = {2, 38}  # AbsoluteAddress, AbsoluteAddress2
RELOCATION_TABLE_NAMES = (
    ("external_relocation_table_offset", "external_relocation_num"),
    ("internal_relocation_table_offset", "internal_relocation_num"),
    ("static_relocation_table_offset", "static_relocation_num"),
)

ELF_SHT_NOBITS = 8
ELF_SHF_ALLOC = 0x2


def load_manifest(path):
    with open(path) as f:
        return json.load(f)


def region(manifest, kind):
    for r in manifest["regions"]:
        if r["kind"] == kind:
            return r
    return None


def read_elf_sections(path):
    """[(address, bytes)] for every allocated section that has file content."""
    data = open(path, "rb").read()
    if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
        raise SystemExit("error: %s is not a little-endian ELF32 image" % path)
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x2E)
    if shoff == 0 or shentsize < 40:
        raise SystemExit("error: %s has no usable section header table" % path)
    sections = []
    for i in range(shnum):
        off = shoff + i * shentsize
        _name, sh_type, sh_flags, address, file_offset, size = struct.unpack_from(
            "<IIIIII", data, off
        )
        if not sh_flags & ELF_SHF_ALLOC or sh_type == ELF_SHT_NOBITS or size == 0:
            continue
        blob = data[file_offset : file_offset + size]
        if len(blob) != size:
            raise SystemExit(
                "error: section at 0x%x runs past the end of %s" % (address, path)
            )
        sections.append((address, blob))
    sections.sort()
    return sections


def overlay_segments(dst, sections, manifest):
    """Copy each linked section to its link address.

    Only the segments the manifest rebuilds are written.  Sections below the
    first segment sit in the CRO header gap (the crt0 helper) and are dropped;
    a section that does not fit a segment means a compiled TU emitted data
    without a scatter region and the layout would silently shift, so it is an
    error.
    """
    rebuilt = [(r["offset"], r["offset"] + r["size"]) for r in manifest["regions"]]
    if not rebuilt:
        raise SystemExit("error: manifest has no regions")
    gap_end = min(start for start, _stop in rebuilt)
    for address, blob in sections:
        end = address + len(blob)
        if end <= gap_end:
            continue
        for start, stop in rebuilt:
            if start <= address and end <= stop:
                dst[address:end] = blob
                break
        else:
            raise SystemExit(
                "error: linked section 0x%x..0x%x is outside the rebuilt segments; "
                "give it a scatter region" % (address, end)
            )


def iter_relocations(data, manifest):
    header = manifest["header"]
    segments = manifest["segments"]
    for table_field, count_field in RELOCATION_TABLE_NAMES:
        base = header[table_field]
        count = header[count_field]
        for i in range(count):
            blob = data[base + i * 12 : base + (i + 1) * 12]
            if len(blob) != 12:
                raise SystemExit("error: truncated relocation table %s" % table_field)
            tag, type_, _a, _b, _pad, _addend = struct.unpack("<IBBBBI", blob)
            yield i, type_, tag


def zero_relocation_sites(dst, retail, manifest, relocs=None):
    """Zero the words the CRO loader writes on rebase/link.

    Retail keeps AbsoluteAddress sites at zero and carries the value in the
    relocation table, so compiled code has to be zeroed the same way for the
    exact lane.  Relative branches keep their file word and are not touched.
    With `--relocs` the generated records replace the retail ones, so their
    sites are zeroed instead (the retail tables are only the template then).
    """
    header = manifest["header"]
    segments = manifest["segments"]
    zeroed = 0
    rebuilt = {r["segment"] for r in manifest["regions"]}
    if relocs is not None:
        sites = [entry["target"] for entry in relocs["internal"]]
        sites += [entry["target"] for entry in relocs["external"]]
        for tag in sites:
            seg_index = tag & 0xF
            off = tag >> 4
            if seg_index >= len(segments) or seg_index not in rebuilt:
                continue
            seg = segments[seg_index]
            site = seg["offset"] + off
            if site + 4 > len(dst):
                continue
            dst[site : site + 4] = b"\x00\x00\x00\x00"
            zeroed += 1
        return zeroed
    for _i, type_, tag in iter_relocations(retail, manifest):
        if type_ not in ABS_RELOC_TYPES:
            continue
        seg_index = tag & 0xF
        off = tag >> 4
        if seg_index >= len(segments) or seg_index not in rebuilt:
            continue
        seg = segments[seg_index]
        site = seg["offset"] + off
        if site + 4 > len(dst):
            continue
        dst[site : site + 4] = b"\x00\x00\x00\x00"
        zeroed += 1
    return zeroed


def write_relocation_tables(dst, manifest, relocs):
    """Overlay the relocation tables recovered from the link.

    The container layout is fixed by the retail manifest, so a generated table
    whose record count differs from retail's cannot be placed without shifting
    everything after it: that is a hard error, not a silent fallback.
    """
    header = manifest["header"]
    for kind, table_field, count_field in (
        ("external", "external_relocation_table_offset", "external_relocation_num"),
        ("internal", "internal_relocation_table_offset", "internal_relocation_num"),
    ):
        records = relocs.get(kind, [])
        expected = header[count_field]
        if len(records) != expected:
            raise SystemExit(
                "error: %s generated %d relocation records, retail layout has %d; "
                "the table cannot be placed without shifting the container"
                % (kind, len(records), expected)
            )
        base = header[table_field]
        for i, entry in enumerate(records):
            if kind == "external":
                blob = struct.pack(
                    "<IBBBBI",
                    entry["target"],
                    entry["type"],
                    1 if entry.get("is_batch_end") else 0,
                    0,
                    0,
                    entry["addend"] & 0xFFFFFFFF,
                )
            else:
                blob = struct.pack(
                    "<IBBHI",
                    entry["target"],
                    entry["type"],
                    entry["symbol_segment"],
                    0,
                    entry["addend"] & 0xFFFFFFFF,
                )
            dst[base + i * 12 : base + (i + 1) * 12] = blob


def write_hashes(dst, manifest):
    for index, (start, end) in enumerate(manifest["hashes"]):
        if end > len(dst):
            raise SystemExit(
                "error: hash range %d (0x%x..0x%x) exceeds the container"
                % (index, start, end)
            )
        dst[index * 0x20 : (index + 1) * 0x20] = hashlib.sha256(
            dst[start:end]
        ).digest()


def describe_differences(built, retail, limit=20):
    runs = []
    start = None
    for i, (a, b) in enumerate(zip(built, retail)):
        if a != b:
            if start is None:
                start = i
        elif start is not None:
            runs.append((start, i))
            start = None
    if start is not None:
        runs.append((start, min(len(built), len(retail))))
    if len(built) != len(retail):
        runs.append((min(len(built), len(retail)), max(len(built), len(retail))))
    lines = []
    for start, end in runs[:limit]:
        lines.append("    0x%06x..0x%06x (%d bytes)" % (start, end, end - start))
    if len(runs) > limit:
        lines.append("    ... %d more ranges" % (len(runs) - limit))
    return runs, lines


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    ap.add_argument("--manifest", required=True)
    ap.add_argument("--retail", required=True)
    ap.add_argument("--axf", help="linked module image (omit with --repack)")
    ap.add_argument("--output", help="output .cro path (omit with --repack)")
    ap.add_argument(
        "--repack",
        action="store_true",
        help="recompute the container hashes from the retail bytes only",
    )
    ap.add_argument(
        "--no-zero-relocs",
        action="store_true",
        help="keep the linker's relocation site words (not the exact lane)",
    )
    ap.add_argument("--check", help="compare the finished container with this file")
    ap.add_argument(
        "--relocs",
        help="JSON records from cro_relocs.py; writes the relocation tables from "
        "the link instead of copying the retail ones",
    )
    args = ap.parse_args()

    manifest = load_manifest(args.manifest)
    retail = open(args.retail, "rb").read()
    dst = bytearray(retail)
    relocs = json.load(open(args.relocs)) if args.relocs else None

    if args.repack:
        if args.axf or args.output:
            ap.error("--repack takes neither --axf nor --output")
        write_hashes(dst, manifest)
        if bytes(dst) != retail:
            runs, lines = describe_differences(dst, retail)
            print("repack differs from retail (%d ranges)" % len(runs))
            print("\n".join(lines))
            return 1
        print("%s: repack is byte-identical" % manifest["name"])
        return 0

    if not args.axf or not args.output:
        ap.error("--axf and --output are required unless --repack is used")

    overlay_segments(dst, read_elf_sections(args.axf), manifest)
    if relocs is not None:
        write_relocation_tables(dst, manifest, relocs)
    if not args.no_zero_relocs:
        zero_relocation_sites(dst, retail, manifest, relocs)
    write_hashes(dst, manifest)

    os.makedirs(os.path.dirname(os.path.abspath(args.output)), exist_ok=True)
    with open(args.output, "wb") as f:
        f.write(dst)

    compare = args.check or args.retail
    if compare:
        expected = open(compare, "rb").read()
        if bytes(dst) == expected:
            print("%s: exact (%d bytes)" % (manifest["name"], len(dst)))
            return 0
        runs, lines = describe_differences(dst, expected)
        print("%s: %d differing byte ranges" % (manifest["name"], len(runs)))
        print("\n".join(lines))
        if args.check:
            return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
