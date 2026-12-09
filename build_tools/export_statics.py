#!/usr/bin/env -S uv run --script
"""Export the static-variable region of the retail code.bin as C++ globals.

Slices [START, END) out of the retail code.bin and emits, for every 4-byte
word, a global named after its starting address (var_006a3b14 etc.) typed as
UNK_TYPE, so decompiled source can reference the static data by name instead of
by magic address. Values are the little-endian words from the retail image.
Words past the end of the image (the .bss, up to BSS_END) are emitted as zero.

Manual edits to the generated files survive re-extraction:
  * any `extern` declaration that does not match the generated
    `extern UNK_TYPE var_<addr>;` shape (e.g. `nn::Handle
    CriticalSectionArbiterHandle;` replacing var_0069ca5c) is preserved at its
    address slot, together with the comment lines directly above it, and the
    corresponding .cpp definition is left out (the symbol is expected to be
    provided elsewhere, e.g. by an exported stub label);
  * manual `#include` lines and a leading `#pragma once` are kept in the
    preamble (e.g. `#include <nn/Handle.h>`).

In addition to the globals, printable string runs inside [START, END) and in
EXTRA_STRING_RANGES are exported to a separate strings table
(include/strings_table.h + src/data/strings_table.cpp) as
`const char str_<addr>[]`, so embedded text is readable by address.

Outputs:
  <repo>/include/static_variables.h    extern UNK_TYPE var_<addr>; declarations
  <repo>/src/data/static_variables.cpp UNK_TYPE var_<addr> = <value>; definitions
  <repo>/include/strings_table.h       extern const char str_<addr>[]; declarations
  <repo>/src/data/strings_table.cpp    const char str_<addr>[] = "..."; definitions
  <repo>/data/data_declarations.txt    <symbol> <address> <image|bss> manifest

The manifest is what build_tools/gen_stubs.py consumes: every declared symbol is
exported from the raw stub byte AREA that owns its address (image) or from the
generated zero-filled __bss AREA placed after the image (bss).  The .cpp files
are not linked - the retail bytes (or the exheader-sized .bss) already provide
them, and linking both would either move the data or collide.

Usage:
    export_statics.py [code.bin] [--start 0x00657b1d] [--end 0x006a4000]
                      [--bss-end 0x006d41bc]
"""
import argparse
import os
import re
import sys

BASE = 0x100000

# the static-variable tail of Pokemon Ultra Sun USA code.bin.
# Starts right after the 0x657ace format-string block (data begins at the
# odd byte 0x657b1d); the script aligns the start down to the 4-byte word
# grid (0x657b1c) so no leading bytes are dropped.
DEFAULT_START = 0x00657b1d
DEFAULT_END = 0x006a4000  # == end of the retail image (file size 0x5a4000)

# The process's .bss follows the file image (the image's last page is
# 0x6a4000). Its size is the exheader System Control Info "BSS size" field
# (SCI + 0x3c, 0x301bc in the retail exheader), so the static data of the
# process runs 0x6a4000..0x6d41bc. Those words have no file bytes and are zero.
DEFAULT_BSS_END = 0x006d41bc

# the read-only data region after the code: first page after the last
# instruction (0x005b99ef) up to the end of the raw stub span Ghidra covers with
# func_005b9944. build_tools/export_rodata.py exports its words; the strings in
# it are added to the strings table below (comment strings would otherwise be
# duplicated as rod_<addr> words there).
RODATA_RANGE = (0x005ba000, 0x006281d4)

# additional string blocks (outside the static region) to include in the
# strings-table export: (start, end, label for the header comment).
EXTRA_STRING_RANGES = [
    (0x00657ace, 0x00657b1d, 'format-string table 0x657ace..0x657b1d'),
    (RODATA_RANGE[0], RODATA_RANGE[1],
     f'read-only data region {RODATA_RANGE[0]:#x}..{RODATA_RANGE[1]:#x}'),
]

MIN_STRING_LEN = 4

# lines the script generates itself; manual preamble lines are preserved
GEN_HDR_INCLUDE = '#include "non_matchings.hpp"'
GEN_SRC_INCLUDE = '#include "static_variables.h"'
VAR_RE = re.compile(r'extern UNK_TYPE (var_[0-9a-f]{8});')


