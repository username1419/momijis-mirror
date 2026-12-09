#!/usr/bin/env -S uv run --script
"""Search every name the game's modules carry.

The index is built from all three places a mangled name or symbol can live:

  * RTTI (``.typeinfo``) in the static module, ``image_dump/exefs/code.bin``;
  * RTTI in every dynamic module, ``image_dump/romfs_dir/*.cro``;
  * the static module's symbol information store, ``image_dump/romfs_dir/static.crs``;
  * plus each CRO's own exported/imported named symbols, so a hit also says
    which dynamic module references the name.

There is deliberately no "search only X" switch.  The image holds a few
thousand names, the whole index costs a second to build, and a missed name is
more expensive than the scan.

Name matching is a case-insensitive substring test against both the raw
(mangled / ARM ``<len><name>``) spelling and the demangled spelling, so
``ZukanViewBg``, ``zukanviewbg`` and ``N3app5zukan11ZukanViewBgE`` all match.

Usage:
    symbol_search.py NAME [NAME ...]
    symbol_search.py --resolve 'nn::svc::ExitProcess'   # exact raw spelling(s)
    symbol_search.py --all
    symbol_search.py --all --json > names.json

The whole index is cached as ``build/release/symbol_index.json`` and reused
until one of the source modules changes (``--refresh`` rebuilds, ``--no-cache``
skips the file).  ``load_index()`` and ``SymbolIndex.resolve()`` are the API
``check_symbols.py`` and ``replace_stub.py`` use to pin a port to the image's
exact mangled name.

Addresses are virtual (image) addresses for ``code.bin``/``static.crs``; for a
CRO they are ``segN+0x...`` because the raw file is not rebased.
"""

import argparse
import glob
import json
import os
import struct
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(REPO)
DEFAULT_CODE = os.path.join(ROOT, "image_dump", "exefs", "code.bin")
DEFAULT_CRS = os.path.join(ROOT, "image_dump", "romfs_dir", "static.crs")
DEFAULT_CRO_DIR = os.path.join(ROOT, "image_dump", "romfs_dir")

# code.bin is a raw ARM image loaded at 0x00100000, so file offset = vaddr - BASE.
BASE = 0x00100000
TYPEINFO_START = 0x00621714
TYPEINFO_END = 0x00628300

# ARMCC type_info vtables in code.bin -> (kind, object size); vmi is variable.
CODE_TYPEINFO_KINDS = {
    0x0063D9C4: ("class", 8),
    0x0063D9D4: ("si", 12),
    0x0063D9E4: ("vmi", None),
}

MAGIC_CRO0 = 0x304F5243
MAGIC_FIXD = 0x44584946
CRO_HEADER_OFFSET = 0x80

CRO_HEADER_FIELDS = [
    "magic", "name_offset", "next_module", "prev_module", "file_size",
    "bss_size", "fixed_size", "unknown_zero", "nnro_control_object",
    "on_load", "on_exit", "on_unresolved", "code_offset", "code_size",
    "data_offset", "data_size", "module_name_offset", "module_name_size",
    "segment_table_offset", "segment_num", "export_named_symbol_table_offset",
    "export_named_symbol_num", "export_indexed_symbol_table_offset",
    "export_indexed_symbol_num", "export_strings_offset", "export_strings_size",
    "export_tree_table_offset", "export_tree_num", "import_module_table_offset",
    "import_module_num", "external_relocation_table_offset",
    "external_relocation_num", "import_named_symbol_table_offset",
    "import_named_symbol_num", "import_indexed_symbol_table_offset",
    "import_indexed_symbol_num", "import_anonymous_symbol_table_offset",
    "import_anonymous_symbol_num", "import_strings_offset",
    "import_strings_size", "static_anonymous_symbol_table_offset",
    "static_anonymous_symbol_num", "internal_relocation_table_offset",
    "internal_relocation_num", "static_relocation_table_offset",
    "static_relocation_num",
]

SEGMENT_NAMES = {0: "text", 1: "rodata", 2: "data", 3: "bss"}


class Entry:
    """One searchable name."""

    __slots__ = ("source", "kind", "raw", "demangled", "detail")

    def __init__(self, source, kind, raw, detail):
        self.source = source
        self.kind = kind
        self.raw = raw
        self.demangled = raw
        self.detail = detail

    def as_dict(self):
        return {
            "source": self.source,
            "kind": self.kind,
            "name": self.raw,
            "demangled": self.demangled,
            "detail": self.detail,
        }


