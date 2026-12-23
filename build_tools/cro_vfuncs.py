#!/usr/bin/env -S uv run --script
"""Compile the list of virtual functions every RomFS CRO module implements.

A class's own vtable lives in its module's `.rodata` (or `.data`), and a CRO is
a base-0 file image: in the unrelocated file every in-module vtable word is
zero.  So the retail bytes cannot tell a class's own slots from a vtable the
module merely *uses* (imported interfaces, vtables owned by `code.bin`).  The
file is only decoded correctly after its internal relocation table is applied,
which is what `ApplyCroVtableRelocations.py` does in a Ghidra program:
`word = segment[symbol_segment].offset + addend` for every AbsoluteAddress site.

This script reads the Ghidra program (`/cro/<Name>`, imported whole-file at
base 0) and the retail container, and classifies every virtual slot four ways
per module:

    defined      the vtable is in this module's .rodata/.data and its target is
                 in this module's .text     -> implemented by this module
    inherited    the vtable is local, but a slot target lies outside .text
                 (a base class in code.bin/static.crs) and shares the vtable's
                 typeinfo -> the same virtual on the base class; an override
                 points back into .text and stays `defined`
    imported     the vtable word is an *external* relocation site: the class's
                 vtable is in another module/code.bin, the module only uses it
    abstract     every slot is `__cxa_pure_virtual` (0x103e62 / 0x103e63):
                 an interface declared here, never instantiated

The vtable address is segment-relative (`Ghidra address - segment file offset`)
so it reads the same for a whole-file program and for a repacked one.

Sources, in priority order:
  1. the GhidraMCP HTTP backend, whose `/functions` carries the recovered
     namespace for every function (`vfunc_N` names and class namespaces);
  2. `data/cro/<Name>/functions.csv`, the same names written offline by
     `dump_cro_functions.py`, when the backend has no program for the module;
  3. the internal relocation table itself, which is what makes the vtable words
     readable at all (the replay in `apply_internal`).

Usage:
    cro_vfuncs.py                         # every module -> data/cro_vfuncs.{txt,csv}
    cro_vfuncs.py --module Battle --module Zukan
    cro_vfuncs.py --no-backend            # functions.csv only
"""

import argparse
import collections
import csv
import json
import os
import struct
import sys
import urllib.parse
import urllib.request

CODE_BASE = 0x180
PURE_VIRTUAL = {0x103E62, 0x103E63}
HEADER_SIZE = 0x138
HASH_SIZE = 0x80
PAGE = 1000

# Header field indexes used here (value at HASH_SIZE + index * 4).
F_SEGMENT_TABLE_OFFSET = 18
F_SEGMENT_NUM = 19
F_EXTERNAL_RELOCATION_TABLE_OFFSET = 30
F_EXTERNAL_RELOCATION_NUM = 31
F_IMPORT_NAMED_SYMBOL_TABLE_OFFSET = 32
F_IMPORT_NAMED_SYMBOL_NUM = 33
F_INTERNAL_RELOCATION_TABLE_OFFSET = 42
F_INTERNAL_RELOCATION_NUM = 43

SEG_CODE, SEG_RODATA, SEG_DATA, SEG_BSS = 0, 1, 2, 3
R_ABS32, R_ABS32_2 = 2, 38


def cxxfilt(names):
    """Demangle in one batch with c++filt; mangled input passes through."""
    import subprocess
    unique = sorted(set(names))
    if not unique:
        return {}
    try:
        out = subprocess.run(['c++filt'] + unique, capture_output=True,
                             text=True, check=True).stdout.splitlines()
    except (OSError, subprocess.CalledProcessError):
        return {n: n for n in unique}
    if len(out) != len(unique):
        return {n: n for n in unique}
    return dict(zip(unique, out))


# ---------------------------------------------------------------- retail file

