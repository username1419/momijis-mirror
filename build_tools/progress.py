#!/usr/bin/env -S uv run --script
"""Reconstruction progress for the functionality-matching objective.

Counts the retail function inventory against the three port lists:

  data/decompiled_functions.txt   exact lane: compiled bytes equal retail
  data/asm_functions.txt          exact lane: embedded-__asm bytes equal retail
  data/semantic_functions.txt     functional lane: compiles and behaves, bytes
                                  differ (allowed only if the section fits)

Everything else is still a raw-byte stub. Ported functions are also split into
asm (embedded `__asm` transcription) and non-asm (compiled from C/C++). That
split is by the translation unit's body, not the armlink section: armcc puts an
`__asm` function and any of its siblings in `.emb_text`, and the lane lists are
split by byte-exactness rather than by authoring style, so an `__asm` port can
be byte-exact (exact lane) just as a compiled function can be on the asm lane.
The armlink map supplies the `.o` each symbol came from, which names the TU to
read. The split is reported as n/a until `momijis.axf` has been linked once
(`--map` overrides the path).

`--manifest` writes a per-function CSV (data/functions_manifest.csv by default)
with the lane, the asm/source kind and the owning source file, which is the row
set a decomp.dev/objdiff report can be generated from.

`--svg` writes the README progress chart (progress.svg by default): an overall
exact/semantic/stub bar plus one coverage bar per 1 MB address bank. It also
writes the CRO chart next to it (`progress_cro.svg`), and `--cro-svg` writes
that one alone: an overall CRO bar plus one coverage bar per RomFS module,
excluding modules that still lack a function table.

The remaining (stub) work queue can be broken down four ways: `--by bucket`
(1 MB address ranges from 0x00100000), `--by namespace` (the top-level
namespace of the stub name, `(unnamed)` for `FUN_`/`func_`/`thunk_` and
`(flat)` for names without `::`), `--by size` (the row's own size column,
not the span to the next address) and `--by module` (the CRO0 module that owns
the row, `code.bin` for its own). `--top N` lists the N largest remaining
functions, and `--holes` lists address ranges that no inventory row covers at
all (`[addr, addr + size)`), i.e. the regions P0 of the roadmap has to analyse
before they can be ported.

The RomFS CRO0 modules are counted as well, from `data/cro/<Name>/functions.csv`
and `ports.txt`: their rows join the namespace/size/module breakdown, the
largest-stub list and the manifest CSV (which gains a `module` column), and the
summary gains a CRO0 block. Modules without a function table are reported as
such - they build from one raw code span, so there is nothing to count yet - and
`--holes` and `--by bucket` stay code.bin-only because a module has its own
address space.

Usage:
    progress.py [--format text|csv|json] [--manifest [PATH]] [--no-source]
                [--svg [PATH]] [--cro-svg [PATH]] [--map PATH]
                [--by bucket|namespace|size|module] [--top N] [--holes]
"""
import argparse
import csv
import glob
import json
import os
import re
import sys

from gen_cro_stubs import read_function_rows, read_ports

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

# code.bin spans 0x00100000..0x006a4000; the last inventory row's coverage is
# clipped there (it is the row whose stub AREA emits the raw data tail).
IMAGE_START = 0x00100000
IMAGE_END = 0x6A4000
BUCKET_SIZE = 0x100000

# Row sizes (the CSV size column), not span-to-next: span is a linking concept
# and would hide rows whose size leaves bytes unaccounted for.
SIZE_BUCKETS = (
    (0, 0, '0'),
    (1, 16, '1-16'),
    (17, 64, '17-64'),
    (65, 256, '65-256'),
    (257, 1024, '257-1024'),
    (1025, None, '1025+'),
)

# Stub name -> address for the nine bootstrap-named stubs (same table as
# replace_stub.py); everything else is func_XXXXXXXX.
BOOTSTRAP = {
    '__ctr_start': 0x00100000,
    'nninitRegion': 0x00100024,
    '_fp_init': 0x001045b4,
    'nninitLocale': 0x0010693c,
    'nninitSystem': 0x00104628,
    'nninitStartUp': 0x00100ef0,
    'nninitCallStaticInitializers': 0x00104580,
    'nninitSetup': 0x00104608,
    'nnMain': 0x00104500,
}


def stub_addr(name):
    if name.startswith('func_'):
        try:
            return int(name[5:], 16)
        except ValueError:
            return None
    return BOOTSTRAP.get(name)


def load_inventory():
    """{addr: (name, size)} from build_tools/code_bin_functions.csv."""
    out = {}
    path = os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')
    with open(path) as f:
        for row in csv.reader(f):
            if not row or row[0] == 'addr':
                continue
            out[int(row[0], 16)] = (row[1], int(row[3], 0))
    return out


def load_ports(path):
    """[(stub, symbol, offset_or_None)] from a port list."""
    out = []
    if not os.path.exists(path):
        return out
    for line in open(path):
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) == 3 and not parts[2].endswith(('.cpp', '.c')):
            out.append((parts[0], parts[2], int(parts[1], 0)))
        elif len(parts) >= 2:
            out.append((parts[0], parts[1], None))
    return out


MAP = next((p for p in (
    os.path.join(os.path.dirname(REPO), 'build', 'release', 'momijis.axf.map'),
    os.path.join(REPO, 'build', 'release', 'momijis.axf.map'),
) if os.path.exists(p)),
    os.path.join(os.path.dirname(REPO), 'build', 'release', 'momijis.axf.map'))
CRO_DATA_DIR = os.path.join(REPO, 'data', 'cro')
CRO_BUILD_DIR = os.path.join(os.path.dirname(REPO), 'build', 'release', 'romfs')

# The 32 identical SDK skeleton modules all export the same hand-written
# nnroControlObject_ command dispatcher, ported once as an embedded-__asm TU and
# reused verbatim. Register the port here so the chart keeps counting it even
# when a regenerated functions.csv/ports.txt no longer carries the row. The
# modules are listed by name because the port is shared, not per-module state.
CRO_SHARED_DISPATCHER = 'nnroControlObject_'
CRO_SHARED_DISPATCHER_MODULES = frozenset("""
AnaiTest ArakiTest BattleDebug BattleFontTest CharaViewer DebugBattle
DebugItemMake DebugKeyboard DebugNumInput DebugPokeMake DebugWordSet
DrawUtilTextTest FontViewer FStudioDecoTest FukushimaTest HaradaTest ImageDBTest
IshiguroTest IslandTest KawadaTest LayoutArcTest MenuFrameTest NakahiroTest
ObataTest PeteTest PokeIconView PokeViewer RoTest SimpleAppTest SoundTest
TakedaTest UIUnitTest
""".split())

