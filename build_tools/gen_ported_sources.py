#!/usr/bin/env -S uv run --script
"""Write libs/3ds_sdk/ported_sources.cmake from the recorded port lists.

Ported SDK translation units are compiled into the momijis executable directly,
not into lib3ds_sdk.a: armlink only extracts an archive member something
references, and --keep does not force extraction, so a ported function left in
the archive would never reach its :gdef:-pinned scatter region (the empty region
then shifts the whole code.bin).

A TU qualifies when any of these cheap tests matches:

  * it is already on the list (a stale entry only compiles into momijis instead
    of the archive, which is harmless; it is never dropped);
  * it contains embedded `__asm` (every destructor/vtable-slot port);
  * it spells a recorded image symbol (a definition, never a call site);
  * its filename names a recorded C++ function or its class
    (`StreamAudio_vfunc_6.cpp`, `Manager_CreateHeap.cpp`, ...).

This replaces the old `verify_ports.py --write-ported`, which compiled every TU
to find out. Re-run through build_tools/regen.py.

Usage:
    gen_ported_sources.py [--repo REPO] [--check]
"""
import argparse
import glob
import os
import re
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def read_symbols(paths):
    symbols = set()
    for path in paths:
        if not os.path.exists(path):
            continue
        for line in open(path):
            line = line.strip()
            if not line or line.startswith('#'):
                continue
            parts = line.split()
            if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
                symbols.add(parts[2])      # <host> <offset> <symbol>
            elif len(parts) >= 2:
                symbols.add(parts[1])      # <stub> <symbol> [tu]
    return symbols


def existing(out):
    """Paths already listed; deleted and foreign-tree paths are filtered out.

    The second check matters when the tree has been copied: absolute paths into
    the source checkout still resolve on the same host, so they would be kept
    and every ported TU compiled twice.
    """
    try:
        lines = open(out).read().splitlines()
    except OSError:
        return set()
    root = REPO + os.sep
    return {line.strip() for line in lines
            if line.strip().startswith(root) and os.path.isfile(line.strip())}


def normalize_id(text):
    """`~LatestMedian<int>` -> `latestmedian` (filename-friendly)."""
    while True:
        stripped = re.sub(r'<[^<>]*>', '', text)
        if stripped == text:
            break
        text = stripped
    return text.lstrip('~').strip().lower()


def demangled_pairs(symbols):
    """[(class, method)] for the Itanium names, for the filename heuristic."""
    mangled = sorted(s for s in symbols if s.startswith('_Z'))
    if not mangled:
        return []
    try:
        proc = subprocess.run(['c++filt'], input='\n'.join(mangled),
                              capture_output=True, text=True)
    except OSError:
        return []
    pairs = []
    for dem in proc.stdout.splitlines():
        dem = dem.split('(', 1)[0]
        if '::' not in dem:
            continue
        scope, method = dem.rsplit('::', 1)
        pairs.append((normalize_id(scope.split('::')[-1]), normalize_id(method)))
    return [pair for pair in pairs if pair[0] or pair[1]]


def grep_files(pattern_file, root):
    try:
        result = subprocess.run(
            ['grep', '-rlF', '-f', pattern_file, '--include=*.cpp', root],
            capture_output=True, text=True)
        return {os.path.abspath(p) for p in result.stdout.split()}
    except OSError:
        return set()


def scan(root, symbols, baseline):
    files = sorted(glob.glob(os.path.join(root, '**', '*.cpp'), recursive=True))
    if not files:
        return []
    temp = os.path.join(REPO, 'build_tools', 'temp')
    os.makedirs(temp, exist_ok=True)
    found = set(baseline)
    try:
        result = subprocess.run(['grep', '-rlF', '__asm', '--include=*.cpp', root],
                                capture_output=True, text=True)
        found.update(os.path.abspath(p) for p in result.stdout.split())
        if symbols:
            pattern = os.path.join(temp, '.ported_syms')
            with open(pattern, 'w') as f:
                f.write('\n'.join(sorted(symbols)) + '\n')
            found.update(grep_files(pattern, root))
            os.unlink(pattern)
    except OSError:
        pass
    # The repo is one function per TU, named after it (Class_Method.cpp,
    # Class_vfunc_N.cpp, Class_Dtor.cpp); match the stem against the demangled
    # identity. Over-inclusion is safe, under-inclusion leaves an empty region.
    pairs = demangled_pairs(symbols)
    # A class name shared by several unrelated classes (`File` is
    # nn::fs::ipc::File, the FileServerArchive nested File, ...; `System` is
    # gfl2::system::System, nw::snd::System, ...) selects about as much of the
    # tree as it has recorded methods, so it is no evidence that a file was
    # named after that one class. Matching on it also compiles a second copy of
    # an already-listed TU (the same object name twice on the link line), which
    # shadows the :gdef:-pinned copy and leaves its section with no Execution
    # region. Classes like `FileSystem` (4 methods, 10 files) stay usable.
    METHODS = {}
    for cls, _method in pairs:
        METHODS[cls] = METHODS.get(cls, 0) + 1
    STEMS = [os.path.splitext(os.path.basename(p))[0].lower() for p in files]
    ambiguous = {cls for cls, n in METHODS.items()
                 if n > 1 and sum(1 for s in STEMS if cls in s) >= n}
    for path in files:
        stem = os.path.splitext(os.path.basename(path))[0].lower()
        if any((len(method) >= 3 and method in stem)
               or (len(cls) >= 3 and cls in stem and cls not in ambiguous)
               for cls, method in pairs):
            found.add(os.path.abspath(path))
    return sorted(p for p in found if os.path.isfile(p))


def render(paths):
    # Absolute paths: CMakeLists.txt include()s this file from the top-level
    # scope, where a relative path would resolve against the build directory
    # rather than libs/3ds_sdk/.
    lines = [
        '# Generated by build_tools/gen_ported_sources.py - do not edit.',
        '# Ported (scatter-pinned) SDK sources: compiled into momijis, not into',
        '# lib3ds_sdk.a (an unreferenced archive member is never extracted).',
        'set(3ds_sdk_ported_sources',
    ]
    lines += [f'    {os.path.abspath(p)}' for p in paths]
    lines.append(')')
    return '\n'.join(lines) + '\n'


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--repo', default=REPO)
    ap.add_argument('--check', action='store_true',
                    help='exit 1 if the generated file is stale')
    args = ap.parse_args()
    repo = os.path.abspath(args.repo)

    root = os.path.join(repo, 'libs', '3ds_sdk', 'src')
    out = os.path.join(repo, 'libs', '3ds_sdk', 'ported_sources.cmake')
    symbols = read_symbols([os.path.join(repo, 'data', 'decompiled_functions.txt'),
                            os.path.join(repo, 'data', 'asm_functions.txt'),
                            os.path.join(repo, 'data', 'semantic_functions.txt')])
    paths = scan(root, symbols, existing(out)) if os.path.isdir(root) else []
    text = render(paths)
    try:
        old = open(out).read()
    except OSError:
        old = None
    if args.check:
        if old != text:
            print(f'{out} is stale - run build_tools/gen_ported_sources.py',
                  file=sys.stderr)
            return 1
        return 0
    if old != text:
        with open(out, 'w') as f:
            f.write(text)
        print(f'wrote {len(paths)} ported SDK source(s) to {out}')
    return 0


if __name__ == '__main__':
    sys.exit(main())
