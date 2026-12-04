"""Rebuild the full rename plan from the backup/<snapshot> pair plus the slot dump.

The 637-row plan was destroyed by the two failed pipeline runs (its file is now
regenerated from the renamed records, which no longer carry the old spellings).
It is however fully derivable:

  * old symbol  = the `// Image symbol:` pin of a pristine TU,
  * address     = that TU's `func_<addr>` record,
  * new name    = the Ghidra name of the slot at that address
                  (`.work/gq/slotnames.tsv`, dumped from `code.bin`),
  * new symbol  = the old mangled name with the member component replaced.

A proposal is dropped when the name is a placeholder/mechanical name, begins
with `~` (destructor pair), is a secondary-vtable slot or an adjustor thunk; a
`Class::Name` already claimed by an earlier slot of the same class is also
dropped (a vtable cannot declare the same member twice).
"""
import os
import re
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))
import plan_symbol_renames as ps  # noqa: E402

PROJECT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BACKUP = os.path.join(PROJECT, '.work', 'restore')
IMAGE = re.compile(r'^// Image symbol: (\S+)', re.M)
SLOT = re.compile(r'(?<=\d)vfunc(\d*)_(\d+)E')


def backup_pins():
    """{old symbol: address} from every pristine TU pin."""
    recs = ps.load_ports.__globals__['os'].path.join(BACKUP, 'data', 'ports')
    addr = {}
    for fn in sorted(os.listdir(recs)):
        if fn.endswith('.txt'):
            for line in open(os.path.join(recs, fn)):
                fld = line.split()
                if len(fld) >= 2 and fld[0].startswith('func_'):
                    addr.setdefault(fld[1], int(fld[0][5:], 16))
    pins = {}
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(BACKUP, base)):
            for fn in fs:
                if fn.endswith('.cpp'):
                    t = open(os.path.join(dirpath, fn), encoding='utf-8',
                             errors='replace').read()
                    m = IMAGE.search(t)
                    if m and 'vfunc' in m.group(1) and m.group(1) in addr:
                        pins.setdefault(m.group(1), addr[m.group(1)])
    return pins


def cls_key(sym):
    at = sym.rindex('vfunc')
    head = sym[3:at]
    m = re.search(r'\d+$', head)
    return head if not m else head[:m.start()]


def main():
    slot_names = ps.load_slot_names(sys.argv[1])
    pins = backup_pins()
    taken = set()
    rows = []
    for sym, addr in sorted(pins.items(), key=lambda kv: kv[1]):
        m = SLOT.search(sym)
        if not m or sym.startswith('_ZThn'):
            continue
        grp, idx = m.group(1), m.group(2)
        if grp:
            continue
        ns, name = slot_names.get(addr, ('', ''))
        if not name or ps.BAD.match(name) or name.startswith('~') or name.endswith('_Thunk'):
            continue
        at = sym.rindex('vfunc')
        tail = sym[at:]
        newsym = sym.replace(tail, name + tail[len('vfunc_%s' % idx):], 1)
        if newsym == sym or not re.fullmatch(r'_ZN(?:\d+\w+)+\d+\w+E\w*', newsym):
            continue
        key = (cls_key(sym), name)
        if key in taken:
            continue
        taken.add(key)
        rows.append((sym, newsym, addr, name, ns))
    with open(sys.argv[2], 'w') as f:
        for r in rows:
            f.write('%s\t%s\t0x%08x\t%s\t%s\n' % r)
    print('%d proposals from %d pins' % (len(rows), len(pins)), file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
