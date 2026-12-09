#!/usr/bin/env -S uv run --script
"""Extract the layout of a CRO0 dynamic module into a build manifest.

The manifest is the build's view of one RomFS module: header fields, the
segment table, the four SHA-256 covered ranges and the byte ranges the linker
has to reproduce.  Table bytes themselves are not copied; `cro_pack.py` takes
them from the retail container, which stays the oracle.

Usage:
    cro_layout.py --cro <Name.cro> --output <data/cro/Name/manifest.json>
    cro_layout.py --romfs-dir <dir> --out-dir <data/cro> [--modules A B ...]

The first form is used by the module CMake logic when a manifest is missing;
the second regenerates the checked-in manifests and data/cro/layout.csv.
"""

import argparse
import csv
import hashlib
import json
import os
import struct
import sys

MAGIC_CRO0 = 0x304F5243
MAGIC_FIXD = 0x44584946
HEADER_SIZE = 0x138
HASH_SIZE = 0x80
HASH_COUNT = 4

HEADER_FIELDS = [
    "magic",
    "name_offset",
    "next_module",
    "prev_module",
    "file_size",
    "bss_size",
    "fixed_size",
    "unknown_zero",
    "nnro_control_object",
    "on_load",
    "on_exit",
    "on_unresolved",
    "code_offset",
    "code_size",
    "data_offset",
    "data_size",
    "module_name_offset",
    "module_name_size",
    "segment_table_offset",
    "segment_num",
    "export_named_symbol_table_offset",
    "export_named_symbol_num",
    "export_indexed_symbol_table_offset",
    "export_indexed_symbol_num",
    "export_strings_offset",
    "export_strings_size",
    "export_tree_table_offset",
    "export_tree_num",
    "import_module_table_offset",
    "import_module_num",
    "external_relocation_table_offset",
    "external_relocation_num",
    "import_named_symbol_table_offset",
    "import_named_symbol_num",
    "import_indexed_symbol_table_offset",
    "import_indexed_symbol_num",
    "import_anonymous_symbol_table_offset",
    "import_anonymous_symbol_num",
    "import_strings_offset",
    "import_strings_size",
    "static_anonymous_symbol_table_offset",
    "static_anonymous_symbol_num",
    "internal_relocation_table_offset",
    "internal_relocation_num",
    "static_relocation_table_offset",
    "static_relocation_num",
]

SEGMENT_TYPES = {0: "code", 1: "rodata", 2: "data", 3: "bss"}


def parse_header(data):
    if len(data) < HEADER_SIZE:
        raise ValueError("file is smaller than the CRO0 header")
    values = struct.unpack_from("<" + "I" * len(HEADER_FIELDS), data, HASH_SIZE)
    header = dict(zip(HEADER_FIELDS, values))
    if header["magic"] not in (MAGIC_CRO0, MAGIC_FIXD):
        raise ValueError("bad magic 0x%08x" % header["magic"])
    return header


def parse_segments(data, header):
    segs = []
    for i in range(header["segment_num"]):
        offset, size, type_ = struct.unpack_from(
            "<3I", data, header["segment_table_offset"] + i * 12
        )
        segs.append(
            {
                "index": i,
                "offset": offset,
                "size": size,
                "type": type_,
                "type_name": SEGMENT_TYPES.get(type_, "unknown"),
            }
        )
    return segs


def sha_regions(header):
    """The four SHA-256 covered ranges of a CRO0 container."""
    code = header["code_offset"]
    name = header["module_name_offset"]
    data = header["data_offset"]
    return [
        [HASH_SIZE, code],
        [code, name],
        [name, data],
        [data, data + header["data_size"]],
    ]