# Image symbol table rows: "<name> 0x<addr> ARM Code <size> <obj>(<section>)".
# Embedded-__asm ports are placed in .emb_text, which armlink types as "Data".
# Local "Section" rows name the section instead of the symbol and are skipped.
# The object group carries the .o file the symbol was compiled from, which names
# the translation unit its source check needs (see `source_is_asm`).
MAP_SYMBOL = re.compile(
    r'^\s+(\S+)\s+0x[0-9a-fA-F]{8}\s+(?:ARM Code|Thumb Code|Data)\s+'
    r'\d+\s+(\S+?)\(([^)]*)\)')


def load_cro_modules():
    """One dict per `data/cro/<Name>/manifest.json`.

    `rows` is None for a module with no function table: the build links its
    whole code segment as one raw span, so its functions are not known yet.
    """
    modules = []
    pattern = os.path.join(CRO_DATA_DIR, '*', 'manifest.json')
    for path in sorted(glob.glob(pattern)):
        base = os.path.dirname(path)
        with open(path) as f:
            manifest = json.load(f)
        code = next((r for r in manifest['regions'] if r['kind'] == 'code'), None)
        if code is None:
            continue
        ports, semantic = read_ports(os.path.join(base, 'ports.txt'))
        if manifest['name'] in CRO_SHARED_DISPATCHER_MODULES:
            # Hard-coded shared port: every skeleton module owns one copy of the
            # same dispatcher, so register it even without a ports.txt row.
            ports.setdefault(CRO_SHARED_DISPATCHER, CRO_SHARED_DISPATCHER)
        modules.append({
            'name': manifest['name'],
            'code_offset': code['offset'],
            'code_size': code['size'],
            'rows': read_function_rows(os.path.join(base, 'functions.csv')),
            'ports': ports,
            'semantic': semantic,
        })
    return modules


def cro_kinds(modules):
    """{(module, symbol): 'asm'|'cpp'} from each module's armlink map."""
    out = {}
    for module in modules:
        path = os.path.join(CRO_BUILD_DIR, module['name'],
                            module['name'] + '.axf.map')
        if not os.path.exists(path):
            continue
        sections = load_code_sections(path)
        for symbol in module['ports'].values():
            entry = sections.get(symbol)
            if entry is not None:
                section, _obj = entry
                out[(module['name'], symbol)] = (
                    'asm' if section == '.emb_text' else 'cpp')
    return out


def analyse_cro(modules):
    """{stats, rows, entries} over the module inventories.

    Countable rows are the ones that are neither `folded` (part of a
    neighbour's span) nor `veneer` (a loader-patched import stub). Veneers are
    surfaced separately so their bytes are not mistaken for unported work.
    """
    stats = {'modules': len(modules), 'tabled': 0, 'functions': 0, 'exact': 0,
             'semantic': 0, 'stub': 0, 'veneers': 0, 'bytes': 0,
             'exact_bytes': 0, 'semantic_bytes': 0, 'stub_bytes': 0,
             'code_bytes': 0, 'tabled_bytes': 0}
    rows = []
    entries = []
    for module in modules:
        stats['code_bytes'] += module['code_size']
        if module['rows'] is None:
            continue
        stats['tabled'] += 1
        stats['tabled_bytes'] += sum(r['size'] for r in module['rows']
                                     if r['kind'] != 'folded')
        for row in module['rows']:
            if row['kind'] == 'folded':
                continue
            if row['kind'] == 'veneer':
                stats['veneers'] += 1
                continue
            name, size = row['name'], row['size']
            address = module['code_offset'] + row['offset']
            symbol = module['ports'].get(name, '')
            if not symbol:
                lane = 'stub'
            elif name in module['semantic']:
                lane = 'semantic'
            else:
                lane = 'exact'
            stats['functions'] += 1
            stats['bytes'] += size
            stats[lane] += 1
            stats[lane + '_bytes'] += size
            if lane == 'stub':
                rows.append((address, name, size, module['name']))
            entries.append({
                'address': f'0x{address:08X}',
                'retail_size': size,
                'stub': name,
                'symbol': symbol,
                'kind': lane,
                'offset_label': '',
                'source': '',
                'source_kind': '',
                'module': module['name'],
            })
    return {'stats': stats, 'rows': rows, 'entries': entries}


def cro_module_progress(modules):
    """One dict per module with its countable rows and lane split.

    `tabled` is False for a module whose code segment is still one raw span, so
    the chart can show it as unanalysed instead of as 0% ported.
    """
    out = []
    for module in modules:
        rec = {'name': module['name'], 'code_size': module['code_size'],
               'tabled': module['rows'] is not None, 'functions': 0,
               'exact': 0, 'semantic': 0, 'stub': 0, 'bytes': 0}
        if module['rows'] is not None:
            for row in module['rows']:
                if row['kind'] in ('folded', 'veneer'):
                    continue
                name = row['name']
                rec['functions'] += 1
                rec['bytes'] += row['size']
                if name not in module['ports']:
                    rec['stub'] += 1
                elif name in module['semantic']:
                    rec['semantic'] += 1
                else:
                    rec['exact'] += 1
        out.append(rec)
    return out


def cro_problems(modules):
    """Port lists that name functions the module's table does not have."""
    out = []
    for module in modules:
        known = None if module['rows'] is None else {
            row['name'] for row in module['rows']}
        for name in module['ports']:
            if known is None:
                out.append(f"CRO {module['name']}: {name} ported without a "
                           f"function table")
            elif name not in known:
                out.append(f"CRO {module['name']}: ported function {name} is "
                           f"not in functions.csv")
    return out


def display_path(path):
    rel = os.path.relpath(path, REPO)
    return path if rel.startswith('..') else rel