def parse_cro(data):
    """Header, segments, relocation tables and import batches of a CRO0."""
    fields = struct.unpack_from('<45I', data, HASH_SIZE)

    def field(i):
        return fields[i]

    segs = []
    for i in range(field(F_SEGMENT_NUM)):
        base = field(F_SEGMENT_TABLE_OFFSET) + i * 12
        off, size, type_ = struct.unpack_from('<3I', data, base)
        segs.append({'index': i, 'offset': off, 'size': size, 'type': type_})

    internal = []
    base = field(F_INTERNAL_RELOCATION_TABLE_OFFSET)
    for i in range(field(F_INTERNAL_RELOCATION_NUM)):
        e = base + i * 12
        raw_target, type_, symbol_seg, _pad, addend = struct.unpack_from(
            '<IBBHI', data, e)
        internal.append({
            'target_seg': raw_target & 0xF,
            'target_off': raw_target >> 4,
            'type': type_,
            'symbol_seg': symbol_seg,
            'addend': addend,
        })

    # Every external entry, batched: one contiguous run per imported symbol,
    # the last entry flagged is_batch_end.  The named-import table's batch
    # offset points at a run's first entry (cro_relocs.py § import_names).
    ext_base = field(F_EXTERNAL_RELOCATION_TABLE_OFFSET)
    ext_count = field(F_EXTERNAL_RELOCATION_NUM)
    batches = {}
    niche = None
    i = 0
    while i < ext_count:
        target, _type, is_end, _res, _pad, _addend = struct.unpack_from(
            '<IBBBBI', data, ext_base + i * 12)
        site = (target & 0xF, target >> 4)
        if niche is None:
            niche = [site]
        else:
            niche.append(site)
        if is_end:
            batches[i - len(niche) + 1] = niche
            niche = None
        i += 1

    named = {}
    named_off = field(F_IMPORT_NAMED_SYMBOL_TABLE_OFFSET)
    for k in range(field(F_IMPORT_NAMED_SYMBOL_NUM)):
        name_off, batch_off = struct.unpack_from('<2I', data, named_off + k * 8)
        if batch_off < ext_base:
            continue
        end = data.index(b'\x00', name_off)
        name = data[name_off:end].decode('utf-8', 'replace')
        index = (batch_off - ext_base) // 12
        if index in batches:
            named.setdefault(name, []).extend(batches[index])

    return {'segments': segs, 'internal': internal,
            'external_batches': batches, 'named_imports': named}


def segment_bytes(data, seg):
    return data[seg['offset']:seg['offset'] + seg['size']]


def apply_internal(parsed, data):
    """Replay the loader's AbsoluteAddress writes into the segments in memory.

    Only in-module absolute words are written; an external relocation site is
    left as its file word (zero) and recorded separately.
    """
    segs = parsed['segments']
    image = {}
    for seg in segs:
        if seg['type'] in (SEG_CODE, SEG_RODATA, SEG_DATA):
            image[seg['index']] = bytearray(segment_bytes(data, seg))
    by_index = {seg['index']: seg for seg in segs}

    def put(seg_index, off, value):
        buf = image.get(seg_index)
        if buf is None or off + 4 > len(buf):
            return False
        struct.pack_into('<I', buf, off, value & 0xFFFFFFFF)
        return True

    def get(seg_index, off):
        buf = image.get(seg_index)
        if buf is None or off + 4 > len(buf):
            return None
        return struct.unpack_from('<I', buf, off)[0]

    applied = 0
    for e in parsed['internal']:
        if e['type'] not in (R_ABS32, R_ABS32_2):
            continue
        symbol = by_index.get(e['symbol_seg'])
        if symbol is None:
            continue
        if put(e['target_seg'], e['target_off'],
               symbol['offset'] + e['addend']):
            applied += 1
    return image, by_index, get, applied


# ------------------------------------------------------------- code segments

def code_ranges(by_index):
    return [(s['offset'], s['offset'] + s['size'])
            for s in by_index.values() if s['type'] == SEG_CODE and s['size']]


def in_ranges(offset, ranges):
    return any(lo <= offset < hi for lo, hi in ranges)


