#!/usr/bin/env -S uv run --script
"""Emit a class header skeleton from a dump_class_struct.py report.

The skeleton is layout-faithful: every recovered field of the Ghidra structure
appears at its recovered offset, unnamed runs of bytes collapse into
`u8 m_unkNN[n]`, and the class carries a `sizeof` check so a wrong header cannot
pass unnoticed. Virtuals are declared from the retail vtable order.

Agents refine the result (field names, method bodies, includes) -- the skeleton
exists so the layout is never re-derived by hand.

Usage:
    gen_class_header.py App::PokeList::PlateDraw          # write the header
    gen_class_header.py App::PokeList::PlateDraw --print  # stdout only
    gen_class_header.py --file list.txt [--force]         # a whole batch
"""
import argparse
import json
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dump_class_struct as dcs                      # noqa: E402

REPO = dcs.REPO

# Namespaces that belong to the SDK library tree; everything else is game code.
SDK_ROOTS = {'nn', 'ctr', 'nw', 'nw4r', 'pead', 'pia', 'uds', 'snd', 'boss',
             'ssl', 'http', 'crypto', 'socket', 'std', '__rw', '__cxxabiv1',
             'type_info'}

CTYPES = {'u8', 'u16', 'u32', 'u64', 's8', 's16', 's32', 's64', 'f32', 'f64',
          'bool', 'void', 'char'}

PRIM = {
    'undefined': 'u8', 'undefined1': 'u8', 'undefined2': 'u16',
    'undefined3': 'u8', 'undefined4': 'u32', 'undefined8': 'u64',
    'char': 's8', 'signed char': 's8', 'unsigned char': 'u8', 'uchar': 'u8',
    'short': 's16', 'signed short': 's16', 'unsigned short': 'u16',
    'ushort': 'u16', 'int': 's32', 'signed int': 's32', 'uint': 'u32',
    'unsigned int': 'u32', 'long': 's32', 'unsigned long': 'u32',
    'longlong': 's64', 'unsigned longlong': 'u64', 'ulonglong': 'u64',
    'float': 'f32', 'double': 'f64', 'bool': 'bool', 'void': 'void',
    'size_t': 'u32', 'byte': 'u8', 'word': 'u32', 'dword': 'u32',
}
RET_VOID = {'undefined', 'void'}


def is_sdk(ns_parts):
    return bool(ns_parts) and ns_parts[0] in SDK_ROOTS


def header_path(ns_parts, leaf):
    root = 'libs/3ds_sdk/include' if is_sdk(ns_parts) else 'include'
    return os.path.join(root, *ns_parts, leaf + '.h')


def ctype(t, fwd):
    """Ghidra type string -> C++ type text (forward decls collected in fwd)."""
    t = t.strip()
    if t in PRIM:
        return PRIM[t]
    m = re.match(r'^(.*?)\s*(\[[^\]]*\])$', t)
    if m:                                            # Type[N]
        return '%s %s' % (ctype(m.group(1), fwd), m.group(2))
    if t.endswith('*'):
        base = t[:-1].strip()
        if base in PRIM:
            return PRIM[base] + ' *'
        if base in ('void', 'undefined'):
            return 'void *'
        base = re.sub(r'^.*::', '', base)
        base = re.sub(r'_vtbl(_\d+)?(inner)?$', '', base)
        if base.startswith('astruct_') or base.startswith('_'):
            return 'void *'
        if base and re.match(r'^[A-Za-z_]\w*$', base):
            fwd.add(base)
            return base + ' *'
        return 'void *'
    base = re.sub(r'^.*::', '', t)
    if re.match(r'^[A-Za-z_]\w*$', base):
        fwd.add(base)
        return base
    return 'u8'


def demangle(sym):
    """c++filt a mangled symbol, or '' when it is not one."""
    if not sym.startswith('_Z'):
        return ''
    import subprocess
    try:
        out = subprocess.run(['c++filt', sym], capture_output=True,
                             text=True).stdout.strip()
    except (FileNotFoundError, OSError):
        return ''
    return out if out.startswith('_Z') is False and out != sym else ''


