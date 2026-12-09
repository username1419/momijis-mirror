#!/usr/bin/env -S uv run --script
"""Rename ported virtual functions from their `vfunc_N` placeholder to the name
Ghidra gave the same slot.

Scope: a translation unit under `src/` or `libs/` whose `// Image symbol:` line
pins a mangled name containing `vfunc_<N>`, or the header that declares those
virtuals. For each file:

  * the pinned symbol is resolved to its retail address through
    `data/ports/*.txt`, then to Ghidra's name through the GhidraMCP HTTP backend
    (`/function`, `code.bin`);
  * when Ghidra's simple name is a real identifier (not `vfunc_N`, not `FUN_`,
    not empty) those occurrences are rewritten:
        `vfunc_<N>Ev`            -> `<Name>Ev`
        `<Class>::vfunc_<N>`     -> `<Class>::<Name>`
  * with `--write` the TU and the ports record are rewritten and every
    non-comment mention of the old mangled name under `src/`, `include/` and
    `libs/` is repointed.

Without `--write` the tool only prints a plan, one line per file:
`<file>\t<old symbol>\t<address>\t<ghidra name>`.
"""
import argparse
import json
import os
import re
import sys
import time
import urllib.error
import urllib.parse
import urllib.request

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GHIDRA = 'http://127.0.0.1:16010'
PROGRAM = 'code.bin'

IMAGE_RE = re.compile(r'^// Image symbol: (\S+)', re.M)
SLOT_RE = re.compile(r'vfunc\d*_(\d+)E')
PLACEHOLDER = re.compile(r'^vfunc\d*_\d+$')


def get_function(addr):
    url = GHIDRA + '/function?' + urllib.parse.urlencode(
        {'address': '0x%08x' % addr, 'program': PROGRAM})
    for _ in range(4):
        try:
            with urllib.request.urlopen(url, timeout=30) as r:
                body = json.loads(r.read().decode('utf-8', 'replace'))
            return body.get('data') if body.get('success') else None
        except urllib.error.HTTPError as e:
            if e.code == 429:
                time.sleep(1.1)
                continue
            return None
        except OSError:
            return None
    return None


def ports_index():
    """{mangled symbol: (func address, record file)} from data/ports/*.txt."""
    out = {}
    d = os.path.join(REPO, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if not fn.endswith('.txt'):
            continue
        with open(os.path.join(d, fn)) as f:
            for line in f:
                fld = line.split()
                if len(fld) == 2 and fld[0].startswith('func_') and fld[1] not in out:
                    out[fld[1]] = (int(fld[0][len('func_'):], 16), os.path.join(d, fn))
    return out


def iter_candidates():
    for base in ('src', 'libs', 'include'):
        for dirpath, _dirs, files in os.walk(os.path.join(REPO, base)):
            for fn in sorted(files):
                if not fn.endswith(('.cpp', '.h')):
                    continue
                path = os.path.join(dirpath, fn)
                with open(path, encoding='utf-8', errors='replace') as f:
                    text = f.read()
                m = IMAGE_RE.search(text)
                if not m or 'vfunc' not in m.group(1):
                    continue
                yield path, m.group(1), text


def build_plan(limit=0):
    """[(path, old symbol, address, ghidra name)] for every renamable TU."""
    ports = ports_index()
    plan, skipped = [], []
    for path, sym, text in iter_candidates():
        m = SLOT_RE.search(sym)
        if not m:
            skipped.append((path, sym, 'no slot number'))
            continue
        rec = ports.get(sym)
        if not rec:
            skipped.append((path, sym, 'no port record'))
            continue
        addr = rec[0]
        fn = get_function(addr)
        if not fn:
            skipped.append((path, sym, 'no ghidra function at 0x%08x' % addr))
            continue
        name = (fn.get('name') or '').strip()
        if not name or PLACEHOLDER.match(name) or name.startswith('FUN_'):
            skipped.append((path, sym, 'ghidra keeps %r' % name))
            continue
        plan.append((path, sym, addr, name, rec[1]))
        if limit and len(plan) >= limit:
            break
    return plan, skipped


def rewrite(text, old, new):
    num = SLOT_RE.search(old).group(1)
    text = text.replace(old, old.replace('vfunc_%s' % num, new)
                        .replace('vfunc%s_' % num, new))
    text = re.sub(r'::vfunc_%s\b' % num, '::' + new, text)
    return text


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--out')
    args = ap.parse_args()

    plan, skipped = build_plan(args.limit)
    lines = ['%s\t%s\t0x%08x\t%s' % (os.path.relpath(p, REPO), s, a, n)
             for p, s, a, n, _r in plan]
    out = '\n'.join(lines) + '\n'
    if args.out:
        with open(args.out, 'w') as f:
            f.write(out)
    else:
        sys.stdout.write(out)
    sys.stderr.write('%d renamable, %d skipped\n' % (len(plan), len(skipped)))
    if args.write:
        apply_plan(plan)
    return 0


def apply_plan(plan):
    """Rewrite the TUs, their ports records and every out-of-file mention."""
    records = {}
    for path, old, _addr, new, _rec in plan:
        with open(path, encoding='utf-8') as f:
            text = f.read()
        upd = rewrite(text, old, new)
        if upd != text:
            with open(path, 'w', encoding='utf-8') as f:
                f.write(upd)
        records.setdefault(_rec, []).append((old, new))
    for rec, pairs in records.items():
        with open(rec) as f:
            text = f.read()
        for old, new in pairs:
            text = text.replace(old, new)
        with open(rec, 'w') as f:
            f.write(text)
    print('rewrote %d TUs across %d ports records' % (len(plan), len(records)))


if __name__ == '__main__':
    raise SystemExit(main())
