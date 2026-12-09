#!/usr/bin/env -S uv run --script
"""Undo the `vfunc<group>_<index>_<Name>` secondary-slot renames of the first wave.

A secondary-table slot keeps its `vfunc<group>_<index>` spelling (armcc cannot
mangle a member for it); the Ghidra name is recorded in the port record as a
trailing `# <Name>` comment instead. Also restores the file names.
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SEC = re.compile(r'vfunc(\d+)_(\d+)_\w+')


def main():
    paths = []
    for base in ('src', 'include', 'libs', 'data/ports'):
        d = os.path.join(REPO, base)
        for dirpath, _dirs, fs in os.walk(d):
            for fn in fs:
                if fn.endswith(('.cpp', '.h', '.txt')):
                    paths.append(os.path.join(dirpath, fn))
    changed = 0
    for p in paths:
        with open(p, encoding='utf-8', errors='replace') as f:
            text = f.read()
        upd = SEC.sub(lambda m: 'vfunc%s_%s' % (m.group(1), m.group(2)), text)
        if upd != text:
            changed += 1
            with open(p, 'w', encoding='utf-8') as f:
                f.write(upd)
    ren = 0
    for dirpath, _dirs, fs in os.walk(os.path.join(REPO, 'src')):
        for fn in fs:
            m = re.search(r'_vfunc(\d+)_(\d+)_\w+(\.cpp)$', fn)
            if m:
                q = os.path.join(dirpath, fn[:m.start()] + '_vfunc%s_%s.cpp' % (m.group(1), m.group(2)))
                if not os.path.exists(q):
                    os.rename(os.path.join(dirpath, fn), q)
                    ren += 1
    print('reverted %d files, renamed back %d' % (changed, ren))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
