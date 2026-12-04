"""Rebuild the plan from the snapshot's old pins and the snapshot's new files.

Why: the pipeline rebuilt the plan from the *renamed* records, so the old
spellings it needed were gone. The snapshot `.work/renamed` keeps both sides:
its port records have the new symbols, and the pristine backup
`.work/restore` has the old ones, paired by `func_<address>`.

Output is the usual `<old>\t<new>\t<address>\t<name>\t<namespace>` plan, with
the same clash rule (`Class::Name` already taken by an earlier slot).
"""
import os
import re
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))

PROJECT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BACKUP = os.path.join(PROJECT, '.work', 'restore')
REPO = os.path.join(PROJECT, 'source_repo')
IMAGE = re.compile(r'^// Image symbol: (\S+)', re.M)


def recs(root):
    out = {}
    d = os.path.join(root, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if not fn.endswith('.txt'):
            continue
        for line in open(os.path.join(d, fn)):
            fld = line.split()
            if len(fld) >= 2 and fld[0].startswith('func_'):
                out.setdefault(fld[0], fld[1])
    return out


def main():
    old = recs(BACKUP)
    new = recs(REPO)
    # every pin in the pristine tree, so a TU without a record is still covered
    pins = {}
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(BACKUP, base)):
            for fn in fs:
                if not fn.endswith('.cpp'):
                    continue
                t = open(os.path.join(dirpath, fn), encoding='utf-8', errors='replace').read()
                m = IMAGE.search(t)
                if m:
                    pins[m.group(1)] = True
    stubs = {sym: stub for stub, sym in old.items()}
    rows = []
    for sym in pins:
        stub = stubs.get(sym)
        if not stub or stub not in new:
            continue
        nsym = new[stub]
        if nsym == sym or 'vfunc' not in sym:
            continue
        rows.append((sym, nsym, stub))
    with open(sys.argv[1], 'w') as f:
        for sym, nsym, stub in rows:
            f.write('%s\t%s\t%s\n' % (sym, nsym, stub))
    print('%d pairs' % len(rows), file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
