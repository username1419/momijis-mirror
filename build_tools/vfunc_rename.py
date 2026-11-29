from __future__ import annotations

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
SLOT_RE = re.compile(r'vfunc(\d*)_(\d+)E')
PLACEHOLDER = re.compile(r'^(?:vfunc|NoOp|ReturnTrue|ReturnFalse|ReturnZero|GetUnk|SetUnk|thunk_)\w*$')
THUNK = re.compile(r'^_(?:ZThn\d+_|ZTh[hv]\d+_|ZTv\d+_n\d+_)')
COLLISION = re.compile(r'^(?:~|_Thunk$|.*_Thunk$)')


def get_function(addr: int) -> dict | None:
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


def load_records():
    out = {}
    d = os.path.join(REPO, 'data', 'ports')
    for fn in sorted(os.listdir(d)):
        if fn.endswith('.txt'):
            for line in open(os.path.join(d, fn)):
                fld = line.split()
                if len(fld) >= 2 and fld[0].startswith('func_'):
                    out.setdefault(fld[1], int(fld[0][5:], 16))
    return out


def iter_image_symbols():
    for base in ('src', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in sorted(fs):
                if not fn.endswith(('.cpp', '.h')):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    m = IMAGE_RE.search(f.read())
                if m:
                    yield p, m.group(1)


def iter_pins_without_comment():
    pat = re.compile(r'\b(_ZN\w*vfunc_?\d+\w*)\b')
    for base in ('src', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in sorted(fs):
                if not fn.endswith('.cpp'):
                    continue
                p = os.path.join(dirpath, fn)
                with open(p, encoding='utf-8', errors='replace') as f:
                    text = f.read()
                if IMAGE_RE.search(text):
                    continue
                for s in sorted(set(pat.findall(text))):
                    yield p, s


def canonical(sym: str) -> bool:
    """True when `sym` is a plain instance method of the form `_ZN...<name>E<args>`."""
    return bool(re.fullmatch(r'_ZN(?:\d+[A-Za-z0-9_]+)+\d+[A-Za-z0-9_~]+E[A-Za-z0-9_]*', sym))


def new_symbol(sym: str, name: str) -> str | None:
    m = SLOT_RE.search(sym)
    if not m:
        return None
    grp, idx = m.group(1), m.group(2)
    if grp:
        return None                       # secondary table keeps its index
    at = sym.rindex('vfunc')
    rest = sym[at:]
    tail = rest[len('vfunc_%s' % idx):]
    return sym[:at] + name + tail


def proposal(sym: str, addr: int) -> tuple[str, str, str] | None:
    fn = get_function(addr)
    if not fn:
        return None
    name = (fn.get('name') or '').strip()
    ns = fn.get('namespace') or ''
    if not name or PLACEHOLDER.match(name) or COLLISION.match(name):
        return None
    out = new_symbol(sym, name)
    if not out or not canonical(out) or out == sym:
        return None
    return out, name, ns


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--mode', choices=('plan', 'apply', 'check'), default='plan')
    ap.add_argument('--out')
    args = ap.parse_args()

    records = load_records()
    pairs, notes = [], []
    seen = set()
    for path, sym in list(iter_image_symbols()) + list(iter_pins_without_comment()):
        if sym in seen:
            continue
        seen.add(sym)
        m = SLOT_RE.search(sym)
        if not m:
            continue
        addr = records.get(sym)
        if addr is None:
            notes.append((path, sym, 'no port record'))
            continue
        prop = proposal(sym, addr)
        if not prop:
            notes.append((path, sym, 'no ghidra name'))
            continue
        pairs.append((path, sym, prop[0], addr, prop[1], prop[2]))

    if args.mode == 'plan':
        for p, s, n, a, name, ns in pairs:
            print('%s\t%s\t%s\t0x%08x\t%s\t%s' % (os.path.relpath(p, REPO), s, n, a, name, ns))
        print('%d renames, %d skipped' % (len(pairs), len(notes)), file=sys.stderr)
        return 0

    if args.mode == 'check':
        print('%d renames pending, %d skipped' % (len(pairs), len(notes)))
        return 0

    apply(pairs)
    return 0


def apply(pairs):
    files = {}
    for base in ('src', 'include', 'libs'):
        for dirpath, _dirs, fs in os.walk(os.path.join(REPO, base)):
            for fn in fs:
                if fn.endswith(('.cpp', '.h')):
                    p = os.path.join(dirpath, fn)
                    with open(p, encoding='utf-8', errors='replace') as f:
                        files[p] = f.read()
    for path, old, new, _a, name, _ns in pairs:
        m = SLOT_RE.search(old)
        idx = m.group(2)
        pats = [(re.compile(re.escape(old)), new),
                (re.compile(r'::vfunc_%s\b' % idx), '::' + name)]
        for p in list(files):
            t = files[p]
            u = t
            for pat, rep in pats:
                u = pat.sub(rep, u)
            if u != t:
                files[p] = u
    for p, t in files.items():
        with open(p, 'w', encoding='utf-8') as f:
            f.write(t)
    # records
    d = os.path.join(REPO, 'data', 'ports')
    for fn in os.listdir(d):
        if not fn.endswith('.txt'):
            continue
        p = os.path.join(d, fn)
        t = open(p).read()
        u = t
        for _path, old, new, _a, _name, _ns in pairs:
            u = u.replace(old, new)
        if u != t:
            open(p, 'w').write(u)
    print('applied %d renames' % len(pairs))


if __name__ == '__main__':
    raise SystemExit(main())
