#!/usr/bin/env -S uv run --script
"""Index every live TU by the identifiers it carries so the port aggregator can
resolve a port's TU. Emits tab-separated rows:
    <tu_path>\\t<addr>\\t<symbol>\\t<funcid>\\t<filestem>
one row per identifier found in the file (symbol and/or func id and/or addr).
Every path is a file that exists right now."""
import os, re

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(REPO, 'build_tools', 'temp', 'tu_direct_index.tsv')

IMGSYM = re.compile(r'Image symbol:\s*(_Z[0-9A-Za-z_]+)')
ASM = re.compile(r'__asm\b[^{;()]*?(_Z[0-9A-Za-z_]+)\s*\(')
ADDR = re.compile(r'@\s*0x([0-9a-fA-F]{6,8})')
FUNC = re.compile(r'\bfunc_([0-9a-fA-F]{8})\b')

rows = []
for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
    root = os.path.join(REPO, base)
    for dp, _d, fs in os.walk(root):
        for fn in fs:
            if not fn.endswith(('.cpp', '.c')):
                continue
            path = os.path.join(dp, fn)
            rel = os.path.relpath(path, REPO)
            try:
                t = open(path, encoding='utf-8', errors='replace').read()
            except Exception:
                continue
            syms = set(IMGSYM.findall(t)) | set(ASM.findall(t))
            am = ADDR.search(t)
            addr = am.group(1).lower() if am else ''
            fids = set(FUNC.findall(t))
            stem = os.path.splitext(fn)[0]
            keys = set()
            for s in syms:
                keys.add(('sym', s))
            if addr:
                keys.add(('addr', addr))
            for fid in fids:
                keys.add(('fid', fid.lower()))
            keys.add(('stem', stem))
            for kind, val in keys:
                rows.append((rel, kind, val))

with open(OUT, 'w') as f:
    for rel, kind, val in rows:
        f.write(f'{rel}\t{kind}\t{val}\n')
print('indexed rows:', len(rows), '->', OUT)
