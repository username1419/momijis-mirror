#!/usr/bin/env -S uv run --script
"""Dump one recovered class from Ghidra into a port report.

The report carries everything needed to write the class header in source:

  * the Ghidra structure layout (offset / type / name / size per field),
  * its RTTI index, typeinfo address and base classes (from the .typeinfo
    section, not from the struct),
  * every vtable and slot (offset, retail address, ported symbol or stub name),
  * every Ghidra function that belongs to the class namespace, with signature,
  * whether the source already declares the class.

Usage:
    dump_class_struct.py App::PokeList::PlateDraw
    dump_class_struct.py --file /tmp/opencode/cbatches/wave1.txt   # one per line
    dump_class_struct.py --json App::PokeList::PlateDraw           # machine form

Reports go to /tmp/opencode/classes/<Class>.md (and .json beside them).
Talks to the GhidraMCP HTTP backend (127.0.0.1:16010), so the Ghidra GUI must
be running.
"""
import argparse
import csv
import json
import os
import re
import struct
import sys
import urllib.parse
import urllib.request

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BIN = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
OUT = '/tmp/opencode/classes'
HOST = 'http://127.0.0.1:16010'

BASE = 0x00100000
TYPEINFO_START = 0x00621714
TYPEINFO_END = 0x00628300
VTABLE_KINDS = {0x0063D9C4: 8, 0x0063D9D4: 12, 0x0063D9E4: None}


# ---------------------------------------------------------------- Ghidra HTTP

def api(endpoint, **params):
    url = HOST + '/' + endpoint
    if params:
        url += '?' + urllib.parse.urlencode(params)
    for _ in range(3):
        try:
            with urllib.request.urlopen(url, timeout=120) as r:
                d = json.load(r)
            return d.get('data', d)
        except Exception as e:                    # retry once on a blip
            err = str(e)
    return {'error': err}


def paged(endpoint, **params):
    out, off = [], 0
    while True:
        d = api(endpoint, offset=off, limit=1000, **params)
        if not isinstance(d, dict) or 'items' not in d:
            return out
        out += d['items']
        off += len(d['items'])
        if not d.get('has_more') or not d['items']:
            return out


def get_struct(name):
    """Fetch /<ns>/<Name> exactly, else the unique same-leaf structure."""
    cand = name if name.startswith('/') else '/' + name
    d = api('structure', name=cand)
    if isinstance(d, dict) and d.get('fields') is not None:
        return d
    leaf = cand.rsplit('/', 1)[-1]
    hits = [it for it in paged('structures', filter=leaf)
            if it['name'] == leaf and (cand == '/' + leaf or it['namespace'] == cand.rsplit('/', 1)[0])]
    if len(hits) == 1:
        d = api('structure', name=hits[0]['namespace'] + '/' + leaf)
        if isinstance(d, dict) and d.get('fields') is not None:
            return d
    return None


# -------------------------------------------------------------------- typeinfo

def _u32(img, addr):
    return struct.unpack('<I', img[addr - BASE:addr - BASE + 4])[0]


def _cstr(img, addr):
    p = addr - BASE
    out = b''
    while img[p]:
        out += img[p:p + 1]
        p += 1
    return out.decode('latin1')


def _demangle(name):
    if not name.startswith('N') and not name.startswith('St'):
        return name
    import subprocess
    try:
        out = subprocess.run(['c++filt', '_Z' + name], capture_output=True,
                             text=True).stdout.strip()
    except FileNotFoundError:
        return name
    if not out or out.startswith('_Z'):
        return name
    return out.replace(' ', '')


def typeinfo_table(img):
    """[(addr, name, kind, [base typeinfo addrs])] in section order."""
    out = []
    a = TYPEINFO_START
    while a < TYPEINFO_END:
        vptr = _u32(img, a)
        kind = VTABLE_KINDS.get(vptr)
        if kind is None:
            count = _u32(img, a + 12)
            bases = [_u32(img, a + 16 + 8 * i) for i in range(count)]
            size = 16 + 8 * count
        elif kind == 12:
            bases = [_u32(img, a + 8)]
            size = 12
        else:
            bases = []
            size = 8
        name = _cstr(img, _u32(img, a + 4))
        if name[:1].isdigit():                    # ARMCC <len><name>
            n = 0
            i = 0
            while name[i].isdigit():
                n = n * 10 + int(name[i])
                i += 1
            name = name[i:i + n]
        else:
            name = _demangle(name)
        out.append((a, name, kind, bases))
        a += size
    return out


