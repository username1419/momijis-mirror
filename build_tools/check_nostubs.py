#!/usr/bin/env -S uv run --script
"""Check that the tree no longer needs retail assembly (source-only build gate).

The end goal of notes/roadmap_source_only.md is a build where every function is
compiled from source, with no raw-byte AREA transcribed from the retail image.
This script fails while any of the following remain:

  disassembly/asm/non_matchings/*.s   per-function retail byte AREAs
  GLOBAL_ASM(...) under src/          the references that pull those AREAs in
  src/stubs/stubs_*.cpp               the generated GLOBAL_ASM lists
  disassembly/asm/semantic/*.s        gen_stubs.py zero pads (generated, not source)

Usage:
    check_nostubs.py [--repo PATH] [--examples N]

Exit status is 0 only when the tree is source-only.
"""
import argparse
import os
import sys

SRC_EXTENSIONS = {'.c', '.cc', '.cpp', '.cxx', '.h', '.hh', '.hpp', '.hxx', '.inl'}


def find_stub_asm(repo):
    """*.s under disassembly/asm/non_matchings/."""
    return sorted(glob_dir(os.path.join(repo, 'disassembly', 'asm', 'non_matchings'), '.s'))


def find_semantic_pads(repo):
    """*.s under disassembly/asm/semantic/ (generated zero pads)."""
    return sorted(glob_dir(os.path.join(repo, 'disassembly', 'asm', 'semantic'), '.s'))


def find_stub_lists(repo):
    """src/stubs/stubs_*.cpp."""
    out = []
    stub_dir = os.path.join(repo, 'src', 'stubs')
    if not os.path.isdir(stub_dir):
        return out
    for name in sorted(os.listdir(stub_dir)):
        path = os.path.join(stub_dir, name)
        if os.path.isfile(path) and name.startswith('stubs_') and name.endswith('.cpp'):
            out.append(path)
    return out


def find_global_asm(repo):
    """(files, occurrences) of GLOBAL_ASM( under src/."""
    files = []
    occurrences = 0
    src = os.path.join(repo, 'src')
    for root, dirs, names in os.walk(src):
        dirs.sort()
        for name in sorted(names):
            if os.path.splitext(name)[1].lower() not in SRC_EXTENSIONS:
                continue
            path = os.path.join(root, name)
            try:
                with open(path, 'r', encoding='utf-8', errors='replace') as f:
                    hits = sum(line.count('GLOBAL_ASM(') for line in f)
            except OSError:
                continue
            if hits:
                files.append(path)
                occurrences += hits
    return files, occurrences


def glob_dir(directory, suffix):
    if not os.path.isdir(directory):
        return []
    return [os.path.join(directory, name) for name in os.listdir(directory)
            if os.path.isfile(os.path.join(directory, name)) and name.endswith(suffix)]


def main():
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument('--repo', default=os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                        help='repository root (default: the repo containing this script)')
    parser.add_argument('--examples', type=int, default=5, help='example paths to print per category (default 5)')
    args = parser.parse_args()

    repo = os.path.abspath(args.repo)
    if not os.path.isdir(os.path.join(repo, 'src')):
        print(f'error: {repo} does not look like the momijis repo (no src/)', file=sys.stderr)
        return 2

    stub_asm = find_stub_asm(repo)
    semantic_pads = find_semantic_pads(repo)
    stub_lists = find_stub_lists(repo)
    global_asm_files, global_asm_count = find_global_asm(repo)

    sections = [
        ('retail asm stubs', 'disassembly/asm/non_matchings/*.s', stub_asm),
        ('GLOBAL_ASM refs', 'GLOBAL_ASM( under src/', global_asm_files),
        ('stub lists', 'src/stubs/stubs_*.cpp', stub_lists),
        ('semantic pads', 'disassembly/asm/semantic/*.s', semantic_pads),
    ]
    details = {'GLOBAL_ASM refs': f'{global_asm_count} occurrences'}

    failed = any(paths for _, _, paths in sections)

    for label, pattern, paths in sections:
        if label in details and paths:
            count = details[label]
        else:
            count = f'{len(paths)} files'
        print(f'  {label:<18} {pattern:<38} {count}')
        for path in paths[:args.examples]:
            print(f'    {os.path.relpath(path, repo)}')
        if len(paths) > args.examples:
            print(f'    ... and {len(paths) - args.examples} more')

    if failed:
        print('source-only: FAILED - the tree still needs retail assembly')
        return 1
    print('source-only: OK')
    return 0


if __name__ == '__main__':
    sys.exit(main())