def normalize_target(addr, ranges):
    """Drop the Thumb tag and return the absolute address, or None."""
    if addr == 0:
        return None
    target = addr & ~1
    if target in (0x103E62, 0x103E63):
        return target
    if not in_ranges(target, ranges):
        return None
    return target & ~1


# ---------------------------------------------------------- vtable discovery

def scan_vtables(image, by_index, external_batches, cxxabi_sites):
    """Every local vtable as {'seg','start','typeinfo','slots'}.

    A vtable is `[offset_to_top,] typeinfo, funcptr...`.  The word before the
    typeinfo is either `typeinfo` itself (no vi table) or `offset_to_top`
    followed by `typeinfo`; either layout ends with the typeinfo word the
    function pointers follow.  The typeinfo slot must point into the module
    (a `code`/`rodata` address resolved by a relocation).

    A slot is real only when it is a code pointer (or a `__cxa_pure_virtual`
    word) or an external-import site; the `__cxxabiv1` typeinfo-vptr import
    sites (`cxxabi_sites`) are typeinfo objects, not vtables, and never count.
    A vtable needs at least one real (non-import) slot, which rejects a
    typeinfo object's own vptr that happens to be followed by another pointer.

    A class with multiple inheritance (or an override of an inherited virtual)
    splices extra function pointer runs into its vtable: a run that starts
    where an import batch starts (`imports`) is a sub-vtable of the same class.
    Other zero words end the vtable.
    """
    code = code_ranges(by_index)
    regions = [(s['index'], s['offset'], s['size']) for s in by_index.values()
               if s['type'] in (SEG_RODATA, SEG_DATA) and s['size']]
    region_ranges = [(s['offset'], s['offset'] + s['size'])
                     for s in by_index.values()
                     if s['type'] in (SEG_RODATA, SEG_DATA) and s['size']]
    batch_start = {}
    for index, sites in external_batches.items():
        if sites and not any(site in cxxabi_sites for site in sites):
            batch_start[sites[0]] = index
    all_sites = {site for sites in external_batches.values() for site in sites
                 if site not in cxxabi_sites}
    imports = all_sites - cxxabi_sites

    def word(seg_index, off):
        return struct.unpack_from('<I', image[seg_index], off)[0]

    def plausible_typeinfo(seg_index, off):
        # A typeinfo object lives in .rodata/.data, never in .text: the typeinfo
        # slot must point at one of the module's data segments.
        value = word(seg_index, off)
        if value == 0 or not in_ranges(value, region_ranges):
            return False
        # The pointed-at object must look like a typeinfo: its `__name` word
        # (`typeinfo + 4`) points at a string in .rodata.  Its vptr word
        # (`typeinfo + 0`) points at the `__cxxabiv1` vtable, which a CRO
        # imports (so it is an external site, left 0), or at a local vtable.
        for seg in by_index.values():
            if not (seg['offset'] <= value < seg['offset'] + seg['size']):
                continue
            if value - seg['offset'] + 8 > seg['size']:
                return False
            name_ptr = word(seg['index'], value - seg['offset'] + 4)
            return name_ptr != 0 and in_ranges(name_ptr, region_ranges)
        return False

    def slot_words(seg_index, start, seg_size):
        slots = []
        p = start
        while p + 4 <= seg_size:
            if (seg_index, p) in imports:
                slots.append(p)
                p += 4
                continue
            value = word(seg_index, p)
            if value in PURE_VIRTUAL:
                slots.append(p)
                p += 4
                continue
            if normalize_target(value, code) is None:
                break
            slots.append(p)
            p += 4
        return slots

    # The scan does not require a back-reference to the vtable: a CRO stores a
    # class's vptr through .text literal pools, which resolve to an address the
    # raw module body cannot see without the loader replaying the relocation.
    vtables = []
    for seg_index, seg_off, seg_size in regions:
        off = 0
        while off + 4 <= seg_size:
            ti = None
            if plausible_typeinfo(seg_index, off):
                ti, start = off, off + 4
            elif (off >= 4 and word(seg_index, off - 4) == 0
                  and plausible_typeinfo(seg_index, off)):
                ti, start = off, off + 4
            if ti is None:
                off += 4
                continue
            slots = slot_words(seg_index, start, seg_size)
            has_code_slot = any(
                word(seg_index, p) in PURE_VIRTUAL
                or normalize_target(word(seg_index, p), code) is not None
                for p in slots)
            if not slots or not has_code_slot:
                off += 4
                continue
            p = slots[-1] + 4
            while p + 4 <= seg_size and (seg_index, p) in batch_start:
                extra = slot_words(seg_index, p, seg_size)
                if not extra:
                    break
                slots.extend(extra)
                p = extra[-1] + 4
            vtables.append({'seg': seg_index, 'start': start,
                            'typeinfo': ti, 'slots': slots})
            off = slots[-1] + 4
    return vtables


