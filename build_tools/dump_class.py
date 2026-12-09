#!/usr/bin/env -S uv run --script
"""Dump everything needed to analyse one class: vtable slots, decompilation,
retail disassembly and the current Ghidra struct layout.

Talks to the running GhidraMCP backend over HTTP, so the Ghidra GUI must be up.

Usage:
    dump_class.py <ClassName> [--out DIR]      # one report file per class
    dump_class.py --range <first> <count>      # RTTI-order batch

The report of a class is written to <DIR>/<Class>.md (default /tmp/opencode/reports).
"""
import argparse
import bisect
import csv
import json
import os
import subprocess
import sys
import urllib.parse
import urllib.request

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BIN = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
BASE = 0x00100000
HOST = 'http://127.0.0.1:16010'


def api(endpoint, **params):
    url = HOST + '/' + endpoint
    if params:
        url += '?' + urllib.parse.urlencode(params)
    try:
        with urllib.request.urlopen(url, timeout=120) as r:
            d = json.load(r)
    except Exception as e:                       # backend down / 404
        return {'error': str(e)}
    return d.get('data', d)


def spans():
    addrs = []
    with open(os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')) as f:
        for row in csv.reader(f):
            if row and row[0] != 'addr':
                addrs.append(int(row[0], 16))
    addrs.sort()

    def span(a):
        i = bisect.bisect_right(addrs, a)
        return (addrs[i] if i < len(addrs) else 0x6A4000) - a
    return span


def disasm(addr, size):
    with open(BIN, 'rb') as f:
        f.seek(addr - BASE)
        blob = f.read(size)
    with open('/tmp/opencode/_d.bin', 'wb') as f:
        f.write(blob)
    tool = os.path.join(REPO, 'build_tools', 'toolchain', 'devkitpro', 'devkitARM',
                        'bin', 'arm-none-eabi-objdump')
    return subprocess.run([tool, '-D', '-b', 'binary', '-m', 'armv6',
                           '--adjust-vma=%d' % addr, '/tmp/opencode/_d.bin'],
                          capture_output=True, text=True).stdout


def report(name, span, out_dir):
    order = api('functions', offset=0, limit=1)      # cheap reachability probe
    if 'error' in order:
        raise SystemExit('GhidraMCP backend not reachable: %s' % order['error'])

    slots = api('classes', name=name)                # not all versions support
    with open(os.path.join(REPO, '..', 'virtual_functions.csv')) as f:
        rows = [r for r in csv.DictReader(f) if r['namespace'] == name]
    if not rows:
        return None
    lines = ['# %s' % name, '']
    st = api('structure', name='/' + name.split('::')[-1])
    if 'fields' in st:
        lines += ['## current struct (%d bytes)' % st.get('size', 0)]
        for fld in st['fields']:
            if fld.get('name') or fld['type'] != 'undefined':
                lines.append('  %-6s %-30s %s' % (fld['offset'], fld['type'], fld.get('name', '')))
        lines.append('')
    vt = None
    for r in sorted(rows, key=lambda r: (r['vtable'], int(r['offset'], 16))):
        if r['vtable'] != vt:
            vt = r['vtable']
            lines += ['## vtable %s' % vt, '']
        addr = int(r['address'], 16)
        sz = span(addr)
        fn = api('function', address='0x%08x' % addr)
        lines.append('### +%s 0x%08x %s  span=%d  ghidra=%s' %
                     (r['offset'], addr, r['name'], sz,
                      fn.get('name', '?') if 'error' not in fn else 'MISSING'))
        d = api('decompile_function', address='0x%08x' % addr)
        if 'code' in d:
            lines.append('```c')
            lines.append(d['code'].strip())
            lines.append('```')
        else:
            lines.append('(no decompilation: %s)' % d.get('error', '?'))
        lines.append('```asm')
        lines.append(disasm(addr, sz).split('Disassembly of section .data:')[-1].strip())
        lines.append('```')
        lines.append('')
    os.makedirs(out_dir, exist_ok=True)
    path = os.path.join(out_dir, name.replace('::', '__').replace('/', '_') + '.md')
    with open(path, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    return path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('name', nargs='?')
    ap.add_argument('--out', default='/tmp/opencode/reports')
    ap.add_argument('--range', nargs=2, type=int)
    args = ap.parse_args()
    span = spans()
    if args.range:
        import importlib.util
        spec = importlib.util.spec_from_file_location(
            'vo', os.path.join(REPO, 'build_tools', 'vfunc_order.py'))
        vo = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(vo)
        order = vo.rtti_classes(vo.load())
        classes = vo.slots_by_class()
        start, count = args.range
        n = 0
        for i, (_a, cname) in enumerate(order):
            if i < start or cname not in classes:
                continue
            p = report(cname, span, args.out)
            if p:
                print(p)
                n += 1
            if n >= count:
                break
        return 0
    p = report(args.name, span, args.out)
    print(p or 'class has no vtable in virtual_functions.csv')
    return 0


if __name__ == '__main__':
    sys.exit(main())
