"""Restore TUs the rename pipeline overwrote.

`apply_symbol_plan.py` renamed a TU when *any* renamed symbol appeared in it, so
a TU that merely referenced another slot's old symbol was renamed onto an
existing file and its content was lost/overwritten. This tool:

  1. takes the pristine backup (`../.work/restore`),
  2. finds every TU whose current content does not carry the rename of its own
     pinned symbol (i.e. the file the pipeline should have produced differs),
  3. writes the backup's content with the same text substitutions the pipeline
     applied (pinned symbol + `Class::vfunc_N` mentions) into a *new* name,
  4. reports each restoration.

`--apply` writes; without it only the report is printed.
"""
import os
import re
import sys

BACKUP = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                      '..', '.work', 'restore')
REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
IMAGE_RE = re.compile(r'^// Image symbol: (\S+)', re.M)
SLOT = re.compile(r'vfunc(\d*)_(\d+)E')


def backup_files():
    out = {}
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(BACKUP, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    p = os.path.join(dirpath, fn)
                    out[os.path.relpath(p, BACKUP)] = open(p, encoding='utf-8', errors='replace').read()
    return out


def main():
    plan = sys.argv[1]
    apply = '--apply' in sys.argv
    rows = {}
    for line in open(plan):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 4:
            rows[p[0]] = (p[1], p[3])
    bak = backup_files()
    # every symbol defined in the tree right now: a TU whose own image symbol is
    # still defined somewhere is intact even when its body was renamed in place
    # (`vfunc_4` -> `Update` is fine when `_ZN...7vfunc_4Ev` never existed).
    current = {}
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith('.cpp'):
                    p = os.path.join(dirpath, fn)
                    current[p] = open(p, encoding='utf-8', errors='replace').read()
    defined = set()
    for t in current.values():
        defined.update(re.findall(r'_ZN\w+', t))
    fixes = []
    for rel, text in sorted(bak.items()):
        m = IMAGE_RE.search(text)
        if not m:
            continue
        old = m.group(1)
        if old in defined:
            continue
        hit = rows.get(old)
        if not hit:
            continue
        new, name = hit
        slot = SLOT.search(old)
        grp, num = slot.group(1), slot.group(2)
        upd = text.replace(old, new)
        if grp:
            upd = re.sub(r'::vfunc%s_%s\b' % (grp, num), '::vfunc%s_%s_%s' % (grp, num, name), upd)
        else:
            upd = re.sub(r'::vfunc_%s\b' % num, '::' + name, upd)
        cur_path = os.path.join(REPO, rel)
        # where the renamed TU should be
        base = os.path.basename(rel)
        stem, ext = os.path.splitext(base)
        mm = re.search(r'_vfunc(\d*)_(\d+)$', stem)
        if mm:
            nb = ('%s_vfunc%s_%s_%s%s' % (stem[:mm.start()], mm.group(1), mm.group(2), name, ext)
                  if mm.group(1) else '%s_%s%s' % (stem[:mm.start()], name, ext))
            want = os.path.join(os.path.dirname(cur_path), nb)
        else:
            want = cur_path
        cur = ''
        if os.path.exists(want):
            cur = open(want, encoding='utf-8', errors='replace').read()
        if cur != upd:
            fixes.append((rel, want, upd))
    print('%d TUs need restoring from the backup' % len(fixes))
    for rel, want, _u in fixes[:20]:
        print(' ', rel, '->', os.path.basename(want))
    if apply:
        for rel, want, upd in fixes:
            with open(want, 'w', encoding='utf-8') as f:
                f.write(upd)
        print('written', len(fixes))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