def classify(vtable, image, by_index, external_batches, site_names, names_by_va):
    """Bucket a vtable's slots: defined / inherited / imported / abstract.

    Each bucket is a list of `(slot_index, name, target_va, import_name)`.
    `imported` slots carry the imported symbol that owns the site, read from
    `site_names` ({(seg, off): mangled name}, one entry per external site).
    """
    code = code_ranges(by_index)
    buf = image[vtable['seg']]
    out = collections.OrderedDict(
        (k, []) for k in ('defined', 'inherited', 'imported', 'abstract'))
    for i, p in enumerate(vtable['slots']):
        value = struct.unpack_from('<I', buf, p)[0]
        site = (vtable['seg'], p)
        if site in site_names:
            out['imported'].append((i, None, None, site_names[site]))
            continue
        target = normalize_target(value, code)
        if target in PURE_VIRTUAL:
            out['abstract'].append((i, '__cxa_pure_virtual', target, None))
            continue
        name = names_by_va.get(target) if target is not None else None
        if target is not None and in_ranges(target, code):
            out['defined'].append((i, name, target, None))
        else:
            out['inherited'].append((i, name, target, None))
    return out


# ------------------------------------------------------------ Ghidra backend

def fetch(server, route, **params):
    url = server.rstrip('/') + route
    if params:
        url += '?' + urllib.parse.urlencode(params)
    with urllib.request.urlopen(url, timeout=120) as response:
        payload = json.load(response)
    if not payload.get('success'):
        raise RuntimeError('%s: %s' % (route, payload.get('error')))
    return payload['data']


def paged(server, route, **params):
    items = []
    while True:
        page = fetch(server, route, offset=len(items), limit=PAGE, **params)
        batch = page.get('items', [])
        items.extend(batch)
        if not page.get('has_more') or not batch:
            return items


def load_functions_csv(path):
    """{Ghidra address: qualified name} from a module's functions.csv."""
    out = {}
    with open(path, newline='') as f:
        for row in csv.DictReader(f):
            out[int(row['code_offset'], 0) + CODE_BASE] = row['name']
    return out


def module_names(server, name, functions_csv):
    """{Ghidra address: name} for every function of a module.

    The GhidraMCP HTTP backend carries the recovered namespace per function
    (the `vfunc_N` names and `typeinfo`/`vtable` labels `CROLink` +
    `RenameVTableFunctions` created).  When the backend has no program for this
    module, the checked-in `functions.csv` (written by `dump_cro_functions.py`)
    is the offline source; it carries the same names.
    """
    if server:
        try:
            return {int(ref['address'], 16): ref['name']
                    for ref in paged(server, '/functions', program=name)}
        except RuntimeError:
            pass
    if functions_csv:
        return dict(load_functions_csv(functions_csv))
    return {}


# --------------------------------------------------------------- per module

