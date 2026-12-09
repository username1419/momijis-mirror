#!/usr/bin/env -S uv run --script
"""Generate the retail-byte stub assembler sources and scatter file for a module.

Without a function table the whole `.text` segment is one raw `INCBIN` AREA,
exactly the `code.bin` stub model at module scope.  When
`data/cro/<Name>/functions.csv` exists the segment is carved at every function
boundary: functions listed in `ports.txt` are omitted (their compiled definition
is pinned by a `:gdef:` region) and every remaining span is emitted as a raw
DCB AREA.  DCB output is chunked into several `.s` files so a large module does
not exceed armasm's source-size limit; `stubs.list` names every file to build.

`functions.csv` columns: `code_offset,name,thumb,size,kind`; `code_offset` is
relative to the start of the code segment (Ghidra file offset minus 0x180).
`addr` (Ghidra file offset) and `file_offset` are also accepted.

All regions share one load region (`lr_cro 0x0`) and carry absolute addresses.
That is enough because `cro_pack.py` reads the linked ELF and copies each
allocated section to its own link address; the load addresses armlink packs
inside the region are never used.

`ports.txt` lines: `<function-name> <image-symbol>`; a trailing `semantic`
field records the functional lane.  The compiled definition must exist under
`romfs/<Name>/src`.

Usage:
    gen_cro_stubs.py --manifest <manifest.json> --retail <Name.cro> --out-dir <dir>
                     --incbin-base <dir>
                     [--functions <functions.csv>] [--ports <ports.txt>]
"""

import argparse
import csv
import json
import os
import sys

CRT0_OFFSET = 0x0
CODE_BASE = 0x180
MAX_DCB_SOURCE_BYTES = 900000

HEADER_ALIASES = {
    "code_offset": "code_offset",
    "offset": "code_offset",
    "addr": "file_offset",
    "file_offset": "file_offset",
}


def read_ports(path):
    ports = {}
    semantic = set()
    if not path or not os.path.exists(path):
        return ports, semantic
    for line in open(path):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        parts = line.split()
        if len(parts) < 2:
            raise SystemExit("error: bad ports line %r" % line)
        ports[parts[0]] = parts[1]
        if len(parts) > 2 and parts[2] == "semantic":
            semantic.add(parts[0])
    return ports, semantic


def read_function_rows(path):
    """[{offset, name, size, kind}] with offsets relative to the code segment.

    Every row is kept, folded functions included; callers decide which kinds
    they draw regions for.
    """
    if not path or not os.path.exists(path):
        return None
    rows = []
    with open(path) as f:
        reader = csv.DictReader(f)
        if reader.fieldnames is None:
            raise SystemExit("error: empty function table %s" % path)
        for row in reader:
            kind = (row.get("kind") or "body").strip()
            name = (row.get("name") or "").strip()
            if not name:
                raise SystemExit("error: function table row has no name: %r" % row)
            raw = None
            for column, meaning in HEADER_ALIASES.items():
                if column in row and (row[column] or "").strip():
                    raw = (meaning, int(row[column], 0))
                    break
            if raw is None:
                raise SystemExit("error: function table row has no offset: %r" % row)
            meaning, value = raw
            if meaning == "file_offset":
                value -= CODE_BASE
            size = int(row.get("size") or 0)
            rows.append({"offset": value, "name": name, "size": size, "kind": kind})
    rows.sort(key=lambda r: r["offset"])
    return rows


def read_functions(path):
    """[(offset, name, size)] with offsets relative to the code segment."""
    all_rows = read_function_rows(path)
    if all_rows is None:
        return None
    rows = [(r["offset"], r["name"], r["size"])
            for r in all_rows if r["kind"] != "folded"]
    for i in range(1, len(rows)):
        prev_off, prev_name, prev_size = rows[i - 1]
        off, name, _size = rows[i]
        if prev_off + prev_size > off:
            raise SystemExit(
                "error: function spans overlap: %s (0x%x+0x%x) and %s (0x%x)"
                % (prev_name, prev_off, prev_size, name, off)
            )
    return rows


def dcb_lines(blob):
    lines = []
    for i in range(0, len(blob), 16):
        chunk = blob[i : i + 16]
        lines.append("\tDCB " + ",".join("0x%02x" % b for b in chunk))
    return lines


def draw_region(out, exec_name, address, selector):
    """One execution region with an absolute address.

    Every region lives in the single load region lr_cro (see main): armlink
    assigns load addresses by packing the regions it finds inside a load
    region, so where they sit in the load image says nothing about where they
    sit in the module.  cro_pack.py takes the addresses from the ELF section
    headers instead, which is why no per-region load region is needed.
    """
    out.append("  %s 0x%x" % (exec_name, address))
    out.append("  {")
    out.append("    * (%s)" % selector)
    out.append("  }")


def write_incbin_sources(out_dir, incbin_base, areas):
    """One INCBIN AREA per span; blobs keep large modules out of the .s file."""
    blobs_dir = os.path.join(out_dir, "blobs")
    os.makedirs(blobs_dir, exist_ok=True)
    lines = []
    for name, blob in areas:
        blob_path = os.path.join(blobs_dir, name.replace(".", "_") + ".bin")
        with open(blob_path, "wb") as f:
            f.write(blob)
        rel = os.path.relpath(blob_path, incbin_base).replace(os.sep, "/")
        lines.append("\tAREA |%s|, CODE, READONLY, ALIGN=2" % name)
        lines.append("\tINCBIN " + rel)
    lines.append("\tEND")
    path = os.path.join(out_dir, "stubs.s")
    with open(path, "w") as f:
        f.write("\n".join(lines) + "\n")
    return ["stubs.s"]