def validate(data, header, segments):
    """Enforce the layout invariants notes/cro_porting.md records for all 132."""
    problems = []
    if header["file_size"] != len(data):
        problems.append(
            "header file_size 0x%x != actual 0x%x" % (header["file_size"], len(data))
        )
    if header["code_offset"] != 0x180:
        problems.append("code_offset 0x%x != 0x180" % header["code_offset"])
    if header["code_offset"] + header["code_size"] != header["module_name_offset"]:
        problems.append(
            "code span end 0x%x != module_name_offset 0x%x"
            % (header["code_offset"] + header["code_size"], header["module_name_offset"])
        )
    for seg in segments:
        if seg["size"] and seg["type"] in (0, 1, 2) and seg["offset"] % 4:
            problems.append(
                "segment %d (%s) offset 0x%x is not 4-aligned"
                % (seg["index"], seg["type_name"], seg["offset"])
            )
        if seg["size"] and seg["type"] in (0, 1, 2):
            if seg["offset"] + seg["size"] > len(data):
                problems.append(
                    "segment %d (%s) exceeds the file" % (seg["index"], seg["type_name"])
                )
    if problems:
        raise ValueError("; ".join(problems))


def regions_of(segments, header):
    """The linker-visible regions: one per non-empty file-backed segment."""
    regions = []
    for seg in segments:
        if seg["type"] not in (0, 1, 2) or seg["size"] == 0:
            continue
        regions.append(
            {
                "segment": seg["index"],
                "kind": seg["type_name"],
                "offset": seg["offset"],
                "size": seg["size"],
            }
        )
    # The code region the linker has to fill also covers the alignment padding
    # up to .rodata / the name table (header code_size, not segment size).
    for region in regions:
        if region["kind"] == "code":
            region["span"] = header["code_size"]
    return regions


def build_manifest(cro_path):
    data = open(cro_path, "rb").read()
    header = parse_header(data)
    segments = parse_segments(data, header)
    validate(data, header, segments)
    name = os.path.basename(cro_path)[:-4]
    return {
        "name": name,
        "retail_size": len(data),
        "header": header,
        "segments": segments,
        "regions": regions_of(segments, header),
        "hashes": sha_regions(header),
        "module_name": data[
            header["module_name_offset"] : header["module_name_offset"]
            + header["module_name_size"]
        ].rstrip(b"\x00").decode("ascii", "replace"),
    }


def write_manifest(manifest, path):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "w") as f:
        json.dump(manifest, f, indent=2, sort_keys=True)
        f.write("\n")


def append_layout_row(rows, manifest):
    h = manifest["header"]
    rows.append(
        {
            "name": manifest["name"],
            "file_size": h["file_size"],
            "code_offset": h["code_offset"],
            "code_size": h["code_size"],
            "data_offset": h["data_offset"],
            "data_size": h["data_size"],
            "segment_num": h["segment_num"],
            "bss_size": h["bss_size"],
            "export_named": h["export_named_symbol_num"],
            "import_named": h["import_named_symbol_num"],
            "external_relocations": h["external_relocation_num"],
            "internal_relocations": h["internal_relocation_num"],
        }
    )


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--cro", help="one retail .cro file")
    ap.add_argument("--output", help="manifest path for --cro")
    ap.add_argument("--romfs-dir", help="directory holding every retail .cro")
    ap.add_argument("--out-dir", help="manifest root (--romfs-dir mode)")
    ap.add_argument("--modules", nargs="*", help="restrict --romfs-dir mode")
    args = ap.parse_args()

    if args.cro:
        if not args.output:
            ap.error("--cro requires --output")
        manifest = build_manifest(args.cro)
        write_manifest(manifest, args.output)
        print("wrote %s" % args.output)
        return

    if not (args.romfs_dir and args.out_dir):
        ap.error("use --cro/--output or --romfs-dir/--out-dir")

    names = args.modules
    if not names:
        names = sorted(
            f[:-4] for f in os.listdir(args.romfs_dir) if f.endswith(".cro")
        )
    rows = []
    for name in names:
        cro = os.path.join(args.romfs_dir, name + ".cro")
        manifest = build_manifest(cro)
        write_manifest(
            manifest, os.path.join(args.out_dir, name, "manifest.json")
        )
        append_layout_row(rows, manifest)
    os.makedirs(args.out_dir, exist_ok=True)
    csv_path = os.path.join(args.out_dir, "layout.csv")
    with open(csv_path, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
        writer.writeheader()
        writer.writerows(rows)
    print("wrote %d manifests and %s" % (len(rows), csv_path))


if __name__ == "__main__":
    try:
        main()
    except ValueError as e:
        sys.exit("error: %s" % e)
