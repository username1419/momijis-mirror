#!/usr/bin/env -S uv run --script
"""Replace a raw-byte stub function with a compiled C/C++ definition.

Two cases:

1. Standalone stub function (<func>.s with its own scatter region):
   `replace_stub.py <func> <symbol>`  e.g. replace_stub.py func_00100c24 _Z7strncatPcPKcj

2. Offset label exported from inside a host AREA (e.g. nn::svc::ExitProcess
   exported at 0x1044f8 from within func_001044b8):
   `replace_stub.py <func_XXXXXXXX|0xADDR> <symbol>`
   e.g. replace_stub.py func_001044f8 _ZN2nn3svc11ExitProcessEv
   The host AREA shrinks at the label and the compiled section is pinned at the
   label's address. <symbol> must equal the label's existing export name
   (cross-object references, e.g. crt0.cpp's tail-call, resolve to it).

The replacement drops the GLOBAL_ASM ref / stub bytes, removes the old --keep,
adds --keep=<symbol> and a scatter region `* (:gdef:<symbol>)`, and records the
port so a gen_stubs.py regeneration keeps it excluded: in
data/decompiled_functions.txt by default, in data/semantic_functions.txt with
--semantic (functional lane), in data/asm_functions.txt with --asm (exact lane,
embedded-`__asm` TU). The :gdef: selector matches whichever section defines
<symbol> (armcc emits __asm functions into .emb_text, so the section name is not
always i.<symbol>).

<symbol> is the image symbol armcc produces for the new definition: the plain
name for C, the mangled name for C++, or a declaration whose symbol is
evaluated automatically (see itanium_mangle.py). It can be given explicitly or
auto-mangled from a qualified name / full signature:

  replace_stub.py <func> "Result nn::svc::ArbitrateAddress(nn::Handle, u32, nn::os::ArbitrationType, s32, s64)"
  replace_stub.py <func> nn::svc::ExitProcess            # auto-mangled (no args)
  replace_stub.py <func> --fn ExitProcess --ns nn::svc   # auto-mangled (no args)
  replace_stub.py <func> _ZN2nn3svc11ExitProcessEv       # verbatim (_Z...)
  replace_stub.py <func> strncat                         # verbatim (C name)

The signature form parses the C++ declaration (return type, qualified name,
parameter list) and emits the byte-exact armcc symbol, including Itanium
substitutions (nn::Handle reused as S1_/S2_, etc.), constructor C1/D1 encodings
and (void)/empty lists. Supported types are the game-SDK builtins/typedefs,
qualified and global class names, cv-qualifiers, pointers and references;
templates/arrays/function types are refused with a hint to pass the exact
`arm-none-eabi-objdump -t <your>.o` symbol instead. Check with objdump. A
folded Thumb function (no standalone scatter region) and __ctr_start are
refused in the standalone case; use the offset-label form for labels inside
another AREA.

Usage:
    replace_stub.py <func> [<symbol|qualified-name>] [--fn <function>] [--ns <namespace>] [--repo <source_repo>] [--semantic | --asm]

--semantic records the port in data/semantic_functions.txt instead: the
functional lane, for source that compiles but does not reproduce retail bytes.
Only standalone stub functions qualify (the compiled section must still fit the
retail span; build_tools/check_functional.py enforces that).

--asm records the port in data/asm_functions.txt instead: the exact lane, for a
translation unit written as embedded `__asm`. Bytes must match retail and the
symbol must land in .emb_text, exactly as check_functional.py verifies.
"""
import argparse
import glob
import os
import re
import subprocess
import sys

from itanium_mangle import MangleError, mangle_signature
import symbol_search

# retail symbol -> address (stub AREA host lookup for bootstrap-named stubs)
BOOTSTRAP = {
    0x00100000: '__ctr_start',
    0x00100024: 'nninitRegion',
    0x001045b4: '_fp_init',
    0x0010693c: 'nninitLocale',
    0x00104628: 'nninitSystem',
    0x00100ef0: 'nninitStartUp',
    0x00104580: 'nninitCallStaticInitializers',
    0x00104608: 'nninitSetup',
    0x00104500: 'nnMain',
}


