"""The definitive census for the objective `vfunc_N` -> Ghidra name.

Outputs the three numbers that matter:
  * port records whose symbol a TU spells (and the pristine baseline),
  * virtual declarations still named `vfunc_N` in headers (and their kinds),
  * TU files still defining a `vfunc_N` member.
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BAK = os.path.join(os.path.dirname(ROOT), '.work', 'restore')
SYM = re.compile(r'_ZN\w+')
DECL = re.compile(r'^\s*virtual\b[^;]*?\b(vfunc_\d+)\s*\(', re.M)


def syms(root):
    out = set()
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dp, _d, fs in os.walk(os.path.join(root, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    out.update(SYM.findall(open(os.path.join(dp, fn), encoding='utf-8',
                                                errors='replace').read()))
    return out


def recs(root):
    out = []
    for f in glob.glob(os.path.join(root, 'data', 'ports', '*.txt')):
        for line in open(f):
            p = line.split()
            if len(p) >= 2 and p[0].startswith('func_'):
                out.append(p[1])
    return out


def main():
    cur, base = syms(ROOT), syms(BAK)
    rc, rb = recs(ROOT), recs(BAK)
    print('records: %d (pristine %d)' % (len(rc), len(rb)))
    print('records without a TU: %d (pristine %d)' % (
        sum(1 for s in rc if s not in cur), sum(1 for s in rb if s not in base)))
    decl = 0
    files = 0
    for base_ in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for p in glob.glob(os.path.join(ROOT, base_, '**', '*.h'), recursive=True):
            d = DECL.findall(open(p, encoding='utf-8', errors='replace').read())
            if d:
                files += 1
                decl += len(d)
    print('headers still declaring vfunc_N: %d (%d declarations)' % (files, decl))
    tuf = glob.glob(os.path.join(ROOT, 'src', '**', '*_vfunc_*.cpp'), recursive=True) + \
        glob.glob(os.path.join(ROOT, 'libs', '3ds_sdk', 'src', '**', '*_vfunc_*.cpp'), recursive=True)
    print('TU files still named *_vfunc_N.cpp: %d' % len(tuf))


if __name__ == '__main__':
    raise SystemExit(main())
