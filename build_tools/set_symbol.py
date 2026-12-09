#!/usr/bin/env -S uv run --script
"""Give a retail address a readable symbol name, in one place.

Names the retail image carries (RTTI, static.crs, CRO exports/imports) are
pinned: they must keep their exact mangled spelling, and check_symbols.py
enforces that. Names it does not carry are free - a data global, a vtable, a
function Ghidra never named - and the only thing that matters is that the raw
bytes export the label the source references.

Those free names live in data/extra_labels.csv, one `<address>,<symbol>` row,
and gen_stubs.py derives the owning stub AREA, its offset and every scatter /
keep entry from it. This command edits that single file for you and then runs
the generator:

    set_symbol.py 0x0069ca28 nngxGpuContext          # plain label at an address
    set_symbol.py 0x00312ab4 _ZTVN4some12ThingE       # alias label
    set_symbol.py 0x00312ab4 --remove                 # drop it
    set_symbol.py func_00312ab4 SomeClass::Method     # C++ name -> mangled

A qualified C++ name that the index does resolve is replaced with the image's
exact mangled spelling automatically. Compiled definitions are not aliased this
way: if the address is a ported function, rename it in its source. A *typed*
data global is renamed by editing its `extern` line in
`include/static_variables.h` / `include/rodata_table.h`; regen propagates that
one edit to the manifest.

Usage:
    set_symbol.py <address|func_XXXXXXXX|symbol> [name ...] [--remove]
                  [--repo REPO] [--no-regen]
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import symbol_search
from itanium_mangle import MangleError, mangle_signature

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def mangle_fn(qualified):
    """No-argument [namespace::]function -> armcc symbol."""
    comps = [c for c in qualified.split('::') if c]
    if not comps:
        raise ValueError(qualified)
    if len(comps) == 1:
        return f'_Z{len(comps[0])}{comps[0]}v'
    return '_ZN' + ''.join(f'{len(c)}{c}' for c in comps) + 'Ev'


def valid_label(name):
    return bool(re.fullmatch(r'[A-Za-z_.$][A-Za-z0-9_.$]*', name))


def parse_address(text):
    m = re.fullmatch(r'func_([0-9a-fA-F]{8})', text)
    if m:
        return int(m.group(1), 16)
    try:
        return int(text, 0)
    except ValueError:
        return None


def read_ports():
    """{address: symbol} for the recorded ports (standalone and offset labels)."""
    out = {}
    for name in ('decompiled_functions.txt', 'asm_functions.txt',
                 'semantic_functions.txt'):
        path = os.path.join(REPO, 'data', name)
        if not os.path.exists(path):
            continue
        for line in open(path):
            line = line.strip()
            if not line or line.startswith('#'):
                continue
            parts = line.split()
            m = re.fullmatch(r'func_([0-9a-fA-F]{8})', parts[0])
            if not m:
                continue
            addr = int(m.group(1), 16)
            if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
                addr += int(parts[1], 0)
                sym = parts[2]
            else:
                sym = parts[1]
            out[addr] = sym
    return out


def read_labels(path):
    rows = []      # (lineno, address, symbol, raw)
    for lineno, raw in enumerate(open(path), 1):
        line = raw.strip()
        if not line or line.startswith('#'):
            continue
        parts = [p.strip() for p in line.split(',')]
        if len(parts) < 2 or parts[0].lower() == 'address':
            continue
        addr = parse_address(parts[0])
        if addr is None:
            continue
        rows.append((lineno, addr, parts[1], raw))
    return rows


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('target', help='0xADDR, func_XXXXXXXX or an existing symbol')
    ap.add_argument('name', nargs='*', help='new symbol (mangled or C++ name)')
    ap.add_argument('--remove', action='store_true', help='drop the label instead')
    ap.add_argument('--repo', default=REPO)
    ap.add_argument('--no-regen', action='store_true',
                    help='only edit the CSV, do not regenerate the build files')
    args = ap.parse_args()
    repo = os.path.abspath(args.repo)
    path = os.path.join(repo, 'data', 'extra_labels.csv')

    addr = parse_address(args.target)
    if addr is None:
        hits = [r for r in read_labels(path) if r[2] == args.target]
        if len(hits) != 1:
            sys.exit(f'error: {args.target} is not an address, stub name or '
                     f'existing label in {path}')
        addr = hits[0][1]
    if addr < 0x00100000 or addr >= 0x00700000:
        sys.exit(f'error: 0x{addr:08x} is outside the retail image')

    ports = read_ports()
    if addr in ports and not args.remove:
        sys.exit(f'error: 0x{addr:08x} is the compiled port {ports[addr]}; '
                 'rename it in its source file (the scatter region pins that '
                 'symbol), not through extra_labels.csv')
    if args.remove and not args.name:
        pass
    elif not args.name:
        sys.exit('error: give the new symbol name, or --remove')
    name = ' '.join(args.name).strip()

    try:
        index = symbol_search.load_index()
    except (SystemExit, OSError, ValueError):
        index = None
    if name and not args.remove:
        raws = index.raws(name) if index is not None else []
        if len(raws) == 1:
            if raws[0] != name:
                print(f'note: {name} is carried by the image as {raws[0]} '
                      f'(exact spelling pinned)', file=sys.stderr)
            else:
                print(f'note: {name} is an image symbol; check_symbols.py keeps '
                      'it spelled exactly', file=sys.stderr)
            name = raws[0]
        elif len(raws) > 1:
            sys.exit('error: ' + name + ' is ambiguous in the image; candidates:\n  '
                     + '\n  '.join(raws))
        elif not valid_label(name):
            try:
                name = (mangle_signature(name) if '(' in name
                        else mangle_fn(name))
            except (MangleError, ValueError) as e:
                sys.exit(f'error: cannot turn {name!r} into a symbol: {e}\n'
                         'Pass the exact mangled name instead '
                         '(build_tools/symbol_search.py --resolve NAME).')

    lines = open(path).read().splitlines()
    rows = read_labels(path)
    same_addr = [r for r in rows if r[1] == addr]
    same_name = [r for r in rows if r[2] == name]
    if args.remove:
        drop = {r[0] for r in (same_addr or same_name)}
        if not drop:
            sys.exit(f'error: no label at 0x{addr:08x}')
        lines = [line for i, line in enumerate(lines, 1) if i not in drop]
        message = f'removed the label at 0x{addr:08x}'
    else:
        if same_name and same_name[0][1] != addr:
            sys.exit(f'error: {name} already labels 0x{same_name[0][1]:08x}')
        if same_addr:
            for lineno, _a, _s, _raw in same_addr:
                lines[lineno - 1] = f'0x{addr:08x},{name}'
        else:
            lines.append(f'0x{addr:08x},{name}')
        message = f'0x{addr:08x} -> {name}'

    with open(path, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    print(f'{os.path.relpath(path, repo)}: {message}')
    if not args.no_regen:
        subprocess.run([sys.executable,
                        os.path.join(repo, 'build_tools', 'regen.py'),
                        '--quick'], cwd=repo, check=False)
    return 0


if __name__ == '__main__':
    sys.exit(main())
