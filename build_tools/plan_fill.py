#!/usr/bin/env -S uv run --script
"""Fill level: give every remaining `vfunc_N` virtual its Ghidra name.

`virtual_functions.csv` and the slot-name dump give the vtable class and the
Ghidra name of every slot; the source files still carrying `vfunc_N` are
located by their `// Image symbol:` pin, so the address, and through it the
name, always come from the binary and never from the source spelling.

Rules (same as the first wave):
  * Ghidra name must be a real identifier (not `vfunc_N`, `FUN_x`, `NoOp22`,
    `ReturnTrue23`, `thunk_*`, `~Class`, `_Thunk`);
  * the class that owns the mangled symbol must be the vtable's class or one of
    its bases (`ClassBases.startswith(zone-class)`), so a derived class never
    takes a base slot's name;
  * only primary vtable slots (`vfunc_N`, no group index) are renamed: a
    secondary-table slot keeps its index by armcc's mangling rule.

Output is the same plan format as `plan_symbol_renames.py`.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plan_symbol_renames as ps  # noqa: E402

REPO = ps.REPO
IMAGE_RE = re.compile(r'^// Image symbol: (\S+)', re.M)


def iter_image_symbols():
    """[(path, mangled symbol)] for every source file with a real pin."""
    for base in ('src', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if not fn.endswith(('.cpp', '.h')):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    text = f.read()
                m = IMAGE_RE.search(text)
                if m:
                    yield p, m.group(1)
                else:
                    # constructs `__asm void _ZN...` or a C++ definition of a
                    # virtual without the pin comment
                    for sym in set(re.findall(r'_ZN[A-Za-z0-9_]*?vfunc_?\d+E[A-Za-z0-9_]*', text)):
                        yield p, sym


def main():
    slot_names = ps.load_slot_names(sys.argv[1])
    ports = ps.load_ports()
    rows, seen, notes = [], set(), []
    for path, sym in iter_image_symbols():
        m = ps.SYM_RE.search(sym)
        if not m or sym in seen:
            continue
        if sym.startswith('_ZThn'):
            continue
        if m.group(2):
            continue                       # secondary vtable group: keep index
        if m.group(4):
            continue                       # `<len>vfuncN` spelling: keep index
        name = slot_names.get(ports.get(sym, -1), ('', ''))[1]
        if not name or ps.BAD.match(name) or name.startswith('~') or name.endswith('_Thunk'):
            continue
        n = m.group(5)
        newsym = sym.replace('vfunc_%sE' % n, name + 'E', 1)
        if newsym == sym:
            continue
        seen.add(sym)
        rows.append((sym, newsym, path))
    with open(sys.argv[2], 'w') as f:
        for r in rows:
            f.write('%s\t%s\t%s\n' % r)
    print('%d rows' % len(rows), file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