def load_code_sections(path):
    """{symbol: (section, obj)} for every code symbol in an armlink map.

    `section` is the armlink section the symbol landed in (`.emb_text` for an
    `__asm` TU, `i.<symbol>` for a compiled function) and `obj` is the `.o` it
    was compiled from, used to resolve the translation unit (`source_is_asm`).
    """
    out = {}
    with open(path, errors='replace') as f:
        for line in f:
            m = MAP_SYMBOL.match(line)
            if m:
                out[m.group(1)] = (m.group(3), m.group(2))
    return out


def build_tu_index(cache):
    """{object stem: is_asm} for every .cpp under the three source roots.

    Built once by walking the trees rather than globbing per symbol, since a
    full run asks about several thousand objects and a glob each is too slow.
    """
    if 'index' in cache:
        return cache['index']
    import glob
    asm = {}
    for root in (os.path.join(REPO, 'src'),
                 os.path.join(REPO, 'libs', '3ds_sdk', 'src'),
                 os.path.join(REPO, 'romfs')):
        if not os.path.isdir(root):
            continue
        for path in glob.glob(os.path.join(root, '**', '*.cpp'), recursive=True):
            stem = os.path.splitext(os.path.basename(path))[0]
            if stem in asm:
                continue
            try:
                with open(path, errors='replace') as f:
                    asm[stem] = '__asm' in f.read()
            except OSError:
                asm[stem] = False
    cache['index'] = asm
    return asm


def source_is_asm(obj, cache):
    """True if the .cpp whose object is `obj` has an `__asm` body.

    `.emb_text` alone does not say a function is embedded assembly: armcc also
    places a compiled function there when an `__asm` sibling in the same TU owns
    the section (one `__asm` function per TU), and the lane lists are split by
    byte-exactness, not by authoring style, so an `__asm` port can sit in the
    exact list just as well as in the asm list. The TU body is the ground truth.
    """
    if obj is None:
        return False
    stem = obj[:-2] if obj.endswith('.o') else obj
    return build_tu_index(cache).get(stem, False)


def classify_ports(ports, sections, asm_cache):
    """{symbol: 'asm'|'cpp'} for the ports the map has a code symbol for.

    A port is 'asm' when its translation unit holds an `__asm` body, judged from
    the TU source rather than the armlink section: a compiled function that
    shares a TU with an `__asm` sibling also lands in `.emb_text`, and an
    `__asm` port can be listed in any lane. `sections` is the
    `load_code_sections` result, `asm_cache` the per-object memo.
    """
    out = {}
    for _stub, sym, _offset in ports:
        entry = sections.get(sym)
        if entry is None:
            continue
        _section, obj = entry
        out[sym] = 'asm' if source_is_asm(obj, asm_cache) else 'cpp'
    return out


def source_map(symbols):
    """{symbol: relative source path} for the given symbols, via one grep pass."""
    symbols = [s for s in symbols if s]
    if not symbols:
        return {}
    import subprocess
    import tempfile
    roots = [os.path.join(REPO, 'src'), os.path.join(REPO, 'libs', '3ds_sdk', 'src'),
             os.path.join(REPO, 'romfs')]
    roots = [r for r in roots if os.path.isdir(r)]
    if not roots:
        return {}
    with tempfile.NamedTemporaryFile('w', suffix='.txt', delete=False) as f:
        f.write('\n'.join(symbols) + '\n')
        pattern_file = f.name
    try:
        proc = subprocess.run(['grep', '-rHoF', '-f', pattern_file, *roots],
                              capture_output=True, text=True)
    finally:
        os.unlink(pattern_file)
    out = {}
    for line in proc.stdout.splitlines():
        path, _, match = line.partition(':')
        if match and match not in out:
            out[match] = os.path.relpath(path, REPO)
    return out


def build_manifest(addrs_sorted, inventory, exact, asm, semantic, with_source,
                   kinds):
    by_addr = {}
    for stub, sym, offset in exact:
        addr = stub_addr(stub)
        if addr is None:
            continue
        by_addr.setdefault(addr, []).append((stub, sym, 'exact', offset))
    for stub, sym, offset in asm:
        addr = stub_addr(stub)
        if addr is None:
            continue
        by_addr.setdefault(addr, []).append((stub, sym, 'asm', offset))
    for stub, sym, _offset in semantic:
        addr = stub_addr(stub)
        if addr is None:
            continue
        by_addr.setdefault(addr, []).append((stub, sym, 'semantic', None))

    entries = []
    for i, addr in enumerate(addrs_sorted):
        name, _size = inventory[addr]
        end = addrs_sorted[i + 1] if i + 1 < len(addrs_sorted) else 0x6A4000
        records = by_addr.get(addr, [])
        if records:
            _stub, sym, kind, offset = records[0]
        else:
            sym, kind, offset = '', 'stub', None
        entries.append({
            'address': f'0x{addr:08X}',
            'retail_size': end - addr,
            'stub': name,
            'symbol': sym,
            'kind': kind,
            'offset_label': '' if offset is None else f'0x{offset:x}',
            'source': '',
            'source_kind': kinds.get(sym, ''),
            'module': '',
        })

    if with_source:
        found = source_map({e['symbol'] for e in entries if e['symbol']})
        for entry in entries:
            if entry['symbol']:
                entry['source'] = found.get(entry['symbol'], '')
    return entries


def stub_group(name):
    """Breakdown key for a stub name: top-level namespace, (unnamed) or (flat)."""
    if name.startswith(('FUN_', 'func_', 'thunk_')):
        return '(unnamed)'
    ns, sep, _rest = name.partition('::')
    return ns if sep else '(flat)'


def size_group(size):
    for lo, hi, label in SIZE_BUCKETS:
        if size >= lo and (hi is None or size <= hi):
            return label
    return SIZE_BUCKETS[-1][2]


def stub_rows(addrs, inventory, ported):
    """[(addr, name, size, module)] for the inventory rows with no port."""
    return [(addr, inventory[addr][0], inventory[addr][1], '')
            for addr in addrs if addr not in ported]