def stub_host_addr(name):
    """Address of a stub AREA from its name (func_XXXXXXXX or bootstrap)."""
    m = re.fullmatch(r'func_([0-9a-fA-F]{8})', name)
    if m:
        return int(m.group(1), 16)
    for addr, sym in BOOTSTRAP.items():
        if sym == name:
            return addr
    return None


def read_stub_bytes(path):
    """All raw bytes a stub .s emits (DCB bytes / DCI halfwords, in order)."""
    data = bytearray()
    for line in open(path):
        s = line.strip()
        if s.startswith('DCB'):
            for tok in s.split(None, 1)[1].split(','):
                data.append(int(tok.strip(), 16))
        elif s.startswith('DCI'):
            for tok in s.split(None, 1)[1].split(','):
                h = int(tok.strip(), 16)
                data += bytes((h & 0xff, (h >> 8) & 0xff))
    return bytes(data)


def labels_in_stub(path, host_addr):
    """[(addr, symbol)] of EXPORT labels inside a stub .s."""
    pos = 0
    out = []
    for line in open(path):
        s = line.strip()
        if s.startswith('DCB'):
            pos += len(s.split(None, 1)[1].split(','))
        elif s.startswith('DCI'):
            pos += 2 * len(s.split(None, 1)[1].split(','))
        elif s.startswith('EXPORT'):
            out.append((host_addr + pos, s.split()[1]))
    return out


def find_offset_label(asm_dir, target):
    """Find the host stub + offset exporting a label at `target`.

    Returns (host_name, offset, symbol) or None.
    """
    for p in sorted(glob.glob(os.path.join(asm_dir, '*.s'))):
        host = os.path.splitext(os.path.basename(p))[0]
        host_addr = stub_host_addr(host)
        if host_addr is None:
            continue
        for addr, sym in labels_in_stub(p, host_addr):
            if addr == target:
                return (host, target - host_addr, sym)
    return None


def parse_addr(func):
    """Parse <func> as 0xADDR or func_XXXXXXXX, else None."""
    if func.startswith('0x'):
        try:
            return int(func, 16)
        except ValueError:
            return None
    m = re.fullmatch(r'func_([0-9a-fA-F]{8})', func)
    return int(m.group(1), 16) if m else None


def mangle_fn(qualified):
    """Itanium/ARMCC mangling for a no-argument [namespace::]function.

    nn::svc::ExitProcess() -> _ZN2nn3svc11ExitProcessEv; foo() -> _Z3foov.
    """
    comps = [c for c in qualified.split('::') if c]
    if not comps:
        raise ValueError(f'empty qualified name: {qualified!r}')
    if len(comps) == 1:
        return f'_Z{len(comps[0])}{comps[0]}v'
    inner = ''.join(f'{len(c)}{c}' for c in comps)
    return f'_ZN{inner}Ev'


_RETAIL_INDEX = None


def retail_index():
    """The cached retail name index, or None when the modules are unavailable."""
    global _RETAIL_INDEX
    if _RETAIL_INDEX is None:
        try:
            _RETAIL_INDEX = symbol_search.load_index()
        except (SystemExit, OSError, ValueError):
            _RETAIL_INDEX = False
    return _RETAIL_INDEX or None


def index_canonical(sym):
    """Pin `sym` to the image's exact spelling when the image carries it.

    A symbol the image does not contain is free to be spelled however the source
    compiles it, so it is returned unchanged (notes/source_style.md 6).
    """
    index = retail_index()
    if index is None:
        return sym
    raws = index.raws(sym)
    if not raws or sym in raws:
        return sym
    if len(raws) == 1:
        print(f'note: the retail image spells {sym} as {raws[0]}; '
              'using the exact name', file=sys.stderr)
        return raws[0]
    sys.exit('error: ' + sym + ' is ambiguous in the retail image; candidates:\n  '
             + '\n  '.join(raws))


def resolve_symbol(pos_sym, ns, fn):
    """Resolve the image symbol from positional/--fn/--ns inputs.

    A positional that is a full declaration (contains '(') is parsed and
    mangled from the signature (return type, name, parameter types); a
    positional containing '::' without parens is auto-mangled as a
    no-argument function; '_Z...' and plain C names are used verbatim;
    --fn/--ns are auto-mangled. In every case the result is checked against the
    retail name index, so an indexed symbol ends up with its exact mangled
    spelling even if the local mangler disagrees. Returns (symbol, auto_mangled).
    """
    if pos_sym:
        if '(' in pos_sym:
            try:
                sym = mangle_signature(pos_sym)
            except MangleError as e:
                sys.exit(f'error: cannot auto-mangle {pos_sym!r}: {e}')
            return index_canonical(sym), True
        if '::' in pos_sym:
            return index_canonical(mangle_fn(pos_sym)), True
        return index_canonical(pos_sym), False
    if fn:
        return index_canonical(mangle_fn(f'{ns}::{fn}' if ns else fn)), True
    return None, False