def collect_module(module, cro_path, functions_csv, server):
    data = open(cro_path, 'rb').read()
    parsed = parse_cro(data)
    image, by_index, _get, applied = apply_internal(parsed, data)
    code = code_ranges(by_index)

    names_by_va = module_names(server, module, functions_csv)
    demangled = cxxfilt(list(names_by_va.values()))
    names_by_va = {va: demangled.get(n, n) for va, n in names_by_va.items()}
    site_names = {}
    for name, sites in parsed['named_imports'].items():
        for site in sites:
            site_names[site] = name
    demangled_imports = cxxfilt(list(set(site_names.values())))
    site_names = {site: demangled_imports.get(name, name)
                  for site, name in site_names.items()}
    cxxabi_sites = set()
    for name, sites in parsed['named_imports'].items():
        if '__cxxabiv1' in name and name.startswith('_ZTV'):
            cxxabi_sites.update(sites)

    vtables = scan_vtables(image, by_index, parsed['external_batches'],
                           cxxabi_sites)

    # A vtable's class is decided by a vote over the namespaces of its slot
    # targets: the class whose members (or `vfunc_N` names) appear most often.
    # `anon` is the recovery's placeholder for a slot it could not attribute
    # and never votes.  A vtable whose slots are all unnamed falls back to an
    # address tag rather than a guessed class.
    for vt in vtables:
        votes = collections.Counter()
        for p in vt['slots']:
            value = struct.unpack_from('<I', image[vt['seg']], p)[0]
            target = normalize_target(value, code)
            nm = names_by_va.get(target) if target is not None else None
            if not nm or '::' not in nm:
                continue
            candidate = nm.rsplit('::', 1)[0]
            if candidate == 'anon' or candidate.startswith('anon::'):
                continue
            votes[candidate] += 1
        vt['class'] = votes.most_common(1)[0][0] if votes else \
            '<anon@0x%x>' % vt['start']

    rows = []
    for vt in vtables:
        kinds = classify(vt, image, by_index, parsed['external_batches'],
                         site_names, names_by_va)
        typeinfo_va = by_index[vt['seg']]['offset'] + vt['typeinfo']
        for slot in ('defined', 'inherited', 'imported', 'abstract'):
            for i, name, target, import_name in kinds[slot]:
                if import_name is not None:
                    name = import_name
                rows.append({
                    'module': module,
                    'class': vt['class'],
                    'slot': i,
                    'kind': slot,
                    'name': name,
                    'target': target,
                    'typeinfo_va': typeinfo_va,
                    'vtable_va': by_index[vt['seg']]['offset'] + vt['start'],
                })
    return rows


# ------------------------------------------------------------------- output

def class_rank(rows):
    """The class name a vtable is attributed to (the majority vote)."""
    votes = collections.Counter()
    for r in rows:
        if not r['class'].startswith('<anon'):
            votes[r['class']] += 1
    return votes.most_common(1)[0][0] if votes else rows[0]['class']


def write_csv(path, all_rows):
    with open(path, 'w', newline='') as f:
        f.write('module,class,slot,kind,address,name\n')
        for r in all_rows:
            addr = '0x%x' % r['target'] if r['target'] is not None else ''
            f.write('%s,%s,%d,%s,%s,%s\n'
                    % (r['module'], r['class'], r['slot'], r['kind'], addr,
                       (r['name'] or '').replace(',', ' ')))


