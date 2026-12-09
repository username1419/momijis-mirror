#!/usr/bin/env -S uv run --script
"""Byte-verify one ported function against retail code.bin.

Compiles a single translation unit with the project's armcc wrapper, locates the
section that defines the given image symbol, and compares it byte for byte with
the retail bytes at <addr> (span = next function in
build_tools/code_bin_functions.csv minus <addr>).

Usage:
    verify_function.py <cpp-rel-to-source_repo> <addr> <image-symbol>

Exits 0 on an exact byte match. On mismatch it prints both disassemblies.

With --list it only prints the symbols/sections the TU produces (use that to
learn the exact image symbol of a C++ member function).
"""
import csv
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
         "--forceinline -O3 -Otime")


def find_tool(name):
    for root, _dirs, files in os.walk(os.path.join(REPO, 'build_tools', 'toolchain')):
        if name in files:
            return os.path.join(root, name)
    return name


# ARMCC_PATH / ARMCC_ARGS override the wrapper and the flags for one run, e.g.
#   ARMCC_PATH=../.toolchains/armcc/4.1/b921/bin/armcc.exe \
#   ARMCC_ARGS="-O3 -Otime" verify_function.py ...
# The alternate compiler needs the RVCT include/lib variables; the wrapper
# script exports them when the stock build tree is in place.
if os.environ.get('ARMCC_PATH'):
    _CC = os.path.abspath(os.environ['ARMCC_PATH'])
    if _CC.endswith('.exe'):
        CC = 'sh ' + os.path.join(os.path.dirname(os.path.abspath(__file__)), 'armcc_run.sh') + ' /usr/bin/wine ' + _CC
    else:
        CC = _CC
if os.environ.get('ARMCC_ARGS'):
    FLAGS = os.environ['ARMCC_ARGS']


OBJDUMP = find_tool('arm-none-eabi-objdump')
OBJCOPY = find_tool('arm-none-eabi-objcopy')


def retail_span(addr):
    addrs = []
    with open(os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')) as f:
        for row in csv.reader(f):
            if row[0] == 'addr':
                continue
            addrs.append(int(row[0], 16))
    addrs.sort()
    nxt = next((a for a in addrs if a > addr), None)
    return (nxt - addr) if nxt else None


def retail_bytes(addr, size):
    with open(BIN, 'rb') as f:
        f.seek(addr - BASE)
        return f.read(size)


def compile_tu(cpp, out):
    cmd = CC.split() + FLAGS.split() + [
        '-I', 'include', '-I', 'libs/3ds_sdk/include', '-c', cpp, '-o', out]
    p = subprocess.run(cmd, cwd=REPO, capture_output=True, text=True)
    if p.returncode != 0:
        print(p.stdout)
        print(p.stderr)
        raise SystemExit('compile failed')
    return out


def elf_sections(obj):
    """{section name: (file offset, size)} read straight from the ELF header."""
    with open(obj, 'rb') as f:
        data = f.read()
    shoff = struct.unpack_from('<I', data, 0x20)[0]
    shentsize, shnum, shstrndx = struct.unpack_from('<HHH', data, 0x2E)
    hdrs = []
    for i in range(shnum):
        off = shoff + i * shentsize
        name, typ, flags, addr, offset, size = struct.unpack_from('<IIIIII', data, off)
        hdrs.append((name, offset, size))
    strtab = hdrs[shstrndx][1]
    out = {}
    for name, offset, size in hdrs:
        end = data.index(b'\0', strtab + name)
        out[data[strtab + name:end].decode()] = (offset, size)
    return out, data


def sections(obj):
    """{section name: (addr, size, file offset)}"""
    secs, _ = elf_sections(obj)
    return {n: (0, size, off) for n, (off, size) in secs.items()}


def section_of_symbol(obj, sym):
    txt = subprocess.run([OBJDUMP, '-t', obj], capture_output=True, text=True).stdout
    known = sections(obj)
    for line in txt.splitlines():
        p = line.split()
        if len(p) >= 5 and p[-1] == sym:
            for tok in p[3:-1]:
                if tok in known:
                    return tok
    return None


def extract(obj, sect):
    secs, data = elf_sections(obj)
    off, size = secs[sect]
    return data[off:off + size]


def disasm(blob, addr, thumb=False):
    with tempfile.NamedTemporaryFile(suffix='.bin', delete=False) as t:
        t.write(blob)
        path = t.name
    cmd = [OBJDUMP, '-D', '-b', 'binary', '-m', 'armv6', '--adjust-vma=%d' % addr]
    if thumb:
        cmd.insert(1, '-Mforce-thumb')
    return subprocess.run(cmd + [path], capture_output=True, text=True).stdout


def reloc_offsets(obj, sect):
    """Byte offsets inside `sect` that the linker rewrites (branch/literal relocs)."""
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


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    obj = os.path.join(tempfile.mkdtemp(prefix='verify_'), 'fn.o')
    compile_tu(args[0], obj)
    secs = sections(obj)
    if '--list' in sys.argv:
        txt = subprocess.run([OBJDUMP, '-t', obj], capture_output=True, text=True).stdout
        for line in txt.splitlines():
            if ' F ' in line or ' O ' in line:
                print(line)
        for name, (addr, size, off) in secs.items():
            print('%-50s 0x%04x' % (name, size))
        return 0
    if len(args) < 3:
        raise SystemExit(__doc__)
    # A TU that defines a class's key function also emits its vtable. Retail's
    # vtable bytes are raw data in the image, so a _ZTV here cannot be placed.
    txt = subprocess.run([OBJDUMP, '-t', obj], capture_output=True, text=True).stdout
    ztv = [line.split()[-1] for line in txt.splitlines()
           if '_ZTV' in line and ' *UND* ' not in line]
    for name in sorted(set(ztv)):
        print('WARNING: TU defines %s - the link will fail (key function)' % name)
    for name in secs:
        if name.startswith('.constdata'):
            print('WARNING: TU emits %s - it has no scatter region' % name)
    addr = int(args[1], 0)
    sym = args[2]
    span = retail_span(addr)
    want = retail_bytes(addr, span)
    sect = section_of_symbol(obj, sym)
    if sect is None:
        print('symbol %s not defined in %s' % (sym, obj))
        print('sections: %s' % ', '.join(s for s in secs if s.startswith('i.') or s.startswith('.emb')))
        return 2
    got = extract(obj, sect)
    relocs = reloc_offsets(obj, sect)
    ok = len(got) == len(want)
    if ok:
        for i in range(0, len(want), 4):
            if i in relocs:
                continue
            if got[i:i + 4] != want[i:i + 4]:
                ok = False
                break
    print('retail 0x%08x span %d  section %s size %d  %s' %
          (addr, span, sect, len(got), 'EXACT' if ok else 'DIFF'))
    if relocs:
        print('linker-resolved words: %s' %
              ', '.join('+0x%x' % o for o in sorted(relocs)))
    if not ok:
        n = min(len(got), len(want))
        first = next((i for i in range(n) if got[i] != want[i]), n)
        print('first difference at +0x%x' % first)
        print('--- retail ---')
        print(disasm(want, addr))
        print('--- mine ---')
        print(disasm(got, addr))
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
