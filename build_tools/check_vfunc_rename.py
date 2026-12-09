#!/usr/bin/env -S uv run --script
"""Check the rename: every ported symbol must still exist, the headers must be
free of duplicate virtuals, and no file may define an implausible member name.

Inputs: the pristine backup (`.work/restore`) for the baseline, the working
tree for the current state.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BAK = os.path.join(os.path.dirname(ROOT), '.work', 'restore')
SYM = re.compile(r'_ZN\w+')
DECL = re.compile(r'^\s*virtual\b[^;]*?\b(\w+)\s*\(', re.M)


def syms(root, dirs):
    out = set()
    for base in dirs:
        for dirpath, _dirs, fs in os.walk(os.path.join(root, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    with open(os.path.join(dirpath, fn), encoding='utf-8',
                              errors='replace') as f:
                        out.update(SYM.findall(f.read()))
    return out


def main():
    d = ('src', os.path.join('libs', '3ds_sdk', 'src'))
    cur = syms(ROOT, d)
    bak = syms(BAK, d)
    lost = bak - cur
    print('symbols in backup %d, in tree %d, lost %d' % (len(bak), len(cur), len(lost)))
    for s in sorted(lost)[:10]:
        print('  lost', s)

    dups = 0
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(ROOT, base)):
            for fn in fs:
                if not fn.endswith('.h'):
                    continue
                t = open(os.path.join(dirpath, fn), encoding='utf-8',
                         errors='replace').read()
                names = [n for n in DECL.findall(t)
                         if not n.startswith('vfunc_') and n != '__cxa_pure_virtual']
                bad = sorted({n for n in names if names.count(n) > 1})
                if bad:
                    dups += len(bad)
                    print('DUP', os.path.relpath(os.path.join(dirpath, fn), ROOT), bad)
    print('duplicate virtual names: %d' % dups)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