def warn_if_symbol_missing(repo, sym):
    """Best-effort: warn if no non-stub object in the build tree defines `sym`.

    Only meaningful when the C++ has already been compiled; skips the stubs so
    it stays fast, and stays silent when there is nothing to scan.
    """
    build = os.path.join(repo, 'build', 'release')
    if not os.path.isdir(build):
        return
    odump = os.path.join(repo, 'build_tools', 'toolchain', 'devkitpro',
                         'devkitARM', 'bin', 'arm-none-eabi-objdump')
    if not os.path.isfile(odump):
        odump = 'arm-none-eabi-objdump'
    obj_dirs = [
        os.path.join(build, 'CMakeFiles', 'momijis.dir', 'src'),
        os.path.join(build, 'libs', '3ds_sdk', 'CMakeFiles', '3ds_sdk.dir', 'src'),
    ]
    scanned = 0
    for d in obj_dirs:
        if not os.path.isdir(d):
            continue
        for root, _dirs, files in os.walk(d):
            for f in files:
                if not f.endswith('.o') or f.startswith('stubs_'):
                    continue
                scanned += 1
                try:
                    out = subprocess.run(
                        [odump, '-t', os.path.join(root, f)],
                        capture_output=True, text=True, timeout=30).stdout
                except Exception:
                    continue
                for line in out.splitlines():
                    parts = line.split()
                    if parts and '*UND*' not in line and parts[-1] == sym:
                        return
    if scanned:
        print(f'warning: no object in build/release defines {sym} - the '
              'auto-mangled name is wrong if the class is namespaced or the '
              'function has arguments (e.g. CriticalSection vs '
              'nn::os::CriticalSection mangle differently); pass the fully '
              'qualified name or the exact armcc symbol explicitly instead',
              file=sys.stderr)


def add_ld_region(ld_path, label, addr, selector):
    """Insert a scatter region, keeping regions sorted by address."""
    lines = open(ld_path).read().splitlines()
    regions = []  # (addr, block_lines)
    i = 0
    while i < len(lines):
        m = re.match(r'\t(\S+) (0x[0-9a-fA-F]{8})$', lines[i])
        if m and i + 1 < len(lines) and lines[i + 1].strip() == '{':
            j = i
            while j < len(lines) and lines[j].strip() != '}':
                j += 1
            regions.append((int(m.group(2), 16), lines[i:j + 1]))
            i = j + 1
        else:
            i += 1
    regions.append((addr, [f'\t{label} 0x{addr:08x}', '\t{',
                           f'\t\t* ({selector})', '\t}']))
    regions.sort(key=lambda r: r[0])
    with open(ld_path, 'w') as f:
        f.write('text 0x00100000\n{\n')
        for _a, block in regions:
            f.write('\n'.join(block) + '\n')
        f.write('}\n')


def add_keep(keep_path, sym):
    keep = open(keep_path).read().splitlines()
    if f'--keep={sym}' not in keep:
        keep.append(f'--keep={sym}')
    with open(keep_path, 'w') as f:
        f.write('\n'.join(keep) + '\n')