# ------------------------------------------------------------------ port state

def load_ported():
    """{address: image symbol} from data/decompiled_functions.txt."""
    out = {}
    with open(os.path.join(REPO, 'data', 'decompiled_functions.txt')) as f:
        for line in f:
            p = line.split()
            if len(p) == 2 and p[0].startswith('func_'):
                try:
                    out[int(p[0][5:], 16)] = p[1]
                except ValueError:
                    pass
            elif len(p) == 3 and p[0].startswith('func_'):
                try:
                    out[int(p[0][5:], 16) + int(p[1], 0)] = p[2]
                except ValueError:
                    pass
    return out


def load_slots():
    """{class: [(vtable, offset, address, slot name)]} from virtual_functions.csv."""
    path = os.path.join(REPO, '..', 'virtual_functions.csv')
    out = {}
    with open(path) as f:
        for row in csv.DictReader(f):
            out.setdefault(row['namespace'], []).append(
                (row['vtable'], int(row['offset'], 16), int(row['address'], 16),
                 row['name']))
    for v in out.values():
        v.sort(key=lambda e: (int(e[0], 16), e[1]))
    return out


def source_decls():
    """{leaf class name: [header paths that declare it]}."""
    pat = re.compile(r'^\s*(?:class|struct)\s+([A-Za-z_]\w*)', re.M)
    out = {}
    for base in (os.path.join(REPO, 'include'),
                 os.path.join(REPO, 'libs', '3ds_sdk', 'include')):
        for r, _d, fs in os.walk(base):
            for f in fs:
                if not f.endswith(('.h', '.hpp')):
                    continue
                p = os.path.join(r, f)
                try:
                    txt = open(p, errors='ignore').read()
                except OSError:
                    continue
                for name in pat.findall(txt):
                    out.setdefault(name, [])
                    rel = os.path.relpath(p, REPO)
                    if rel not in out[name]:
                        out[name].append(rel)
    return out


# ----------------------------------------------------------------------- main

def dump_image(img, name, tables, slots, ported):
    """Assemble the report dict for one class."""
    leaf = name.split('::')[-1]
    ns = '/' + name.replace('::', '/') if '::' in name else '/' + name
    st = get_struct(ns)
    if st is None and '::' in name:
        # Ghidra may keep the class as a flat namespace only
        st = get_struct('/' + leaf)
    info = {'class': name, 'leaf': leaf, 'namespace': ns,
            'struct': None, 'bases': [], 'vtables': [], 'methods': [],
            'source_decls': [], 'error': None}
    st = st or {}
    if st.get('fields') is None:
        info['error'] = 'no structure in Ghidra (class is a namespace only)'
        st = {'name': leaf, 'namespace': ns, 'size': 0, 'fields': []}
    info['struct'] = {'name': st['name'], 'namespace': st['namespace'],
                      'size': st['size'], 'fields': st['fields']}

    # RTTI / base chain
    by_addr = {a: (n, k, b) for a, n, k, b in tables}
    by_name = {}
    for a, n, k, b in tables:
        by_name.setdefault(n, (a, k, b))
    if name in by_name:
        a, k, _b = by_name[name]
        info['rtti_index'] = [i for i, t in enumerate(tables) if t[0] == a][0]
        info['typeinfo'] = '0x%08x' % a
        info['kind'] = {8: 'class_type_info', 12: 'si_class_type_info'}.get(k, 'vmi_class_type_info')
        seen = set()
        cur = name
        while True:
            t = by_name.get(cur)
            if not t or cur in seen:
                break
            seen.add(cur)
            _a, _k, bases = t
            base_names = [by_addr[b][0] for b in bases if b in by_addr]
            info['bases'].append({'class': cur, 'bases': base_names,
                                  'typeinfo': '0x%08x' % _a})
            if len(base_names) != 1:
                break
            cur = base_names[0]

    # vtables
    for vt, off, addr, slot in slots.get(name, []):
        info['vtables'].append({'vtable': vt, 'offset': off, 'address': addr,
                                'name': slot, 'symbol': ported.get(addr)})
    # collapse to per-slot entries for readability
    for v in info['vtables']:
        v['ported'] = v['symbol'] is not None

    # functions in the class namespace (methods, ctor, dtor, non-virtual)
    for fn in paged('functions', filter=leaf):
        full = fn['name']
        if not full.startswith(name + '::'):
            continue
        if '::' in full[len(name) + 2:]:     # nested class, not this class
            continue
        addr = int(fn['address'], 16)
        d = api('function', address='0x%08x' % addr)
        info['methods'].append({
            'name': full[len(name) + 2:], 'address': addr,
            'signature': d.get('signature', ''),
            'namespace': d.get('namespace', ''),
            'ported': ported.get(addr),
        })
    info['methods'].sort(key=lambda m: m['address'])
    return info


