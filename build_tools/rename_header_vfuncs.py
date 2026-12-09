#!/usr/bin/env -S uv run --script
"""Rename the declared virtuals of a class header from `vfunc_N` to the Ghidra
names of the same slots, and turn each affected TU's filename into the new
member name.

Usage: rename_header_vfuncs.py <header> [--write]

The header must be a ported class header (`include/...` or
`libs/3ds_sdk/include/...`) whose `// Image symbol:` or slot comment block
maps the class to a vtable, or the slots are resolved through the class name
itself: the class's row set is read from `virtual_functions.csv`, the Ghidra
name of each slot address is fetched over the HTTP backend, and the declared
`virtual ... vfunc_N(` line of slot N is rewritten.
"""
import csv
import json
import os
import re
import sys
import urllib.error
import urllib.parse
import urllib.request

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(REPO)
CSV = os.path.join(ROOT, 'virtual_functions.csv')
GHIDRA = 'http://127.0.0.1:16010'
PLACEHOLDER = re.compile(r'^vfunc\d*_\d+$')


def get_function(addr):
    url = GHIDRA + '/function?' + urllib.parse.urlencode(
        {'address': '0x%08x' % addr, 'program': 'code.bin'})
    try:
        with urllib.request.urlopen(url, timeout=30) as r:
            body = json.loads(r.read().decode('utf-8', 'replace'))
        return body.get('data') if body.get('success') else None
    except (urllib.error.HTTPError, OSError):
        return None


def slots_of_class(cls):
    """{slot index: address} of a class's primary vtable(s), from the CSV."""
    rows = []
    with open(CSV, newline='') as f:
        for row in csv.DictReader(f):
            if row['namespace'].strip() != cls:
                continue
            if not row['address'].strip():
                continue
            rows.append((row['vtable'].strip(), int(row['offset'], 16),
                         int(row['address'], 16)))
    if not rows:
        return {}
    primary = min(v for v, _o, _a in rows)
    out = {}
    for v, off, a in rows:
        if v == primary:
            out.setdefault(off // 4, a)
    return out


def class_name_of_header(path):
    with open(path, encoding='utf-8', errors='replace') as f:
        text = f.read()
    m = re.search(r'^[ \t]*class (\w+)', text, re.M)
    ns = re.findall(r'^[ \t]*namespace (\w+)', text, re.M)
    if not m:
        return None, text
    return '::'.join(ns + [m.group(1)]), text


def main():
    path = os.path.abspath(sys.argv[1])
    write = '--write' in sys.argv
    cls, text = class_name_of_header(path)
    if not cls:
        print('no class in', path)
        return 1
    slots = slots_of_class(cls)
    if not slots:
        print('class not in the vtable CSV:', cls)
        return 1
    out = text
    plan = []
    for idx, addr in sorted(slots.items()):
        fn = get_function(addr)
        if not fn:
            continue
        name = (fn.get('name') or '').strip()
        if not name or PLACEHOLDER.match(name) or name.startswith('FUN_'):
            continue
        pat = re.compile(r'\bvfunc_%d\b' % idx)
        if not pat.search(out):
            continue
        out = pat.sub(name, out)
        plan.append((idx, '0x%08x' % addr, name))
    if write:
        with open(path, 'w', encoding='utf-8') as f:
            f.write(out)
    for p in plan:
        print('%s +0x%02x %s %s' % (cls, p[0] * 4, p[1], p[2]))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