def standalone_port(asm_file, func, sym, dec_path, ld_path, keep_path, kind='exact'):
    ld = open(ld_path).read()
    m = re.search(rf'\t{re.escape(func)} (0x[0-9a-fA-F]{{8}})\n\t\{{[^}}]*\n\t\}}', ld)
    if not m:
        sys.exit(f'error: no standalone scatter region for {func} in {ld_path}')
    addr = m.group(1)

    ld = ld[:m.start()] + f'\t{sym} {addr}\n\t{{\n\t\t* (:gdef:{sym})\n\t}}' + ld[m.end():]
    with open(ld_path, 'w') as f:
        f.write(ld)

    keep = open(keep_path).read().splitlines()
    keep = [l for l in keep if l != f'--keep={func}']
    if f'--keep={sym}' not in keep:
        keep.append(f'--keep={sym}')
    with open(keep_path, 'w') as f:
        f.write('\n'.join(keep) + '\n')

    removed = 0
    ref = f'GLOBAL_ASM("asm/non_matchings/{func}.s")'
    for p in sorted(glob.glob(os.path.join(os.path.dirname(ld_path), '..', 'src', 'stubs', 'stubs_*.cpp'))):
        lines = open(p).read().splitlines()
        kept = [l for l in lines if ref not in l]
        if len(kept) != len(lines):
            with open(p, 'w') as f:
                f.write('\n'.join(kept) + '\n')
            removed += len(lines) - len(kept)
    if removed == 0:
        print(f'warning: no {ref} reference found in src/stubs/', file=sys.stderr)

    os.remove(asm_file)
    with open(dec_path, 'a') as f:
        f.write(f'{func} {sym}\n')

    print(f'replaced stub {func} with compiled {sym} @ {addr} [{kind}]')
    print(f'  - removed {removed} GLOBAL_ASM ref(s), deleted {asm_file}')
    print(f'  - recorded in {dec_path}; add the C/C++ definition to src/, then '
          'build + check with: cmake --build build/release --target check')
    if kind == 'semantic':
        print('  - functional lane: the compiled section must fit the retail '
              '(next function - address) span; check functional build with '
              'cmake --build build/release --target check-functional')


def offset_label_port(asm_file, host, offset, sym, target, ld_path, keep_path, dec_path):
    thumb = 'CODE16' in open(asm_file).read()
    data = read_stub_bytes(asm_file)
    if not (0 < offset <= len(data)):
        sys.exit(f'error: label offset {offset:#x} out of range for {host} '
                 f'({len(data)} bytes)')
    if target & 3:
        sys.exit(f'error: label address 0x{target:08x} is not 4-byte aligned; '
                 'scatter regions cannot place it')

    chunk = data[:offset]
    with open(asm_file, 'w') as f:
        f.write(f'\tAREA |i.{host}|, CODE, READONLY\n')
        if thumb:
            f.write('\tCODE16\n')
        f.write(f'\tEXPORT {host}\n')
        f.write(f'{host}\n')
        if thumb:
            for i in range(0, len(chunk), 2):
                h = chunk[i] | (chunk[i + 1] << 8)
                f.write(f'\tDCI 0x{h:04x}\n')
        else:
            for i in range(0, len(chunk), 16):
                line = ','.join(f'0x{b:02x}' for b in chunk[i:i + 16])
                f.write(f'\tDCB {line}\n')
        f.write('\tEND\n')

    add_ld_region(ld_path, sym, target, f':gdef:{sym}')
    add_keep(keep_path, sym)
    with open(dec_path, 'a') as f:
        f.write(f'{host} {offset:#x} {sym}\n')

    print(f'replaced offset label @ 0x{target:08x} ({sym}) inside {host}')
    print(f'  - {host} stub shrunk to {offset} bytes, scatter region + '
          f'--keep={sym} added')
    print(f'  - recorded in {dec_path}; build + check with: '
          'cmake --build build/release --target check')