class SymbolIndex(list):
    """The index plus dict lookups used to recover an exact retail spelling.

    `resolve()` is deliberately conservative: it returns only entries whose raw
    or demangled name equals the query (a no-argument query also matches a
    demangled ``query()``), or whose demangled text is identical after removing
    whitespace. It never guesses a different overload.
    """

    def __init__(self, entries, sources):
        super().__init__(entries)
        self.sources = sources
        self._raw = {}
        self._dem = {}
        self._base = {}
        self._norm = {}
        for entry in entries:
            self._raw.setdefault(entry.raw, []).append(entry)
            self._dem.setdefault(entry.demangled, []).append(entry)
            base = entry.demangled.split("(", 1)[0].strip()
            self._base.setdefault(base, []).append(entry)
            self._norm.setdefault("".join(entry.demangled.split()), []).append(entry)

    def resolve(self, query):
        q = query.strip().rstrip(";")
        if not q:
            return []
        hits, seen = [], set()

        def add(entries):
            for entry in entries:
                if entry.raw not in seen:
                    seen.add(entry.raw)
                    hits.append(entry)

        add(self._raw.get(q, ()))
        if not hits:
            add(self._dem.get(q, ()))
        if not hits and "(" not in q:
            add(self._base.get(q, ()))
        if not hits:
            add(self._norm.get("".join(q.split()), ()))
        return hits

    def raws(self, query):
        return sorted({entry.raw for entry in self.resolve(query)})


CACHE_VERSION = 2


def default_cache_path():
    env = os.environ.get("MOMIJIS_SYMBOL_CACHE")
    if env:
        return env
    for base in (os.path.join(ROOT, "build", "release"),
                 os.path.join(REPO, "build_tools", "temp")):
        if os.path.isdir(base):
            return os.path.join(base, "symbol_index.json")
    return os.path.join(REPO, "build_tools", "temp", "symbol_index.json")


def source_stamp(code_path, crs_path, cro_dir):
    """[[path, size, mtime_ns]] of every file the index reads, or None."""
    paths = [code_path, crs_path]
    paths += sorted(glob.glob(os.path.join(cro_dir, "*.cro")))
    out = []
    for path in paths:
        try:
            st = os.stat(path)
        except OSError:
            return None
        out.append([os.path.abspath(path), st.st_size, st.st_mtime_ns])
    return out


def load_index(code_path=DEFAULT_CODE, crs_path=DEFAULT_CRS,
               cro_dir=DEFAULT_CRO_DIR, cache=None, refresh=False):
    """Build (or load) the whole index. `cache=None` uses the default path."""
    if cache is None:
        cache = default_cache_path()
    stamp = source_stamp(code_path, crs_path, cro_dir)
    if cache and not refresh and stamp is not None:
        try:
            with open(cache) as f:
                payload = json.load(f)
            if (payload.get("version") == CACHE_VERSION
                    and payload.get("stamp") == stamp):
                entries = []
                for source, kind, raw, demangled, detail in payload["entries"]:
                    entry = Entry(source, kind, raw, detail)
                    entry.demangled = demangled
                    entries.append(entry)
                return SymbolIndex(entries, [tuple(s) for s in payload["sources"]])
        except (OSError, ValueError):
            pass
    entries, sources = index_all(code_path, crs_path, cro_dir)
    index = SymbolIndex(entries, sources)
    if cache and stamp is not None:
        payload = {
            "version": CACHE_VERSION,
            "stamp": stamp,
            "sources": sources,
            "entries": [[e.source, e.kind, e.raw, e.demangled, e.detail]
                        for e in entries],
        }
        os.makedirs(os.path.dirname(os.path.abspath(cache)), exist_ok=True)
        tmp = f"{cache}.{os.getpid()}.tmp"
        try:
            with open(tmp, "w") as f:
                json.dump(payload, f, separators=(",", ":"))
            os.replace(tmp, cache)
        except OSError:
            try:
                os.unlink(tmp)
            except OSError:
                pass
    return index


# ------------------------------------------------------------------ helpers

def read_cstr(data, offset, limit=4096):
    if offset < 0 or offset >= len(data):
        return ""
    end = data.find(b"\x00", offset, min(offset + limit, len(data)))
    if end < 0:
        end = min(offset + limit, len(data))
    return data[offset:end].decode("latin-1")


def decode_type_name(raw):
    """ARMCC stores ARM-style names as ``<decimal length><characters>``."""
    if raw[:1].isdigit():
        length, i = 0, 0
        while i < len(raw) and raw[i].isdigit():
            length = length * 10 + (ord(raw[i]) - 48)
            i += 1
        return raw[i:i + length]
    return raw


