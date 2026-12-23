#!/usr/bin/env -S uv run --script
"""Compile-check class headers with the project toolchain.

Each header is included from a throwaway TU and compiled with the project's
armcc flags. The generated skeletons carry a `sizeof` check, so a wrong layout
fails here instead of going unnoticed.

Usage:
    check_class_headers.py include/gfl2/fs/AsyncFileManager.h [...]
    check_class_headers.py --all-new        # every header git reports as new
    check_class_headers.py --stdin          # paths, one per line
"""
import argparse
import os
import subprocess
import sys
import tempfile

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ARMCC = os.path.join(REPO, 'build', 'release', 'armcc_wrappers', 'armcc')
FLAGS = ['--apcs=//interwork', '--cpu=MPCore', '--fpmode=fast', '--vfe',
         '--no_rtti', '--no_rtti_data', '--cpp', '--arm',
         '--force_new_nothrow', '--signed_chars', '--multibyte-chars',
         '--locale=japanese', '--data-reorder', '--split_sections',
         '--forceinline', '-O3', '-Otime', '-I', 'include',
         '-I', 'libs/3ds_sdk/include', '-c']


def module_includes(path):
    """A romfs CRO header needs its module's include/src dirs on the path."""
    rel = os.path.relpath(path, REPO).replace(os.sep, '/')
    parts = rel.split('/')
    if len(parts) >= 3 and parts[0] == 'romfs':
        module = os.path.join(REPO, 'romfs', parts[1])
        return ['-I', os.path.join(module, 'include'),
                '-I', os.path.join(module, 'src')]
    return []


def check(path):
    path = os.path.abspath(path)
    tmpdir = tempfile.mkdtemp(prefix='hdrchk_', dir='/tmp/opencode')
    src = os.path.join(tmpdir, 'check.cpp')
    obj = os.path.join(tmpdir, 'check.o')
    with open(src, 'w') as f:
        f.write('#include "%s"\n' % path)
    cmd = [ARMCC] + FLAGS + module_includes(path) + [src, '-o', obj]
    p = subprocess.run(cmd, cwd=REPO, capture_output=True, text=True)
    out = (p.stdout + p.stderr)
    bad = p.returncode != 0 or 'Error:' in out
    return not bad, out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('headers', nargs='*')
    ap.add_argument('--stdin', action='store_true')
    ap.add_argument('--all-new', action='store_true')
    ap.add_argument('-v', '--verbose', action='store_true')
    args = ap.parse_args()

    paths = list(args.headers)
    if args.stdin:
        paths += [l.strip() for l in sys.stdin if l.strip()]
    if args.all_new:
        p = subprocess.run(['git', 'status', '--porcelain', '--untracked-files=all'],
                           cwd=REPO, capture_output=True, text=True)
        for line in p.stdout.splitlines():
            st, _, name = line.partition(' ')
            if st.strip() in ('??', 'A', 'AM') and name.endswith('.h'):
                paths.append(name)
    if not paths:
        ap.error('no headers')

    if not os.path.exists(ARMCC):
        print('armcc wrapper missing: %s' % ARMCC)
        return 2
    fails = 0
    for h in paths:
        ok, out = check(h)
        if ok:
            if args.verbose:
                print('PASS %s' % h)
        else:
            fails += 1
            print('FAIL %s' % h)
            for line in out.splitlines():
                if 'Error:' in line or 'error' in line.lower():
                    print('   ' + line.strip())
    print('%d checked, %d fail' % (len(paths), fails))
    return 1 if fails else 0


if __name__ == '__main__':
    sys.exit(main())
