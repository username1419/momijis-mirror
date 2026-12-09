#!/usr/bin/env -S uv run --script
"""Dump every CRO module's function inventory to `data/cro/<Name>/functions.csv`.

One row per Ghidra function of the `/cro/<Name>` program:

    code_offset,name,thumb,size,kind

`code_offset` is relative to the start of the module's code segment, i.e. the
Ghidra file offset minus 0x180 (the programs are imported whole-file at base
0, `.text` starts at file 0x180). `size` is the function's own body, not the
span to the next row: the bytes between functions (literal pools) become gap
stubs. `kind` is

    veneer   an import stub: the 8-byte `ldr pc, [pc, #-4]` + target word
    body     a normal function body
    folded   a function that cannot own a 4-aligned raw stub AREA: its entry
             is not 4-aligned, or its body overlaps the previous span

The GhidraMCP HTTP backend is the source by default. It reads from the running
Ghidra without taking the project lock, which pyghidra needs (-MOMIJIS_CRO
builds and the GUI both keep the project open). The `thumb` column is always 0
because the backend does not expose TMode; it is informational only, and the
folded rule above is the 4-alignment constraint the stub generator enforces.

Usage:
    dump_cro_functions.py [--repo DIR] [--cro-dump DIR] [--server URL]
                          [--module NAME ...] [--dry-run]
"""

import argparse
import csv
import json
import os
import sys
import urllib.parse
import urllib.request

CODE_BASE = 0x180
VENEER_WORD = 0xE51FF004
VENEER_SIZE = 8
PAGE = 2000


def fetch(server, route, **params):
    url = server.rstrip('/') + route
    if params:
        url += '?' + urllib.parse.urlencode(params)
    with urllib.request.urlopen(url, timeout=120) as response:
        payload = json.load(response)
    if not payload.get('success'):
        raise SystemExit('error: %s: %s' % (route, payload.get('error')))
    return payload['data']


def list_functions(server, program):
    """Every FunctionRef of a program, paged."""
    refs = []
    while True:
        page = fetch(server, '/functions', program=program,
                     offset=len(refs), limit=PAGE)
        items = page['items']
        refs.extend(items)
        if not page['has_more'] or not items:
            return refs


def read_code_segment(cro_dump, name, manifest):
    """(blob, text_size): the extracted code bytes and the real `.text` size.

    `code.bin` covers the manifest's `span` (text, padding and any rodata that
    sits inside it); only `size` bytes are executable text.
    """
    code = next((r for r in manifest['regions'] if r['kind'] == 'code'), None)
    if code is None:
        raise SystemExit('error: %s manifest has no code segment' % name)
    path = os.path.join(cro_dump, name + '.cro', 'code.bin')
    with open(path, 'rb') as f:
        blob = f.read()
    if len(blob) != code.get('span', len(blob)):
        raise SystemExit('error: %s code segment is %d bytes, manifest says %d'
                         % (name, len(blob), code.get('span')))
    return blob, code['size']


def first_word(blob, offset):
    if offset < 0 or offset + 4 > len(blob):
        return None
    return int.from_bytes(blob[offset:offset + 4], 'little')


def module_rows(server, program, code, text_size):
    """Raw rows from Ghidra, unsorted and with kind only veneer/body."""
    rows = []
    for ref in list_functions(server, program):
        offset = int(ref['address'], 16) - CODE_BASE
        if offset < 0 or offset >= text_size:
            print('warning: %s %s at %s is outside the %d-byte .text'
                  % (program, ref['name'], ref['address'], text_size),
                  file=sys.stderr)
            continue
        if first_word(code, offset) == VENEER_WORD:
            size = min(VENEER_SIZE, text_size - offset)
            rows.append({'offset': offset, 'name': ref['name'], 'size': size,
                         'kind': 'veneer'})
            continue
        info = fetch(server, '/function', program=program,
                     address=ref['address'])
        body = info.get('body_size', 0)
        if info.get('is_external') or body <= 0:
            continue
        if offset + body > text_size:
            print('warning: %s %s body runs past .text, clipping'
                  % (program, ref['name']), file=sys.stderr)
            body = text_size - offset
        rows.append({'offset': offset, 'name': ref['name'],
                     'size': body, 'kind': 'body'})
    rows.sort(key=lambda r: r['offset'])
    return rows


def fold_rows(rows):
    """Mark rows that cannot own their own 4-aligned AREA as folded."""
    end = 0
    for row in rows:
        if row['offset'] % 4 or row['offset'] < end:
            row['kind'] = 'folded'
            continue
        end = row['offset'] + row['size']
    return rows


def write_table(path, rows):
    with open(path, 'w', newline='') as f:
        w = csv.writer(f, lineterminator='\n')
        w.writerow(('code_offset', 'name', 'thumb', 'size', 'kind'))
        for row in rows:
            w.writerow(('0x%x' % row['offset'], row['name'], 0, row['size'],
                        row['kind']))


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--repo', default=os.path.dirname(
        os.path.dirname(os.path.abspath(__file__))),
        help='repository root holding data/cro (default: this checkout)')
    ap.add_argument('--cro-dump', default=None, metavar='DIR',
        help='extracted CRO dumps (default <repo>/../image_dump/cro_dump)')
    ap.add_argument('--server', default='http://127.0.0.1:16010',
        help='GhidraMCP backend (default http://127.0.0.1:16010)')
    ap.add_argument('--module', action='append', default=None, metavar='NAME',
        help='only this module (repeatable)')
    ap.add_argument('--dry-run', action='store_true',
        help='report counts without writing the tables')
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    cro_dump = args.cro_dump or os.path.join(
        os.path.dirname(repo), 'image_dump', 'cro_dump')
    data = os.path.join(repo, 'data', 'cro')
    programs = fetch(args.server, '/health')['programs']

    names = sorted(n for n in os.listdir(data)
                   if os.path.exists(os.path.join(data, n, 'manifest.json')))
    if args.module:
        missing = set(args.module) - set(names)
        if missing:
            raise SystemExit('error: no such module: %s' % ', '.join(sorted(missing)))
        names = [n for n in names if n in args.module]

    total = {'body': 0, 'veneer': 0, 'folded': 0}
    for name in names:
        if name not in programs:
            print('warning: %s has no Ghidra program' % name, file=sys.stderr)
            continue
        with open(os.path.join(data, name, 'manifest.json')) as f:
            manifest = json.load(f)
        code, text_size = read_code_segment(cro_dump, name, manifest)
        rows = fold_rows(module_rows(args.server, name, code, text_size))
        counts = {k: sum(r['kind'] == k for r in rows)
                  for k in ('body', 'veneer', 'folded')}
        for kind, count in counts.items():
            total[kind] += count
        if not args.dry_run:
            write_table(os.path.join(data, name, 'functions.csv'), rows)
        print('%-32s %5d functions  %5d body  %4d veneer  %3d folded'
              % (name, len(rows), counts['body'], counts['veneer'],
                 counts['folded']))
    print('%d modules: %d body, %d veneer, %d folded'
          % (len(names), total['body'], total['veneer'], total['folded']))
    return 0


if __name__ == '__main__':
    sys.exit(main())
