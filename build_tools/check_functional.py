#!/usr/bin/env -S uv run --script
"""Verify a build against retail, lane by lane.

Three port lists share one link treatment (`:gdef:` region pinned at the retail
address) and differ only in what is required of their bytes:

  data/decompiled_functions.txt  exact lane, C/C++     must equal retail
  data/asm_functions.txt         exact lane, __asm TU   must equal retail
  data/semantic_functions.txt    functional lane        must fit its retail span

An asm-lane record is also checked against the section armlink placed its
symbol in: it must be `.emb_text`, the section armcc merges a TU's `__asm`
functions into. (The reverse is not checked - `.emb_text` also holds C++
functions with an asm label or a relocated TU.)

Usage:
    check_functional.py [--built ...] [--retail ...] [--map ...]
                        [--functions ...] [--semantic ...] [--exact ...]
                        [--asm ...]
Exit code 0 = the build is a valid functional image.
"""
import argparse
import csv
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BASE = 0x00100000
# The live build tree is the one configured from the repo root (../build/release,
# out-of-source); source_repo/build/ can hold a stale in-source tree.
BUILD = os.path.join(os.path.dirname(REPO), 'build', 'release')


def read_list(path):
    """[(stub, symbol)] from a ports list; 3-field offset labels are skipped.

    A third field naming the defining translation unit is accepted (the
    semantic list records it so the size can be measured without guessing).
    """
    out = []
    if not os.path.exists(path):
        return out
    for line in open(path):
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) == 3 and parts[2].endswith(('.cpp', '.c')):
            out.append((parts[0], parts[1]))
            continue
        if len(parts) != 2:
            continue  # offset label inside a host AREA: covered by the host
        out.append((parts[0], parts[1]))
    return out


def load_spans(functions_csv):
    addrs = []
    names = {}
    with open(functions_csv) as f:
        for row in csv.reader(f):
            if row and row[0] != 'addr':
                addr = int(row[0], 16)
                addrs.append(addr)
                names.setdefault(row[1], addr)
    addrs.sort()
    return addrs, names


def stub_addr(stub, names):
    """Port-list stub name -> retail address (func_XXXXXXXX or a CSV name)."""
    if stub.startswith('func_'):
        return int(stub[5:], 16)
    return names.get(stub)


def span_of(addrs, addr):
    lo, hi = 0, len(addrs)
    while lo < hi:
        mid = (lo + hi) // 2
        if addrs[mid] <= addr:
            lo = mid + 1
        else:
            hi = mid
    end = addrs[lo] if lo < len(addrs) else 0x6A4000
    return end - addr