def _demangle_batch(names):
    """Demangle Itanium names in one c++filt run. Returns {raw: demangled}."""
    pending = []
    for name in names:
        if not name or name[:1].isdigit():
            continue  # ARM-style name, already readable
        pending.append(name if name.startswith("_Z") else "_Z" + name)
    if not pending:
        return {}
    try:
        proc = subprocess.run(
            ["c++filt"], input="\n".join(pending), capture_output=True,
            text=True, check=False,
        )
    except FileNotFoundError:
        return {}
    lines = proc.stdout.splitlines()
    if len(lines) != len(pending):
        return {}
    out = {}
    for raw, cand, dem in zip(
            [n for n in names if n and not n[:1].isdigit()], pending, lines):
        if dem and not dem.startswith("_Z") and dem != cand:
            out[raw] = dem
    return out


def _decode_segment_tag(tag):
    return tag & 0xF, tag >> 4


def _parse_cro_header(data):
    if len(data) < CRO_HEADER_OFFSET + 4 * len(CRO_HEADER_FIELDS):
        return None
    hdr = dict(zip(
        CRO_HEADER_FIELDS,
        struct.unpack_from("<" + "I" * len(CRO_HEADER_FIELDS),
                           data, CRO_HEADER_OFFSET),
    ))
    if hdr["magic"] not in (MAGIC_CRO0, MAGIC_FIXD):
        return None
    return hdr


def _parse_segments(data, hdr):
    segments = []
    for i in range(hdr["segment_num"]):
        off = hdr["segment_table_offset"] + i * 12
        if off + 12 > len(data):
            break
        segments.append(struct.unpack_from("<3I", data, off))
    return segments


def _parse_internal_relocations(data, hdr):
    """{(segment, offset): (value_segment, addend)} for internal patches."""
    out = {}
    table = hdr["internal_relocation_table_offset"]
    for i in range(hdr["internal_relocation_num"]):
        off = table + i * 12
        if off + 12 > len(data):
            break
        tag, _type, value_seg, _pad, addend = struct.unpack_from("<IBBHI", data, off)
        out[_decode_segment_tag(tag)] = (value_seg, addend)
    return out


def _cro_batches(data, hdr):
    """{external-reloc file offset: symbol name} for imported symbols."""
    batches = {}
    named_off = hdr["import_named_symbol_table_offset"]
    for i in range(hdr["import_named_symbol_num"]):
        off = named_off + i * 8
        if off + 8 > len(data):
            break
        name_off, batch = struct.unpack_from("<2I", data, off)
        batches.setdefault(batch, read_cstr(data, name_off))

    module_off = hdr["import_module_table_offset"]
    for i in range(hdr["import_module_num"]):
        off = module_off + i * 20
        if off + 20 > len(data):
            break
        name_off, index_off, index_num, anon_off, anon_num = \
            struct.unpack_from("<5I", data, off)
        module = read_cstr(data, name_off)
        for j in range(index_num):
            e = index_off + j * 8
            if e + 8 > len(data):
                break
            index, batch = struct.unpack_from("<2I", data, e)
            batches.setdefault(batch, "%s[index %d]" % (module, index))
        for j in range(anon_num):
            e = anon_off + j * 8
            if e + 8 > len(data):
                break
            tag, batch = struct.unpack_from("<2I", data, e)
            batches.setdefault(batch, "%s[anonymous %#x]" % (module, tag))
    return batches


def _cro_external_relocations(data, hdr):
    """{(segment, offset): imported symbol name} for external patches."""
    out = {}
    table = hdr["external_relocation_table_offset"]
    end_of_table = table + hdr["external_relocation_num"] * 12
    for batch_off, name in _cro_batches(data, hdr).items():
        if not 0 <= batch_off < len(data):
            continue
        off = batch_off
        while off + 12 <= len(data) and off < end_of_table:
            tag, _type, batch_end, _resolved, _pad, _addend = \
                struct.unpack_from("<IBBBBI", data, off)
            out.setdefault(_decode_segment_tag(tag), name)
            off += 12
            if batch_end:
                break
    return out


# --------------------------------------------------------------- code.bin RTTI

