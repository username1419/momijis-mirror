#!/usr/bin/env python3
"""Write a CRO0 container from a linked module image.

The manifest produced by `cro_layout.py` pins every offset in the retail
container.  `--image` is the output of the module link, laid out at the same
file offsets (the module scatter uses file offsets as link addresses).  Table
bytes, padding and the module name come from the retail container, which is
used as a template; only the three loadable segments, the relocation sites the
loader would patch, and the four SHA-256 words are written by this tool.

Usage:
    cro_pack.py --manifest data/cro/AnaiTest/manifest.json \
                --retail image_dump/romfs/AnaiTest.cro \
                --image build/release/romfs/AnaiTest/image.bin \
                --output build/release/romfs/AnaiTest/AnaiTest.cro

    cro_pack.py --manifest ... --retail ... --repack   # hash-only identity gate
"""

import argparse
import hashlib
import json
import os
import struct
import sys

ABSOLUTE_RELOC_TYPES = {2, 38}  # AbsoluteAddress, AbsoluteAddress2
RELOCATION_TABLE_NAMES = (
    ("external_relocation_table_offset", "external_relocation_num"),
    ("internal_relocation_table_offset", "internal_relocation_num"),
    ("static_relocation_table_offset", "static_relocation_num"),
)


def load_manifest(path):
    with open(path) as f:
        return json.load(f)


def region(manifest, kind):
    for r in manifest["regions"]:
        if r["kind"] == kind:
            return r
    return None


def copy_range(dst, image, offset, size, what):
    """Overlay `size` bytes from `image` at `offset`; short input reads as zero."""
    if size == 0:
        return
    if offset > len(dst):
        raise SystemExit("error: %s offset 0x%x lies outside the container" % (what, offset))
    available = max(0, min(size, len(image) - offset))
    if available:
        dst[offset : offset + available] = image[offset : offset + available]
    if available < size:
        dst[offset + available : offset + size] = b"\x00" * (size - available)


def overlay_segments(dst, image, manifest):
    """Overlay the linker output.  The code region includes its rodata padding."""
    code = region(manifest, "code")
    if not code:
        raise SystemExit("error: manifest has no code region")
    copy_range(dst, image, code["offset"], code.get("span", code["size"]), "code")
    for kind in ("rodata", "data"):
        r = region(manifest, kind)
        if r:
            copy_range(dst, image, r["offset"], r["size"], kind)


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


def zero_relocation_sites(dst, retail, manifest):
    """Zero the words the CRO loader writes on rebase/link.

    Retail keeps AbsoluteAddress sites at zero and carries the value in the
    relocation table, so compiled code has to be zeroed the same way for the
    exact lane.  Relative branches keep their file word and are not touched.
    """
    header = manifest["header"]
    segments = manifest["segments"]
    zeroed = 0
    rebuilt = {r["segment"] for r in manifest["regions"]}
    for _i, type_, tag in iter_relocations(retail, manifest):
        if type_ not in ABSOLUTE_RELOC_TYPES:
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
    ap.add_argument("--image", help="linked module image (omit with --repack)")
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
    args = ap.parse_args()

    manifest = load_manifest(args.manifest)
    retail = open(args.retail, "rb").read()
    dst = bytearray(retail)

    if args.repack:
        if args.image or args.output:
            ap.error("--repack takes neither --image nor --output")
        write_hashes(dst, manifest)
        if bytes(dst) != retail:
            runs, lines = describe_differences(dst, retail)
            print("repack differs from retail (%d ranges)" % len(runs))
            print("\n".join(lines))
            return 1
        print("%s: repack is byte-identical" % manifest["name"])
        return 0

    if not args.image or not args.output:
        ap.error("--image and --output are required unless --repack is used")

    image = open(args.image, "rb").read()
    overlay_segments(dst, image, manifest)
    if not args.no_zero_relocs:
        zero_relocation_sites(dst, retail, manifest)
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
