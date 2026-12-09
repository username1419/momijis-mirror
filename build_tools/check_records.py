#!/usr/bin/env -S uv run --script
"""Bulk-verify the rename: every port record must still name a defined symbol.

`verify_ports.py` compiles the whole tree (long). This is the cheap half: for
every port record in `data/decompiled_functions.txt`, `data/asm_functions.txt`
and `data/semantic_functions.txt`, the mangled symbol must appear in some TU
under `src/` or `libs/3ds_sdk/src/` exactly as recorded. A record whose symbol
is only spelled differently (partial rename) is reported.

`--links` additionally reports records whose symbol appears in more than one TU.
"""
import os
import re
import sys
from collections import defaultdict

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    text = {}
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith('.cpp'):
                    p = os.path.join(dirpath, fn)
                    with open(p, encoding='utf-8', errors='replace') as f:
                        text[p] = f.read()
    recs = []
    for fn in ('decompiled_functions.txt', 'asm_functions.txt',
               'semantic_functions.txt'):
        for line in open(os.path.join(REPO, 'data', fn)):
            fld = line.split()
            if len(fld) >= 2 and fld[0].startswith('func_'):
                recs.append((fn, fld[0], fld[1]))
    miss, multi = [], []
    for fn, stub, sym in recs:
        hits = [p for p, t in text.items() if sym in t]
        if not hits:
            miss.append((fn, stub, sym))
        elif len(hits) > 1:
            multi.append((fn, stub, sym, hits))
    print('%d records, %d missing, %d in several TUs' % (len(recs), len(miss), len(multi)))
    for m in miss[:30]:
        print('MISSING', *m)
    for m in multi[:10]:
        print('MULTI', m[0], m[2], [os.path.relpath(h, REPO) for h in m[3][:3]])
    return 0 if not miss else 1


if __name__ == '__main__':
    raise SystemExit(main())