def index_code(code_path):
    """RTTI type names in the static module, in .typeinfo order."""
    with open(code_path, "rb") as f:
        img = f.read()
    if len(img) <= TYPEINFO_END - BASE:
        raise SystemExit("error: %s is too small for a code.bin image" % code_path)

    def u32(addr):
        return struct.unpack_from("<I", img, addr - BASE)[0]

    def cstr(addr):
        return read_cstr(img, addr - BASE)

    entries = []
    addr = TYPEINFO_START
    while addr < TYPEINFO_END:
        vptr = u32(addr)
        kind, size = CODE_TYPEINFO_KINDS.get(vptr, (None, None))
        if kind is None:
            break
        if kind == "vmi":
            count = u32(addr + 12)
            if count > 64:
                break
            size = 16 + 8 * count
        name = decode_type_name(cstr(u32(addr + 4)))
        if not name:
            break
        detail = "typeinfo=0x%08x vptr=0x%08x" % (addr, vptr)
        entries.append(Entry("code.bin", "rtti", name, detail))
        addr += size
    if not entries:
        raise SystemExit(
            "error: no type_info objects at 0x%08x in %s" % (TYPEINFO_START, code_path))
    return entries


# -------------------------------------------------------------------- CRO RTTI

def _cro_typeinfo(data, segments, internal, external):
    """[(segment, offset, kind, raw name, value offset)] for this module."""
    entries = []
    for (seg, offset), symbol in external.items():
        if "__cxxabiv1" not in symbol:
            continue
        if "117__class_type_info" in symbol:
            kind = "class"
        elif "120__si_class_type_info" in symbol:
            kind = "si"
        elif "121__vmi_class_type_info" in symbol:
            kind = "vmi"
        else:
            continue
        if seg >= len(segments):
            continue
        seg_offset, seg_size, seg_type = segments[seg]
        if seg_type not in (1, 2) or offset + 16 > seg_size:
            continue

        # The name pointer right after the vptr must be an internal patch that
        # resolves inside the file; that rejects incidental vtable references.
        patch = internal.get((seg, offset + 4))
        if patch is None:
            continue
        value_seg, name_offset = patch
        if value_seg >= len(segments):
            continue
        value_seg_offset, value_seg_size, _ = segments[value_seg]
        if name_offset >= value_seg_size:
            continue
        raw = read_cstr(data, value_seg_offset + name_offset)
        if not raw or len(raw) > 1024 or not all(32 <= ord(c) < 127 for c in raw):
            continue

        if kind == "vmi":
            count = struct.unpack_from("<I", data, seg_offset + offset + 12)[0]
            if count > 64:
                continue
        entries.append((seg, offset, kind, decode_type_name(raw),
                        value_seg, name_offset))
    return entries


# --------------------------------------------------------------- static.crs

def _crs_symbols(data, hdr, segments, source):
    """Exported named symbols, resolved through the static segment table."""
    out = []
    table = hdr["export_named_symbol_table_offset"]
    for i in range(hdr["export_named_symbol_num"]):
        off = table + i * 8
        if off + 8 > len(data):
            break
        name_off, tag = struct.unpack_from("<2I", data, off)
        name = read_cstr(data, name_off)
        if not name:
            continue
        seg, seg_off = _decode_segment_tag(tag)
        if seg < len(segments):
            vaddr = segments[seg][0] + seg_off
            detail = "0x%08x (seg%d+0x%x)" % (vaddr, seg, seg_off)
        else:
            detail = "seg%d+0x%x" % (seg, seg_off)
        out.append(Entry(source, "export", name, detail))
    return out


def _cro_symbols(data, hdr, source):
    """Named exports and imports of one CRO."""
    out = []
    table = hdr["export_named_symbol_table_offset"]
    for i in range(hdr["export_named_symbol_num"]):
        off = table + i * 8
        if off + 8 > len(data):
            break
        name_off, tag = struct.unpack_from("<2I", data, off)
        name = read_cstr(data, name_off)
        if not name:
            continue
        seg, seg_off = _decode_segment_tag(tag)
        out.append(Entry(source, "export", name, "seg%d+0x%x" % (seg, seg_off)))

    table = hdr["import_named_symbol_table_offset"]
    for i in range(hdr["import_named_symbol_num"]):
        off = table + i * 8
        if off + 8 > len(data):
            break
        name_off, _batch = struct.unpack_from("<2I", data, off)
        name = read_cstr(data, name_off)
        if name:
            out.append(Entry(source, "import", name, ""))
    return out


# ---------------------------------------------------------------------- index