def breakdown(addrs, inventory, rows, ported, mode):
    """Rows for the requested stub breakdown, already in print order."""
    if mode == 'bucket':
        groups = {}
        for addr in addrs:
            lo = IMAGE_START + (addr - IMAGE_START) // BUCKET_SIZE * BUCKET_SIZE
            rec = groups.setdefault(lo, [0, 0, 0, 0])
            size = inventory[addr][1]
            rec[0] += 1
            rec[1] += size
            if addr in ported:
                rec[2] += 1
                rec[3] += size
        return [{
            'group': f'0x{lo:08X}-0x{lo + BUCKET_SIZE - 1:08X}',
            'count': count - done,
            'bytes': nbytes - done_bytes,
            'done_percent': round(100.0 * done / count, 2) if count else 0.0,
        } for lo, (count, nbytes, done, done_bytes) in sorted(groups.items())]

    if mode == 'namespace':
        key = lambda name, size, module: stub_group(name)
    elif mode == 'module':
        key = lambda name, size, module: module or 'code.bin'
    else:
        key = lambda name, size, module: size_group(size)
    groups = {}
    for _addr, name, size, module in rows:
        label = key(name, size, module)
        count, nbytes = groups.setdefault(label, [0, 0])
        groups[label] = [count + 1, nbytes + size]

    if mode == 'size':
        order = [label for _lo, _hi, label in SIZE_BUCKETS]
        return [{'group': label, 'count': groups[label][0], 'bytes': groups[label][1]}
                for label in order if label in groups]
    return [{'group': label, 'count': count, 'bytes': nbytes}
            for label, (count, nbytes) in
            sorted(groups.items(), key=lambda kv: (-kv[1][0], -kv[1][1], kv[0]))]


def top_stubs(rows, count):
    """The `count` largest remaining rows, by size then address."""
    ranked = sorted(rows, key=lambda r: (-r[2], r[0]))[:count]
    return [{'address': f'0x{addr:08X}', 'size': size, 'name': name,
             'module': module}
            for addr, name, size, module in ranked]


def find_holes(addrs, inventory):
    """[(start, end)] not covered by any row's [addr, addr + size)."""
    out = []
    cursor = IMAGE_START
    for addr in addrs:
        if addr > cursor:
            out.append((cursor, addr))
        cursor = max(cursor, addr + inventory[addr][1])
    if cursor < IMAGE_END:
        out.append((cursor, IMAGE_END))
    return out


def bank_progress(inventory, exact, asm, semantic, kinds):
    """One dict per 1 MB address bank: totals and per-lane C++ function counts.

    Only ports whose translation unit has a compiled body count as C++ (`kinds`
    is source-based, not section-based); embedded-assembly transcriptions
    (`__asm`) stay in the "left" remainder whichever lane list they sit in. The
    inventory's final `typeinfo` row is a marker for the non-code tail, not a
    function, so it is not charted.
    """
    def cpp_addrs(ports):
        return {stub_addr(stub) for stub, sym, _off in ports
                if kinds.get(sym) == 'cpp'} - {None}

    exact_cpp = cpp_addrs(exact)
    semantic_cpp = cpp_addrs(semantic) | cpp_addrs(asm)
    groups = {}
    for addr in sorted(inventory):
        name, size = inventory[addr]
        if name == 'typeinfo':
            continue
        lo = IMAGE_START + (addr - IMAGE_START) // BUCKET_SIZE * BUCKET_SIZE
        rec = groups.setdefault(lo, {'count': 0, 'exact': 0, 'semantic': 0,
                                     'bytes': 0})
        rec['count'] += 1
        rec['bytes'] += size
        if addr in exact_cpp:
            rec['exact'] += 1
        elif addr in semantic_cpp:
            rec['semantic'] += 1
    return [{'lo': lo, **rec} for lo, rec in sorted(groups.items())]


SVG_STYLE = """  <style>
    text { font-family: -apple-system, BlinkMacSystemFont, "Segoe UI", Helvetica, Arial, sans-serif; }
    .bg { fill: #ffffff; }
    .addr, .num { font-family: ui-monospace, SFMono-Regular, "SF Mono", Menlo, Consolas, monospace; }
    .title { font-size: 22px; font-weight: 600; fill: #1f2328; }
    .subtitle { font-size: 13px; fill: #59636e; }
    .heading { font-size: 14px; font-weight: 600; fill: #1f2328; }
    .addr { font-size: 12px; fill: #1f2328; }
    .pct { font-size: 12px; font-weight: 600; fill: #1f2328; }
    .left { font-size: 12px; fill: #59636e; }
    .legend { font-size: 12.5px; fill: #1f2328; }
    .exact { fill: #2da44e; }
    .semantic { fill: #bf8700; }
    .remaining { fill: #d1d9e0; }
    .track { fill: #eff2f5; }
    .rule { stroke: #d1d9e0; stroke-width: 1; }
    @media (prefers-color-scheme: dark) {
      .bg { fill: #0d1117; }
      .title, .heading, .addr, .pct, .legend { fill: #e6edf3; }
      .subtitle, .left { fill: #9198a1; }
      .exact { fill: #3fb950; }
      .semantic { fill: #d29922; }
      .remaining { fill: #30363d; }
      .track { fill: #21262d; }
      .rule { stroke: #30363d; }
    }
  </style>
"""


