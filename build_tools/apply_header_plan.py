#!/usr/bin/env -S uv run --script
"""Rewrite the class header declarations of every renamed slot.

`plan_symbol_renames.py` output rows are looked up one by one: the header that
declares the vtable's class (`include/**.h`, `libs/3ds_sdk/include/**.h`) has
its `virtual ... vfunc_N(` declaration for that slot replaced with the Ghidra
name. Header resolution is via `rename_header_vfuncs.slots_of_class`, so only
the class that owns the vtable is touched, and only the slot index in the plan.

`--check` prints the proposed `header slot -> name` lines.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rename_header_vfuncs as rh  # noqa: E402

REPO = rh.REPO


def header_of_class(cls):
    """Path of the header that declares `cls` (last namespace component + class)."""
    leaf = cls.split('::')[-1]
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn == leaf + '.h':
                    p = os.path.join(dirpath, fn)
                    got, _t = rh.class_name_of_header(p)
                    if got == cls:
                        return p
    return None


def main():
    plan = sys.argv[1]
    check = '--check' in sys.argv
    rows = [l.rstrip('\n').split('\t') for l in open(plan) if l.strip()]
    by_class = {}
    for r in rows:
        if len(r) < 4:
            continue
        old, new, addr, name = r[0], r[1], r[2], r[3]
        g = rh.slots_of_class  # noqa: F841
        by_class.setdefault(addr, name)

    edits = {}
    missing = set()
    for r in rows:
        addr, name = r[2], r[3]
        nm = r[4] if len(r) > 4 and r[4] else ''
        cls_hint = nm
        cls = cls_hint or None
        if not cls:
            missing.add(addr)
            continue
        # the owning class may be a base: try the hint, then its parents
        parts = cls.split('::')
        for i in range(len(parts), 0, -1):
            cand = '::'.join(parts[:i])
            hdr = header_of_class(cand)
            if not hdr:
                continue
            slots = rh.slots_of_class(cand)
            idx = None
            for k, a in slots.items():
                if '0x%08x' % a == addr:
                    idx = k
                    break
            if idx is None:
                continue
            with open(hdr, encoding='utf-8', errors='replace') as f:
                text = f.read()
            pat = 'vfunc_%d' % idx
            if pat not in text:
                continue
            edits[hdr] = edits.get(hdr, text)
            edits[hdr] = edits[hdr].replace(pat, name)
            break
        else:
            missing.add(addr)

    print('%s %d headers, %d unresolved slots' %
          ('check:' if check else 'changing', len(edits), len(missing)))
    for h, t in sorted(edits.items()):
        print('  ', os.path.relpath(h, REPO))
    if check:
        return 0
    for h, t in edits.items():
        with open(h, 'w', encoding='utf-8') as f:
            f.write(t)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