def index_all(code_path, crs_path, cro_dir):
    entries = []
    sources = []

    entries.extend(index_code(code_path))
    sources.append(("code.bin", "rtti", len(entries)))

    for path in sorted(glob.glob(os.path.join(cro_dir, "*.cro"))):
        with open(path, "rb") as f:
            data = f.read()
        hdr = _parse_cro_header(data)
        if hdr is None:
            continue
        source = os.path.basename(path)
        segments = _parse_segments(data, hdr)
        internal = _parse_internal_relocations(data, hdr)
        external = _cro_external_relocations(data, hdr)
        start = len(entries)
        for seg, offset, kind, name, value_seg, name_offset in \
                _cro_typeinfo(data, segments, internal, external):
            detail = "typeinfo seg%d+0x%x name seg%d+0x%x" % (
                seg, offset, value_seg, name_offset)
            entries.append(Entry(source, "rtti", name, detail))
        cro_symbols = _cro_symbols(data, hdr, source)
        entries.extend(cro_symbols)
        sources.append((source, "rtti", len(entries) - start - len(cro_symbols)))
        if cro_symbols:
            sources.append((source, "symbols", len(cro_symbols)))

    with open(crs_path, "rb") as f:
        crs = f.read()
    hdr = _parse_cro_header(crs)
    if hdr is None:
        raise SystemExit("error: %s is not a CRO0/CRS file" % crs_path)
    crs_entries = _crs_symbols(crs, hdr, _parse_segments(crs, hdr), "static.crs")
    entries.extend(crs_entries)
    sources.append(("static.crs", "exports", len(crs_entries)))

    # One c++filt pass for every Itanium name in the whole index.
    demangled = _demangle_batch([e.raw for e in entries])
    for entry in entries:
        entry.demangled = demangled.get(entry.raw, entry.raw)
    return entries, sources


# ----------------------------------------------------------------------- main

def matches(entry, queries):
    if not queries:
        return True
    haystack = (entry.raw + "\n" + entry.demangled).lower()
    return any(q.lower() in haystack for q in queries)


def main():
    ap = argparse.ArgumentParser(
        description="Exhaustively search RTTI and static.crs names.",
        epilog="Matching is a case-insensitive substring test on raw and "
               "demangled spellings.",
    )
    ap.add_argument("query", nargs="*", help="name or fragment to find")
    ap.add_argument("--all", action="store_true", help="dump the whole index")
    ap.add_argument("--json", action="store_true", help="machine-readable output")
    ap.add_argument("--resolve", action="store_true",
                    help="print only the exact raw spelling(s) the query names "
                         "(use this to pin a mangled name)")
    ap.add_argument("--code", default=DEFAULT_CODE, help="static module image")
    ap.add_argument("--crs", default=DEFAULT_CRS, help="static.crs path")
    ap.add_argument("--cro-dir", default=DEFAULT_CRO_DIR, help="CRO directory")
    ap.add_argument("--cache", default=None,
                    help="index cache (default: build/release/symbol_index.json)")
    ap.add_argument("--no-cache", action="store_true",
                    help="rebuild the index in memory")
    ap.add_argument("--refresh", action="store_true",
                    help="rebuild and rewrite the cache")
    args = ap.parse_args()

    if not args.query and not args.all:
        ap.error("give at least one name, or --all")

    index = load_index(args.code, args.crs, args.cro_dir,
                       cache=False if args.no_cache else args.cache,
                       refresh=args.refresh)
    entries, sources = index, index.sources

    if args.resolve:
        found = False
        for query in args.query:
            for raw in index.raws(query):
                print(raw)
                found = True
        return 0 if found else 1

    hits = [e for e in entries if matches(e, [] if args.all else args.query)]

    if args.json:
        json.dump([e.as_dict() for e in hits], sys.stdout, indent=2)
        sys.stdout.write("\n")
        return 0

    total = len(entries)
    by_source = {}
    for entry in hits:
        by_source.setdefault(entry.source, []).append(entry)

    print("indexed %d names from %d sources; %d match(es)"
          % (total, len({s[0] for s in sources}), len(hits)), file=sys.stderr)
    order = ["code.bin", "static.crs"]
    for source in order + sorted(s for s in by_source if s not in order):
        group = by_source.get(source)
        if not group:
            continue
        print("== %s (%d) ==" % (source, len(group)))
        for entry in group:
            print("%-7s %s" % (entry.kind, entry.raw))
            if entry.demangled != entry.raw:
                print("        -> %s" % entry.demangled)
            if entry.detail:
                print("        %s" % entry.detail)
    return 0


if __name__ == "__main__":
    sys.exit(main())
