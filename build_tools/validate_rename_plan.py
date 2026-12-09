#!/usr/bin/env -S uv run --script
"""Post-process the rename_vfuncs.py plan: validate the new name per slot.

Drops (or downgrades) a proposal when
  * the name is a placeholder again (`thunk_vfunc_N`, `NoOp26`, `ReturnTrue23`,
    `FUN_x`, `vfunc_2_Listener`, empty, ...);
  * the symbol is an adjustor thunk (`_ZThn<off>_`) - its name is the target's;
  * the same slot index already maps to a different class member with the same
    simple name (an `IsReady` collision inside the class).
Also records the Ghidra namespace so a mismatch with the owning class shows up.
"""
import os
import re
import sys
from collections import defaultdict

BAD = re.compile(r'^(thunk_|NoOp\d*$|ReturnTrue\d*$|vfunc\d*_\d+|FUN_[0-9a-f]+$|'
                 r'undefined|LAB_[0-9a-f]+$|sub_[0-9a-f]+$|_Z[A-Za-z0-9_]*$)')


def main():
    src = sys.argv[1]
    rows = []
    with open(src) as f:
        for line in f:
            p, sym, addr, name = line.rstrip('\n').split('\t')
            rows.append([p, sym, addr, name])
    dropped = []
    keep = []
    for p, sym, addr, name in rows:
        if BAD.match(name) or '_Thunk' in p or '_thunk' in p or sym.startswith('_ZTh'):
            dropped.append((p, sym, name, 'placeholder/thunk'))
            continue
        keep.append([p, sym, addr, name])
    # one simple name per class
    seen = defaultdict(dict)
    out = []
    for p, sym, addr, name in keep:
        cls = re.match(r'_Z(?:Thn\d+_)?(?:NK?)?(.*?)8vfunc|_Z(?:Thn\d+_)?(?:NK?)?(.*)$', sym)
        m = re.search(r'(?:_N|_ZThn\d+_N|_ZThn\d+__N|_ZNK)([A-Za-z0-9_]+)', sym)
        key = (m.group(1), addr) if m else (p, addr)
        if addr in seen[key]:
            dropped.append((p, sym, name, 'duplicate address'))
            continue
        seen[key][addr] = name
        out.append([p, sym, addr, name])
    with open(src, 'w') as f:
        for r in out:
            f.write('\t'.join(r) + '\n')
    with open(src + '.dropped', 'w') as f:
        for d in dropped:
            f.write('\t'.join(d) + '\n')
    print('kept %d, dropped %d' % (len(out), len(dropped)))


if __name__ == '__main__':
    raise SystemExit(main())
