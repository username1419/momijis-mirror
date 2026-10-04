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
  data/keep_symbols.txt

Functions already ported to C/C++ are listed in data/decompiled_functions.txt
(as "<stub-name> <image-symbol>" for standalone functions, or
"<host-stub> <offset> <image-symbol>" for an offset label ported out of a host
AREA, one per line, # comments allowed); they get no stub .s / GLOBAL_ASM ref,
and the scatter/keep entries pin the compiled section under <image-symbol>
instead. Use build_tools/replace_stub.py to move a function onto this list.

Usage:
    gen_stubs.py <funcs.csv> <code.bin> <repo_root>
"""
import csv
import os
import sys

funcs_csv, code_bin_path, repo = sys.argv[1], sys.argv[2], sys.argv[3]

CODE = open(code_bin_path, 'rb').read()
BASE = 0x100000

# retail symbol -> address it must be exported at (resolves crt0.cpp externs
# and the ARM runtime routines the compiled C++ emits calls to)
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
    0x00108a70: '__aeabi_memclr',
    0x002fed44: '__aeabi_memcpy',
    0x00117888: '__aeabi_uidivmod',
    0x002ffa0c: '__aeabi_idivmod',
}
EXCLUDE = {'__ctr_start', 'strncat'}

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
addr_of = {v: k for k, v in name_of.items()}

# funcs already ported to C/C++: data/decompiled_functions.txt
#   "<stub> <symbol>"          standalone function -> compiled section
#   "<host> <offset> <symbol>" offset label ported out of a host AREA (e.g.
#                              nn::svc::ExitProcess at 0x40 inside func_001044b8);
#                              the host AREA shrinks at <offset> and <symbol> gets
#                              its own scatter region at host_addr + <offset>
DECOMPILED = {}
PORTED_LABELS = []  # (host_addr, offset, symbol)
dec_path = os.path.join(data_dir, 'decompiled_functions.txt')
if os.path.exists(dec_path):
    with open(dec_path) as f:
        for line in f:
            line = line.strip()
            if line and not line.startswith('#'):
                parts = line.split()
                if len(parts) == 3:
                    host_addr = addr_of.get(parts[0])
                    if host_addr is not None:
                        PORTED_LABELS.append((host_addr, int(parts[1], 0), parts[2]))
                    else:
                        print(f'warning: unknown host stub {parts[0]} in {dec_path}',
                              file=sys.stderr)
                elif len(parts) >= 2:
                    DECOMPILED[parts[0]] = parts[1]

# Spans: exec regions must sit on 4-byte boundaries (armasm AREAs are >=4
# aligned). Every 4-aligned function starts a new AREA; non-4-aligned (Thumb)
# functions are folded into the preceding AREA as exported labels at their
# offset, since their bytes are already covered by the preceding span.
entries = []          # (addr, name, end) of the AREAs actually emitted
folded = []           # (host_addr, offset, name) labels inside their host AREA
decompiled_entries = []  # (addr, name, symbol) ported to C/C++; no stub emitted
for i, (addr, name, thumb) in enumerate(funcs):
    nm = name_of[addr]
    if nm == '__ctr_start':
        continue
    if nm in DECOMPILED:
        # Ported: no stub AREA. The preceding stub's span still ends here
        # (end == funcs[i+1][0]), so the compiled section slots in cleanly.
        if addr & 3:
            print(f'warning: {nm} is not 4-aligned; cannot pin a compiled '
                  'section - keeping it stubbed', file=sys.stderr)
        else:
            decompiled_entries.append((addr, nm, DECOMPILED[nm]))
        continue
    end = funcs[i + 1][0] if i + 1 < len(funcs) else BASE + len(CODE)
    if addr & 3:
        folded.append((entries[-1][0], addr - entries[-1][0], nm))
        entries[-1] = (entries[-1][0], entries[-1][1], end)
    else:
        entries.append((addr, nm, end))

# bootstrap symbols + folded labels + explicit extra labels all need EXPORTs;
# drop the ones already ported to their own compiled sections. Matching is by
# (host, offset) position: the record's symbol is the *compiled* name, which
# for folded func_XXXXXXXX labels differs from the stub label's export name.
EXTRA_LABELS = list(folded) + [
    (0x001044b8, 0x001044f8 - 0x001044b8, '_ZN2nn3svc11ExitProcessEv'),
    # nn::os::ReleaseLightLock (ported) references CriticalSectionArbiterHandle.
    # Its bytes live in the retail data tail (0x69ca5c), which is emitted raw by
    # the last stub AREA func_006281d4 (0x6281d4..0x6a4000) - export a label at
    # the offset instead of linking a .data object (which would collide with the
    # stub's bytes and has no scatter region to live in).
    (0x006281d4, 0x0069ca5c - 0x006281d4, 'CriticalSectionArbiterHandle'),
    # gfl2::debug::GFLassertStop (ported) references var_0066eccc (the handler
    # pointer it polls), not var_0066ec00. Same data-tail treatment as
    # CriticalSectionArbiterHandle above (0x66eccc is inside the
    # 0x6281d4..0x6a4000 tail emitted raw by func_006281d4).
    (0x006281d4, 0x0066eccc - 0x006281d4, 'var_0066eccc'),
]
PORTED_LABEL_POS = {(h, o) for (h, o, _s) in PORTED_LABELS}
EXTRA_LABELS = [e for e in EXTRA_LABELS if (e[0], e[1]) not in PORTED_LABEL_POS]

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
    # ported offset labels inside this AREA terminate the stub's span there
    stops = [addr + o for (h, o, _s) in PORTED_LABELS if h == addr]
    stop = min(stops) if stops else end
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
        (emit_dci_thumb if thumb else emit_dcb)(f, pos, stop)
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

# 3. scatter file + keep list (--remove must not strip the AREAs). Regions are
#    merged and sorted by address: stub AREAs plus the compiled sections of
#    ported functions.
regions = [(addr, name, f'i.{name}') for addr, name, _ in entries]
regions += [(addr, sym, f':gdef:{sym}') for addr, _name, sym in decompiled_entries]
regions += [(h + o, s, f':gdef:{s}') for (h, o, s) in PORTED_LABELS]
regions.sort()

# ported regions whose object has a referenced `.constdata` section (a data
# word such as var_001074e0 used by the function) that has no other home.
# armlink places it in the region right after the compiled function.
CONSTDATA_REGIONS = {'_ZN4gfl25debug13GFLassertStopEPKcjS2_'}

with open(os.path.join(data_dir, 'momijis.ld'), 'w') as f:
    f.write('text 0x00100000\n{\n')
    f.write('\t__ctr_start 0x00100000\n\t{\n\t\t* (:gdef:__ctr_start)\n\t}\n')
    for addr, label, selector in regions:
        f.write(f'\t{label} 0x{addr:08x}\n\t{{\n\t\t* ({selector})\n')
        if label in CONSTDATA_REGIONS:
            f.write('\t\t* (.constdata)\n')
        f.write('\t}\n')
    f.write('}\n')

with open(os.path.join(data_dir, 'keep_symbols.txt'), 'w') as f:
    f.write('--keep=__ctr_start\n')
    for _addr, name, _ in entries:
        f.write(f'--keep={name}\n')
    for _addr, _name, sym in decompiled_entries:
        f.write(f'--keep={sym}\n')
    for _h, _o, sym in PORTED_LABELS:
        f.write(f'--keep={sym}\n')

# stale .s for ported functions (replace_stub deletes them; clean up here too)
for _addr, name, _sym in decompiled_entries:
    stale = os.path.join(asm_dir, name + '.s')
    if os.path.exists(stale):
        os.remove(stale)

print(f"wrote {len(entries)} function asm files to {asm_dir}")
print(f"wrote {n_stubs} stub sources to {stub_dir}")
print(f"wrote {data_dir}/momijis.ld and {data_dir}/keep_symbols.txt "
      f"({len(entries) + 1 + len(decompiled_entries)} entries)")
if decompiled_entries:
    print('excluded ported function(s) from stubs: ' +
          ', '.join(n for _a, n, _s in decompiled_entries))