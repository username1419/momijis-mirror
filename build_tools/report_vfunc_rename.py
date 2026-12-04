"""Report the state of the rename, with a breakdown of what remains.

Counts (current tree vs pristine backup):
  * header virtuals still named `vfunc_N` and where Ghidra has no name (`vfunc_N`
    in the slot dump, `NoOp`/`ReturnTrue` style names, no function at all),
  * TUs whose pinned symbol is still a placeholder and why (no record, Ghidra
    name missing, adjustor thunk, secondary slot),
  * TU file names still carrying `_vfunc_N`.
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = os.path.join(os.path.dirname(ROOT), '.work', 'gq', 'slotnames.tsv')
IMAGE = re.compile(r'^// Image symbol: (\S+)', re.M)
BAD = re.compile(r'^(?:vfunc|NoOp|ReturnTrue|ReturnFalse|ReturnZero|GetUnk|SetUnk|thunk_)\w*$')


def main():
    names = {}
    for line in open(DUMP):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 3:
            names[int(p[0], 16)] = p[2]
    addr = {}
    for f in glob.glob(os.path.join(ROOT, 'data', 'ports', '*.txt')):
        for line in open(f):
            p = line.split()
            if len(p) >= 2 and p[0].startswith('func_'):
                addr.setdefault(p[1], int(p[0][5:], 16))
    reasons = {}
    tu = glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True) + \
        glob.glob(os.path.join(ROOT, 'libs', '3ds_sdk', 'src', '**', '*.cpp'), recursive=True)
    for p in tu:
        t = open(p, encoding='utf-8', errors='replace').read()
        m = IMAGE.search(t)
        if not m or 'vfunc' not in m.group(1):
            continue
        sym = m.group(1)
        if sym.startswith('_ZThn'):
            reasons['adjustor thunk'] = reasons.get('adjustor thunk', 0) + 1
        elif re.search(r'vfunc\d+_\d+', sym):
            reasons['secondary vtable slot'] = reasons.get('secondary vtable slot', 0) + 1
        elif sym not in addr:
            reasons['no port record'] = reasons.get('no port record', 0) + 1
        else:
            nm = names.get(addr[sym])
            if not nm:
                reasons['Ghidra: no function'] = reasons.get('Ghidra: no function', 0) + 1
            elif BAD.match(nm):
                reasons['Ghidra keeps the placeholder'] = \
                    reasons.get('Ghidra keeps the placeholder', 0) + 1
            else:
                reasons['renamable'] = reasons.get('renamable', 0) + 1
    print('TUs with a placeholder pin:', sum(reasons.values()))
    for k, v in sorted(reasons.items(), key=lambda kv: -kv[1]):
        print('  %-34s %d' % (k, v))
    named = glob.glob(os.path.join(ROOT, 'src', '**', '*_vfunc_*.cpp'), recursive=True) + \
        glob.glob(os.path.join(ROOT, 'libs', '3ds_sdk', 'src', '**', '*_vfunc_*.cpp'),
                  recursive=True)
    print('TU files still named *_vfunc_N.cpp:', len(named))


if __name__ == '__main__':
    raise SystemExit(main())
