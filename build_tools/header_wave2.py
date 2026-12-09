#!/usr/bin/env -S uv run --script
"""Second header wave: map a slot address to the header declaration that owns it.

The first wave matched a header by the class name, which misses the headers
whose file name differs from the class (`nw/lyt/pane.h` declares `nw::lyt::Pane`)
and the classes whose header is a base's. This tool works from the evidence
only: for every remaining `vfunc_<N>` declaration in a header, take the class
declared in that file, look up the vtable row of that class at offset `N*4` in
`virtual_functions.csv`, and read the Ghidra name of that address from the slot
dump.

`--check` prints `<header>\t<slot>\t<name>`; without it the headers are edited.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rename_header_vfuncs as rh  # noqa: E402
import plan_symbol_renames as ps  # noqa: E402

REPO = rh.REPO
DECL = re.compile(r'^([ \t]*)virtual .*?\bvfunc_(\d+)\b')


def main():
    slot_names = ps.load_slot_names(sys.argv[1])
    check = '--check' in sys.argv
    edits = {}
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if not fn.endswith('.h'):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    text = f.read()
                if 'vfunc_' not in text:
                    continue
                cls, _ = rh.class_name_of_header(p)
                if not cls:
                    continue
                slots = rh.slots_of_class(cls)
                if not slots:
                    continue
                out = text
                hits = []
                for line in text.splitlines():
                    m = DECL.match(line)
                    if not m:
                        continue
                    idx = int(m.group(2))
                    addr = slots.get(idx)
                    if not addr:
                        continue
                    name = slot_names.get(addr, ('', ''))[1]
                    if not name or ps.BAD.match(name) or name.startswith('~'):
                        continue
                    out = re.sub(r'\bvfunc_%d\b' % idx, name, out)
                    hits.append((idx, '0x%08x' % addr, name))
                if out != text:
                    edits[p] = out
                    for h in hits:
                        print('%s\t%s\t+0x%02x\t%s' % (os.path.relpath(p, REPO), h[1], h[0] * 4, h[2]))
    print('%s %d headers' % ('check:' if check else 'changing', len(edits)), file=sys.stderr)
    if not check:
        for p, t in edits.items():
            with open(p, 'w', encoding='utf-8') as f:
                f.write(t)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
