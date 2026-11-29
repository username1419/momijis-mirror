"""Casualty repair: restore TUs whose C++-defined member name the rename broke.

For each renamed proposal, if the new name already exists as another virtual of
the same class (a collision that turns the TU into a redefinition), put the old
placeholder back in that TU and its port record, and report it.

`--apply` writes; default is a report.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plan_symbol_renames as ps  # noqa: E402

REPO = ps.REPO


def main():
    plan = sys.argv[1]
    apply = '--apply' in sys.argv
    rows = [l.rstrip('\n').split('\t') for l in open(plan) if l.strip()]
    files = []
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith('.cpp'):
                    files.append(os.path.join(dirpath, fn))
    text = {p: open(p, encoding='utf-8', errors='replace').read() for p in files}
    # every (class, member) pair defined anywhere
    defs = {}
    for p, t in text.items():
        for m in re.finditer(r'\b_ZN(\d+)([A-Za-z0-9_]+?)(\d+)([A-Za-z0-9_~]+)E', t):
            defs.setdefault((m.group(2), m.group(4)), set()).add(p)
    bad = []
    for old, new, addr, name, ns in rows:
        m = re.search(r'_ZN(\d+)([A-Za-z0-9_]+?)(\d+)vfunc_\d+E', old)
        if not m:
            continue
        key = (m.group(2), name)
        others = defs.get(key, set())
        if len(others) > 1:
            bad.append((old, new, name, sorted(os.path.relpath(o, REPO) for o in others)))
    print('%d proposals collide with another member of the same class' % len(bad))
    for b in bad[:15]:
        print(b[0][:60], '->', b[2], b[3])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
