#!/usr/bin/env -S uv run --script
"""Verify the `vfunc_N` -> Ghidra-name rename.

Read-only. Prints
  * port records whose symbol no source file spells (next to the pristine
    baseline, 2946),
  * per-class duplicate virtual declarations in the headers,
  * the number of TUs that still pin a placeholder.
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SYM = re.compile(r'_ZN\w+')
CLASS = re.compile(r'^[ \t]*(?:class|struct)\s+(\w+)\s*(?::[^;{]*)?$')
DECL = re.compile(r'^([ \t]*)virtual\b[^;]*?\b([A-Za-z_]\w*)\s*\(')
IMAGE = re.compile(r'^// Image symbol: (\S+)', re.M)
BASELINE_MISSING = 2946


def main():
    defined = set()
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(ROOT, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    with open(os.path.join(dirpath, fn), encoding='utf-8',
                              errors='replace') as f:
                        defined.update(SYM.findall(f.read()))
    recs = []
    d = os.path.join(ROOT, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if fn.endswith('.txt'):
            for line in open(os.path.join(d, fn)):
                fld = line.split()
                if len(fld) >= 2 and fld[0].startswith('func_'):
                    recs.append((fn, fld[0], fld[1]))
    miss = [r for r in recs if r[2] not in defined]
    print('records: %d, with no defining TU: %d (baseline %d)'
          % (len(recs), len(miss), BASELINE_MISSING))

    dups = 0
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(ROOT, base)):
            for fn in fs:
                if not fn.endswith('.h'):
                    continue
                p = os.path.join(dirpath, fn)
                cls, names = None, {}
                for line in open(p, encoding='utf-8', errors='replace'):
                    c = CLASS.match(line)
                    if c:
                        cls = c.group(1)
                        names.setdefault(cls, [])
                        continue
                    dd = DECL.match(line)
                    if dd and cls:
                        names[cls].append(dd.group(2))
                for c, ns in names.items():
                    bad = sorted({n for n in ns if ns.count(n) > 1
                                  and not n.startswith('vfunc_') and n != '__cxa_pure_virtual'})
                    if bad:
                        dups += len(bad)
                        print('DUP', os.path.relpath(p, ROOT), c, bad)
    print('per-class duplicate names: %d' % dups)

    pinned = 0
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(ROOT, base)):
            for fn in fs:
                if not fn.endswith('.cpp'):
                    continue
                with open(os.path.join(dirpath, fn), encoding='utf-8',
                          errors='replace') as f:
                    m = IMAGE.search(f.read())
                if m and 'vfunc' in m.group(1):
                    pinned += 1
    print('TUs pinning a placeholder: %d' % pinned)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