def write_report(path, all_rows):
    """The grouped, per-module, per-class listing.

    A class with multiple inheritance has more than one vtable; its sub-vtables
    are listed in address order so a repeated slot index is not ambiguous.
    """
    by_mod = collections.defaultdict(lambda: collections.defaultdict(list))
    for r in all_rows:
        by_mod[r['module']][r['vtable_va']].append(r)

    out = [
        '# Virtual functions implemented in RomFS CRO modules',
        '# Generated by source_repo/build_tools/cro_vfuncs.py',
        '#',
        '# kind: defined   = a slot this module implements (target in its .text)',
        '#       inherited = slot body in another module (shared base virtual)',
        '#       imported  = vtable word imported from another module/code.bin',
        '#       abstract  = __cxa_pure_virtual',
    ]
    for mod in sorted(by_mod):
        vts = by_mod[mod]
        defined = [r for rs in vts.values() for r in rs if r['kind'] == 'defined']
        classes = sorted({class_rank(rs) for rs in vts.values()
                          if not rs[0]['class'].startswith('<anon')})
        unnamed = sum(1 for rs in vts.values()
                      if rs[0]['class'].startswith('<anon'))
        out += ['', '=' * 78,
                '%s  (%d classes, %d defined slots, %d unnamed vtables)'
                % (mod, len(classes), len(defined), unnamed),
                '=' * 78]
        by_class = collections.defaultdict(list)
        for rs in vts.values():
            cls = class_rank(rs)
            for r in rs:
                by_class[cls].append(r)
        for cls in sorted(by_class):
            subs = sorted({r['vtable_va'] for r in by_class[cls]})
            out += ['', '  ' + cls]
            for sub_i, vaddr in enumerate(subs):
                slots = sorted((r for r in by_class[cls] if r['vtable_va'] == vaddr),
                               key=lambda r: r['slot'])
                if len(subs) > 2:
                    out.append('    -- sub-vtable %d @ 0x%x --' % (sub_i, vaddr))
                for r in slots:
                    addr = '0x%x' % r['target'] if r['target'] is not None else ''
                    out.append('    [%2d] %-9s %-10s %s'
                               % (r['slot'], r['kind'], addr, r['name'] or ''))
    with open(path, 'w') as f:
        f.write('\n'.join(out) + '\n')


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--repo', default=os.path.dirname(
        os.path.dirname(os.path.abspath(__file__))))
    ap.add_argument('--romfs-dir', default=None)
    ap.add_argument('--server', default='http://127.0.0.1:16010')
    ap.add_argument('--no-backend', action='store_true')
    ap.add_argument('--module', action='append', default=None)
    ap.add_argument('--json', default=None, help='also write a JSON dump here')
    ap.add_argument('--out', default=None,
                    help='grouped report (default <repo>/data/cro_vfuncs.txt)')
    ap.add_argument('--csv', default=None,
                    help='flat table (default <repo>/data/cro_vfuncs.csv)')
    args = ap.parse_args()

    repo = os.path.abspath(args.repo)
    romfs = args.romfs_dir or os.path.join(os.path.dirname(repo),
                                          'image_dump', 'romfs_dir')
    data_dir = os.path.join(repo, 'data', 'cro')
    out_path = args.out or os.path.join(repo, 'data', 'cro_vfuncs.txt')
    csv_path_out = args.csv or os.path.join(repo, 'data', 'cro_vfuncs.csv')
    server = None if args.no_backend else args.server

    modules = sorted(n[:-4] for n in os.listdir(romfs) if n.endswith('.cro'))
    if args.module:
        wanted = set(args.module)
        modules = [m for m in modules if m in wanted]

    all_rows = []
    for module in modules:
        cro_path = os.path.join(romfs, module + '.cro')
        csv_path = os.path.join(data_dir, module, 'functions.csv')
        if not os.path.exists(csv_path):
            csv_path = None
        try:
            rows = collect_module(module, cro_path, csv_path, server)
        except (ValueError, struct.error) as exc:
            print('%-24s FAILED: %s' % (module, exc), file=sys.stderr)
            continue
        all_rows.extend(rows)
        counts = collections.Counter(r['kind'] for r in rows)
        n_classes = len({r['class'] for r in rows if r['kind'] == 'defined'})
        print('%-24s %3d classes  %5d defined  %4d inherited  %4d imported  '
              '%3d abstract'
              % (module, n_classes, counts['defined'], counts['inherited'],
                 counts['imported'], counts['abstract']),
              file=sys.stderr)

    write_csv(csv_path_out, all_rows)
    write_report(out_path, all_rows)
    if args.json:
        with open(args.json, 'w') as f:
            json.dump(all_rows, f, indent=2)

    total = collections.Counter(r['kind'] for r in all_rows)
    print('%d rows: %d defined, %d inherited, %d imported, %d abstract'
          % (len(all_rows), total['defined'], total['inherited'],
             total['imported'], total['abstract']))
    print('  report -> %s\n  table  -> %s' % (out_path, csv_path_out))
    return 0


if __name__ == '__main__':
    sys.exit(main())