def write_svg(path, stats, banks):
    """Write the README progress chart: overall bar plus one bar per bank."""
    def num(n):
        return f'{n:,}'

    def pct(part, whole):
        return 100.0 * part / whole if whole else 0.0

    total = stats['total_functions']
    exact_n, semantic_n = stats['exact_cpp'], stats['semantic_cpp']
    done = exact_n + semantic_n
    stub_n = total - done
    byte_pct = stats['cpp_byte_percent']
    asm_n = stats['asm_source']
    bank_pcts = [pct(b['exact'] + b['semantic'], b['count']) for b in banks]

    bar_x, bar_w = 36, 788
    exact_w = bar_w * exact_n / total if total else 0.0
    semantic_w = bar_w * semantic_n / total if total else 0.0
    height = 420 + 30 * (len(banks) - 5)

    desc = (f'Of {num(total)} functions in code.bin, {num(exact_n)} are ported '
            f'to C++ byte-exact and {num(semantic_n)} are functionally matched; '
            f'{num(stub_n)} are not yet ported to C++. Of the ported ones, '
            f'{num(asm_n)} are assembly transcriptions. C++ coverage by 1 MB '
            f'address bank ranges from {min(bank_pcts):.1f}% to '
            f'{max(bank_pcts):.1f}%.')

    out = [
        '<svg xmlns="http://www.w3.org/2000/svg" width="860" '
        f'height="{height}" viewBox="0 0 860 {height}" role="img" '
        'aria-labelledby="title desc">',
        '  <title id="title">Momiji-S decompilation progress</title>',
        f'  <desc id="desc">{desc}</desc>',
        '',
        SVG_STYLE,
        f'  <rect class="bg" x="0" y="0" width="860" height="{height}"/>',
        '',
        '  <text class="title" x="36" y="42">Decompilation progress</text>',
        '  <text class="subtitle" x="36" y="64">Pokémon Ultra Sun v1.0 (USA) · '
        f'code.bin · {num(total)} functions · '
        f'{stats["total_bytes"] / 1e6:.2f} MB of code</text>',
        '',
        '  <defs>',
        f'    <clipPath id="bar"><rect x="{bar_x}" y="92" width="{bar_w}" '
        'height="46" rx="6"/></clipPath>',
        '  </defs>',
        '  <g clip-path="url(#bar)">',
        f'    <rect class="exact" x="{bar_x}" y="92" width="{exact_w:.1f}" height="46"/>',
        f'    <rect class="semantic" x="{bar_x + exact_w:.1f}" y="92" '
        f'width="{semantic_w:.1f}" height="46"/>',
        f'    <rect class="remaining" x="{bar_x + exact_w + semantic_w:.1f}" y="92" '
        f'width="{bar_w - exact_w - semantic_w:.1f}" height="46"/>',
        '  </g>',
        '',
        '  <g transform="translate(36,168)">',
        '    <rect class="exact" x="0" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="20" y="1">C++ exact '
        f'<tspan class="num">{num(exact_n)}</tspan> · '
        f'{pct(exact_n, total):.1f}%</text>',
        '    <rect class="semantic" x="204" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="224" y="1">C++ semantic '
        f'<tspan class="num">{num(semantic_n)}</tspan> · '
        f'{pct(semantic_n, total):.1f}%</text>',
        '    <rect class="remaining" x="428" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="448" y="1">Not C++ '
        f'<tspan class="num">{num(stub_n)}</tspan> · '
        f'{pct(stub_n, total):.1f}%</text>',
        '  </g>',
        '',
        f'  <text class="subtitle" x="36" y="196">{pct(done, total):.1f}% of '
        f'functions ported to C++, {byte_pct:.1f}% of bytes. Byte-exact and '
        'functional lanes only; assembly transcriptions are excluded.</text>',
        '',
        '  <line class="rule" x1="36" y1="216" x2="824" y2="216"/>',
        '',
        '  <text class="heading" x="36" y="244">C++ coverage by 1 MB bank</text>',
        '',
        '  <g>',
    ]
    for i, bank in enumerate(banks):
        y = 262 + 30 * i
        ty = y + 12
        share = pct(bank['exact'], bank['count'])
        sem_share = pct(bank['semantic'], bank['count'])
        out += [
            f'    <text class="addr" x="36" y="{ty}">0x{bank["lo"]:08X}</text>',
            f'    <rect class="track" x="180" y="{y}" width="470" height="16" rx="3"/>',
            f'    <rect class="exact" x="180" y="{y}" '
            f'width="{470 * share / 100.0:.1f}" height="16" rx="3"/>',
            f'    <rect class="semantic" x="{180 + 470 * share / 100.0:.1f}" '
            f'y="{y}" width="{470 * sem_share / 100.0:.1f}" height="16" rx="3"/>',
            f'    <text class="pct" x="662" y="{ty}">'
            f'{share + sem_share:.1f}%</text>',
            f'    <text class="left" x="726" y="{ty}">'
            f'{num(bank["count"] - bank["exact"] - bank["semantic"])} left</text>',
            '',
        ]
    out += ['  </g>', '</svg>']

    with open(path, 'w') as f:
        f.write('\n'.join(out) + '\n')


