#!/usr/bin/env -S uv run --script
"""Second wave: pick up the slots the first plan could not resolve.

Some classes declare their virtuals in a header that is not named after the
class (`nw::lyt::Pane` in `pane.h`), or the class is a base declared in another
header. For every port record still carrying `vfunc_N`:

  * resolve the address, ask Ghidra for the name, keep real identifiers only;
  * translate the owner class name to the header path with a case-insensitive
    file-name search plus a `dump_class_struct.py`-style namespace check;
  * replace the header's `vfunc_N` declaration.

Writes `<mangled>\t<new mangled>\t<addr>\t<name>\t<namespace>` like
`plan_symbol_renames.py`.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plan_symbol_renames as ps  # noqa: E402

REPO = ps.REPO


def headers_by_leaf():
    """{lower-case header stem: [paths]} for every class header."""
    out = {}
    for base in ('include', os.path.join('libs', '3ds_sdk', 'include')):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith('.h'):
                    out.setdefault(fn[:-2].lower(), []).append(os.path.join(dirpath, fn))
    return out


def declares(path, cls):
    with open(path, encoding='utf-8', errors='replace') as f:
        text = f.read()
    ns = re.findall(r'^[ \t]*namespace (\w+)', text, re.M)
    leaf = cls.split('::')[-1]
    if not re.search(r'^[ \t]*(?:class|struct) %s\b' % re.escape(leaf), text, re.M):
        return None
    return text


def main():
    slot_names = ps.load_slot_names(sys.argv[1])
    ports = ps.load_ports()
    by_leaf = headers_by_leaf()
    rows, miss = [], []
    for sym, addr in ports.items():
        m = ps.SYM_RE.search(sym)
        if not m:
            continue
        name = slot_names.get(addr, ('', ''))[1]
        ns = slot_names.get(addr, ('', ''))[0]
        if not name or ps.BAD.match(name) or '_' in name:
            continue
        text = None
        leaf = ns.split('::')[-1].lower() if ns else ''
        for cand in by_leaf.get(leaf, []):
            text = declares(cand, ns)
            if text:
                break
        if not text:
            miss.append((sym, ns, name))
            continue
        core = re.sub(r'^(?:_ZThn\d+_|_Z)', '', sym)
        core = core[:core.rindex(m.group(6) + 'E')] if m.group(6) else core[:-1]
        prefix = sym[:len(sym) - len(core)]
        g2 = m.group(2) or ''
        n = m.group(3) or m.group(5)
        if g2:
            rest = 'vfunc%s_%s' % (g2, n)
            newrest = 'vfunc%s_%s_%s' % (g2, n, name)
        else:
            rest = 'vfunc_%s' % n
            newrest = name
        newsym = prefix + core.replace(rest, newrest, 1) + 'E' + m.group(6)
        rows.append((sym, newsym, addr, name, ns))
    out = sys.argv[2]
    with open(out, 'w') as f:
        for r in rows:
            f.write('%s\t%s\t0x%08x\t%s\t%s\n' % r)
    print('%d rows, %d without a header' % (len(rows), len(miss)), file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