def split_params(sig):
    """`Ret Name(A * this, uchar x)` -> (ret, name, [param texts])."""
    m = re.match(r'^(.*?)\s+([~\w:<>~]+)\((.*)\)$', sig.strip())
    if not m:
        return None
    ret, name, params = m.group(1).strip(), m.group(2), m.group(3).strip()
    plist = [] if not params else [p.strip() for p in params.split(',')]
    if plist and plist[0].endswith(' this'):
        plist = plist[1:]
    return ret, name, plist


def param_text(p, fwd, selfname):
    bits = p.split()
    if not bits:
        return 'void'
    # Ghidra prints "<type> <name>"; the name is the last token when the token
    # before it is a complete type (primitive, pointer or known struct).
    name = ''
    if len(bits) >= 2 and re.match(r'^[A-Za-z_]\w*$', bits[-1]) \
            and bits[-1] != 'this':
        cand = ' '.join(bits[:-1])
        ct0 = ctype(cand, set())
        if ct0 not in CTYPES or cand.endswith('*') or cand in PRIM:
            name = bits.pop()
    t = ' '.join(bits)
    ct = ctype(t, fwd)
    if name:
        return '%s %s' % (ct, name)
    return ct


def group_fields(fields):
    """Merge unnamed runs; return [(offset, size, type, name)]."""
    out = []
    for f in fields:
        off = int(f['offset'], 16)
        t, n, sz = f['type'], f.get('name', ''), f['size']
        if not n and t.startswith('undefined') :
            if out and out[-1][3] is None and out[-1][0] + out[-1][1] == off:
                o, s, tt, nn = out[-1]
                out[-1] = (o, s + sz, 'u8', None)
                continue
            out.append((off, sz, 'u8', None))
            continue
        if out and out[-1][3] is None and out[-1][0] + out[-1][1] == off:
            pass
        out.append((off, sz, t, n or None))
    return out


def _align_of(ct):
    if ct.endswith('*'):
        return 4
    if '[' in ct:
        return _align_of(ct.split('[')[0].strip())
    return {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 'f32': 4, 'u32': 4,
            's32': 4, 'f64': 8, 'u64': 8, 's64': 8}.get(ct, 4)