def write_report(info, outdir):
    leaf = info['leaf']
    ns = info['namespace']
    parts = [p for p in ns.split('/') if p]
    os.makedirs(outdir, exist_ok=True)
    base = os.path.join(outdir, '__'.join(parts))
    with open(base + '.json', 'w') as f:
        json.dump(info, f, indent=1)

    L = []
    add = L.append
    add('# %s' % info['class'])
    add('')
    if info.get('error'):
        add('**%s**' % info['error'])
        add('')
    st = info['struct']
    add('Ghidra structure: `%s%s`  size 0x%x (%d bytes), %d fields'
        % (st['namespace'], '/' + st['name'], st['size'], st['size'],
           len(st['fields'])))
    if info.get('typeinfo'):
        add('')
        add('RTTI index %d, typeinfo %s (%s)'
            % (info['rtti_index'], info['typeinfo'], info['kind']))
    if info['bases']:
        add('')
        add('Base chain:')
        for b in info['bases']:
            add('  + %s : %s   [%s]' % (b['class'], ', '.join(b['bases']) or '(none)', b['typeinfo']))
    if info['source_decls']:
        add('')
        add('Source declarations: %s' % ', '.join(info['source_decls']))
    else:
        add('')
        add('Source declarations: **none**')

    if info['vtables']:
        add('')
        add('## Vtable slots')
        add('')
        add('| slot | vtable | offset | address | ported symbol |')
        add('|---|---|---|---|---|')
        for v in info['vtables']:
            add('| %s | %s | +0x%02x | 0x%08x | %s |'
                % (v['name'] or '?', v['vtable'], v['offset'], v['address'],
                   '`%s`' % v['symbol'] if v['symbol'] else '**stub**'))

    add('')
    add('## Ghidra methods')
    add('')
    if info['methods']:
        for m in info['methods']:
            add('* `0x%08x` %s%s' % (m['address'], m['name'],
                                     '  -> `%s`' % m['ported'] if m['ported'] else ''))
            add('  `%s`' % m['signature'])
    else:
        add('(no function labelled with this class namespace)')

    if st['fields']:
        add('')
        add('## Layout')
        add('')
        add('| offset | size | type | name |')
        add('|---|---|---|---|')
        for fl in st['fields']:
            add('| %s | %d | `%s` | %s |'
                % (fl['offset'], fl['size'], fl['type'], fl['name'] or ''))
    with open(base + '.md', 'w') as f:
        f.write('\n'.join(L) + '\n')
    return base + '.md'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('classes', nargs='*')
    ap.add_argument('--file', help='file with one class per line')
    ap.add_argument('--out', default=OUT)
    ap.add_argument('--json', action='store_true', help='print the JSON form')
    args = ap.parse_args()

    names = list(args.classes)
    if args.file:
        with open(args.file) as f:
            names += [l.strip() for l in f if l.strip() and not l.startswith('#')]
    if not names:
        ap.error('no class names')

    with open(BIN, 'rb') as f:
        img = f.read()
    tables = typeinfo_table(img)
    slots = load_slots()
    ported = load_ported()
    decls = source_decls()

    rc = 0
    for name in names:
        info = dump_image(img, name, tables, slots, ported)
        info['source_decls'] = decls.get(info['leaf'], [])
        path = write_report(info, args.out)
        if args.json:
            print(json.dumps(info, indent=1))
        else:
            print('%s  fields=%d slots=%d methods=%d  -> %s'
                  % (name, len(info['struct']['fields']), len(info['vtables']),
                     len(info['methods']), path))
        if info.get('error'):
            rc = 1
    return rc


if __name__ == '__main__':
    sys.exit(main())
