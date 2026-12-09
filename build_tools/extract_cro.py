#!/usr/bin/env -S uv run --script
"""
extract_cro.py - extract every section of a 3DS .cro (CRO0) dynamic module.

Based on CRO_doc.md and the reference implementation in
azahar/src/core/hle/service/ldr_ro/cro_helper.{h,cpp}.

Usage:
    extract_cro.py <file.cro> <output_dir>

Each table/segment defined in the CRO0 header is written to a separate file
under <output_dir>/ as a raw binary blob (the bytes exactly as they appear in
the file), plus a parsed human-readable .txt companion where useful, and a
header.json summary.

All offsets/counts are relative to the start of the CRO file. For segments
(.text/.rodata/.data) the raw file bytes are dumped; .bss has no file data.
"""

import argparse
import json
import os
import struct
import sys

MAGIC_CRO0 = 0x304F5243  # "CRO0"
MAGIC_FIXD = 0x44584946  # "FIXD"
HEADER_SIZE = 0x138
HASH_SIZE = 0x80

# Segment index -> name
SEGMENT_TYPE_NAMES = {0: "code", 1: "rodata", 2: "data", 3: "bss"}

# HeaderField order: each u32 from file offset 0x80 onward, index 0 == Magic.
HEADER_FIELDS = [
    "magic",
    "name_offset",
    "next_module",
    "prev_module",
    "file_size",
    "bss_size",
    "fixed_size",
    "unknown_zero",
    "nnro_control_object",  # UnkSegmentTag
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

RELOCATION_TYPES = {
    0: "Nothing",
    2: "AbsoluteAddress",
    3: "RelativeAddress",
    10: "ThumbBranch",
    28: "ArmBranch",
    29: "ModifyArmBranch",
    38: "AbsoluteAddress2",
    42: "AlignedRelativeAddress",
}


def decode_segment_tag(raw):
    """Split a SegmentTag: low 4 bits = segment index, high 28 bits = offset."""
    return {"segment_index": raw & 0xF, "offset_into_segment": raw >> 4}


def parse_header(data):
    hdr = {}
    fields = struct.unpack_from("<" + "I" * len(HEADER_FIELDS), data, HASH_SIZE)
    for name, val in zip(HEADER_FIELDS, fields):
        hdr[name] = val
    return hdr


def parse_segment_table(data, hdr):
    off = hdr["segment_table_offset"]
    count = hdr["segment_num"]
    segs = []
    for i in range(count):
        offset, size, type_ = struct.unpack_from("<3I", data, off + i * 12)
        segs.append(
            {
                "index": i,
                "offset": offset,
                "size": size,
                "type": type_,
                "type_name": SEGMENT_TYPE_NAMES.get(type_, "unknown"),
            }
        )
    return segs


def parse_export_named_symbols(data, hdr):
    off = hdr["export_named_symbol_table_offset"]
    count = hdr["export_named_symbol_num"]
    out = []
    for i in range(count):
        name_offset, pos = struct.unpack_from("<2I", data, off + i * 8)
        out.append({"name_offset": name_offset, "symbol_position": decode_segment_tag(pos)})
    return out


def parse_export_indexed_symbols(data, hdr):
    off = hdr["export_indexed_symbol_table_offset"]
    count = hdr["export_indexed_symbol_num"]
    out = []
    for i in range(count):
        (pos,) = struct.unpack_from("<I", data, off + i * 4)
        out.append({"symbol_position": decode_segment_tag(pos)})
    return out


def parse_export_tree(data, hdr):
    off = hdr["export_tree_table_offset"]
    count = hdr["export_tree_num"]
    out = []
    for i in range(count):
        test_bit, left_raw, right_raw, export_index = struct.unpack_from("<4H", data, off + i * 8)
        out.append(
            {
                "test_bit": test_bit,
                "left": {"next_index": left_raw & 0x7FFF, "is_end": bool(left_raw >> 15)},
                "right": {"next_index": right_raw & 0x7FFF, "is_end": bool(right_raw >> 15)},
                "export_table_index": export_index,
            }
        )
    return out


def parse_import_modules(data, hdr):
    off = hdr["import_module_table_offset"]
    count = hdr["import_module_num"]
    out = []
    for i in range(count):
        (
            name_offset,
            indexed_off,
            indexed_num,
            anonymous_off,
            anonymous_num,
        ) = struct.unpack_from("<5I", data, off + i * 20)
        out.append(
            {
                "name_offset": name_offset,
                "import_indexed_symbol_table_offset": indexed_off,
                "import_indexed_symbol_num": indexed_num,
                "import_anonymous_symbol_table_offset": anonymous_off,
                "import_anonymous_symbol_num": anonymous_num,
            }
        )
    return out


def parse_relocations(data, base, count, entry_size):
    out = []
    for i in range(count):
        entry = data[base + i * entry_size : base + (i + 1) * entry_size]
        target_raw, type_, is_end, is_resolved, pad, addend = struct.unpack_from("<IBBBBI", entry, 0)
        out.append(
            {
                "target_position": decode_segment_tag(target_raw),
                "type": type_,
                "type_name": RELOCATION_TYPES.get(type_, "unknown"),
                "is_batch_end": bool(is_end),
                "is_batch_resolved": bool(is_resolved),
                "addend": addend,
            }
        )
    return out


def parse_internal_relocations(data, hdr):
    off = hdr["internal_relocation_table_offset"]
    count = hdr["internal_relocation_num"]
    out = []
    for i in range(count):
        entry = data[off + i * 12 : off + (i + 1) * 12]
        target_raw, type_, symbol_seg, pad, addend = struct.unpack_from("<IBBBI", entry, 0)
        out.append(
            {
                "target_position": decode_segment_tag(target_raw),
                "type": type_,
                "type_name": RELOCATION_TYPES.get(type_, "unknown"),
                "symbol_segment": symbol_seg,
                "addend": addend,
            }
        )
    return out


def _parse_pairs(data, base, count, name_key, batch_key):
    """Parse a table of (u32, u32) entries (ImportNamed/ImportIndexed symbols)."""
    out = []
    for i in range(count):
        a, b = struct.unpack_from("<2I", data, base + i * 8)
        out.append({name_key: a, batch_key: b})
    return out


def _parse_tag_pairs(data, base, count):
    """Parse a table of (u32 segment-tag, u32) entries (anonymous/static symbols)."""
    out = []
    for i in range(count):
        tag, batch = struct.unpack_from("<2I", data, base + i * 8)
        out.append((tag, batch))
    return out


def safe_write(path, blob):
    with open(path, "wb") as f:
        f.write(blob)


def main():
    ap = argparse.ArgumentParser(description="Extract sections of a 3DS CRO0 dynamic module.")
    ap.add_argument("cro", help="path to the .cro file")
    ap.add_argument("outdir", help="output directory (created if missing)")
    args = ap.parse_args()

    with open(args.cro, "rb") as f:
        data = f.read()

    if len(data) < HEADER_SIZE:
        sys.exit("error: file too small to contain a CRO0 header")
    hdr = parse_header(data)

    if hdr["magic"] not in (MAGIC_CRO0, MAGIC_FIXD):
        sys.exit(
            "error: bad magic 0x%08X (expected CRO0 or FIXD) - not a CRO file?" % hdr["magic"]
        )

    os.makedirs(args.outdir, exist_ok=True)
    seg_dir = os.path.join(args.outdir, "segments")
    os.makedirs(seg_dir, exist_ok=True)

    def write_region(name, offset, size):
        """Write a raw byte region, guarding against out-of-range bounds."""
        if size == 0:
            return 0
        if offset < 0 or offset + size > len(data):
            print("  !! %-28s skipped (out of bounds: off=%d size=%d)" % (name, offset, size))
            return 0
        safe_write(os.path.join(args.outdir, name + ".bin"), data[offset : offset + size])
        return size

    print("CRO: %s" % os.path.basename(args.cro))
    print("  magic=%s  size=%d  (file=%d bytes)"
          % ("CRO0" if hdr["magic"] == MAGIC_CRO0 else "FIXD", hdr["file_size"], len(data)))
    print("  module name offset/size: %d/%d" % (hdr["module_name_offset"], hdr["module_name_size"]))

    # --- name string -------------------------------------------------------
    name_off, name_sz = hdr["module_name_offset"], hdr["module_name_size"]
    if 0 < name_sz and 0 <= name_off < len(data):
        name_blob = data[name_off : name_off + name_sz].rstrip(b"\x00")
        print("  module name: %r" % name_blob.decode("utf-8", errors="replace"))

    # --- segments ----------------------------------------------------------
    segments = parse_segment_table(data, hdr)
    print("  segments:")
    for s in segments:
        if s["type_name"] == "bss":
            print("    seg %d: %-7s (no file data, size=%d)" % (s["index"], s["type_name"], s["size"]))
            continue
        n = write_region(os.path.join("segments", "seg%d_%s" % (s["index"], s["type_name"])),
                          s["offset"], s["size"])
        print("    seg %d: %-7s offset=%d size=%d -> segments/seg%d_%s.bin (%d bytes)"
              % (s["index"], s["type_name"], s["offset"], s["size"], s["index"], s["type_name"], n))

    # --- header-defined sections (offset, size) -----------------------------
    sections = [
        ("code", hdr["code_offset"], hdr["code_size"]),
        ("data", hdr["data_offset"], hdr["data_size"]),
        ("module_name", hdr["module_name_offset"], hdr["module_name_size"]),
        ("segment_table", hdr["segment_table_offset"], hdr["segment_num"] * 12),
        ("export_named_symbols", hdr["export_named_symbol_table_offset"],
         hdr["export_named_symbol_num"] * 8),
        ("export_indexed_symbols", hdr["export_indexed_symbol_table_offset"],
         hdr["export_indexed_symbol_num"] * 4),
        ("export_strings", hdr["export_strings_offset"], hdr["export_strings_size"]),
        ("export_tree", hdr["export_tree_table_offset"], hdr["export_tree_num"] * 8),
        ("import_modules", hdr["import_module_table_offset"], hdr["import_module_num"] * 20),
        ("external_relocations", hdr["external_relocation_table_offset"],
         hdr["external_relocation_num"] * 12),
        ("import_named_symbols", hdr["import_named_symbol_table_offset"],
         hdr["import_named_symbol_num"] * 8),
        ("import_indexed_symbols", hdr["import_indexed_symbol_table_offset"],
         hdr["import_indexed_symbol_num"] * 8),
        ("import_anonymous_symbols", hdr["import_anonymous_symbol_table_offset"],
         hdr["import_anonymous_symbol_num"] * 8),
        ("import_strings", hdr["import_strings_offset"], hdr["import_strings_size"]),
        ("static_anonymous_symbols", hdr["static_anonymous_symbol_table_offset"],
         hdr["static_anonymous_symbol_num"] * 8),
        ("internal_relocations", hdr["internal_relocation_table_offset"],
         hdr["internal_relocation_num"] * 12),
        ("static_relocations", hdr["static_relocation_table_offset"],
         hdr["static_relocation_num"] * 12),
    ]

    print("  sections:")
    for name, off, size in sections:
        n = write_region(name, off, size)
        print("    %-28s off=0x%-7x size=0x%-6x -> %s.bin (%d bytes)"
              % (name, off, size, name, n))

    # --- parsed companions ---------------------------------------------------
    parsed = {"header": hdr}
    parsed["segments"] = segments
    parsed["export_named_symbols"] = parse_export_named_symbols(data, hdr)
    parsed["export_indexed_symbols"] = parse_export_indexed_symbols(data, hdr)
    parsed["export_tree"] = parse_export_tree(data, hdr)
    parsed["import_modules"] = parse_import_modules(data, hdr)
    parsed["external_relocations"] = parse_relocations(
        data, hdr["external_relocation_table_offset"],
        hdr["external_relocation_num"], 12)
    parsed["internal_relocations"] = parse_internal_relocations(data, hdr)
    parsed["static_relocations"] = parse_relocations(
        data, hdr["static_relocation_table_offset"],
        hdr["static_relocation_num"], 12)
    parsed["import_named_symbols"] = _parse_pairs(
        data, hdr["import_named_symbol_table_offset"], hdr["import_named_symbol_num"],
        "name_offset", "relocation_batch_offset")
    parsed["import_indexed_symbols"] = _parse_pairs(
        data, hdr["import_indexed_symbol_table_offset"], hdr["import_indexed_symbol_num"],
        "index", "relocation_batch_offset")
    parsed["import_anonymous_symbols"] = [
        {"index": i, "symbol_position": decode_segment_tag(tag),
         "relocation_batch_offset": batch}
        for i, (tag, batch) in enumerate(_parse_tag_pairs(
            data, hdr["import_anonymous_symbol_table_offset"],
            hdr["import_anonymous_symbol_num"]))]
    parsed["static_anonymous_symbols"] = [
        {"index": i, "symbol_position": decode_segment_tag(tag),
         "relocation_batch_offset": batch}
        for i, (tag, batch) in enumerate(_parse_tag_pairs(
            data, hdr["static_anonymous_symbol_table_offset"],
            hdr["static_anonymous_symbol_num"]))]

    with open(os.path.join(args.outdir, "header.json"), "w") as f:
        json.dump(parsed, f, indent=2)

    print("  wrote %s/header.json" % args.outdir)
    print("done.")


if __name__ == "__main__":
    main()
