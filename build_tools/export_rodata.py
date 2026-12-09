#!/usr/bin/env -S uv run --script
"""Export the read-only data region of the retail code.bin as C++ globals.

Slices [START, END) out of the retail code.bin and emits one global per 4-byte
word, named after its starting address (rod_005ba000 etc.) and typed as
UNK_TYPE, so decompiled source can reference the read-only data by name instead
of by magic address. Values are the little-endian words from the retail image.

The region starts at 0x005ba000, the first page after the last instruction
(0x005b99ef), and ends at 0x006281d4, the end of the raw stub span Ghidra covers
with func_005b9944 (CSV name svcControlMemory). It holds the shader/string blobs,
the name tables and the literal pools that follow the code; the typeinfo/vtable
section after it and the static-variable tail from 0x657b1c are separate
exports.

Printable string runs in the region are exported to strings_table.h /
strings_table.cpp as `const char str_<addr>[]`, so they are not duplicated here;
a word is only skipped when the run starts at its address (a word that merely
straddles a run boundary still gets its own name).

Manual edits to the generated files survive re-extraction: any `extern`
declaration that does not match the generated `extern UNK_TYPE rod_<addr>;`
shape is preserved at its address slot, together with the comment lines above
it, and the corresponding .cpp definition is left out (the symbol is expected to
be provided elsewhere). Manual `#include` lines and a leading `#pragma once` are
kept in the preamble.

Outputs:
  <repo>/include/rodata_table.h        extern UNK_TYPE rod_<addr>; declarations
  <repo>/src/data/rodata_table.cpp     UNK_TYPE rod_<addr> = <value>; definitions
  <repo>/data/rodata_declarations.txt  <symbol> <address> image manifest

The manifest is what build_tools/gen_stubs.py consumes next to
data/data_declarations.txt: every declared symbol is exported from the raw stub
AREA that owns its address. The .cpp file is not linked - the retail bytes are
already in that AREA, and linking both would either move the data or collide.

Usage:
    export_rodata.py [code.bin] [--start 0x005ba000] [--end 0x006281d4]
"""
import argparse
import os
import re
import sys

from export_statics import (BASE, RODATA_RANGE, find_strings, preamble,
                            sane_int, words)

DEFAULT_START, DEFAULT_END = RODATA_RANGE
MIN_STRING_LEN = 4

# lines the script generates itself; manual preamble lines are preserved
GEN_HDR_INCLUDE = '#include "non_matchings.hpp"'
GEN_SRC_INCLUDE = '#include "rodata_table.h"'
VAR_RE = re.compile(r'extern UNK_TYPE (rod_[0-9a-f]{8});')


