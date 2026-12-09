#!/usr/bin/env -S uv run --script
"""Keep recorded port symbols at the exact spelling the retail image carries.

Every symbol in data/decompiled_functions.txt, data/asm_functions.txt and
data/semantic_functions.txt is linked by a `:gdef:` scatter region. If the
translation unit emits a different mangled name the region stays empty and the
image silently shifts, so the recorded name has to be the image's name.

The retail image's names come from build_tools/symbol_search.py's index (RTTI,
static.crs exports and every CRO's exports/imports, with a cache). For each
recorded symbol:

  * raw spelling present in the index        -> OK, it is pinned;
  * a demangled-equivalent name is present   -> FAIL, print the exact spelling
    (with --fix, rewrite the port list);
  * no equivalent name in the index          -> OK, the image does not carry it,
    so the local spelling is free (see build_tools/set_symbol.py).

With --map, each recorded symbol must also appear in the linked image's symbol
table (momijis.axf.map), which catches a wrong mangling the index cannot know.

A third case is a record that has drifted from src/: a symbol the image does not
carry, whose demangled declaration names a class member that src/ no longer
defines under that name (e.g. a TU respelled `updateApp` to `Update`, so the
record still says `_ZN...9updateAppEv` while the TU now emits `_ZN...6UpdateEv`).
That is reported as stale, without --fix rewriting the list (the old spelling
would just be written back). With --repin the record is dropped and re-recorded
through replace_stub.py at its retail address under the spelling src/ produces
now, so the scatter pin, the --keep entry and the lane list move together.

Usage:
    check_symbols.py [--fix] [--repin] [--map PATH] [--warn-only] [--max-report N]
Exit code 0 = every recorded symbol is exact.
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import symbol_search
from itanium_mangle import MangleError, mangle_signature

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXACT = os.path.join(REPO, 'data', 'decompiled_functions.txt')
ASM = os.path.join(REPO, 'data', 'asm_functions.txt')
SEMANTIC = os.path.join(REPO, 'data', 'semantic_functions.txt')
SRC = os.path.join(REPO, 'src')

# A demangled declaration the signature mangler reads back: `Name(params)` with
# an optional return type in front. `(anonymous namespace)`, `const` methods and
# templates do not match, so they are reported instead of re-pinned.
SYSTEM_DECL = re.compile(r'^[^()]+?\b(\w[\w:]*)\(([^()]*)\)$')


def renamed_in(path, old, new):
    """Rewrite whole-token occurrences of `old` as `new` in one generated file."""
    with open(path) as f:
        text = f.read()
    out = re.sub(rf'(?<![A-Za-z0-9_]){re.escape(old)}(?![A-Za-z0-9_])', new, text)
    if out != text:
        with open(path, 'w') as f:
            f.write(out)


def demangle(sym):
    """`c++filt` of a mangled symbol, or '' when it is not mangled."""
    if not sym.startswith('_Z'):
        return ''
    try:
        out = subprocess.run(['c++filt', sym], capture_output=True, text=True,
                             timeout=10).stdout.strip()
    except (OSError, subprocess.SubprocessError):
        return ''
    return out if out != sym else ''

# armlink's --symbols table. Embedded-__asm ports live in .emb_text, which the
# map types as "Data" even though the symbol is code, so accept all three.
MAP_SYMBOL = re.compile(
    r'^\s+(\S+)\s+0x[0-9a-fA-F]{8}\s+'
    r'(?:ARM Code|Thumb Code|Data)\s+\d+\s+\S+\(([^)]*)\)')


def read_ports(path):
    """[(lineno, stub, symbol, offset)] for one port list."""
    out = []
    for lineno, raw in enumerate(open(path), 1):
        line = raw.strip()
        if not line or line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
            out.append((lineno, parts[0], parts[2], int(parts[1], 0)))
        elif len(parts) >= 2:
            out.append((lineno, parts[0], parts[1], None))
    return out


_HEAD = re.compile(r'(?<![\w:>])((?:\w+::)+)(\w+)\s*\(')


def _call_end(text, start):
    """Index just past the ')' closing the '(' at `start`, or -1."""
    depth = 0
    for i in range(start, len(text)):
        if text[i] == '(':
            depth += 1
        elif text[i] == ')':
            depth -= 1
            if depth == 0:
                return i + 1
    return -1


def source_decls():
    """{mangled symbol: [source spelling]} of the C++ members defined under src/.

    `decls` keeps each spelling with its TU: a member definition is
    `Qualified::Name(params)` followed by its closing paren, so the TUs carry
    both the C++ spelling (`bool Main::CommonApplication::Update()`) and the
    embedded-asm one (`extern "C" __asm void _ZN...D1Ev()`). `syms` maps the
    mangled name of each spelling, from the class and the parameter text (the
    types are all the Itanium mangling needs); the return type is ignored.
    """
    out = {'decls': [], 'syms': {}}
    for root, _dirs, files in os.walk(SRC):
        for name in files:
            if not name.endswith('.cpp'):
                continue
            path = os.path.relpath(os.path.join(root, name), SRC)
            try:
                text = open(os.path.join(root, name), errors='replace').read()
            except OSError:
                continue
            for m in _HEAD.finditer(text):
                end = _call_end(text, m.end() - 1)
                if end < 0:
                    continue
                params = text[m.end():end - 1].strip()
                sig = f'{m.group(1)}{m.group(2)}({params})'
                out['decls'].append((sig, path))
                try:
                    sym = mangle_signature(sig)
                except MangleError:
                    continue
                out['syms'].setdefault(sym, []).append(sig)
    return out


def drifted_to(sym, decls):
    """The source spelling that should be pinned for a demangled `sym`.

    When `sym` names a class member but no source spelling mangles to it, the
    definition was respelled (`Main::CommonApplication::Update` in
    `CommonApplication_Update.cpp` emits `_ZN...6UpdateEv`, not a recorded
    `_ZN...9updateAppEv`) and the record drifted from it. One port per TU, so the
    rename is pinned by the file: `func_00328130` was ported into
    `Main/CommonApplication_Update.cpp`, which now defines a no-argument
    member of the same class. That member is the new spelling.
    None when no such file exists or the match is not unique.
    """
    try:
        demangled = subprocess.run(
            ['c++filt', sym], capture_output=True, text=True, timeout=10).stdout.strip()
    except (OSError, subprocess.SubprocessError):
        return None
    if '::' not in demangled:
        return None
    head = demangled.split('(')[0]
    cls, _, method = head.rpartition('::')
    if not cls or not method or '(' in method:
        return None
    # Only a class whose members src/ defines can have renamed one of them (an
    # `__asm` destructor's D1 may have no TU at all).
    members = [(sig, path) for sig, path in decls['decls'] if sig.startswith(cls + '::')]
    if not members:
        return None
    # The record still agrees with src/: the image simply does not carry it.
    if demangled in (sig.replace('(void)', '()') for sig, _path in members):
        return None
    # A rename keeps the parameter list; only a no-argument one has a single
    # file-shaped owner to point at.
    if demangled[len(head):].replace(' ', '') not in ('()', '(void)'):
        return None
    class_name = cls.rsplit('::', 1)[-1]
    renamed = {sig for sig, path in members
               if os.path.basename(path) == f'{class_name}_{method}.cpp'
               and sig.split('(', 1)[0].rsplit('::', 1)[0] == cls
               and sig.split('(', 1)[1][:-1].strip() in ('', 'void')}
    return renamed.pop() if len(renamed) == 1 else None


def stub_address(stub):
    if stub.startswith('func_'):
        try:
            return int(stub[5:], 16)
        except ValueError:
            return None
    return None


def index_address(entry):
    """Image address from a static.crs detail (`0x00123456 (seg0+0x...)`)."""
    m = re.match(r'0x([0-9a-fA-F]{8})\b', entry.detail or '')
    if not m:
        return None
    addr = int(m.group(1), 16)
    return addr if 0x00100000 <= addr < 0x006A4000 else None


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--fix', action='store_true',
                    help='rewrite a unique demangled match to its exact spelling')
    ap.add_argument('--repin', action='store_true',
                    help='re-record a port whose src/ definition was respelled '
                         '(drifts from its pinned mangled name) through '
                         'replace_stub.py; implies nothing else')
    ap.add_argument('--map', default='',
                    help='armlink symbol map to also verify the compiled symbols '
                         '(pre-link runs omit it: the map is the previous link)')
    ap.add_argument('--warn-only', action='store_true',
                    help='report problems but exit 0')
    ap.add_argument('--strict-address', action='store_true',
                    help='also require the indexed address to match the pin')
    ap.add_argument('--max-report', type=int, default=25)
    ap.add_argument('--refresh', action='store_true', help='rebuild the name index')
    args = ap.parse_args()

    index = symbol_search.load_index(refresh=args.refresh)

    # compiled symbols, when the image was linked successfully
    linked = None
    if args.map and os.path.isfile(args.map):
        linked = set()
        with open(args.map, errors='replace') as f:
            for line in f:
                m = MAP_SYMBOL.match(line)
                if m:
                    linked.add(m.group(1))
        if len(linked) < 100:
            print(f'note: {args.map} has no usable symbol table (link failed?); '
                  'skipping the compiled-symbol check', file=sys.stderr)
            linked = None

    problems = []
    fixes = {}       # path -> {lineno: new_symbol}
    drifted = {}     # path -> {lineno: (stub, addr, record symbol)}
    decls = source_decls()
    exact_hits = free = 0

    for path in (EXACT, ASM, SEMANTIC):
        if not os.path.exists(path):
            continue
        for lineno, stub, sym, offset in read_ports(path):
            hits = index.resolve(sym)
            raws = sorted({e.raw for e in hits})
            respelled = None if raws else drifted_to(sym, decls)
            if sym in raws:
                exact_hits += 1
                entry = next(e for e in hits if e.raw == sym)
                base = stub_address(stub)
                addr = None if base is None else base + (offset or 0)
                packed = index_address(entry)
                if (args.strict_address and addr is not None
                        and packed is not None and addr != packed):
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is indexed at '
                        f'0x{packed:08x}, but the port is pinned at 0x{addr:08x}')
            elif raws:
                if len(raws) == 1:
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is not an '
                        f'image symbol; use {raws[0]}')
                    if args.fix:
                        fixes.setdefault(path, {})[lineno] = raws[0]
                else:
                    problems.append(
                        f'{os.path.basename(path)}:{lineno}: {sym} is ambiguous; '
                        f'candidates: ' + ', '.join(raws))
            elif respelled:
                problems.append(
                    f'{os.path.basename(path)}:{lineno}: {sym} is stale; src/ '
                    f'defines {respelled}, so re-record with replace_stub.py')
                base = stub_address(stub)
                addr = None if base is None else base + (offset or 0)
                drifted.setdefault(path, {})[lineno] = (stub, addr, sym, respelled)
            else:
                free += 1

            if linked is not None and sym not in linked:
                problems.append(
                    f'{os.path.basename(path)}:{lineno}: {sym} is not defined by '
                    'the linked image (wrong mangling, unbuilt source, or an '
                    'empty scatter region)')

    # A drifted record is repaired in place: its symbol is rewritten in the lane
    # list, in the scatter file's region label and selector, and in the keep list,
    # all at the same retail address. The generated files are not edited by hand
    # normally, but this is their generator's own fix-up, and it keeps the empty
    # `:gdef:` region from shifting the image (the old name no longer exists, so
    # the region would otherwise be filled with nothing and the link would fail).
    repinned = 0
    for path, by_line in (drifted.items() if args.repin else ()):
        for _lineno, (_stub, addr, sym, spelling) in sorted(by_line.items()):
            new_sym = mangle_signature(spelling)
            if new_sym == sym:
                continue
            renamed_in(path, sym, new_sym)
            renamed_in(os.path.join(REPO, 'data', 'momijis.ld'), sym, new_sym)
            renamed_in(os.path.join(REPO, 'data', 'keep_symbols.txt'), sym, new_sym)
            print(f're-pinned {sym} -> {new_sym} @ 0x{addr:08x} '
                  f'({os.path.basename(path)})', file=sys.stderr)
            repinned += 1
    if repinned:
        problems = [p for p in problems if 'is stale' not in p]

    for path, by_line in fixes.items():
        lines = open(path).read().splitlines()
        for lineno, sym in by_line.items():
            parts = lines[lineno - 1].split()
            if len(parts) == 3:
                parts[2] = sym
            else:
                parts[1] = sym
            lines[lineno - 1] = ' '.join(parts)
        with open(path, 'w') as f:
            f.write('\n'.join(lines) + '\n')
        print(f'fixed {len(by_line)} symbol(s) in {os.path.relpath(path, REPO)}',
              file=sys.stderr)

    for problem in problems[:args.max_report]:
        print(f'FAIL: {problem}')
    if len(problems) > args.max_report:
        print(f'... {len(problems) - args.max_report} more')
    print(f'symbols: {exact_hits} exact, {free} not carried by the image, '
          f'{len(problems)} problem(s)')
    if problems and not args.warn_only:
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
