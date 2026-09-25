#!/usr/bin/env python3
"""Export a static-variable region of the retail code.bin as C++ globals.

Slices [START, END) out of the retail code.bin and emits, for every 4-byte
word, a global named after its starting address (var_006a3b14 etc.) typed as
UNK_TYPE, so decompiled source can reference the static data by name instead of
by magic address. Values are the little-endian words from the retail image.

Outputs:
  <repo>/include/static_variables.h    extern UNK_TYPE var_<addr>; declarations
  <repo>/src/data/static_variables.cpp UNK_TYPE var_<addr> = <value>; definitions

The types are intentionally UNK_TYPE (int) placeholders - edit them after
export. To later pin these at their retail addresses in the linked image, add
`var_<addr> 0x<addr> { * (:gdef:var_<addr>) }` scatter regions and
`--keep=var_<addr>` entries (see gen_stubs.py / data/momijis.ld).

Usage:
    export_statics.py [code.bin] [--start 0x006a3734] [--end 0x006a4000]
"""
import argparse
import os
import sys

# image load address (code.bin is loaded at 0x00100000)
BASE = 0x100000

# the static-variable tail of Pokemon Ultra Sun USA code.bin
DEFAULT_START = 0x006a3734
DEFAULT_END = 0x006a4000  # == end of the retail image (file size 0x5a4000)


def words(code, start, end):
    for addr in range(start, end, 4):
        off = addr - BASE
        word = int.from_bytes(code[off:off + 4], 'little')
        yield addr, word


def main():
    ap = argparse.ArgumentParser(description=__doc__)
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
    if args.end > BASE + len(code):
        args.end = BASE + len(code)
    if args.start < BASE or args.end <= args.start:
        sys.exit(f'bad range {args.start:#x}..{args.end:#x}')

    words_list = list(words(code, args.start, args.end))

    hdr = os.path.join(args.repo, 'include', 'static_variables.h')
    src = os.path.join(args.repo, 'src', 'data', 'static_variables.cpp')
    os.makedirs(os.path.dirname(hdr), exist_ok=True)
    os.makedirs(os.path.dirname(src), exist_ok=True)

    with open(hdr, 'w') as f:
        f.write('#pragma once\n\n')
        f.write('#include "non_matchings.hpp"\n\n')
        f.write('// Static variables exported from the retail code.bin\n')
        f.write(f'// range {args.start:#x}..{args.end:#x}.\n')
        f.write('// Types are UNK_TYPE placeholders - edit as you decompile.\n')
        f.write('// Regenerate with build_tools/export_statics.py.\n')
        for addr, _word in words_list:
            f.write(f'extern UNK_TYPE var_{addr:08x};\n')

    with open(src, 'w') as f:
        f.write('#include "static_variables.h"\n\n')
        f.write('// Static variables exported from the retail code.bin\n')
        f.write(f'// range {args.start:#x}..{args.end:#x}.\n')
        for addr, word in words_list:
            if word > 0x7fffffff:
                word -= 0x100000000  # keep C int literal sane
            f.write(f'UNK_TYPE var_{addr:08x} = {word};\n')

    print(f'wrote {hdr} ({len(words_list)} declarations)')
    print(f'wrote {src} ({len(words_list)} definitions)')


if __name__ == '__main__':
    main()