def parse_header(hdr_path):
    """Return {addr: [preserved_lines]} for manual `extern` overrides.

    Every `extern UNK_TYPE rod_<addr>;` line carries its own address, so a
    custom declaration (`extern const char s_pLytFontNames[];`) is recorded
    against the slot it follows, even if the export range has moved since the
    header was generated."""
    overrides = {}
    if not os.path.exists(hdr_path):
        return overrides
    addr = None
    pending = []  # comment lines since the previous extern
    for raw in open(hdr_path):
        line = raw.rstrip('\n')
        stripped = line.strip()
        if not stripped:
            pending = []
            continue
        if stripped.startswith('//'):
            pending.append(line)
            continue
        if not stripped.startswith('extern '):
            pending = []
            continue
        m = VAR_RE.match(stripped)
        if m:
            addr = int(m.group(1)[4:], 16)  # generated line: its name is the slot
        elif addr is None:
            print(f'warning: {hdr_path} starts with a non-generated extern; '
                  'cannot recover override addresses', file=sys.stderr)
            return overrides
        else:
            overrides[addr] = pending + [line]  # custom declaration, this slot
        pending = []
        addr += 4
    return overrides


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('code_bin', nargs='?',
                    default=os.path.join(os.path.dirname(__file__), '..',
                                         'disassembly', 'baserom', 'exefs',
                                         'code.bin'))
    ap.add_argument('--start', default=DEFAULT_START, type=lambda s: int(s, 0))
    ap.add_argument('--end', default=DEFAULT_END, type=lambda s: int(s, 0))
    ap.add_argument('--repo', default=os.path.join(os.path.dirname(__file__), '..'))
    args = ap.parse_args()

    with open(args.code_bin, 'rb') as f:
        code = f.read()
    image_end = BASE + len(code)
    if args.start < BASE or args.end > image_end or args.end <= args.start:
        sys.exit(f'bad range {args.start:#x}..{args.end:#x} '
                 f'(image {BASE:#x}..{image_end:#x})')
    if args.start & 3 or args.end & 3:
        sys.exit(f'range {args.start:#x}..{args.end:#x} is not 4-byte aligned')
    start, end = args.start, args.end

    # every 4-aligned address a printable run starts at; those words are the
    # string table's, the rest of the region is exported here
    string_words = set()
    for addr, blob in find_strings(code, start, end, MIN_STRING_LEN):
        first = (addr + 3) & ~3
        string_words.update(range(first, addr + len(blob), 4))

    hdr = os.path.join(args.repo, 'include', 'rodata_table.h')
    src = os.path.join(args.repo, 'src', 'data', 'rodata_table.cpp')
    man = os.path.join(args.repo, 'data', 'rodata_declarations.txt')
    os.makedirs(os.path.dirname(hdr), exist_ok=True)
    os.makedirs(os.path.dirname(src), exist_ok=True)
    os.makedirs(os.path.dirname(man), exist_ok=True)

    overrides = parse_header(hdr)
    hdr_pragma, hdr_extra_includes = preamble(hdr, ['extern '], {GEN_HDR_INCLUDE})
    src_pragma, src_extra_includes = preamble(src, ['UNK_TYPE '], {GEN_SRC_INCLUDE})

    words_list = [(addr, word) for addr, word in words(code, start, end)
                  if addr not in string_words or addr in overrides]

    def comment_block():
        return [
            '// Read-only data exported from the retail code.bin',
            f'// range {start:#x}..{end:#x}.',
            '// Printable strings are exported to strings_table.h as str_<addr>.',
            '// Types are UNK_TYPE placeholders - edit as you decompile.',
            '// Regenerate with build_tools/export_rodata.py.',
        ]

    # ---- rodata_table.h ----
    with open(hdr, 'w') as f:
        if hdr_pragma:
            f.write('#pragma once\n')
        f.write('\n')
        for inc in hdr_extra_includes:
            f.write(inc + '\n')
        f.write(GEN_HDR_INCLUDE + '\n')
        f.write('\n')
        for line in comment_block():
            f.write(line + '\n')
        for addr, _word in words_list:
            if addr in overrides:
                for line in overrides[addr]:
                    f.write(line + '\n')
            else:
                f.write(f'extern UNK_TYPE rod_{addr:08x};\n')

    # ---- rodata_table.cpp ----
    with open(src, 'w') as f:
        if src_pragma:
            f.write('#pragma once\n')
        f.write(GEN_SRC_INCLUDE + '\n')
        for inc in src_extra_includes:
            f.write(inc + '\n')
        f.write('\n')
        for line in comment_block():
            f.write(line + '\n')
        for addr, word in words_list:
            if addr in overrides:
                continue  # extern-only, defined elsewhere
            f.write(f'UNK_TYPE rod_{addr:08x} = {sane_int(word)};\n')

    # ---- data/rodata_declarations.txt: the build's label manifest ----
    def decl_name(lines):
        """Symbol declared by an override line (rod_<addr> or the last name)."""
        for line in reversed(lines):
            m = re.search(r'\brod_[0-9a-f]{8}\b', line)
            if m:
                return m.group(0)
            m = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])*\s*;', line)
            if m:
                return m.group(1)
        raise SystemExit(f'cannot parse declaration: {lines!r}')

    with open(man, 'w') as f:
        f.write('# Generated by build_tools/export_rodata.py; consumed by '
                'build_tools/gen_stubs.py.\n')
        f.write('# <symbol> <address> image, exported from the raw stub AREA '
                'that owns the address.\n')
        for addr, _word in words_list:
            name = decl_name(overrides[addr]) if addr in overrides else f'rod_{addr:08x}'
            f.write(f'{name} 0x{addr:08x} image\n')

    print(f'wrote {hdr} ({len(words_list)} declarations, '
          f'{len(overrides)} preserved)')
    print(f'wrote {src} ({len(words_list) - len(overrides)} definitions, '
          f'{len(overrides)} preserved/extern-only)')
    print(f'wrote {man} ({len(words_list)} symbols, '
          f'{len(string_words)} string word(s) left to strings_table)')


if __name__ == '__main__':
    main()