def write_dcb_sources(out_dir, areas):
    """Chunked DCB sources, used when functions are carved individually."""
    sources = []
    lines = []
    size = 0

    def flush():
        nonlocal lines, size
        if not lines:
            return
        lines.append("\tEND")
        sources.append("stubs_%d.s" % len(sources))
        with open(os.path.join(out_dir, sources[-1]), "w") as f:
            f.write("\n".join(lines) + "\n")
        lines = []
        size = 0

    for name, blob in areas:
        block = ["\tAREA |%s|, CODE, READONLY, ALIGN=2" % name] + dcb_lines(blob)
        block_size = sum(len(line) + 1 for line in block)
        if lines and size + block_size > MAX_DCB_SOURCE_BYTES:
            flush()
        lines.extend(block)
        size += block_size
    flush()
    return sources


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    ap.add_argument("--manifest", required=True)
    ap.add_argument("--retail", required=True)
    ap.add_argument("--out-dir", required=True)
    ap.add_argument("--incbin-base", help="directory INCBIN paths are relative to")
    ap.add_argument("--functions")
    ap.add_argument("--ports")
    args = ap.parse_args()

    manifest = json.load(open(args.manifest))
    retail = open(args.retail, "rb").read()
    ports, semantic = read_ports(args.ports)
    functions = read_functions(args.functions)
    if functions is None and ports:
        raise SystemExit("error: ports.txt requires a functions.csv table")

    os.makedirs(args.out_dir, exist_ok=True)
    areas = []
    scatter = ["lr_cro 0x0", "{"]
    drawn = 0

    draw_region(scatter, "er_crt0", CRT0_OFFSET, "i.cro_crt0")

    def segment(kind):
        for r in manifest["regions"]:
            if r["kind"] == kind:
                return r
        return None

    code = segment("code")
    if not code:
        raise SystemExit("error: manifest has no code segment")
    code_blob = retail[code["offset"] : code["offset"] + code["size"]]
    if len(code_blob) != code["size"]:
        raise SystemExit("error: retail code segment is truncated")

    stub_bytes = 0
    ported = 0

    def emit_stub(start, end, suffix):
        nonlocal drawn, stub_bytes
        blob = code_blob[start:end]
        if not blob:
            return
        name = "i.cro_code_%x_%s" % (start, suffix)
        areas.append((name, blob))
        address = code["offset"] + start
        draw_region(scatter, "er_code_%d" % drawn, address, name)
        drawn += 1
        stub_bytes += len(blob)

    def emit_port(offset, symbol):
        nonlocal drawn, ported
        address = code["offset"] + offset
        draw_region(
            scatter,
            "er_port_%d" % drawn,
            address,
            ":gdef:%s" % symbol,
        )
        drawn += 1
        ported += 1

    if functions is None:
        emit_stub(0, len(code_blob), "all")
    else:
        cursor = 0
        for off, name, size in functions:
            if off < cursor:
                raise SystemExit(
                    "error: function %s starts before the previous span" % name
                )
            if off + size > len(code_blob):
                raise SystemExit(
                    "error: function %s (0x%x+0x%x) exceeds the code segment"
                    % (name, off, size)
                )
            emit_stub(cursor, off, "gap")
            symbol = ports.get(name)
            if symbol:
                emit_port(off, symbol)
            else:
                emit_stub(off, off + size, "f")
            cursor = off + size
        emit_stub(cursor, len(code_blob), "tail")
        unknown = set(ports) - {name for _off, name, _size in functions}
        if unknown:
            raise SystemExit(
                "error: ports.txt names functions missing from the table: %s"
                % ", ".join(sorted(unknown))
            )

    for kind in ("rodata", "data"):
        r = segment(kind)
        if not r:
            continue
        blob = retail[r["offset"] : r["offset"] + r["size"]]
        if len(blob) != r["size"]:
            raise SystemExit("error: retail %s segment is truncated" % kind)
        areas.append(("i.cro_%s" % kind, blob))
        draw_region(scatter, "er_%s" % kind, r["offset"], "i.cro_%s" % kind)
        stub_bytes += len(blob)

    if functions is None:
        sources = write_incbin_sources(
            args.out_dir, args.incbin_base or args.out_dir, areas
        )
    else:
        sources = write_dcb_sources(args.out_dir, areas)
    with open(os.path.join(args.out_dir, "stubs.list"), "w") as f:
        f.write("\n".join(sources) + "\n")
    scatter.append("}")
    with open(os.path.join(args.out_dir, "scatter.ld"), "w") as f:
        f.write("\n".join(scatter) + "\n")

    print(
        "%s: %d stub bytes, %d ported functions, %d execution regions, %d sources"
        % (manifest["name"], stub_bytes, ported, drawn + 1, len(sources))
    )
    if semantic:
        print("  functional lane: %s" % ", ".join(sorted(semantic)))


if __name__ == "__main__":
    main()
