"""Restore each lost TU from the pristine backup with its recovered rename."""
import os
import re
import sys

PROJECT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BACKUP = os.path.join(PROJECT, '.work', 'restore')
REPO = os.path.join(PROJECT, 'source_repo')
IMAGE = re.compile(r'^// Image symbol: (\S+)', re.M)
SLOT = re.compile(r'vfunc(\d*)_(\d+)E')


def main():
    pairs = {}
    for line in open(sys.argv[1]):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 3:
            pairs[p[0]] = (p[1], p[2])
    done = 0
    for base in ('src', os.path.join('libs', '3ds_sdk', 'src')):
        for dirpath, _dirs, fs in os.walk(os.path.join(BACKUP, base)):
            for fn in fs:
                if not fn.endswith('.cpp'):
                    continue
                src = os.path.join(dirpath, fn)
                rel = os.path.relpath(src, BACKUP)
                text = open(src, encoding='utf-8', errors='replace').read()
                m = IMAGE.search(text)
                if not m or m.group(1) not in pairs:
                    continue
                new, stub = pairs[m.group(1)]
                slot = SLOT.search(m.group(1))
                grp, num = slot.group(1), slot.group(2)
                name = re.sub(r'^(.*\d)([A-Za-z0-9_~]+)E.*$', r'\2', new)
                upd = text.replace(m.group(1), new)
                if grp:
                    upd = re.sub(r'::vfunc%s_%s\b' % (grp, num),
                                 '::vfunc%s_%s_%s' % (grp, num, name), upd)
                else:
                    upd = re.sub(r'::vfunc_%s\b' % num, '::' + name, upd)
                stem, ext = os.path.splitext(fn)
                mm = re.search(r'_vfunc(\d*)_(\d+)$', stem)
                if mm:
                    nb = ('%s_vfunc%s_%s_%s%s' % (stem[:mm.start()], mm.group(1), mm.group(2), name, ext)
                          if mm.group(1) else '%s_%s%s' % (stem[:mm.start()], name, ext))
                    dst = os.path.join(REPO, os.path.dirname(rel), nb)
                else:
                    dst = os.path.join(REPO, rel)
                with open(dst, 'w', encoding='utf-8') as f:
                    f.write(upd)
                done += 1
    print('restored %d TUs' % done)


if __name__ == '__main__':
    raise SystemExit(main())