def words(code, start, end):
    for addr in range(start, end, 4):
        off = addr - BASE
        word = int.from_bytes(code[off:off + 4], 'little')
        yield addr, word


def sane_int(word):
    if word > 0x7fffffff:
        word -= 0x100000000
    return word


def find_strings(code, start, end, min_len=MIN_STRING_LEN):
    """Yield (addr, bytes) of printable-ASCII runs in [start, end)."""
    off = start - BASE
    blob = code[off:off + (end - start)]
    i = 0
    while i < len(blob):
        b = blob[i]
        if 0x20 <= b < 0x7f:
            j = i + 1
            while j < len(blob) and 0x20 <= blob[j] < 0x7f:
                j += 1
            if j - i >= min_len:
                yield start + i, blob[i:j]
            i = j
        else:
            i += 1


def c_escape(b):
    out = []
    for ch in b:
        c = chr(ch)
        if c == '"':
            out.append('\\"')
        elif c == '\\':
            out.append('\\\\')
        else:
            out.append(c)
    return ''.join(out)


def preamble(path, stop_markers, generated_includes):
    """Return (has_pragma_once, extra_includes) for an existing generated file.

    extra_includes are `#include` lines the script does not emit itself."""
    has_pragma = False
    extra = []
    if not os.path.exists(path):
        return has_pragma, extra
    with open(path) as f:
        for line in f:
            stripped = line.strip()
            if not stripped:
                continue
            if stripped == '#pragma once':
                has_pragma = True
            elif stripped.startswith('#include'):
                if stripped not in generated_includes:
                    extra.append(stripped)
            elif any(stripped.startswith(m) for m in stop_markers):
                break
    return has_pragma, extra


