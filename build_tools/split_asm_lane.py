#!/usr/bin/env -S uv run --script
"""Move every embedded-__asm port from the exact/semantic lists to the asm lane.

armcc emits a function into its own `i.<symbol>` split section, except the
functions a TU writes as `__asm`: those share the TU's single `.emb_text`
section. So the source decides the lane, not the armlink map - a map built with
this tree's scatter selectors types whole objects `.emb_text`.

The armlink map moves with the build, so it cannot be used to classify a tree
whose ports are misplaced. Instead each record's translation unit is located
from build_tools/temp/tu_direct_index.tsv (plus a stem derived from the
demangled name), compiled with the project flags, and its symbol's section
read from the object. Destructors are special: one TU emits both D0 and D1.
Records whose TU is not in the checkout are left where they are and reported.

Usage:
    split_asm_lane.py [--dry] [--jobs N]
Safe to re-run: records already on the right list are not touched.
"""
import argparse
import hashlib
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DATA = os.path.join(REPO, 'data')
BUILD = os.path.join(os.path.dirname(REPO), 'build', 'release')
CC = os.path.join(BUILD, 'armcc_wrappers', 'armcc')
FLAGS = ("--apcs=//interwork --cpu=MPCore --fpmode=fast --vfe --no_rtti "
         "--no_rtti_data --cpp --arm --force_new_nothrow --signed_chars "
         "--multibyte-chars --locale=japanese --data-reorder "
         "--split_sections --forceinline -O3 -Otime").split()
INDEX = os.path.join(REPO, 'build_tools', 'temp', 'tu_direct_index.tsv')
OUT = os.path.join(REPO, 'build_tools', 'temp', 'lane_obj')
EXACT = os.path.join(DATA, 'decompiled_functions.txt')
ASM = os.path.join(DATA, 'asm_functions.txt')
SEMANTIC = os.path.join(DATA, 'semantic_functions.txt')

OD = None
for _root, _dirs, _files in os.walk(os.path.join(REPO, 'build_tools', 'toolchain')):
    if 'arm-none-eabi-objdump' in _files:
        OD = os.path.join(_root, 'arm-none-eabi-objdump')
        break
if OD is None:
    sys.exit('error: arm-none-eabi-objdump not found under build_tools/toolchain')

# Wrappers the file-name index does not carry (the stems are not the symbol).
EXTRA_TU = {
    '_ZN2nn3svc11ExitProcessEv': 'libs/3ds_sdk/src/nn/svc/exit_process.cpp',
    '_ZN2nn3svc16ArbitrateAddressENS_6HandleEjNS_2os15ArbitrationTypeEix':
        'libs/3ds_sdk/src/nn/svc/arbitrate_address.cpp',
}


def symbol_of(raw):
    """The image symbol of one record, or None for a comment/blank line."""
    s = raw.strip()
    if not s or s.startswith('#'):
        return None
    parts = s.split()
    if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
        return parts[2]            # <host> <offset> <symbol>
    return parts[1] if len(parts) >= 2 else None


def load_index():
    """symbol -> TU, and file stem -> TUs, from the TU/direct index."""
    sym, stems = {}, {}
    if not os.path.exists(INDEX):
        return sym, stems
    for line in open(INDEX, encoding='utf-8', errors='replace'):
        parts = line.rstrip('\n').split('\t')
        if len(parts) != 3 or not os.path.exists(os.path.join(REPO, parts[0])):
            continue
        tu, kind, val = parts
        if kind == 'sym':
            sym.setdefault(val, tu)
        elif kind == 'stem':
            stems.setdefault(val, []).append(tu)
    return sym, stems