def write_cro_svg(path, modules, stats):
    """Write the CRO progress chart: overall bar plus one bar per module.

    Modules without a function table have no countable rows yet; they are drawn
    last with an empty track so the chart does not read them as 0% ported.
    """
    def num(n):
        return f'{n:,}'

    def pct(part, whole):
        return 100.0 * part / whole if whole else 0.0

    tabled = sorted((m for m in modules if m['tabled']), key=lambda m: m['name'])
    untabled = sorted((m for m in modules if not m['tabled']), key=lambda m: m['name'])
    shown = tabled + untabled

    total = stats['functions']
    exact_n, semantic_n = stats['exact'], stats['semantic']
    done = exact_n + semantic_n
    stub_n = total - done
    byte_pct = pct(stats['exact_bytes'] + stats['semantic_bytes'], stats['bytes'])
    code_mb = stats['code_bytes'] / 1e6

    skeleton_n = sum(1 for m in modules
                     if m['name'] in CRO_SHARED_DISPATCHER_MODULES)
    note = (f'{skeleton_n} SDK skeleton modules share the ported '
            f'{CRO_SHARED_DISPATCHER} dispatcher (one function each).'
            if skeleton_n else '')

    bar_x, bar_w = 36, 788
    exact_w = bar_w * exact_n / total if total else 0.0
    semantic_w = bar_w * semantic_n / total if total else 0.0
    rule_y = 216 + (20 if note else 0)
    row_y0, row_h = rule_y + 46, 22
    height = row_y0 + row_h * len(shown) + 16

    desc = (f'{num(stats["modules"])} RomFS CRO modules hold '
            f'{code_mb:.2f} MB of code. Of the {num(total)} functions in the '
            f'{len(tabled)} modules with a function table, {num(exact_n)} are '
            f'ported to C++ byte-exact and {num(semantic_n)} are functionally '
            f'matched; {num(stub_n)} remain. {len(untabled)} modules still have '
            f'no function table.' +
            (f' {skeleton_n} SDK skeleton modules share the ported '
             f'{CRO_SHARED_DISPATCHER} dispatcher.' if skeleton_n else ''))

    out = [
        '<svg xmlns="http://www.w3.org/2000/svg" width="860" '
        f'height="{height}" viewBox="0 0 860 {height}" role="img" '
        'aria-labelledby="title desc">',
        '  <title id="title">Momiji-S CRO module decompilation progress</title>',
        f'  <desc id="desc">{desc}</desc>',
        '',
        SVG_STYLE,
        f'  <rect class="bg" x="0" y="0" width="860" height="{height}"/>',
        '',
        '  <text class="title" x="36" y="42">CRO module progress</text>',
        '  <text class="subtitle" x="36" y="64">Pokémon Ultra Sun v1.0 (USA) · '
        f'{num(stats["modules"])} RomFS modules · {code_mb:.2f} MB of code · '
        f'{len(tabled)} with a function table</text>',
        '',
        '  <defs>',
        f'    <clipPath id="bar"><rect x="{bar_x}" y="92" width="{bar_w}" '
        'height="46" rx="6"/></clipPath>',
        '  </defs>',
        '  <g clip-path="url(#bar)">',
        f'    <rect class="exact" x="{bar_x}" y="92" width="{exact_w:.1f}" height="46"/>',
        f'    <rect class="semantic" x="{bar_x + exact_w:.1f}" y="92" '
        f'width="{semantic_w:.1f}" height="46"/>',
        f'    <rect class="remaining" x="{bar_x + exact_w + semantic_w:.1f}" y="92" '
        f'width="{bar_w - exact_w - semantic_w:.1f}" height="46"/>',
        '  </g>',
        '',
        '  <g transform="translate(36,168)">',
        '    <rect class="exact" x="0" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="20" y="1">C++ exact '
        f'<tspan class="num">{num(exact_n)}</tspan> · '
        f'{pct(exact_n, total):.1f}%</text>',
        '    <rect class="semantic" x="204" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="224" y="1">C++ semantic '
        f'<tspan class="num">{num(semantic_n)}</tspan> · '
        f'{pct(semantic_n, total):.1f}%</text>',
        '    <rect class="remaining" x="428" y="-10" width="12" height="12" rx="2"/>',
        f'    <text class="legend" x="448" y="1">Not C++ '
        f'<tspan class="num">{num(stub_n)}</tspan> · '
        f'{pct(stub_n, total):.1f}%</text>',
        '  </g>',
        '',
        f'  <text class="subtitle" x="36" y="196">{pct(done, total):.1f}% of '
        f'CRO functions ported to C++, {byte_pct:.1f}% of bytes. Modules '
        'without a function table are not counted.</text>',
        '',
        *([f'  <text class="subtitle" x="36" y="214">{note}</text>', '']
          if note else []),
        f'  <line class="rule" x1="36" y1="{rule_y}" x2="824" y2="{rule_y}"/>',
        '',
        f'  <text class="heading" x="36" y="{rule_y + 28}">C++ coverage by module</text>',
        '',
        '  <g>',
    ]
    for i, module in enumerate(shown):
        y = row_y0 + row_h * i
        ty = y + 11
        out.append(f'    <text class="addr" x="36" y="{ty}">{module["name"]}</text>')
        out.append(f'    <rect class="track" x="276" y="{y}" width="390" '
                   'height="14" rx="3"/>')
        if not module['tabled']:
            out += [
                f'    <text class="left" x="676" y="{ty}">no function table</text>',
                f'    <text class="left" x="790" y="{ty}">'
                f'{num(module["code_size"])} B</text>',
                '',
            ]
            continue
        count = module['functions']
        share = pct(module['exact'], count)
        sem_share = pct(module['semantic'], count)
        out += [
            f'    <rect class="exact" x="276" y="{y}" '
            f'width="{390 * share / 100.0:.1f}" height="14" rx="3"/>',
            f'    <rect class="semantic" x="{276 + 390 * share / 100.0:.1f}" '
            f'y="{y}" width="{390 * sem_share / 100.0:.1f}" height="14" rx="3"/>',
            f'    <text class="pct" x="676" y="{ty}">{share + sem_share:.1f}%</text>',
            f'    <text class="left" x="726" y="{ty}">'
            f'{num(module["exact"] + module["semantic"])}/{num(count)}</text>',
            '',
        ]
    out += ['  </g>', '</svg>']

    with open(path, 'w') as f:
        f.write('\n'.join(out) + '\n')


def print_breakdown(mode, table):
    title = {'bucket': 'remaining stubs by 1 MB address bucket',
             'namespace': 'remaining stubs by namespace',
             'size': 'remaining stubs by row size',
             'module': 'remaining stubs by owning module'}[mode]
    label = {'bucket': 'bucket', 'namespace': 'namespace', 'size': 'size',
             'module': 'module'}[mode]
    width = min(max([len(label)] + [len(r['group']) for r in table]), 40)
    print(f'\n{title}')
    if mode == 'bucket':
        print(f'  {label:<{width}}{"count":>7}{"bytes":>11}  {"done":>6}')
    else:
        print(f'  {label:<{width}}{"count":>7}{"bytes":>11}')
    for row in table:
        group = row['group']
        if len(group) > width:
            group = group[:width - 3] + '...'
        line = f'  {group:<{width}}{row["count"]:>7}{row["bytes"]:>11}'
        if mode == 'bucket':
            line += f'  {row["done_percent"]:5.2f}%'
        print(line)


def print_top(rows):
    with_module = any(row['module'] for row in rows)
    print(f'\nlargest {len(rows)} remaining stubs')
    header = f'  {"address":<10}  {"size":>6}'
    if with_module:
        header += f'  {"module":<20}'
    print(header + '  name')
    for row in rows:
        line = f'  {row["address"]:<10}  {row["size"]:>6}'
        if with_module:
            line += f'  {row["module"]:<20}'
        print(line + f'  {row["name"]}')


