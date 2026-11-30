#!/usr/bin/env python3
"""Keep recorded port symbols at the exact spelling the retail image carries.

Every symbol in data/decompiled_functions.txt, data/asm_functions.txt and
data/semantic_functions.txt is linked by a `:gdef:` scatter region. If the
translation unit emits a different mangled name the region stays empty and the
image silently shifts, so the recorded name has to be the image's name.

The retail image's names come from build_tools/symbol_search.py's index (RTTI,
static.crs exports and every CRO's exports/imports, with a cache). For each
recorded symbol:

  * raw spelling present in the index        -> OK, it is pinned;
  * a demangled-equivalent name is present   -> FAIL, print the exact spelling
    (with --fix, rewrite the port list);
  * no equivalent name in the index          -> OK, the image does not carry it,
    so the local spelling is free (see build_tools/set_symbol.py).

With --map, each recorded symbol must also appear in the linked image's symbol
table (momijis.axf.map), which catches a wrong mangling the index cannot know.

Usage:
    check_symbols.py [--fix] [--map PATH] [--warn-only] [--max-report N]
Exit code 0 = every recorded symbol is exact.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import symbol_search

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXACT = os.path.join(REPO, 'data', 'decompiled_functions.txt')
ASM = os.path.join(REPO, 'data', 'asm_functions.txt')
SEMANTIC = os.path.join(REPO, 'data', 'semantic_functions.txt')

# armlink's --symbols table. Embedded-__asm ports live in .emb_text, which the
# map types as "Data" even though the symbol is code, so accept all three.
MAP_SYMBOL = re.compile(
    r'^\s+(\S+)\s+0x[0-9a-fA-F]{8}\s+'
    r'(?:ARM Code|Thumb Code|Data)\s+\d+\s+\S+\(([^)]*)\)')


def read_ports(path):
    """[(lineno, stub, symbol, offset)] for one port list."""
    out = []
    for lineno, raw in enumerate(open(path), 1):
        line = raw.strip()
        if not line or line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
            out.append((lineno, parts[0], parts[2], int(parts[1], 0)))
        elif len(parts) >= 2:
            out.append((lineno, parts[0], parts[1], None))
    return out


def stub_address(stub):
    if stub.startswith('func_'):
        try:
            return int(stub[5:], 16)
        except ValueError:
            return None
    return None


def index_address(entry):
    """Image address from a static.crs detail (`0x00123456 (seg0+0x...)`)."""
    m = re.match(r'0x([0-9a-fA-F]{8})\b', entry.detail or '')
    if not m:
        return None
    addr = int(m.group(1), 16)
    return addr if 0x00100000 <= addr < 0x006A4000 else None


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--fix', action='store_true',
                    help='rewrite a unique demangled match to its exact spelling')
    ap.add_argument('--map', default='',
                    help='armlink symbol map to also verify the compiled symbols '
                         '(pre-link runs omit it: the map is the previous link)')
    ap.add_argument('--warn-only', action='store_true',
                    help='report problems but exit 0')
    ap.add_argument('--strict-address', action='store_true',
                    help='also require the indexed address to match the pin')
    ap.add_argument('--max-report', type=int, default=25)
    ap.add_argument('--refresh', action='store_true', help='rebuild the name index')
    args = ap.parse_args()

    index = symbol_search.load_index(refresh=args.refresh)

    # compiled symbols, when the image was linked successfully
    linked = None
    if args.map and os.path.isfile(args.map):
        linked = set()
        with open(args.map, errors='replace') as f:
            for line in f:
                m = MAP_SYMBOL.match(line)
                if m:
                    linked.add(m.group(1))
        if len(linked) < 100:
            print(f'note: {args.map} has no usable symbol table (link failed?); '
                  'skipping the compiled-symbol check', file=sys.stderr)
            linked = None

    problems = []
    fixes = {}       # path -> {lineno: new_symbol}
    exact_hits = free = 0

    for path in (EXACT, ASM, SEMANTIC):
        if not os.path.exists(path):
            continue
        for lineno, stub, sym, offset in read_ports(path):
            hits = index.resolve(sym)
            raws = sorted({e.raw for e in hits})
            if sym in raws:
                exact_hits += 1
                entry = next(e for e in hits if e.raw == sym)
                base = stub_address(stub)
                addr = None if base is None else base + (offset or 0)
                packed = index_address(entry)
                if (args.strict_address and addr is not None
                        and packed is not None and addr != packed):
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is indexed at '
                        f'0x{packed:08x}, but the port is pinned at 0x{addr:08x}')
            elif raws:
                if len(raws) == 1:
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is not an '
                        f'image symbol; use {raws[0]}')
                    if args.fix:
                        fixes.setdefault(path, {})[lineno] = raws[0]
                else:
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is ambiguous; '
                        f'candidates: ' + ', '.join(raws))
            else:
                free += 1

            if linked is not None and sym not in linked:
                problems.append(
                    f'{os.path.basename(path)}:{lineno}: {sym} is not defined by '
                    'the linked image (wrong mangling, unbuilt source, or an '
                    'empty scatter region)')

    for path, by_line in fixes.items():
        lines = open(path).read().splitlines()
        for lineno, sym in by_line.items():
            parts = lines[lineno - 1].split()
            if len(parts) == 3:
                parts[2] = sym
            else:
                parts[1] = sym
            lines[lineno - 1] = ' '.join(parts)
        with open(path, 'w') as f:
            f.write('\n'.join(lines) + '\n')
        print(f'fixed {len(by_line)} symbol(s) in {os.path.relpath(path, REPO)}',
              file=sys.stderr)

    for problem in problems[:args.max_report]:
        print(f'FAIL: {problem}')
    if len(problems) > args.max_report:
        print(f'... {len(problems) - args.max_report} more')
    print(f'symbols: {exact_hits} exact, {free} not carried by the image, '
          f'{len(problems)} problem(s)')
    if problems and not args.warn_only:
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