def parse_symbols(mapfile):
    """{symbol: (addr, size, section)} from the armlink image symbol table."""
    syms = {}
    pat = re.compile(r'^\s{4}(\S+)\s+0x([0-9a-fA-F]{8})\s+(\S+(?: \S+)?)\s+(\d+)\s+(\S+)$')
    for line in open(mapfile):
        m = pat.match(line.rstrip('\n'))
        if not m:
            continue
        name, addr, kind, size, obj = m.groups()
        if name.startswith(('i.', '.', '$')) or 'ABSOLUTE' in obj:
            continue
        if not kind.startswith(('ARM Code', 'Thumb Code', 'Code', 'Data')):
            continue
        sec = re.search(r'\(([^)]*)\)$', obj)
        syms[name] = (int(addr, 16), int(size), sec.group(1) if sec else '')
    return syms


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--mode', choices=('auto', 'exact', 'functional'), default='auto',
                    help='auto (default): exact when data/semantic_functions.txt is '
                         'empty, functional otherwise; exact: require a byte-identical '
                         'image; functional: allow the recorded semantic spans to differ')
    ap.add_argument('--built', default=os.path.join(BUILD, 'code.bin'))
    ap.add_argument('--retail', default=os.path.join(
        REPO, 'disassembly', 'baserom', 'exefs', 'code.bin'))
    ap.add_argument('--map', dest='mapfile',
                    default=os.path.join(BUILD, 'momijis.axf.map'))
    ap.add_argument('--functions', default=os.path.join(
        REPO, 'build_tools', 'code_bin_functions.csv'))
    ap.add_argument('--semantic', default=os.path.join(REPO, 'data', 'semantic_functions.txt'))
    ap.add_argument('--exact', default=os.path.join(REPO, 'data', 'decompiled_functions.txt'))
    ap.add_argument('--asm', default=os.path.join(REPO, 'data', 'asm_functions.txt'),
                    help='exact lane, embedded-__asm ports (default '
                         'data/asm_functions.txt)')
    ap.add_argument('--max-report', type=int, default=10)
    args = ap.parse_args()

    for label, path in (('built', args.built), ('retail', args.retail),
                        ('map', args.mapfile), ('functions', args.functions),
                        ('asm', args.asm)):
        if not os.path.isfile(path):
            sys.exit(f'error: {label} file missing: {path}')

    built = open(args.built, 'rb').read()
    retail = open(args.retail, 'rb').read()
    if len(built) != len(retail):
        sys.exit(f'error: built code.bin is {len(built)} bytes, retail is '
                 f'{len(retail)}')

    addrs, names = load_spans(args.functions)
    syms = parse_symbols(args.mapfile)
    exact = read_list(args.exact)
    asm = read_list(args.asm)
    semantic = read_list(args.semantic)
    mode = args.mode
    if mode == 'auto':
        mode = 'exact' if not semantic else 'functional'
    if mode == 'exact':
        semantic = []

    failures = []
    allowed = []

    print(f'{mode} build check: {len(exact)} exact, {len(asm)} asm, '
          f'{len(semantic)} semantic port(s)')
    for stub, sym in semantic:
        addr = stub_addr(stub, names)
        if addr is None:
            failures.append(f'{stub} {sym}: unknown stub name')
            continue
        span = span_of(addrs, addr)
        ent = syms.get(sym)
        if ent is None:
            failures.append(f'{stub} {sym}: symbol missing from the image '
                            '(the source defines no such symbol, or the '
                            'scatter region is empty)')
            continue
        size = ent[1]
        if ent[0] != addr:
            failures.append(f'{stub} {sym}: linked at 0x{ent[0]:08x}, expected 0x{addr:08x}')
        if size > span:
            failures.append(f'{stub} {sym}: {size} bytes does not fit the '
                            f'{span}-byte retail span (overlaps the next '
                            'scatter region)')
            continue
        allowed.append((addr, addr + span))
        print(f'  semantic {stub} {sym}: {size}/{span} bytes used, '
              f'{span - size} byte gap')

    for lane, ports in (('exact', exact), ('asm', asm)):
        for stub, sym in ports:
            addr = stub_addr(stub, names)
            if addr is None:
                failures.append(f'{stub} {sym}: unknown stub name')
                continue
            ent = syms.get(sym)
            if ent is None:
                failures.append(f'{stub} {sym}: symbol missing from the image')
                continue
            size, section = ent[1], ent[2]
            lo = addr - BASE
            if built[lo:lo + size] != retail[lo:lo + size]:
                failures.append(f'{stub} {sym}: {lane} port differs from retail')
            # armcc merges a TU's __asm functions into one .emb_text section,
            # which is also where C++ keeps an asm-labelled function
            # (`__cpp(...)` in an exact TU) and a relocated TU (`--cpu` level),
            # so only the asm lane is enforced: its symbol has to be there
            if lane == 'asm' and section != '.emb_text':
                failures.append(f'{stub} {sym}: lane asm, but the symbol is in '
                                f'section {section or "?"} (not .emb_text) - '
                                'move it to data/decompiled_functions.txt')

    allowed.sort()
    merged = []
    for lo, hi in allowed:
        if merged and lo <= merged[-1][1]:
            merged[-1] = (merged[-1][0], max(merged[-1][1], hi))
        else:
            merged.append((lo, hi))

    def is_allowed(addr):
        for lo, hi in merged:
            if lo <= addr < hi:
                return True
        return False

    diffs = []
    for i in range(0, len(retail), 4):
        off = i
        a = retail[off:off + 4]
        b = built[off:off + 4]
        if a != b and not is_allowed(off + BASE):
            diffs.append(off + BASE)

    if diffs:
        failures.append(f'{len(diffs)} differing word(s) outside the semantic '
                        'spans, first: ' +
                        ', '.join(f'0x{d:08x}' for d in diffs[:args.max_report]))

    for f in failures:
        print(f'FAIL: {f}')
    if failures:
        print(f'result: FAIL ({len(failures)} problem(s))')
        return 1
    print(f'result: PASS ({len(merged)} semantic span(s), '
          f'{len(retail)} bytes otherwise identical)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
