#!/usr/bin/env -S uv run --script
"""Change the mangled symbol a port record points at, in place.

A port is recorded as `<stub> <symbol>` (or `<host> <offset> <symbol>` for an
offset label) in data/decompiled_functions.txt, data/asm_functions.txt or
data/semantic_functions.txt. rename_record.py rewrites that symbol at the same
retail address, then regenerates momijis.ld, keep_symbols.txt and the stub
files so the scatter region, the `--keep` entry and the lane list move
together. Nothing else is edited: the translation unit under src/ is expected
to emit the new symbol already, which check_symbols.py verifies afterwards.

The record can be named by anything that finds it:

    # the retail address (standalone stub or offset label)
    rename_record.py 0x001076a8 "nn::os::CriticalSection::Enter"
    rename_record.py func_001076a8 _ZN2nn2os15CriticalSection5EnterEv
    rename_record.py func_001044b8:0x40 nn::svc::ExitProcess

    # the current record symbol
    rename_record.py _ZN4Main17CommonApplication9updateAppEv Main::CommonApplication::Update

The new name is resolved like replace_stub.py resolves it: a full declaration
(with parentheses) is mangled from its signature, a qualified name
(`a::b::c`) as a no-argument function, `_Z...` and plain C names verbatim. When
the retail image carries the name under a different spelling, the image's exact
mangled form is used. An `__asm` record takes a mangled name as-is (its body
spells the symbol), so the mangler is only a convenience there.

Two guards keep the rename honest:

  * a predicted name the image carries is pinned to its spelling, and a
    predicted name the image does not carry is shown as a note (the image
    cannot have defined the old symbol either, so a mismatch usually means the
    source was not updated);
  * `--check` says whether a TU under src/ or libs/3ds_sdk/src emits the new
    symbol, and `--require-source` refuses the rename when none does.

Two cases are refused outright:

  * the new name is already recorded by another stub (two `:gdef:` regions on
    one symbol leave one of them empty and shift the image), and
  * the image carries the new name at a different address than the record's
    (that symbol belongs to another function; renaming onto it is a mistake,
    not a rename).

A name the CROs carry without a static address (a CRO export/import,
`segN+0x...`) cannot be compared with the record's address and is accepted.

Usage:
    rename_record.py <address|func_ADDR[:OFFSET]|old-symbol> <new-name>
                     [--symbol-object] [--check] [--require-source]
                     [--no-regen] [--dry] [--repo REPO]
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import symbol_search
from itanium_mangle import MangleError, mangle_signature

DEFAULT_REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REPO = DEFAULT_REPO
LANES = (
    ('exact', 'decompiled_functions.txt'),
    ('asm', 'asm_functions.txt'),
    ('semantic', 'semantic_functions.txt'),
)
SRC_ROOTS = ('src', os.path.join('libs', '3ds_sdk', 'src'))

# Ghidra's func_XXXX addresses name a stub; objdump's armcc sections are the
# only other thing this script writes, so keep the address space tight.
IMAGE_START, IMAGE_END = 0x00100000, 0x006A4000


def parse_target(text):
    """(address or None, offset or None) for an address-shaped target."""
    m = re.fullmatch(r'(?:func_([0-9a-fA-F]{8})|0x([0-9a-fA-F]+))'
                     r'(?::(?:0x)?([0-9a-fA-F]+))?', text)
    if not m:
        return None
    addr = int(m.group(1), 16) if m.group(1) else int(m.group(2), 16)
    offset = int(m.group(3), 16) if m.group(3) else None
    return addr, offset


def stub_address(stub):
    if stub.startswith('func_'):
        try:
            return int(stub[5:], 16)
        except ValueError:
            return None
    if stub.startswith('0x'):
        try:
            return int(stub, 16)
        except ValueError:
            return None
    return None


def parse_record(raw):
    """(stub, symbol, offset, tu) for one lane line, or None for comment/blank.

    Three fields are an offset label only when the middle field is not a TU
    path - the same rule gen_stubs.py, progress.py and check_symbols.py apply.
    """
    s = raw.strip()
    if not s or s.startswith('#'):
        return None
    parts = s.split()
    if len(parts) >= 3 and not parts[2].endswith(('.c', '.cpp')):
        try:
            return parts[0], parts[2], int(parts[1], 0), None
        except ValueError:
            return None
    if len(parts) >= 3:
        return parts[0], parts[1], None, parts[2]
    if len(parts) == 2:
        return parts[0], parts[1], None, None
    return None


def lane_files():
    """[(lane, path)] of the three port lists, in lane order."""
    return [(lane, os.path.join(REPO, 'data', text)) for lane, text in LANES]


def read_records():
    """[(lane, path, lineno, stub, symbol, offset, tu)] for every recorded port."""
    out = []
    for lane, path in lane_files():
        if not os.path.exists(path):
            continue
        for lineno, raw in enumerate(open(path), 1):
            rec = parse_record(raw)
            if rec is None:
                continue
            stub, sym, offset, tu = rec
            out.append((lane, path, lineno, stub, sym, offset, tu))
    return out


def resolve_target(target, records):
    """The records a target names, or (None, reason)."""
    addr = parse_target(target)
    if addr is not None:
        want_addr, want_off = addr
        if want_off is None:
            hits = [r for r in records
                    if r[5] is None and stub_address(r[3]) == want_addr]
            kind = f'the standalone record at 0x{want_addr:08x}'
        else:
            hits = [r for r in records
                    if stub_address(r[3]) == want_addr and r[5] == want_off]
            kind = f'the offset-label record at 0x{want_addr:08x}+0x{want_off:x}'
        if not hits:
            return None, f'nothing recorded at {kind.split()[-1]}'
        if len(hits) > 1:
            print(f'warning: {kind} appears in more than one lane '
                  f'({", ".join(os.path.basename(r[1]) for r in hits)}); '
                  'rewriting all of them', file=sys.stderr)
        return hits, None

    hits = [r for r in records if r[4] == target]
    if not hits:
        return None, (f'{target} is not a recorded symbol; pass a retail '
                      'address (0xADDR or func_XXXXXXXX) or the current name')
    if len(hits) > 1:
        where = ', '.join(f'{os.path.basename(r[1])}:{r[2]}' for r in hits)
        return None, (f'{target} is recorded more than once ({where}); name it '
                      'by address')
    return hits, None


def valid_label(name):
    return bool(re.fullmatch(r'[A-Za-z_.$][A-Za-z0-9_.$]*', name))


def mangle_fn(qualified):
    """No-argument [namespace::]function -> armcc symbol."""
    comps = [c for c in qualified.split('::') if c]
    if not comps:
        raise ValueError(qualified)
    if len(comps) == 1:
        return f'_Z{len(comps[0])}{comps[0]}v'
    return '_ZN' + ''.join(f'{len(c)}{c}' for c in comps) + 'Ev'


def resolve_new_name(text, index, symbol_object):
    """(symbol, mangled_by_us) for the requested new name.

    A record whose lane is the embedded-`__asm` one spells its own symbol, so a
    mangled name is taken verbatim there and the mangler is offered only as a
    convenience. Any image-carried name is pinned to the image's spelling.
    """
    if '(' in text:
        try:
            sym = mangle_signature(text)
        except MangleError as e:
            sys.exit(f'error: cannot mangle {text!r}: {e}')
        mangled_by_us = True
    elif '::' in text:
        sym, mangled_by_us = mangle_fn(text), True
    else:
        sym, mangled_by_us = text, False
    if not valid_label(sym):
        sys.exit(f'error: {sym!r} is not a linkable symbol')

    raws = index.raws(sym) if index is not None else []
    if len(raws) > 1:
        sys.exit(f'error: {sym} is ambiguous in the image; candidates:\n  '
                 + '\n  '.join(raws))
    if len(raws) == 1 and raws[0] != sym:
        print(f'note: the image spells {text!r} as {raws[0]}; using it',
              file=sys.stderr)
        sym = raws[0]
    elif not raws and mangled_by_us:
        print(f'note: the retail image does not carry {sym}; the name is free, '
              'so make sure the TU emits exactly this symbol '
              '(build_tools/symbol_search.py --resolve ...)', file=sys.stderr)
    if symbol_object and not mangled_by_us:
        print('note: --symbol-object takes the mangled name verbatim; an __asm '
              'record must spell the name its body declares', file=sys.stderr)
    return sym


def index_address(entry):
    """Image address from a static.crs detail (`0x00123456 (seg0+0x...)`).

    CRO entries carry `segN+0x...` because the raw module is not rebased, so
    they cannot be compared with a retail address and yield None.
    """
    m = re.match(r'0x([0-9a-fA-F]{8})\b', entry.detail or '')
    if not m:
        return None
    addr = int(m.group(1), 16)
    return addr if IMAGE_START <= addr < IMAGE_END else None


def index_addresses(sym, index):
    """Every image address the index pins `sym` at (sorted, deduplicated)."""
    if index is None:
        return []
    addrs = {index_address(e) for e in index.resolve(sym) if e.raw == sym}
    return sorted(a for a in addrs if a is not None)


def check_holders(sym, hits, records):
    """Refuse a name another record already holds.

    Two records on one mangled name give armlink two `:gdef:` regions for the
    same symbol, and only one of them gets the compiled section; the other stays
    empty and shifts the image. The records being renamed do not count, but a
    name they hold in another lane does (that is the same collision).
    """
    here = {(r[1], r[2]) for r in hits}
    others = [(r[0], r[1], r[2]) for r in records
              if r[4] == sym and (r[1], r[2]) not in here]
    if others:
        where = ', '.join(f'{os.path.basename(p)}:{n} ({lane})'
                          for lane, p, n in others)
        sys.exit(f'error: {sym} is already recorded at {where}; renaming onto it '
                 'would pin two scatter regions to one symbol')


def check_pin_address(sym, addr, index):
    """Note or refuse when the image pins `sym` at a different address.

    A name the image carries is pinned: the `:gdef:` region must hold the
    compiled definition of *that* function, so renaming a record at another
    address onto it leaves the region empty and shifts the image. Names the CROs
    carry are not addressed (segN+0x...) and cannot be compared.
    """
    addrs = index_addresses(sym, index)
    if addrs and addr is not None and addr not in addrs:
        listed = ', '.join(f'0x{a:08x}' for a in addrs)
        sys.exit(f'error: the image carries {sym} at {listed}, not at '
                 f'0x{addr:08x}; that symbol belongs to another function - '
                 'pick the name of the function it actually is')
    return addrs


def source_defines(sym):
    """TUs under src/ and libs/3ds_sdk/src that mention `sym`, as paths."""
    roots = [os.path.join(REPO, r) for r in SRC_ROOTS
             if os.path.isdir(os.path.join(REPO, r))]
    if not roots:
        return []
    cmd = ['grep', '-rlF', '--include=*.cpp', '--include=*.c', sym, *roots]
    try:
        result = subprocess.run(cmd, capture_output=True, text=True)
    except OSError:
        return []
    return [os.path.relpath(p, REPO) for p in result.stdout.split()]


def rewrite_record(path, lineno, new_sym):
    """Set the symbol field of one record line, keeping its shape."""
    lines = open(path).read().splitlines()
    old = lines[lineno - 1]
    leading = old[:len(old) - len(old.lstrip())]
    trailing = old[len(old.rstrip()):]
    rec = parse_record(old)
    if rec is None:
        sys.exit(f'error: {path}:{lineno} no longer parses as a record')
    stub, _sym, offset, tu = rec
    if offset is not None:
        fields = [stub, hex(offset), new_sym]
    elif tu:
        fields = [stub, new_sym, tu]
    else:
        fields = [stub, new_sym]
    lines[lineno - 1] = leading + ' '.join(fields) + trailing
    with open(path, 'w') as f:
        f.write('\n'.join(lines) + '\n')


def regen():
    script = os.path.join(REPO, 'build_tools', 'regen.py')
    if not os.path.isfile(script):
        return
    if subprocess.run([sys.executable, script, '--quick'], cwd=REPO).returncode:
        print('warning: regen.py failed - run it before the next build',
              file=sys.stderr)


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('target',
                    help='retail address (0xADDR, func_XXXXXXXX, '
                         'host:OFFSET) or the symbol the record names now')
    ap.add_argument('name', help='new mangled symbol, qualified name, or a full '
                                 'declaration to mangle')
    ap.add_argument('--symbol-object', action='store_true',
                    help='take a mangled name verbatim (assume an __asm TU)')
    ap.add_argument('--check', action='store_true',
                    help='report the TUs that emit the new symbol')
    ap.add_argument('--require-source', action='store_true',
                    help='refuse when no TU under src/ emits the new symbol')
    ap.add_argument('--no-regen', action='store_true',
                    help='only edit the record, do not regenerate the build files')
    ap.add_argument('--dry', action='store_true',
                    help='print the change, write nothing')
    ap.add_argument('--repo', default=DEFAULT_REPO)
    args = ap.parse_args()

    global REPO
    REPO = os.path.abspath(args.repo)

    records = read_records()
    hits, reason = resolve_target(args.target, records)
    if hits is None:
        sys.exit(f'error: {reason}')

    addr = None
    stub, old_sym, offset = hits[0][3], hits[0][4], hits[0][5]
    base = stub_address(stub)
    if base is not None:
        addr = base + (offset or 0)
        if not IMAGE_START <= addr < IMAGE_END:
            sys.exit(f'error: 0x{addr:08x} is outside the retail image')

    try:
        index = symbol_search.load_index()
    except (SystemExit, OSError, ValueError):
        index = None
    new_sym = resolve_new_name(args.name, index, args.symbol_object)

    if new_sym == old_sym:
        print(f'{old_sym} is already recorded at the same address')
        return 0

    check_holders(new_sym, hits, records)
    addrs = check_pin_address(new_sym, addr, index)
    if addrs and addr is not None:
        print(f'note: the image pins {new_sym} at '
              + ', '.join(f'0x{a:08x}' for a in addrs) + ' (matches the record)',
              file=sys.stderr)

    if args.check or args.require_source:
        tuses = source_defines(new_sym)
        for lane, path, lineno, _s, _y, _o, _t in hits:
            where = f'0x{addr:08x}' if addr is not None else 'the record'
            if tuses:
                print(f'{where}: {new_sym} is emitted by '
                      + ', '.join(tuses))
            else:
                print(f'{where}: no TU under src/ or libs/3ds_sdk/src/ emits '
                      f'{new_sym}', file=sys.stderr)
                if args.require_source:
                    sys.exit('error: refusing the rename (--require-source)')

    for lane, path, lineno, _s, _y, _o, _t in hits:
        rel = os.path.relpath(path, REPO)
        where = f'0x{addr:08x}' if addr is not None else rel
        if args.dry:
            print(f'{rel}:{lineno}: {old_sym} -> {new_sym} ({lane}, {where})')
            continue
        rewrite_record(path, lineno, new_sym)
        print(f'{rel}:{lineno}: {old_sym} -> {new_sym} ({lane}, {where})')

    if args.dry:
        print('dry run: nothing written')
        return 0

    if addr is not None:
        with_off = f'0x{addr - (offset or 0):08x}' + (f'+0x{offset:x}' if offset else '')
        print(f'  next: regen rewrites the scatter region and --keep at '
              f'{with_off}; confirm with '
              'cmake --build build/release --target check-symbols')
    if not args.no_regen:
        regen()
    return 0


if __name__ == '__main__':
    sys.exit(main())
