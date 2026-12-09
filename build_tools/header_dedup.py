#!/usr/bin/env -S uv run --script
"""Put back the placeholder for every header slot whose name was already taken.

The rename rule that made the pipeline safe for TUs (a proposal whose
`Class::Name` another slot of the class already uses is dropped) also has to
apply to the header declarations: a header must not declare the same virtual
twice. `header_wave2.py`/`header_annotated.py` do not check that, so a class
whose base reuses a name ends up with two identical declarations.

Input: the rename plan (`<old>\t<new>\t<addr>\t<name>\t<namespace>`).
The tool walks headers in order, keeps the first declaration of each name and
renames the later duplicates back to `vfunc_<index>`.
`--check` reports only.
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DECL = re.compile(r'^([ \t]*)(virtual\b.*?)\b([A-Za-z_]\w*)\s*\(')


def main():
    plan = {}
    for line in open(sys.argv[1]):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 5:
            plan.setdefault(p[4], []).append((p[0], p[3]))
    check = '--check' in sys.argv
    total = 0
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in sorted(fs):
                if not fn.endswith('.h'):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    lines = f.read().splitlines(keepends=True)
                seen = set()
                changed = 0
                for i, line in enumerate(lines):
                    m = DECL.match(line)
                    if not m:
                        continue
                    name = m.group(3)
                    if name.startswith('vfunc_') or name == '__cxa_pure_virtual':
                        continue
                    if name not in seen:
                        seen.add(name)
                        continue
                    # find which slot this is: the plan row of this class+name
                    cands = [old for old, nm in plan.get('', [])]
                    # recover the slot index from the file order instead:
                    idx = slot_index_of(lines, i, name)
                    if idx is None:
                        continue
                    lines[i] = re.sub(r'\b%s\b' % re.escape(name), 'vfunc_%d' % idx, line)
                    changed += 1
                if changed:
                    total += changed
                    print('%s: %d duplicate(s) restored' % (os.path.relpath(p, REPO), changed))
                    if not check:
                        with open(p, 'w', encoding='utf-8') as f:
                            f.write(''.join(lines))
    print('%d duplicate declarations' % total)
    return 0


def slot_index_of(lines, i, name):
    """Position of the declaration among the class's virtuals (0-based)."""
    decls = []
    for j, line in enumerate(lines):
        m = DECL.match(line)
        if m:
            decls.append((j, m.group(3)))
    names = [n for _j, n in decls]
    if name not in names:
        return None
    # the n-th virtual declaration of the header is slot n (destructor pair
    # counts once); derive the index from the preceding `// +0xNN` comment when
    # present, else fall back to the count of duplicates seen so far
    m = re.search(r'\+0x([0-9a-fA-F]+)', lines[i])
    if m:
        return int(m.group(1), 16) // 4
    m = re.search(r'(?://|/\*)[^0-9\n]*0x0*([0-9a-fA-F]{1,2})\b', lines[i])
    if m:
        return int(m.group(1), 16) // 4
    m = re.search(r'\b0x0*([0-9a-fA-F]{1,2})\b', lines[i])
    if m:
        return int(m.group(1), 16) // 4
    idx = 0
    for j, n in decls:
        if j == i:
            return idx
        if not n.startswith('vfunc_') and n != '__cxa_pure_virtual':
            idx += 1
    return None


if __name__ == '__main__':
    raise SystemExit(main())
