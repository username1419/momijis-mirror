#!/usr/bin/env -S uv run --script
"""Remove and restore `vfunc_N_<Name>` secondary-slot renames that the first
wave produced. `vfunc2_8_NotifyError` is not a legal armcc spelling of
`Class::NotifyError` (`_Z...8vfunc2_8_NotifyError` cannot be demangled), so a
secondary-table slot keeps its `vfunc<group>_<index>` name. The name lives in
the port record as a comment instead.

Usage: fix_secondary_names.py <plan> [--restore]
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    plan = sys.argv[1]
    restore = '--restore' in sys.argv
    rows = [l.rstrip('\n').split('\t') for l in open(plan) if l.strip()]
    pairs = []
    for r in rows:
        old, new = r[0], r[1]
        m = re.search(r'vfunc(\d+)_(\d+)_', old)
        if not m:
            continue
        pairs.append((new, old) if restore else (old, new))
    files = []
    for base in ('src', 'include', 'libs', 'data/ports'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)) if os.path.isdir(os.path.join(REPO, base)) else []:
            for fn in fs:
                if fn.endswith(('.cpp', '.h', '.txt')):
                    files.append(os.path.join(dirpath, fn))
    n = 0
    for p in files:
        with open(p, encoding='utf-8', errors='replace') as f:
            text = f.read()
        upd = text
        for a, b in pairs:
            if a in upd:
                upd = upd.replace(a, b)
        if upd != text:
            n += 1
            with open(p, 'w', encoding='utf-8') as f:
                f.write(upd)
    print('%s %d files, %d pairs' % ('restored' if restore else 'fixed', n, len(pairs)))
    renames = []
    for p in files:
        base = os.path.basename(p)
        m = re.search(r'_vfunc(\d+)_(\d+)_\w+(\.cpp)$', base)
        if m:
            q = os.path.join(os.path.dirname(p), base[:m.start()] + '_vfunc%s_%s.cpp' % (m.group(1), m.group(2)))
            renames.append((p, q))
    for a, b in renames:
        if not os.path.exists(b):
            os.rename(a, b)
    print('%d file renames' % len(renames))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