def run_regen(repo):
    """Refresh the stub files/scatter/keep list for the new port."""
    script = os.path.join(repo, 'build_tools', 'regen.py')
    if not os.path.isfile(script):
        return
    if subprocess.run([sys.executable, script, '--quick'], cwd=repo).returncode:
        print('warning: regen.py failed - run it before the next build',
              file=sys.stderr)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('func', help='stub function name, func_XXXXXXXX, or 0xADDR')
    ap.add_argument('symbol', nargs='?',
                    help='image symbol (mangled/_Z or C name), qualified name '
                         '(nn::svc::ExitProcess), or a full declaration '
                         '("Result nn::svc::ArbitrateAddress(nn::Handle, u32, '
                         'nn::os::ArbitrationType, s32, s64)") to auto-mangle')
    ap.add_argument('--fn', help='function name; auto-mangle the image symbol')
    ap.add_argument('--ns', default='', help='namespace for --fn (dotted: nn::svc)')
    ap.add_argument('--repo', default=os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                    help='source_repo root (default: repo of this script)')
    lane = ap.add_mutually_exclusive_group()
    lane.add_argument('--semantic', action='store_true',
                      help='record the port in data/semantic_functions.txt '
                           '(functional lane: compiles, bytes need not match)')
    lane.add_argument('--asm', action='store_true',
                      help='record the port in data/asm_functions.txt '
                           '(exact lane: embedded-__asm TU)')
    args = ap.parse_args()

    func = args.func
    if func == '__ctr_start':
        sys.exit('error: __ctr_start is provided by src/crt0.cpp, not a stub')
    if args.ns and not args.fn:
        sys.exit('error: --ns requires --fn')

    sym, auto_mangled = resolve_symbol(args.symbol, args.ns, args.fn)
    if sym is None:
        sys.exit('error: provide the image symbol as <symbol>, or --fn [--ns]')
    if auto_mangled:
        warn_if_symbol_missing(args.repo, sym)

    asm_dir = os.path.join(args.repo, 'disassembly', 'asm', 'non_matchings')
    ld_path = os.path.join(args.repo, 'data', 'momijis.ld')
    keep_path = os.path.join(args.repo, 'data', 'keep_symbols.txt')
    dec_path = os.path.join(args.repo, 'data', 'decompiled_functions.txt')
    asm_path = os.path.join(args.repo, 'data', 'asm_functions.txt')
    sem_path = os.path.join(args.repo, 'data', 'semantic_functions.txt')
    if args.semantic:
        record_path = sem_path
    elif args.asm:
        record_path = asm_path
    else:
        record_path = dec_path
    lists = (dec_path, asm_path, sem_path)

    dec = {}
    ported_labels = set()
    for p in lists:
        if not os.path.exists(p):
            continue
        for line in open(p):
            line = line.strip()
            if not line or line.startswith('#'):
                continue
            parts = line.split()
            # an offset-label record is `<func> <offset> <symbol>`; a semantic
            # record's optional third field is the defining TU
            try:
                offset = int(parts[1], 0) if len(parts) == 3 else None
            except ValueError:
                offset = None
            if offset is not None:
                ported_labels.add((parts[0], offset, parts[2]))
            elif len(parts) >= 2:
                dec[parts[0]] = parts[1]

    asm_file = os.path.join(asm_dir, func + '.s')
    if not os.path.isfile(asm_file):
        # an address argument (0xADDR / func_XXXXXXXX) may name a standalone
        # stub function that has its own .s file - route it to the standalone
        # path rather than treating it as an offset label
        addr = parse_addr(func)
        if addr is not None:
            named = f'func_{addr:08x}'
            named_file = os.path.join(asm_dir, named + '.s')
            if os.path.isfile(named_file):
                func = named
                asm_file = named_file

    def kind_of(path):
        return {sem_path: 'semantic', asm_path: 'asm'}.get(path, 'exact')

    if os.path.isfile(asm_file):
        if func in dec:
            sys.exit(f'error: {func} already recorded as {dec[func]} in '
                     'data/decompiled_functions.txt, data/asm_functions.txt or '
                     'data/semantic_functions.txt')
        standalone_port(asm_file, func, sym, record_path, ld_path, keep_path,
                        kind_of(record_path))
        run_regen(args.repo)
        return

    if args.semantic:
        sys.exit('error: --semantic only supports standalone stub functions, '
                 'not offset labels inside a host AREA')

    target = parse_addr(func)
    if target is None:
        sys.exit(f'error: no stub for {func} (expected {asm_file}) '
                 '- not a stub name and not parseable as an address')
    found = find_offset_label(asm_dir, target)
    if found is None:
        sys.exit(f'error: no exported label at {func} in any stub AREA')
    host, offset, label_sym = found
    if sym != label_sym:
        sys.exit(f'error: the label at {func} is exported as {label_sym}; '
                 'the compiled definition must keep that name (cross-object '
                 'references resolve to it) - the resolved symbol must equal '
                 f'{label_sym}')
    rec = (host, offset, sym)
    if rec in ported_labels:
        sys.exit(f'error: {rec} already recorded in {dec_path}, {asm_path} or '
                 f'{sem_path}')
    offset_label_port(os.path.join(asm_dir, host + '.s'), host, offset, sym,
                      target, ld_path, keep_path, record_path)
    run_regen(args.repo)


if __name__ == '__main__':
    main()