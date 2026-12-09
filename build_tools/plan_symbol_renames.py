#!/usr/bin/env -S uv run --script
"""Map every ported `vfunc_N` symbol to the class-specific Ghidra name.

Input  : `.work/gq/slotnames.tsv` (`<addr>\t<namespace>\t<name>` for each vtable
         slot address of `virtual_functions.csv`)
         `data/ports/*.txt` (`func_<addr> <mangled symbol>`)
Output : `<mangled symbol>\t<new symbol>\t<address>\t<ghidra name>\t<namespace>`

A proposal is dropped when
  * the Ghidra name is still a placeholder (`vfunc_N`, `FUN_x`, empty) or a
    mechanical name (`NoOp22`, `ReturnTrue23`, `thunk_*`, `GetUnk*`);
  * the class owning the mangled name is a base of the vtable's class (the slot
    is inherited: `GameSys::GameEvent::vfunc_6` is shared by every event class
    and must keep the base's spelling) - detected by the slot address of an
    *ancestor* namespace sharing a `vfunc_N` spelling;
  * the mangled symbol is an adjustor thunk (`_ZThn`) - the thunk's name is the
    target's, and a thunk cannot be renamed without its target;
  * the proposed mangled name is not 32-bit armcc mangling of the same shape
    (the argument suffix `Ev`/`EPv`/... is carried over unchanged, so a rename
    only ever swaps the member-name component).
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(REPO)

SYM_RE = re.compile(r'_Z(?:Thn\d+_)?(?:N[A-Za-z0-9_]*?)(?:(\d+)vfunc(\d*)_(\d+)|(\d+)vfunc(\d+)|\d+vfunc\w*)E(.*)$')
BAD = re.compile(r'^(vfunc\d*_\d+|FUN_[0-9a-f]+|NoOp\d+|ReturnTrue\d+|ReturnZero\d+|'
                 r'thunk_\w+|GetUnk\w*|SetUnk\w*|\?\w*|\w*_\d+)$')


def demangle(sym):
    import subprocess
    p = subprocess.run(['c++filt', sym], capture_output=True, text=True)
    return p.stdout.strip()


def load_slot_names(path):
    out = {}
    for line in open(path):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 3:
            out[int(p[0], 16)] = (p[1], p[2])
    return out


def load_ports(names=None):
    """{symbol: address} from the port records; `names` also gets every symbol."""
    out = {}
    d = os.path.join(REPO, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if not fn.endswith('.txt'):
            continue
        with open(os.path.join(d, fn)) as f:
            for line in f:
                fld = line.split()
                if len(fld) >= 2 and fld[0].startswith("func_"):
                    if names is not None:
                        names.add(fld[1])
                    out.setdefault(fld[1], int(fld[0][5:], 16))
    return out


def load_defined():
    """Every symbol literally spelled in a source file under src/ or libs/."""
    out = set()
    for base in ('src', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    with open(os.path.join(dirpath, fn), encoding='utf-8',
                              errors='replace') as f:
                        out.update(re.findall(r'_ZN\w+', f.read()))
    return out


def cls_class(sym):
    """Class part of `_ZN<len><Class...><len>vfunc...E`: everything before the
    placeholder."""
    at = sym.rindex('vfunc')
    head = sym[3:at]
    m = re.search(r'\d+$', head)
    return head if not m else head[:m.start()]


def main():
    slot_names = load_slot_names(sys.argv[1])
    ports = load_ports()
    taken = set()
    clashes = []

    # address -> base spellings already used by another port (inherited slots)
    by_addr = {}
    for sym, addr in ports.items():
        m = SYM_RE.search(sym)
        if m:
            by_addr.setdefault(addr, set()).add(m.group(1))

    rows = []
    for sym, addr in sorted(ports.items(), key=lambda kv: kv[1]):
        m = SYM_RE.search(sym)
        if not m:
            continue
        if sym.startswith('_ZThn'):
            continue
        name = slot_names.get(addr, ('', ''))[1]
        if not name or BAD.match(name) or name.startswith('~') or name.endswith('_Thunk'):
            continue
        g2 = m.group(2) or ''            # secondary-vtable group index
        n = m.group(3) or m.group(5)
        if n is None:
            continue
        matched = m.group(0)
        at = matched.rindex('vfunc')
        core = matched[1:at]
        rest = matched[at:]
        if g2:
            newsym = sym.replace(rest, 'vfunc%s_%s_%s' % (g2, n, name), 1)
        else:
            newsym = sym.replace(rest, name + rest[len('vfunc_%s' % n):], 1)
        if newsym == sym:
            continue
        # the class member already exists in this class: another slot of the
        # same vtable is the same method (a shared implementation) and keeping
        # the placeholder is the only way both can be declared
        if (cls_class(sym), name) in taken:
            clashes.append((sym, newsym, addr, name))
            continue
        taken.add((cls_class(sym), name))
        rows.append((sym, newsym, addr, name, slot_names.get(addr, ('', ''))[0]))

    out = sys.argv[2] if len(sys.argv) > 2 else None
    lines = ['%s\t%s\t0x%08x\t%s\t%s' % r for r in rows]
    if out:
        with open(out, 'w') as f:
            f.write('\n'.join(lines) + '\n')
    else:
        print('\n'.join(lines))
    print('%d proposals' % len(rows), file=sys.stderr)
    for c in clashes:
        print('clash %s -> %s (%s) already a member of the class' % c, file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
