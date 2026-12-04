#!/usr/bin/env -S uv run --script
"""Aggregate port definitions into three lane files: exact, asm and semantic.

Output: notes/ports_exact.txt, notes/ports_asm.txt and notes/ports_semantic.txt,
        each <func_id> <symbol> <tu_path>
Sources: data/decompiled_functions.txt (exact lane, authoritative),
         data/asm_functions.txt (exact lane, embedded-__asm, authoritative),
         data/semantic_functions.txt (functional lane, authoritative).
TU paths resolved from build_tools/temp/tu_direct_index.tsv (live TUs only).
"""
import os, sys, re, subprocess

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DATA = os.path.join(REPO, 'data')
MANIFEST = os.path.join(REPO, 'build_tools', 'temp', 'tu_manifest.tsv')
DIRECT = os.path.join(REPO, 'build_tools', 'temp', 'tu_direct_index.tsv')
OUT_DIR = os.path.join(os.path.dirname(REPO), 'notes')

# Live TU index (kind -> value -> [tu_paths]); built only from files that exist.
# The cached tu_manifest.tsv is stale (references deleted TUs) and is not used.
sym2tu = {}      # symbol -> tu (first)
addr2tu = {}     # addr hex -> tu (first)
fid2tu = {}      # func id hex -> tu (first)
stem2tus = {}    # filename stem -> set(tu)
for line in open(DIRECT, encoding='utf-8', errors='replace'):
    parts = line.rstrip('\n').split('\t')
    if len(parts) != 3:
        continue
    tu, kind, val = parts
    if not os.path.exists(os.path.join(REPO, tu)):
        continue
    if kind == 'sym':
        sym2tu.setdefault(val, tu)
    elif kind == 'addr':
        addr2tu.setdefault(val.lower(), tu)
    elif kind == 'fid':
        fid2tu.setdefault(val.lower(), tu)
    elif kind == 'stem':
        stem2tus.setdefault(val, set()).add(tu)

def stub_addr(func_id):
    return func_id[5:].lower() if func_id.startswith('func_') else None

_dem_cache = {}
def _demangle_bulk(syms):
    need = [s for s in syms if s not in _dem_cache]
    if not need:
        return
    try:
        out = subprocess.run(['c++filt'], input='\n'.join(need), capture_output=True, text=True).stdout.splitlines()
    except Exception:
        out = []
    if len(out) != len(need):
        out = need
    for s, d in zip(need, out):
        _dem_cache[s] = d

def _demangle(sym):
    return _dem_cache.get(sym, sym)

def resolve(sym, func_id, given=None):
    if given and os.path.exists(os.path.join(REPO, given)):
        return given
    # A self-named stub label (func_XXXX defined as func_XXXX) is a raw byte
    # stub, not a port, so it has no TU even if its address coincides with one.
    if sym == func_id:
        return '-'
    tu = sym2tu.get(sym)
    if tu:
        return tu
    a = stub_addr(func_id)
    if a:
        tu = addr2tu.get(a) or fid2tu.get(a)
        if tu:
            return tu
    # filename stem match: last component of the demangled name, or Class_Method
    names = []
    if sym.startswith('_Z'):
        d = _demangle(sym)
        if d and d != sym:
            d = re.sub(r'\s*\(.*\)$', '', d)
            last = d.split('::')[-1]
            parts = d.split('::')
            if last.startswith('~'):
                # destructor: Class_Dtor (one TU emits the D0/D1 pair)
                cls = last.lstrip('~')
                names.append(cls + '_Dtor')
                names.append(cls + '_Dtor2')
            else:
                names.append(last)
                if len(parts) >= 2:
                    names.append(parts[-2] + '_' + last)
    else:
        names.append(sym)
    for nm in names:
        cands = stem2tus.get(nm)
        if cands and len(cands) == 1:
            return next(iter(cands))
    return '-'

# Parse a lane / port file -> list of (func_id, symbol, tu_or_None)
def parse(path, allow_tu):
    rows = []
    for line in open(path, encoding='utf-8', errors='replace'):
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        p = line.split()
        if len(p) < 2 or not p[0].startswith('func_'):
            continue
        func_id = p[0]
        i = 1
        # optional size column: func_XXXX 0xSIZE SYMBOL
        if p[i].startswith('0x') and i + 1 < len(p):
            i += 1
        sym = p[i]
        tu = None
        if i + 1 < len(p) and p[i + 1].endswith('.cpp'):
            tu = p[i + 1]
        rows.append((func_id, sym, tu))
    return rows

exact_raw = []   # (func_id, sym, tu) in order, deduped
seen_exact = set()
asm_raw = []
seen_asm = set()
semantic_raw = []
seen_sem = set()

# Authoritative lane files first.
for func_id, sym, tu in parse(os.path.join(DATA, 'decompiled_functions.txt'), False):
    key = (func_id, sym)
    if key not in seen_exact:
        seen_exact.add(key)
        exact_raw.append((func_id, sym, tu))

for func_id, sym, tu in parse(os.path.join(DATA, 'asm_functions.txt'), False):
    key = (func_id, sym)
    if key not in seen_asm:
        seen_asm.add(key)
        asm_raw.append((func_id, sym, tu))

for func_id, sym, tu in parse(os.path.join(DATA, 'semantic_functions.txt'), True):
    key = (func_id, sym)
    if key not in seen_sem:
        seen_sem.add(key)
        semantic_raw.append((func_id, sym, tu))

# Warm the demangler for every symbol once, then resolve TU paths.
all_syms = [s for _, s, _ in exact_raw] + [s for _, s, _ in asm_raw] \
    + [s for _, s, _ in semantic_raw]
_demangle_bulk([s for s in set(all_syms) if s.startswith('_Z')])
exact = [(f, s, resolve(s, f, tu)) for f, s, tu in exact_raw]
asm = [(f, s, resolve(s, f, tu)) for f, s, tu in asm_raw]
semantic = [(f, s, resolve(s, f, tu)) for f, s, tu in semantic_raw]

def write(path, rows, title):
    rows_sorted = sorted(rows, key=lambda r: r[0])
    nostub = sum(1 for r in rows_sorted if r[2] == '-')
    with open(path, 'w', encoding='utf-8') as f:
        f.write(f'# {title}: <func_id> <symbol> <tu_path>\n')
        f.write(f'# {len(rows_sorted)} ports; {nostub} with no resolvable TU (\'-\').\n')
        for func_id, sym, tu in rows_sorted:
            f.write(f'{func_id} {sym} {tu}\n')
    return len(rows_sorted), nostub

np_exact, nu_exact = write(os.path.join(OUT_DIR, 'ports_exact.txt'), exact, 'Exact-lane ports')
np_asm, nu_asm = write(os.path.join(OUT_DIR, 'ports_asm.txt'), asm, 'Exact-lane __asm ports')
np_sem, nu_sem = write(os.path.join(OUT_DIR, 'ports_semantic.txt'), semantic, 'Semantic-lane ports')

print(f'exact lane:    {np_exact} ports ({nu_exact} unresolved TU)')
print(f'asm lane:      {np_asm} ports ({nu_asm} unresolved TU)')
print(f'semantic lane: {np_sem} ports ({nu_sem} unresolved TU)')
print(f'total: {np_exact + np_asm + np_sem}')
