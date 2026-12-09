#!/usr/bin/env -S uv run --script
"""Explain why a TU was skipped by rename_vfuncs.py."""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rename_vfuncs as rv  # noqa: E402


def main():
    plan, skipped = rv.build_plan(0)
    want = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else None
    if want:
        for p, s, why in skipped:
            if os.path.abspath(p) == want:
                print(os.path.relpath(p, rv.REPO), s, '->', why)
        for p, s, a, n, _r in plan:
            if os.path.abspath(p) == want:
                print(os.path.relpath(p, rv.REPO), s, '-> %s @ 0x%08x' % (n, a))
        return 0
    from collections import Counter
    c = Counter(why.split(' ')[0] + ' ' + why.split(' ')[1] for _p, _s, why in skipped)
    for k, v in c.most_common():
        print('%5d %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
