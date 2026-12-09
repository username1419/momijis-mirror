#!/usr/bin/env -S uv run --script
"""Apply the symbol rename plan produced by `plan_symbol_renames.py`.

Each line is `<old mangled symbol>\t<new mangled symbol>\t<address>\t<name>\t<namespace>`.

The tool writes, in this order:
  * `data/ports/*.txt`  - the record's symbol column;
  * every TU that defines the old symbol (its `// Image symbol:` line, its
    `__asm`/definition spelling, and the `Class::vfunc_N` mentions) - the file
    is renamed too when its basename still carries the placeholder;
  * the class header that declares the slot (`virtual ... vfunc_N(`);
  * cross-TU mentions of the old mangled name under `src/ include/ libs/`.

The generated files (`data/decompiled_functions.txt`, `keep_symbols.txt`,
`momijis.ld`, `src/stubs/`) are rebuilt by the build itself; only the ports
record is edited here. `--check` prints the counts without writing.
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SLOT = re.compile(r'vfunc(\d*)_(\d+)E')
IMAGE_RE = re.compile(r'^// Image symbol: (\S+)', re.M)


def slot_of(sym):
    m = SLOT.search(sym)
    return (m.group(1), m.group(2)) if m else None


def stem_rename(base, name):
    stem, ext = os.path.splitext(base)
    m = re.search(r'_vfunc(\d*)_(\d+)$', stem)
    if not m:
        return None
    if m.group(1):
        return '%s_vfunc%s_%s_%s%s' % (stem[:m.start()], m.group(1), m.group(2), name, ext)
    return '%s_%s%s' % (stem[:m.start()], name, ext)


def rewrite_tu(text, old, new, name):
    text = text.replace(old, new)
    slot = slot_of(old)
    if not slot:
        return text
    grp, num = slot
    if grp:
        text = re.sub(r'::vfunc%s_%s\b' % (grp, num),
                      '::vfunc%s_%s_%s' % (grp, num, name), text)
    else:
        text = re.sub(r'::vfunc_%s\b' % num, '::' + name, text)
    return text


def find_tu(old, files):
    return [p for p in files if old in files_text[p]]


def main():
    plan_path = sys.argv[1]
    check = '--check' in sys.argv
    rows = []
    for line in open(plan_path):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 4 and p[0] != p[1]:
            rows.append((p[0], p[1], p[2], p[3]))

    # every source file, once
    files_text = {}
    for base in ('src', 'include', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    p = os.path.join(dirpath, fn)
                    with open(p, encoding='utf-8', errors='replace') as f:
                        files_text[p] = f.read()

    tu_edits = {}
    renamed = {}
    for old, new, addr, name in rows:
        for p, text in list(files_text.items()):
            if old not in text:
                continue
            # a TU is renamed after the symbol it *pins*; a file that merely
            # mentions another slot's old name keeps its own name
            own = IMAGE_RE.search(text)
            if own and own.group(1) != old:
                upd = text.replace(old, new)
                if upd != text:
                    tu_edits[p] = upd
                    files_text[p] = upd
                continue
            upd = rewrite_tu(text, old, new, name)
            if upd != text:
                tu_edits[p] = upd
                files_text[p] = upd
                nb = stem_rename(os.path.basename(p), name)
                if nb:
                    renamed[p] = os.path.join(os.path.dirname(p), nb)

    recs = {}
    d = os.path.join(REPO, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if fn.endswith('.txt'):
            rp = os.path.join(d, fn)
            with open(rp) as f:
                text = f.read()
            upd = text
            for old, new, addr, name in rows:
                if old in upd:
                    upd = upd.replace(old, new)
            if upd != text:
                recs[rp] = upd

    print('%s %d TUs, %d ports records, %d file renames (of %d proposals)' %
          ('would change' if not check else 'check:', len(tu_edits), len(recs),
           len(renamed), len(rows)))
    if check:
        for a, b in list(renamed.items())[:5]:
            print('  ', os.path.basename(a), '->', os.path.basename(b))
        return 0
    for p, text in tu_edits.items():
        with open(p, 'w', encoding='utf-8') as f:
            f.write(text)
    for rp, text in recs.items():
        with open(rp, 'w') as f:
            f.write(text)
    for a, b in renamed.items():
        if not os.path.exists(b):
            os.rename(a, b)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
