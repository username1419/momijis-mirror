#!/usr/bin/env -S uv run --script
"""Validate every recorded port (the lane files) against retail bytes.

Compiles each translation unit under src/ once, maps every defined image symbol
to its section, then byte-compares the recorded symbols with the retail bytes at
their stub address (span from build_tools/code_bin_functions.csv, linker-resolved
words masked).

Usage:
    verify_ports.py [ports-file ...]      # default: exact + semantic lanes
"""
import concurrent.futures
import csv
import glob
import os
import struct
import subprocess
import sys
import tempfile

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BIN = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
BASE = 0x00100000
CC = os.path.join(REPO, '..', 'build', 'release', 'armcc_wrappers', 'armcc')
FLAGS = ("--apcs=//interwork --cpu=MPCore --fpmode=fast --vfe --no_rtti "
         "--no_rtti_data --cpp --arm --force_new_nothrow --signed_chars "
         "--multibyte-chars --locale=japanese --data-reorder --split_sections "
         "--forceinline -O3 -Otime").split()


def find_tool(name):
    for root, _dirs, files in os.walk(os.path.join(REPO, 'build_tools', 'toolchain')):
        if name in files:
            return os.path.join(root, name)
    return name


OBJDUMP = find_tool('arm-none-eabi-objdump')


def elf(obj):
    with open(obj, 'rb') as f:
        data = f.read()
    secs = {}
    txt = subprocess.run([OBJDUMP, '-h', obj], capture_output=True, text=True).stdout
    for line in txt.splitlines():
        p = line.split()
        if len(p) >= 7 and p[0].isdigit() and p[2] != 'Size':
            secs[p[1]] = (int(p[5], 16), int(p[2], 16))
    return secs, data


def relocs(obj, sect):
    txt = subprocess.run([OBJDUMP, '-r', obj], capture_output=True, text=True).stdout
    cur = None
    out = set()
    for line in txt.splitlines():
        line = line.strip()
        if line.startswith('RELOCATION RECORDS FOR'):
            cur = line[line.index('[') + 1:line.index(']')]
            continue
        if cur != sect:
            continue
        p = line.split()
        if len(p) >= 2 and p[0][:1].isdigit():
            try:
                out.add(int(p[0], 16))
            except ValueError:
                pass
    return out


def compile_one(cpp):
    out = os.path.join(tempfile.mkdtemp(prefix='vp_'), 'o.o')
    p = subprocess.run([CC] + FLAGS + ['-I', 'include', '-I', 'libs/3ds_sdk/include',
                                       '-c', cpp, '-o', out],
                       cwd=REPO, capture_output=True, text=True)
    if p.returncode != 0:
        return cpp, None, p.stdout + p.stderr
    syms = {}
    txt = subprocess.run([OBJDUMP, '-t', out], capture_output=True, text=True).stdout
    secs, _ = elf(out)
    for line in txt.splitlines():
        p2 = line.split()
        if len(p2) >= 5 and p2[1] in ('g', 'w') and p2[2] in ('F', 'O') \
                and (p2[3] == '.emb_text' or p2[3].startswith('i.')):
            sect = p2[3]
            sym = p2[-1]
            if sect in secs:
                syms[sym] = (sect, out)
    return cpp, syms, None


def main():
    files = [a for a in sys.argv[1:] if not a.startswith('--')] or [
        os.path.join(REPO, 'data', name)
        for name in ('decompiled_functions.txt', 'asm_functions.txt',
                     'semantic_functions.txt')]
    want = []
    for f in files:
        for line in open(f):
            line = line.strip()
            if not line or line.startswith('#'):
                continue
            stub, sym = line.split()[:2]
            want.append((stub, sym, os.path.basename(f)))
    addrs = []
    with open(os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')) as f:
        for row in csv.reader(f):
            if row and row[0] != 'addr':
                addrs.append(int(row[0], 16))
    addrs.sort()

    def span(a):
        i = 0
        lo, hi = 0, len(addrs)
        while lo < hi:
            mid = (lo + hi) // 2
            if addrs[mid] <= a:
                lo = mid + 1
            else:
                hi = mid
        return (addrs[lo] if lo < len(addrs) else 0x6A4000) - a

    with open(BIN, 'rb') as f:
        retail = f.read()

    cpps = sorted(glob.glob(os.path.join(REPO, 'src', '**', '*.cpp'), recursive=True) +
                 glob.glob(os.path.join(REPO, 'libs', '3ds_sdk', 'src', '**', '*.cpp'), recursive=True))
    symmap = {}
    per_file = {}
    failed = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
        for cpp, syms, err in ex.map(compile_one, cpps):
            if err:
                failed.append((os.path.relpath(cpp, REPO), err.strip().splitlines()[-1:]))
                continue
            per_file[cpp] = set(syms)
            for s, v in syms.items():
                symmap[s] = v

    ok = bad = missing = 0
    for stub, sym, batch in want:
        addr = int(stub[5:], 16)
        if sym not in symmap:
            print('MISSING %-14s %-60s (%s)' % (stub, sym, batch))
            missing += 1
            continue
        sect, obj = symmap[sym]
        secs, data = elf(obj)
        off, size = secs[sect]
        got = data[off:off + size]
        wantb = retail[addr - BASE:addr - BASE + span(addr)]
        rl = relocs(obj, sect)
        good = len(got) == len(wantb)
        if good:
            for i in range(0, len(wantb), 4):
                if i in rl:
                    continue
                if got[i:i + 4] != wantb[i:i + 4]:
                    good = False
                    break
        if good:
            ok += 1
        else:
            bad += 1
            print('FAIL    %-14s %-60s (%s) mine=%d retail=%d' %
                  (stub, sym, batch, len(got), len(wantb)))
    if '--write-ported' in sys.argv:
        # every TU that defines a recorded port is a scatter-pinned decompiled
        # function: it must be compiled into momijis, not into lib3ds_sdk.a
        wanted = {sym for _stub, sym, _b in want}
        ported = set()
        for cpp, syms in per_file.items():
            if not cpp.startswith(os.path.join(REPO, 'libs', '3ds_sdk', 'src')):
                continue
            with open(cpp, errors='ignore') as fh:
                has_asm = any(l.lstrip().startswith('__asm') for l in fh)
            if has_asm or (syms & wanted):
                ported.add(cpp)
        out = os.path.join(REPO, 'libs', '3ds_sdk', 'ported_sources.cmake')
        with open(out, 'w') as f:
            f.write('# Generated by build_tools/verify_ports.py --write-ported - do not edit.\n')
            f.write('# Ported (scatter-pinned) SDK sources: compiled into momijis, not into\n')
            f.write('# lib3ds_sdk.a (an unreferenced archive member is never extracted).\n')
            f.write('set(3ds_sdk_ported_sources\n')
            for p in sorted(ported):
                f.write('    %s\n' % os.path.relpath(p, os.path.join(REPO, 'libs', '3ds_sdk')))
            f.write(')\n')
        print('wrote %d ported sources to %s' % (len(ported), out))
    if failed:
        print('compile failures:')
        for c, e in failed:
            print('  ', c, e)
    print('ports: %d exact, %d fail, %d missing' % (ok, bad, missing))
    return 0 if bad == 0 and missing == 0 and not failed else 1


if __name__ == '__main__':
    sys.exit(main())