def parse_header(hdr_path):
    """Return {addr: [preserved_lines]} for manual `extern` overrides.

    Every `extern UNK_TYPE var_<addr>;` line carries its own address, so the
    grid is taken from the names and a custom `extern` line (e.g. `nn::Handle
    CriticalSectionArbiterHandle;`) is recorded against the slot it follows -
    even if the export range has moved since the header was generated, and even
    if the header once carried a stray line. The comment lines directly above a
    custom declaration are kept with it."""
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
    ap.add_argument('--bss-end', default=DEFAULT_BSS_END, type=lambda s: int(s, 0))
    ap.add_argument('--repo', default=os.path.join(os.path.dirname(__file__), '..'))
    args = ap.parse_args()

    with open(args.code_bin, 'rb') as f:
        code = f.read()
    image_end = min(args.end, BASE + len(code))
    bss_end = max(args.bss_end, image_end)
    if args.start < BASE or image_end <= args.start:
        sys.exit(f'bad range {args.start:#x}..{image_end:#x}')
    if args.start & 3:
        args.start &= ~3  # align down so the leading bytes are covered

    start, end = args.start, bss_end
    # file words, then the zero-initialised .bss tail
    words_list = list(words(code, start, image_end))
    words_list += [(addr, 0) for addr in range(image_end, bss_end, 4)]

    hdr = os.path.join(args.repo, 'include', 'static_variables.h')
    src = os.path.join(args.repo, 'src', 'data', 'static_variables.cpp')
    str_hdr = os.path.join(args.repo, 'include', 'strings_table.h')
    str_src = os.path.join(args.repo, 'src', 'data', 'strings_table.cpp')
    os.makedirs(os.path.dirname(hdr), exist_ok=True)
    os.makedirs(os.path.dirname(src), exist_ok=True)

    overrides = parse_header(hdr)
    hdr_pragma, hdr_extra_includes = preamble(hdr, ['extern '], {GEN_HDR_INCLUDE})
    src_pragma, src_extra_includes = preamble(src, ['UNK_TYPE '], {GEN_SRC_INCLUDE})

    def comment_block(range_line):
        lines = [
            '// Static variables exported from the retail code.bin',
            f'// range {range_line}.',
        ]
        if bss_end > image_end:
            lines.append(f'// {image_end:#x}..{bss_end:#x} is .bss (exheader BSS size; '
                         'no file bytes, all zero).')
        lines += [
            '// Types are UNK_TYPE placeholders - edit as you decompile.',
            '// Regenerate with build_tools/export_statics.py.',
        ]
        return lines

    # ---- static_variables.h ----
    with open(hdr, 'w') as f:
        if hdr_pragma:
            f.write('#pragma once\n')
        f.write('\n')
        for inc in hdr_extra_includes:
            f.write(inc + '\n')
        f.write(GEN_HDR_INCLUDE + '\n')
        f.write('\n')
        for line in comment_block(f'{start:#x}..{end:#x}'):
            f.write(line + '\n')
        for addr, _word in words_list:
            if addr in overrides:
                for line in overrides[addr]:
                    f.write(line + '\n')
            else:
                f.write(f'extern UNK_TYPE var_{addr:08x};\n')

    # ---- static_variables.cpp ----
    with open(src, 'w') as f:
        if src_pragma:
            f.write('#pragma once\n')
        f.write(GEN_SRC_INCLUDE + '\n')
        for inc in src_extra_includes:
            f.write(inc + '\n')
        f.write('\n')
        for line in comment_block(f'{start:#x}..{end:#x}'):
            f.write(line + '\n')
        for addr, word in words_list:
            if addr in overrides:
                continue  # extern-only, defined elsewhere (e.g. stub export)
            f.write(f'UNK_TYPE var_{addr:08x} = {sane_int(word)};\n')

    # ---- strings_table.h / strings_table.cpp ----
    def string_groups():
        groups = [(f'region {start:#x}..{image_end:#x}', find_strings(code, start, image_end))]
        for (rs, re_, label) in EXTRA_STRING_RANGES:
            groups.append((label, find_strings(code, rs, re_)))
        return groups

    def string_labels():
        return [label for label, _g in string_groups()]

    with open(str_hdr, 'w') as f:
        f.write('#pragma once\n\n')
        f.write('// String constants exported from the retail code.bin\n')
        for label in string_labels():
            f.write(f'//   {label}\n')
        f.write('// Regenerate with build_tools/export_statics.py.\n')
        n = 0
        for _label, g in string_groups():
            for addr, _b in g:
                n += 1
                f.write(f'extern const char str_{addr:08x}[];\n')

    with open(str_src, 'w') as f:
        f.write('#include "strings_table.h"\n\n')
        f.write('// String constants exported from the retail code.bin\n')
        for label in string_labels():
            f.write(f'//   {label}\n')
        for _label, g in string_groups():
            for addr, b in g:
                f.write(f'const char str_{addr:08x}[] = "{c_escape(b)}";\n')

    # ---- data/data_declarations.txt: the build's label manifest ----
    def decl_name(lines):
        """Symbol declared by an override line (var_<addr> or the last name)."""
        for line in reversed(lines):
            m = re.search(r'\bvar_[0-9a-f]{8}\b', line)
            if m:
                return m.group(0)
            m = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;', line)
            if m:
                return m.group(1)
        raise SystemExit(f'cannot parse declaration: {lines!r}')

    decls = []
    for addr, _word in words_list:
        name = decl_name(overrides[addr]) if addr in overrides else f'var_{addr:08x}'
        decls.append((name, addr, 'image' if addr < image_end else 'bss'))
    for _label, g in string_groups():
        for addr, _b in g:
            decls.append((f'str_{addr:08x}', addr,
                          'image' if addr < image_end else 'bss'))

    man = os.path.join(args.repo, 'data', 'data_declarations.txt')
    os.makedirs(os.path.dirname(man), exist_ok=True)
    with open(man, 'w') as f:
        f.write('# Generated by build_tools/export_statics.py; consumed by '
                'build_tools/gen_stubs.py.\n')
        f.write('# <symbol> <address> <space>, space is image (label exported '
                'from its raw stub AREA)\n')
        f.write('# or bss (zero-filled; reserved by the generated __bss AREA '
                'after the image).\n')
        f.write(f'@bss {image_end:#010x} {bss_end:#010x}\n')
        for name, addr, space in decls:
            f.write(f'{name} 0x{addr:08x} {space}\n')

    print(f'wrote {hdr} ({len(words_list)} declarations, '
          f'{len(overrides)} preserved)')
    print(f'wrote {src} ({len(words_list) - len(overrides)} definitions, '
          f'{len(overrides)} preserved/extern-only)')
    print(f'wrote {str_hdr} / {str_src} ({n} strings)')
    print(f'wrote {man} ({len(decls)} symbols, '
          f'{len(words_list) - len(overrides)} defined)')


if __name__ == '__main__':
    main()