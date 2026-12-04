"""Casualty forensics: which TUs' bodies no longer define what they claim?

For every .cpp, the `// Image symbol:` pin is compared with the symbols the body
actually spells. A TU whose body was renamed for a *different* slot now pins one
symbol and defines an unrelated one: the pair whose old symbol matches by name
is then restored from the backup and renamed properly.

Writes a report; `--apply` restores.
"""
import os
import re
import sys

PROJECT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BACKUP = os.path.join(PROJECT, '.work', 'restore')
REPO = os.path.join(PROJECT, 'source_repo')
IMAGE_RE = re.compile(r'^// Image symbol: (\S+)', re.M)
SYM = re.compile(r'_ZN\w+')
SLOT = re.compile(r'vfunc(\d*)_(\d+)E')


def main():
    apply = '--apply' in sys.argv
    plan = {}
    for line in open(os.path.join(PROJECT, '.work', 'gq', 'symplan.tsv')):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 4:
            plan[p[0]] = (p[1], p[3])

    def scan(root, rel_root):
        out = {}
        for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
            for dirpath, _dirs, fs in os.walk(os.path.join(root, base)):
                for fn in fs:
                    if fn.endswith('.cpp'):
                        p = os.path.join(dirpath, fn)
                        t = open(p, encoding='utf-8', errors='replace').read()
                        out[os.path.relpath(p, rel_root)] = t
        return out

    bak = scan(BACKUP, BACKUP)
    cur = scan(REPO, REPO)
    cur_syms = set()
    for t in cur.values():
        cur_syms.update(SYM.findall(t))

    fixes = []
    for rel, text in bak.items():
        m = IMAGE_RE.search(text)
        if not m:
            continue
        old = m.group(1)
        if old in cur_syms:
            continue
        hit = plan.get(old)
        if not hit:
            continue
        new, name = hit
        slot = SLOT.search(old)
        if not slot:
            continue
        grp, num = slot.group(1), slot.group(2)
        upd = text.replace(old, new)
        if grp:
            upd = re.sub(r'::vfunc%s_%s\b' % (grp, num),
                         '::vfunc%s_%s_%s' % (grp, num, name), upd)
        else:
            upd = re.sub(r'::vfunc_%s\b' % num, '::' + name, upd)
        base = os.path.basename(rel)
        stem, ext = os.path.splitext(base)
        mm = re.search(r'_vfunc(\d*)_(\d+)$', stem)
        if mm:
            nb = ('%s_vfunc%s_%s_%s%s' % (stem[:mm.start()], mm.group(1), mm.group(2), name, ext)
                  if mm.group(1) else '%s_%s%s' % (stem[:mm.start()], name, ext))
            want = os.path.join(os.path.dirname(rel), nb)
        else:
            want = rel
        have = cur.get(want)
        if have is None:
            # the renamed file should exist; if it does not the rename itself was
            # never written -- restore it
            fixes.append((rel, want, upd, 'missing'))
        elif have != upd:
            fixes.append((rel, want, upd, 'content'))
    print('%d casualties' % len(fixes))
    for f in fixes[:20]:
        print(' ', f[3], f[0], '->', os.path.basename(f[1]))
    if apply:
        for _rel, want, upd, _why in fixes:
            with open(os.path.join(REPO, want), 'w', encoding='utf-8') as fh:
                fh.write(upd)
        print('restored', len(fixes))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
