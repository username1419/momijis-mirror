#!/usr/bin/env -S uv run --script
"""Apply a validated rename plan.

Each line is `<file>\t<old mangled symbol>\t<address>\t<new name>`.

For every entry:
  * rewrite the TU (`vfunc_N` -> new name, in the mangled symbol and in the
    `Class::vfunc_N` spellings);
  * rename the file if its basename still carries the placeholder
    (`..._vfunc_4.cpp` -> `..._Start.cpp`, `..._vfunc2_1.cpp` ->
    `..._vfunc2_1.cpp` stays: a secondary-table slot keeps its index);
  * update the `data/ports/*.txt` record;
  * repoint non-`//` mentions of the old mangled name across `src/ include/ libs/`.

`--check` reports what the plan would touch without writing anything.
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SLOT_RE = re.compile(r'(?:_ZThn\d+_)?(N[A-Za-z0-9_]*?)vfunc(\d*)_(\d+)E')


def new_symbol(old, name):
    m = SLOT_RE.search(old)
    if not m:
        return old
    grp, num = m.group(2), m.group(3)
    if grp:
        return old.replace('vfunc%s_%sE' % (grp, num),
                           'vfunc%s_%s_%sE' % (grp, num, name))
    return old.replace('vfunc_%sE' % num, '%sE' % name)


def rewrite_text(text, old, name):
    m = SLOT_RE.search(old)
    if not m:
        return text, None
    sym = new_symbol(old, name)
    text = text.replace(old, sym)
    grp, num = m.group(2), m.group(3)
    if not grp:
        text = re.sub(r'::vfunc_%s\b' % num, '::' + name, text)
    else:
        text = re.sub(r'::vfunc%s_%s\b' % (grp, num), '::vfunc%s_%s_%s' % (grp, num, name), text)
    return text, sym


def main():
    plan_path = sys.argv[1]
    check = '--check' in sys.argv
    ports = {}
    d = os.path.join(REPO, 'data', 'ports')
    recs = {}
    for fn in os.listdir(d):
        if fn.endswith('.txt'):
            recs[os.path.join(d, fn)] = open(os.path.join(d, fn)).read()

    edits = []
    renames = []
    with open(plan_path) as f:
        for line in f:
            p, old, addr, name = line.rstrip('\n').split('\t')
            edits.append((os.path.join(REPO, p), old, addr, name))

    changed = 0
    for path, old, addr, name in edits:
        with open(path, encoding='utf-8') as f:
            text = f.read()
        upd, sym = rewrite_text(text, old, name)
        if sym is None:
            print('SKIP no slot in', path)
            continue
        if upd != text:
            changed += 1
            if not check:
                with open(path, 'w', encoding='utf-8') as f:
                    f.write(upd)
        # file name
        base = os.path.basename(path)
        stem, ext = os.path.splitext(base)
        m = SLOT_RE.search(stem)  # stem carries `vfunc_N` not `...E`
        if m:
            dirn = os.path.dirname(path)
            if m.group(1):
                newstem = stem.replace('vfunc%s_%s' % (m.group(1), m.group(2)),
                                       'vfunc%s_%s_%s' % (m.group(1), m.group(2), name))
            else:
                newstem = stem.replace('vfunc_%s' % m.group(2), name)
            newpath = os.path.join(dirn, newstem + ext)
            if newpath != path and not os.path.exists(newpath):
                renames.append((path, newpath))
        # ports record
        for rp, text in recs.items():
            if old in text:
                recs[rp] = text.replace(old, sym)
    # cross references
    refs = 0
    for base in ('src', 'include', 'libs'):
        for dirpath, _dirs, files in os.walk(os.path.join(REPO, base)):
            for fn in files:
                if not fn.endswith(('.cpp', '.h')):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    text = f.read()
                upd = text
                for path, old, addr, name in edits:
                    if old in upd:
                        upd = upd.replace(old, new_symbol(old, name))
                if upd != text:
                    refs += 1
                    if not check:
                        with open(p, 'w', encoding='utf-8') as f:
                            f.write(upd)
    if not check:
        for rp, text in recs.items():
            with open(rp, 'w') as f:
                f.write(text)
        for a, b in renames:
            os.rename(a, b)
    print('%s %d TUs, %d cross-ref files, %d renames' %
          ('would change' if check else 'changed', changed, refs, len(renames)))
    for a, b in renames[:10]:
        print('  ', os.path.basename(a), '->', os.path.basename(b))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