def print_holes(ranges, largest):
    total = sum(end - start for start, end in ranges)
    print(f'\nuncovered by any inventory row: {len(ranges)} ranges, '
          f'{total} bytes')
    print(f'  largest {len(largest)}:')
    print(f'  {"address":<10}  {"end":<10}  {"size":>9}')
    for start, end in largest:
        print(f'  0x{start:08X}  0x{end:08X}  {end - start:>9}')


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--format', choices=('text', 'csv', 'json'), default='text')
    ap.add_argument('--manifest', nargs='?', const='data/functions_manifest.csv',
                    default=None, metavar='PATH',
                    help='write the per-function manifest CSV (default path '
                         'data/functions_manifest.csv)')
    ap.add_argument('--no-source', action='store_true',
                    help='skip the source-column scan (faster manifest)')
    ap.add_argument('--map', default=MAP, metavar='PATH',
                    help='armlink map used to split ports into asm/non-asm '
                         '(default build/release/momijis.axf.map)')
    ap.add_argument('--by', choices=('bucket', 'namespace', 'size', 'module'),
                    help='break the remaining stubs down by address bucket, '
                         'namespace, row size or owning module (text and json '
                         'output)')
    ap.add_argument('--top', type=int, default=0, metavar='N',
                    help='list the N largest remaining functions')
    ap.add_argument('--holes', action='store_true',
                    help='list address ranges no inventory row covers')
    ap.add_argument('--svg', nargs='?', const='progress.svg', default=None,
                    metavar='PATH',
                    help='write the README progress chart (default '
                         'progress.svg) and the CRO module chart beside it')
    ap.add_argument('--cro-svg', nargs='?', const='progress_cro.svg',
                    default=None, metavar='PATH',
                    help='write the CRO module progress chart (default '
                         'progress_cro.svg); implied by --svg')
    args = ap.parse_args()

    inventory = load_inventory()
    addrs = sorted(inventory)
    exact = load_ports(os.path.join(REPO, 'data', 'decompiled_functions.txt'))
    asm = load_ports(os.path.join(REPO, 'data', 'asm_functions.txt'))
    semantic = load_ports(os.path.join(REPO, 'data', 'semantic_functions.txt'))

    ported = {stub_addr(stub) for stub, _sym, _offset in exact + asm + semantic}
    ported.discard(None)
    rows = stub_rows(addrs, inventory, ported) if (args.by or args.top or args.holes) else []

    cro_modules = load_cro_modules()
    cro = analyse_cro(cro_modules) if cro_modules else None
    if cro and rows:
        rows.extend(cro['rows'])

    sections = load_code_sections(args.map) if os.path.exists(args.map) else {}
    asm_cache = {}
    kinds = classify_ports(exact + asm + semantic, sections, asm_cache)
    ports = list(exact) + list(asm) + list(semantic)
    unclassified = [p for p in ports if p[1] not in kinds]
    if not sections:
        print(f'note: {display_path(args.map)} not found - '
              f'asm/non-asm split unavailable', file=sys.stderr)
    else:
        newest_list = max(os.path.getmtime(os.path.join(REPO, 'data', f))
                          for f in ('decompiled_functions.txt',
                                    'asm_functions.txt', 'semantic_functions.txt'))
        if os.path.getmtime(args.map) < newest_list:
            print('note: the armlink map is older than the port lists - '
                  'rebuild before trusting the asm/non-asm split', file=sys.stderr)

    entries = build_manifest(addrs, inventory, exact, asm, semantic,
                             not args.no_source, kinds)
    total = len(entries)
    # the lane is the port list the record lives in (build_manifest reports it);
    # the armlink section only says which source TU was written as assembler.
    # Key by address, not stub name: 475 names repeat across rows, so a name-keyed
    # map silently drops ports into 'stub' and undercounts the lane totals.
    lane = {e['address']: e['kind'] for e in entries}
    exact_n = sum(kind == 'exact' for kind in lane.values())
    asm_n = sum(kind == 'asm' for kind in lane.values())
    semantic_n = sum(kind == 'semantic' for kind in lane.values())
    stub_n = total - exact_n - asm_n - semantic_n
    # non-asm is a source-authoring split, not a lane split: an `__asm` body can
    # sit in the exact lane (byte-exact, so it belongs there) and a compiled
    # function can sit in the asm lane, so count by each entry's source kind
    # rather than assuming every exact/semantic port is compiled C++.
    cpp_n = sum(1 for e in entries if e['source_kind'] == 'cpp')
    asm_src_n = sum(1 for e in entries if e['source_kind'] == 'asm')
    total_bytes = sum(e['retail_size'] for e in entries)
    exact_bytes = sum(e['retail_size'] for e in entries
                      if lane[e['address']] == 'exact')
    semantic_bytes = sum(e['retail_size'] for e in entries
                         if lane[e['address']] == 'semantic')
    cpp_bytes = sum(e['retail_size'] for e in entries
                    if e['source_kind'] == 'cpp')

    cro_entries = []
    if cro:
        kinds_by_module = cro_kinds(cro_modules)
        for entry in cro['entries']:
            if entry['symbol']:
                entry['source_kind'] = kinds_by_module.get(
                    (entry['module'], entry['symbol']), '')
        if not args.no_source:
            found = source_map({e['symbol'] for e in cro['entries'] if e['symbol']})
            for entry in cro['entries']:
                if entry['symbol']:
                    entry['source'] = found.get(entry['symbol'], '')
        cro_entries = cro['entries']

    # consistency problems worth surfacing (bad stub names, duplicate rows,
    # stubs absent from the inventory)
    problems = []
    known = set(addrs)
    for label, ports in (('exact', exact), ('asm', asm), ('semantic', semantic)):
        seen = set()
        for stub, sym, offset in ports:
            addr = stub_addr(stub)
            if addr is None:
                problems.append(f'{label}: unparseable stub {stub}')
                continue
            if addr not in known:
                problems.append(f'{label}: {stub} not in code_bin_functions.csv')
            if (stub, sym, offset) in seen:
                problems.append(f'{label}: duplicate row {stub} {sym}')
            seen.add((stub, sym, offset))
    if cro:
        problems.extend(cro_problems(cro_modules))

    pct = lambda part, whole: (100.0 * part / whole) if whole else 0.0
    cro_functions = cro['stats']['functions'] if cro else 0
    stats = {
        'total_functions': total,
        'cro_functions': cro_functions,
        'all_functions': total + cro_functions,
        'exact': exact_n,
        'asm': asm_n,
        'asm_source': asm_src_n,
        'semantic': semantic_n,
        'stub': stub_n,
        'source_backed': exact_n + asm_n + semantic_n,
        'non_asm': cpp_n,
        'unclassified': len(unclassified),
        'exact_percent': round(pct(exact_n, total), 2),
        'source_percent': round(pct(exact_n + asm_n + semantic_n, total), 2),
        'asm_percent': round(pct(asm_n, total), 2),
        'non_asm_percent': round(pct(cpp_n, total), 2),
        'byte_percent': round(pct(exact_bytes + semantic_bytes, total_bytes), 2),
        'asm_bytes': sum(e['retail_size'] for e in entries
                         if e['source_kind'] == 'asm'),
        'total_bytes': total_bytes,
        'exact_bytes': exact_bytes,
        'semantic_bytes': semantic_bytes,
        'exact_cpp': sum(e['kind'] == 'exact' and e['source_kind'] == 'cpp'
                         for e in entries),
        'semantic_cpp': sum(e['kind'] == 'semantic' and e['source_kind'] == 'cpp'
                            for e in entries),
        'cpp_bytes': cpp_bytes,
        'cpp_byte_percent': round(pct(cpp_bytes, total_bytes), 2),
        'problems': problems,
    }
    if cro:
        stats['cro'] = cro['stats']

    if args.manifest:
        path = args.manifest if os.path.isabs(args.manifest) else os.path.join(REPO, args.manifest)
        os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
        all_entries = entries + cro_entries
        fields = list(all_entries[0].keys())
        with open(path, 'w', newline='') as f:
            w = csv.DictWriter(f, fieldnames=fields, lineterminator='\n')
            w.writeheader()
            w.writerows(all_entries)
        print(f'wrote {len(all_entries)} rows to {os.path.relpath(path, REPO)}',
              file=sys.stderr)

    if args.svg:
        path = args.svg if os.path.isabs(args.svg) else os.path.join(REPO, args.svg)
        os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
        write_svg(path, stats,
                  bank_progress(inventory, exact, asm, semantic, kinds))
        print(f'wrote {display_path(path)}', file=sys.stderr)

    cro_svg = args.cro_svg
    if cro_svg is None and args.svg:
        root, ext = os.path.splitext(args.svg)
        cro_svg = f'{root}_cro{ext}'
    if cro_svg:
        if not cro:
            print('note: no CRO manifests under data/cro - '
                  'CRO chart skipped', file=sys.stderr)
        else:
            path = (cro_svg if os.path.isabs(cro_svg)
                    else os.path.join(REPO, cro_svg))
            os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
            write_cro_svg(path, cro_module_progress(cro_modules), cro['stats'])
            print(f'wrote {display_path(path)}', file=sys.stderr)

    extras = {}
    hole_ranges = []
    largest_holes = []
    if args.by:
        extras['breakdown'] = {'by': args.by,
                               'rows': breakdown(addrs, inventory, rows,
                                                 ported, args.by)}
    if args.top > 0:
        extras['top'] = top_stubs(rows, args.top)
    if args.holes:
        hole_ranges = find_holes(addrs, inventory)
        largest_holes = sorted(hole_ranges,
                               key=lambda r: (-(r[1] - r[0]), r[0]))[:20]
        extras['holes'] = {
            'count': len(hole_ranges),
            'bytes': sum(end - start for start, end in hole_ranges),
            'ranges': [{'address': f'0x{start:08X}', 'end': f'0x{end:08X}',
                        'size': end - start} for start, end in largest_holes],
        }

    if args.format == 'json':
        print(json.dumps({**stats, **extras}, indent=2))
    elif args.format == 'csv':
        print(','.join(str(stats[k]) for k in
                       ('total_functions', 'exact', 'semantic', 'stub',
                        'asm', 'non_asm', 'exact_percent', 'source_percent',
                        'cro_functions', 'all_functions')))
    else:
        print(f'functions        {total:>6}')
        print(f'  exact ports    {exact_n:>6}  ({pct(exact_n, total):.2f}%)')
        print(f'  asm ports      {asm_n:>6}  ({pct(asm_n, total):.2f}%)')
        print(f'  semantic ports {semantic_n:>6}')
        print(f'  raw stubs      {stub_n:>6}')
        print(f'source-backed    {exact_n + asm_n + semantic_n:>6}  '
              f'({pct(exact_n + asm_n + semantic_n, total):.2f}% of functions, '
              f'{pct(exact_bytes + semantic_bytes, total_bytes):.2f}% of bytes)')
        if sections:
            print(f'  non-asm        {cpp_n:>6}  '
                  f'({pct(cpp_n, total):.2f}% of the {total} discovered)')
            print(f'  asm            {asm_src_n:>6}  '
                  f'({pct(asm_src_n, total):.2f}% of the {total} discovered)')
            # the lane lists split by byte-exactness; the source kind splits by
            # authoring style. A TU written as `__asm` can be byte-exact (exact
            # lane) and a compiled TU can be on the asm lane, so report a record
            # whose lane disagrees with its source kind rather than the section.
            misplaced = [p for p in asm if p[1] in kinds
                         and kinds[p[1]] != 'asm']
            if misplaced:
                print(f'  asm lane/cpp   {len(misplaced):>6}  '
                      '(asm-lane record whose TU has a compiled body; '
                      f'first: {misplaced[0][0]} {misplaced[0][1]})')
            if unclassified:
                print(f'  not in map     {len(unclassified):>6}  '
                      f'(rebuild to classify)')
        else:
            print('  non-asm              ?  (no armlink map to classify from)')
        if cro:
            c = cro['stats']
            print(f'CRO0 modules     {c["modules"]:>6}  '
                  f'({c["tabled"]} with a function table, '
                  f'{c["code_bytes"]} code bytes)')
            if c['tabled']:
                done = c['exact'] + c['semantic']
                print(f'  functions      {c["functions"]:>6}')
                print(f'  exact ports    {c["exact"]:>6}')
                print(f'  semantic ports {c["semantic"]:>6}')
                print(f'  raw stubs      {c["stub"]:>6}')
                if c['veneers']:
                    print(f'  veneers        {c["veneers"]:>6}  '
                          f'(loader-patched, never ported)')
                print(f'  source-backed  {done:>6}  '
                      f'({pct(done, c["functions"]):.2f}% of functions, '
                      f'{pct(c["exact_bytes"] + c["semantic_bytes"], c["bytes"]):.2f}%'
                      f' of bytes)')
                print(f'all functions    {total + c["functions"]:>6}  '
                      f'(code.bin + CRO0)')
        if problems:
            print(f'\n{len(problems)} list problem(s):')
            for p in problems[:10]:
                print(f'  {p}')
        if args.by:
            print_breakdown(args.by, extras['breakdown']['rows'])
        if args.top > 0:
            print_top(extras['top'])
        if args.holes:
            print_holes(hole_ranges, largest_holes)
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
