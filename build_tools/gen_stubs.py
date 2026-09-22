#!/usr/bin/env python3
"""Generate the Momiji-S non-matching stub build from retail bytes.

Instead of reassembling n3dsdisasm mnemonics (which trips over Thumb-2 ops,
misclassified ARM/Thumb and data misidentified as functions), each stub AREA
|i.<name>| is emitted as the raw retail bytes for its address span. The bytes
are therefore byte-identical to retail by construction, and the only symbols
that cross objects are the crt0 bootstrap names that src/crt0.cpp references.

Inputs:
  <funcs.csv>     addr,name,thumb,size  (Ghidra function dump, sorted by addr)
  <code.bin>      retail executable
Outputs (under <repo>):
  disassembly/asm/non_matchings/<name>.s
  src/stubs/stubs_*.cpp
  data/momijis.ld

Usage:
    gen_stubs.py <funcs.csv> <code.bin> <repo_root>
"""
import csv
import os
import sys

funcs_csv, code_bin_path, repo = sys.argv[1], sys.argv[2], sys.argv[3]

CODE = open(code_bin_path, 'rb').read()
BASE = 0x100000

# retail symbol -> address it must be exported at (resolves crt0.cpp externs)
BOOTSTRAP = {
    0x00100000: '__ctr_start',            # excluded below; provided by src/crt0.cpp
    0x00100024: 'nninitRegion',
    0x001045b4: '_fp_init',
    0x0010693c: 'nninitLocale',
    0x00104628: 'nninitSystem',
    0x00100ef0: 'nninitStartUp',
    0x00104580: 'nninitCallStaticInitializers',
    0x00104608: 'nninitSetup',
    0x00104500: 'nnMain',
}
EXCLUDE = {'__ctr_start'}

# extra exported labels: (host function addr, offset-in-span, symbol)
EXTRA_LABELS = [
    (0x001044b8, 0x001044f8 - 0x001044b8, '_ZN2nn3svc11ExitProcessEv'),
]

asm_dir = os.path.join(repo, 'disassembly', 'asm', 'non_matchings')
stub_dir = os.path.join(repo, 'src', 'stubs')
data_dir = os.path.join(repo, 'data')
os.makedirs(asm_dir, exist_ok=True)
os.makedirs(stub_dir, exist_ok=True)
os.makedirs(data_dir, exist_ok=True)

# sorted list of (addr, name, thumb) from the CSV
funcs = []
with open(funcs_csv) as f:
    for row in csv.reader(f):
        if row[0] == 'addr':
            continue
        addr = int(row[0], 16)
        funcs.append((addr, row[1], row[2] == '1'))
funcs.sort()

# name by address: bootstrap functions use their retail symbols, everything
# else uses the address-based func_xxxxxxxx (avoids invalid/duplicated names)
name_of = {}
thumb_of = {}
for addr, _name, thumb in funcs:
    name_of[addr] = BOOTSTRAP.get(addr, f'func_{addr:08x}')
    thumb_of[addr] = thumb

# Spans: exec regions must sit on 4-byte boundaries (armasm AREAs are >=4
# aligned). Every 4-aligned function starts a new AREA; non-4-aligned (Thumb)
# functions are folded into the preceding AREA as exported labels at their
# offset, since their bytes are already covered by the preceding span.
entries = []          # (addr, name, end) of the AREAs actually emitted
folded = []           # (host_addr, offset, name) labels inside their host AREA
for i, (addr, name, thumb) in enumerate(funcs):
    nm = name_of[addr]
    if nm == '__ctr_start':
        continue
    end = funcs[i + 1][0] if i + 1 < len(funcs) else BASE + len(CODE)
    if addr & 3:
        folded.append((entries[-1][0], addr - entries[-1][0], nm))
        entries[-1] = (entries[-1][0], entries[-1][1], end)
    else:
        entries.append((addr, nm, end))

# bootstrap symbols + folded labels + explicit extra labels all need EXPORTs
EXTRA_LABELS = list(folded) + [
    (0x001044b8, 0x001044f8 - 0x001044b8, '_ZN2nn3svc11ExitProcessEv'),
]

entries.sort()

# 1. per-function raw-byte .s files. ARM functions are emitted as DCB; Thumb
#    functions as DCI halfwords, which makes armasm set the Thumb bit on the
#    AREA symbols so armlink can interwork (the retail crt0 calls the Thumb
#    nninitStartUp with blx).
def emit_dcb(f, start, end):
    chunk = CODE[start - BASE:end - BASE]
    for i in range(0, len(chunk), 16):
        line = ','.join(f'0x{b:02x}' for b in chunk[i:i + 16])
        f.write(f'\tDCB {line}\n')


def emit_dci_thumb(f, start, end):
    chunk = CODE[start - BASE:end - BASE]
    if len(chunk) % 2:
        raise SystemExit(f"odd thumb span {start:08x}..{end:08x}")
    for i in range(0, len(chunk), 2):
        h = chunk[i] | (chunk[i + 1] << 8)
        f.write(f'\tDCI 0x{h:04x}\n')


for addr, name, end in entries:
    path = os.path.join(asm_dir, name + '.s')
    with open(path, 'w') as f:
        f.write(f'\tAREA |i.{name}|, CODE, READONLY\n')
        thumb = thumb_of.get(addr)
        if thumb:
            f.write('\tCODE16\n')
        f.write(f'\tEXPORT {name}\n')
        f.write(f'{name}\n')
        pos = addr
        for off, sym in sorted((o, s) for (h, o, s) in EXTRA_LABELS if h == addr):
            if off > 0:
                (emit_dci_thumb if thumb else emit_dcb)(f, pos, addr + off)
                pos = addr + off
            f.write(f'\tEXPORT {sym}\n')
            f.write(f'{sym}\n')
        (emit_dci_thumb if thumb else emit_dcb)(f, pos, end)
        f.write('\tEND\n')

# 2. stub .cpp files, ~400 functions each
PER_FILE = 400
func_names = [name for _, name, _ in entries]
n_stubs = (len(func_names) + PER_FILE - 1) // PER_FILE
for i in range(n_stubs):
    chunk = func_names[i * PER_FILE:(i + 1) * PER_FILE]
    with open(os.path.join(stub_dir, f'stubs_{i:03d}.cpp'), 'w') as f:
        f.write('#include "non_matchings.hpp"\n\n')
        for nm in chunk:
            f.write(f'GLOBAL_ASM("asm/non_matchings/{nm}.s")\n')

# 3. scatter file + keep list (--remove must not strip the AREAs)
with open(os.path.join(data_dir, 'momijis.ld'), 'w') as f:
    f.write('text 0x00100000\n{\n')
    f.write('\t__ctr_start 0x00100000\n\t{\n\t\t* (:gdef:__ctr_start)\n\t}\n')
    for addr, name, _ in entries:
        f.write(f'\t{name} 0x{addr:08x}\n\t{{\n\t\t* (i.{name})\n\t}}\n')
    f.write('}\n')

with open(os.path.join(data_dir, 'keep_symbols.txt'), 'w') as f:
    f.write('--keep=__ctr_start\n')
    for _addr, name, _ in entries:
        f.write(f'--keep={name}\n')

print(f"wrote {len(entries)} function asm files to {asm_dir}")
print(f"wrote {n_stubs} stub sources to {stub_dir}")
print(f"wrote {data_dir}/momijis.ld and {data_dir}/keep_symbols.txt ({len(entries) + 1} entries)")