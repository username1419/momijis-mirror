#!/usr/bin/env -S uv run --script
"""Append the Ghidra names of the ports that must keep a `vfunc_N` spelling.

Secondary-table slots (`vfunc2_4`) and adjustor thunks (`_ZThn4_`) cannot take a
member name: armcc mangles a secondary slot from its index and an adjustor thunk
from its target. Their Ghidra name is recorded as a trailing comment on the port
record (`func_X _ZN...vfunc2_4Ev  # NotifyJoinRequest`), which `gen_stubs.py`
ignores.

Every other `vfunc_N` record (primary slot, real class, real identifier) is
renamed through `plan_symbol_renames.py`; this tool only annotates the rest.
`--restore` drops the comments again.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plan_symbol_renames as ps  # noqa: E402

REPO = ps.REPO


def main():
    slot_names = ps.load_slot_names(sys.argv[1])
    ports = ps.load_ports()
    restore = '--restore' in sys.argv
    d = os.path.join(REPO, 'data', 'ports')
    n = 0
    for fn in sorted(os.listdir(d)):
        if not fn.endswith('.txt'):
            continue
        p = os.path.join(d, fn)
        with open(p) as f:
            lines = f.readlines()
        out = []
        for line in lines:
            if restore:
                out.append(re.sub(r'\s+# [A-Za-z_~][A-Za-z0-9_~:]*\s*$', '', line.rstrip('\n')) + '\n')
                continue
            fld = line.split()
            if len(fld) != 2 or not fld[0].startswith('func_'):
                out.append(line)
                continue
            sym = fld[1]
            if 'vfunc' not in sym:
                out.append(line)
                continue
            addr = ports.get(sym)
            name = slot_names.get(addr, ('', ''))[1] if addr else ''
            if not name or ps.BAD.match(name) or name.startswith('~') or name.endswith('_Thunk'):
                out.append(line)
                continue
            out.append('%s\t%s  # %s\n' % (fld[0], sym, name))
        if out != lines:
            with open(p, 'w') as f:
                f.writelines(out)
            n += 1
    print('%s %d records files' % ('restored' if restore else 'annotated', n))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