def build(info, base_include=None, base_size=0):
    name = info['class']
    parts = [p for p in name.split('::')[:-1] if p]
    leaf = info['leaf']
    st = info['struct']
    size = st['size']
    vts = info['vtables']
    fwd = set()

    guard = 'MOMIJIS_' + '_'.join(
        [p.upper() for p in parts] + [re.sub(r'\W', '_', leaf).upper()]) + '_H'

    bases = info['bases'][0]['bases'] if info['bases'] else []
    inherit = None
    # Only a single base with a known size > 4 and a resolvable header can be
    # modelled; Ghidra keeps 1-byte placeholder structs for unanalysed bases.
    if len(bases) == 1 and base_include and base_size > 4:
        inherit = bases[0]
    start = base_size if inherit else 0
    if start >= size:
        start = 0
        inherit = None

    body_fields = [f for f in group_fields(st['fields'])
                   if int(f[0]) >= start
                   and not (vts and int(f[0]) == 0 and f[1] == 4)]

    # ---- pass 1: method declarations (collects forward declarations)
    sig_by_addr = {m['address']: m['signature'] for m in info['methods']}
    virtuals = []
    if vts:
        primary_vt = min(v['vtable'] for v in vts)
        have_dtor = False
        for v in vts:
            if v['vtable'] != primary_vt:
                continue
            off = v['offset']
            sym = v['symbol'] or ''
            dem = demangle(sym) if sym else ''
            # `<Class>::~<Class>()` is a destructor; anything else at +0x00 is a
            # real virtual (Update, getType, ...) -- retail orders them freely.
            if dem and '::~' in dem:
                if not have_dtor:
                    virtuals.append(('virtual ~%s();' % leaf,
                                     '+0x%02x 0x%08x %s' % (off, v['address'], sym)))
                    have_dtor = True
                continue
            if dem and inherit and dem.split('(')[0].rsplit('::', 1)[0] != name:
                continue                              # inherited from the base
            decl = 'void vfunc_%d()' % (off // 4)
            src = sig_by_addr.get(v['address'])
            sp = split_params(src) if src else None
            if sp and not sp[1].startswith('~'):
                ret, nm, plist = sp
                r = 'void' if ret in RET_VOID else ctype(ret, fwd)
                decl = '%s %s(%s)' % (r, nm, ', '.join(
                    param_text(p, fwd, leaf) for p in plist) or 'void')
            virtuals.append(('virtual %s;' % decl,
                             '+0x%02x 0x%08x %s' % (off, v['address'],
                                                    v['symbol'] or 'stub')))

    methods = []
    seen_addr = {v['address'] for v in vts}
    seen_name = set()
    for m in info['methods']:
        if m['address'] in seen_addr or m['name'] in seen_name:
            continue
        sp = split_params(m['signature'])
        if not sp:
            continue
        ret, nm, plist = sp
        if nm.startswith('~') or nm == leaf:
            continue
        seen_name.add(m['name'])
        r = 'void' if ret in RET_VOID else ctype(ret, fwd)
        methods.append(('%s %s(%s);' % (r, nm, ', '.join(
            param_text(p, fwd, leaf) for p in plist) or 'void'),
            '0x%08x' % m['address']))

    # ---- pass 2: member layout
    members = []                                      # [(offset, text, align)]
    off = 4 if (vts and start == 0) else start
    for f_off, f_sz, f_t, f_n in body_fields:
        f_off = int(f_off)
        if f_n == 'vtablePointer' or f_off < off:
            continue
        while off < f_off:
            gap = f_off - off
            members.append((off, 'u8 m_unk%x[0x%x];' % (off, gap), 1))
            off += gap
        if not f_n:
            if f_t == 'u8':
                members.append((f_off, 'u8 m_unk%x[0x%x];' % (f_off, f_sz), 1))
            else:
                ct = ctype(f_t, fwd)
                if ct in CTYPES or ct.endswith('*'):
                    members.append((f_off, '%s m_unk%x;' % (ct, f_off),
                                    _align_of(ct)))
                else:
                    members.append((f_off, 'u8 m_unk%x[0x%x];    // %s'
                                    % (f_off, f_sz, f_t), 1))
        else:
            f_n = re.sub(r'[^A-Za-z0-9_]', '', f_n)
            if not f_n or f_n[0].isdigit():
                f_n = 'm_unk%x' % f_off
            ct = ctype(f_t, fwd)
            if ct in CTYPES or ct.endswith('*'):
                members.append((f_off, '%s %s;    // 0x%x' % (ct, f_n, f_off),
                                _align_of(ct)))
            else:                                     # by-value unknown type
                members.append((f_off, 'u8 %s[0x%x];    // %s'
                                % (f_n, f_sz, f_t), 1))
        off = f_off + f_sz
    align = max([m[2] for m in members] + [4 if vts else 1])
    total = (size + align - 1) // align * align
    if off < total:
        members.append((off, 'u8 m_unk%x[0x%x];' % (off, total - off), 1))

    # ---- emit
    L = []
    add = L.append
    add('#ifndef %s' % guard)
    add('#define %s' % guard)
    add('')
    add('#include <nn/types.h>')
    if inherit and base_include:
        add('#include <%s>' % base_include)
    add('')
    if info.get('typeinfo'):
        add('// %s (RTTI index %d, typeinfo %s), 0x%x bytes.'
            % (name, info['rtti_index'], info['typeinfo'], total))
    else:
        add('// %s (Ghidra struct %s/%s), 0x%x bytes, not polymorphic.'
            % (name, st['namespace'], st['name'], total))
    if bases:
        add('// Base chain: %s' % ', '.join(bases))
    if vts:
        add('// vtables: %s' % ', '.join(
            sorted({v['vtable'] for v in vts})[:4]))
    if total != size:
        add('// Ghidra struct extent 0x%x, alignment %d.' % (size, align))

    fwd -= CTYPES
    fwd.discard(leaf)
    fwd = {f for f in fwd if re.match(r'^[A-Za-z_]\w*$', f)}
    for f in sorted(fwd):
        add('class %s;' % f)
    if fwd:
        add('')

    for p in parts:
        add('namespace %s' % p)
        add('{')
    add('class %s%s' % (leaf, ': public ::' + inherit if inherit else ''))
    add('{')
    add('public:')
    for text, comment in virtuals:
        add('    %-44s // %s' % (text, comment))
    for text, comment in methods:
        add('    %-44s // %s' % (text, comment))
    add('')
    add('private:')
    if vts and start == 0:
        add('    // vptr at +0x0')
    for m_off, text, _a in members:
        add('    %-44s // 0x%x' % (text, m_off) if '//' not in text
            else '    ' + text)
    add('};')
    add('')
    add('typedef char __size_check_%s[(sizeof(%s) == 0x%x) ? 1 : -1];'
        % (re.sub(r'\W', '_', leaf), leaf, total))
    for p in reversed(parts):
        add('}')
    add('')
    add('#endif // %s' % guard)
    return '\n'.join(L) + '\n', inherit


def base_include_for(base):
    """Find a header that *defines* `base` in that base's own namespace."""
    leaf = base.split('::')[-1]
    ns = [p for p in base.split('::')[:-1] if p]
    pat = re.compile(r'^\s*(?:class|struct)\s+%s\b[^;]*$' % re.escape(leaf), re.M)
    roots = [os.path.join(REPO, 'include'),
             os.path.join(REPO, 'libs', '3ds_sdk', 'include')]
    for root in roots:
        for r, _d, fs in os.walk(root):
            for f in fs:
                if not f.endswith('.h'):
                    continue
                p = os.path.join(r, f)
                try:
                    txt = open(p, errors='ignore').read()
                except OSError:
                    continue
                if not pat.search(txt):
                    continue
                # the definition must sit in the base's namespace, not just
                # share its leaf name
                nspat = r'namespace\s+' + r'\s*\{\s*namespace\s+'.join(
                    re.escape(x) for x in ns) + r'\b'
                decl = re.search(nspat, txt) if ns else True
                if decl:
                    return os.path.relpath(p, root).replace(os.sep, '/')
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('classes', nargs='*')
    ap.add_argument('--file')
    ap.add_argument('--print', dest='show', action='store_true')
    ap.add_argument('--force', action='store_true')
    ap.add_argument('--out')
    ap.add_argument('--flat', action='store_true', help='never inherit')
    args = ap.parse_args()

    names = list(args.classes)
    if args.file:
        with open(args.file) as f:
            names += [l.strip() for l in f if l.strip() and not l.startswith('#')]
    if not names:
        ap.error('no class names')

    with open(dcs.BIN, 'rb') as f:
        img = f.read()
    tables = dcs.typeinfo_table(img)

    rc = 0
    for name in names:
        key = '__'.join(p for p in name.split('::') if p)
        jpath = os.path.join(dcs.OUT, key + '.json')
        if os.path.exists(jpath):
            info = json.load(open(jpath))
        else:
            info = dcs.dump_image(img, name, tables, dcs.load_slots(),
                                  dcs.load_ported())
        parts = [p for p in name.split('::')[:-1] if p]

        base_inc = None
        base_size = 0
        bases = []
        if info['bases']:
            bases = info['bases'][0]['bases']
        if not args.flat and len(bases) == 1:
            bs = dcs.get_struct('/' + bases[0].replace('::', '/'))
            if bs:
                base_size = bs['size']
            base_inc = base_include_for(bases[0])

        text, inherit = build(info, base_inc, base_size)
        if args.show:
            sys.stdout.write(text)
            continue
        path = args.out or header_path(parts, info['leaf'])
        full = os.path.join(REPO, path)
        if os.path.exists(full) and not args.force:
            print('%s exists (use --force)' % path)
            rc = 1
            continue
        os.makedirs(os.path.dirname(full), exist_ok=True)
        with open(full, 'w') as f:
            f.write(text)
        print('%s  (%d bytes, %d methods, %d slots)'
              % (path, info['struct']['size'], len(info['methods']),
                 len(info['vtables'])))
    return rc


if __name__ == '__main__':
    sys.exit(main())