def stem_keys(sym):
    """TU file stems a symbol may be named after (Class_Method, Class_Dtor, ...)."""
    if not sym.startswith('_Z'):
        return []
    d = subprocess.run(['c++filt', sym], capture_output=True, text=True).stdout.strip()
    m = re.match(r'^(.+)::(~?[A-Za-z_]\w*)\(.*\)$', d)
    if not m:
        return []
    cls = m.group(1).split('::')[-1]
    meth = m.group(2)
    if meth.startswith('~'):
        # one destructor TU emits both D0 and D1
        return [f'{cls}_Dtor', f'{cls}_Dtor2', f'{cls}_D0Ev', f'{cls}_D1Ev']
    meth = re.sub(r'<.*>', '', meth)
    meth = re.sub(r'^operator\s*', '', meth) or 'operator'
    keys = [f'{cls}_{meth}']
    if meth.startswith('vfunc'):
        return keys
    # trailing word suffixes: a TU may be named after the method alone
    words = re.findall(r'[A-Z]+(?=[A-Z][a-z]|$)|[A-Z]?[a-z0-9]+', meth)
    for i in range(len(words)):
        keys.append(f'{cls}_' + '_'.join(words[i:]))
    return keys


def compile_tu(tu):
    """(tu, {symbol: section}) for one compiled TU; None table on failure."""
    os.makedirs(OUT, exist_ok=True)
    obj = os.path.join(OUT, hashlib.sha1(tu.encode()).hexdigest()[:16] + '.o')
    if not os.path.exists(obj):
        r = subprocess.run([CC] + FLAGS + ['-I', 'include', '-I', 'libs/3ds_sdk/include',
                                           '-c', tu, '-o', obj],
                           cwd=REPO, capture_output=True, text=True)
        if r.returncode:
            return tu, None
    txt = subprocess.run([OD, '-t', obj], capture_output=True, text=True).stdout
    table = {}
    for line in txt.splitlines():
        f = line.split()
        if len(f) >= 6 and f[3] != '00000000':   # 00000000 = undefined reference
            table.setdefault(f[-1], f[3])
    return tu, table


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dry', action='store_true',
                    help='classify and report, write nothing')
    ap.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 4))
    args = ap.parse_args()

    sym2tu, stems = load_index()
    lists = {path: open(path).read().splitlines() for path in (EXACT, SEMANTIC)}
    cands = {}
    for lines in lists.values():
        for raw in lines:
            sym = symbol_of(raw)
            if sym is None or sym in cands:
                continue
            c = []
            if sym in EXTRA_TU:
                c.append(EXTRA_TU[sym])
            if sym in sym2tu:
                c.append(sym2tu[sym])
            for key in stem_keys(sym):
                hits = stems.get(key, [])
                if len(hits) == 1:
                    c.append(hits[0])
                    break
            cands[sym] = list(dict.fromkeys(c))

    tus = sorted({tu for c in cands.values() for tu in c})
    print(f'{len(cands)} record symbol(s), compiling {len(tus)} candidate TU(s) ...')
    with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as pool:
        tables = dict(pool.map(compile_tu, tus))

    asm_syms, unresolved = set(), []
    for sym, c in cands.items():
        for tu in c:
            table = tables.get(tu) or {}
            if sym in table:
                if table[sym] == '.emb_text':
                    asm_syms.add(sym)
                break
        else:
            unresolved.append(sym)

    moved = {path: [raw for raw in lines if symbol_of(raw) in asm_syms]
             for path, lines in lists.items()}
    print(f'asm: {len(asm_syms)}, record(s) to move: '
          f'{sum(len(v) for v in moved.values())}, unresolved: {len(unresolved)}')
    if unresolved:
        print('  (their TU is not in this checkout; left on their list)')
        for sym in unresolved[:20]:
            print(f'    {sym}')
    if args.dry:
        return 0

    for path, lines in lists.items():
        keep = [raw for raw in lines if symbol_of(raw) not in asm_syms]
        text = re.sub(r'\n{3,}', '\n\n', '\n'.join(keep).rstrip() + '\n')
        with open(path, 'w') as f:
            f.write(text)

    lane = open(ASM).read().rstrip() + '\n'
    have = {symbol_of(raw) for raw in lane.splitlines()}
    add = [raw for path in (EXACT, SEMANTIC) for raw in moved[path]
           if symbol_of(raw) not in have]
    with open(ASM, 'w') as f:
        f.write(lane + '\n'.join(add) + '\n')
    print(f'appended {len(add)} record(s) to data/asm_functions.txt')
    print('next: ninja -C ../build/release regen, then build and diff')
    return 0


if __name__ == '__main__':
    sys.exit(main())
