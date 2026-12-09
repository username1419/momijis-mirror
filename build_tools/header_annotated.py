#!/usr/bin/env -S uv run --script
"""Header slots resolved from their own `// +0xNN 0xADDR` annotation.

Several class headers carry the image address of every slot in the comment
after the declaration (`virtual void vfunc_2(); // +0x08 0x00360698 _ZN...`).
For those, the address itself is the evidence: the Ghidra name at that address
is the slot name, no class lookup needed. Headers without annotations are left
alone (their slots come from the vtable CSV wave).

`--check` prints the proposals only.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plan_symbol_renames as ps  # noqa: E402

REPO = ps.REPO
DECL = re.compile(r'^([ \t]*)virtual [^;]*?\bvfunc_(\d+)\b([^;]*);(.*)$')
ADDR = re.compile(r'0x([0-9a-fA-F]{8})')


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
                    lines = f.read().splitlines(keepends=True)
                changed = False
                for i, line in enumerate(lines):
                    m = DECL.match(line.rstrip('\n'))
                    if not m:
                        continue
                    idx = int(m.group(2))
                    a = ADDR.search(m.group(4) or '')
                    if not a:
                        continue
                    addr = int(a.group(1), 16)
                    name = slot_names.get(addr, ('', ''))[1]
                    if not name or ps.BAD.match(name) or name.startswith('~'):
                        continue
                    new = re.sub(r'\bvfunc_%d\b' % idx, name, line)
                    if new != line:
                        lines[i] = new
                        changed = True
                        print('%s\t0x%08x\t+0x%02x\t%s' % (os.path.relpath(p, REPO), addr, idx * 4, name))
                if changed:
                    edits[p] = ''.join(lines)
    print('%s %d headers' % ('check:' if check else 'changing', len(edits)), file=sys.stderr)
    if not check:
        for p, t in edits.items():
            with open(p, 'w', encoding='utf-8') as f:
                f.write(t)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
