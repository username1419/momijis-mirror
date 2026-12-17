#!/usr/bin/env -S uv run --script
"""Move recorded ports up the lane ladder, the reverse of split_asm_lane.py.

    asm      -> exact     data/asm_functions.txt       -> data/decompiled_functions.txt
    asm      -> semantic  data/asm_functions.txt       -> data/semantic_functions.txt
    semantic -> exact     data/semantic_functions.txt  -> data/decompiled_functions.txt

A move rewrites the record's list only. The record keeps its retail address
(`<stub> <symbol>`, or the `<host> <offset> <symbol>` offset-label form), so the
scatter region and --keep entry do not change; only the gate the port has to
pass changes:

    exact     compiled section byte-identical to retail
    semantic  section fits the retail span (a zero pad fills the shortfall)
    asm       exact lane, but the TU is embedded `__asm`: the symbol must land
              in .emb_text

The default direction is a promotion (`--from asm|semantic` -> `--to exact`).

Usage:
    promote_lane.py --from asm <stub>...                    # asm -> exact
    promote_lane.py --from asm --to semantic <stub>...      # stricter -> relaxed
    promote_lane.py --from semantic <stub>... [--keep-tu]   # semantic -> exact
    promote_lane.py --from semantic --verify <stub>...
    promote_lane.py --from semantic --dry <stub>...

<stub> is the record's first field (func_XXXXXXXX or a BOOTSTRAP name such as
nnMain). A 0xADDR / func_XXXXXXXX offset label also finds its host's record.

A semantic record promoted to exact is written in the two-field form: the
compiled section replaces retail, so neither the TU hint nor the residual pad is
needed (regen deletes the pad). --keep-tu keeps the `<stub> <symbol> <tu>`
spelling instead - a third field ending in .c/.cpp is a normal record to every
list reader.

--verify gates the move on the build that is already linked
(build/release/momijis.axf.map + code.bin); without it a move is recorded even
if the port would fail `check`. It cannot see a source changed since the last
build.
"""
import argparse
import csv
import os
import re
import struct
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DATA = os.path.join(REPO, 'data')
BUILD = os.path.join(os.path.dirname(REPO), 'build', 'release')
BASE = 0x00100000
IMAGE_END = 0x006A4000

EXACT = os.path.join(DATA, 'decompiled_functions.txt')
ASM = os.path.join(DATA, 'asm_functions.txt')
SEMANTIC = os.path.join(DATA, 'semantic_functions.txt')
LANE_PATH = {'exact': EXACT, 'asm': ASM, 'semantic': SEMANTIC}

FUNCS_CSV = os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')
RETAIL = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
MAP = os.path.join(BUILD, 'momijis.axf.map')
BUILT = os.path.join(BUILD, 'code.bin')

MAP_SYMBOL = re.compile(
    r'^\s{4}(\S+)\s+0x([0-9a-fA-F]{8})\s+'
    r'(?:ARM Code|Thumb Code|Data)\s+(\d+)\s+\S+\(([^)]*)\)')

SPANS = []
FUNC_NAMES = {}


def load_facts():
    """Sorted function addresses (spans) and the CSV's func-name -> address map."""
    global SPANS, FUNC_NAMES
    with open(FUNCS_CSV) as f:
        rows = list(csv.reader(f))
    for row in rows:
        if not row or row[0] == 'addr':
            continue
        addr = int(row[0], 16)
        SPANS.append(addr)
        FUNC_NAMES.setdefault(row[1], addr)
    SPANS.sort()


def span_of(addr):
    lo, hi = 0, len(SPANS)
    while lo < hi:
        mid = (lo + hi) // 2
        if SPANS[mid] <= addr:
            lo = mid + 1
        else:
            hi = mid
    end = SPANS[lo] if lo < len(SPANS) else IMAGE_END
    return end - addr


def stub_address(stub):
    """Retail address of a record's first field or an address argument."""
    if stub.startswith('func_'):
        try:
            return int(stub[5:], 16)
        except ValueError:
            return None
    if stub.startswith('0x'):
        try:
            return int(stub, 16)
        except ValueError:
            return None
    return FUNC_NAMES.get(stub)


# --- port lists ---------------------------------------------------------------

def parse_record(line):
    """(stub, symbol, offset, tu) for one record, or None for a comment/blank.

    Three fields are an offset label only when the middle field is not a TU
    path - the rule gen_stubs.py, check_functional.py, progress.py and
    check_symbols.py all apply.
    """
    s = line.strip()
    if not s or s.startswith('#'):
        return None
    parts = s.split()
    if len(parts) >= 3 and not parts[2].endswith(('.c', '.cpp')):
        try:
            return parts[0], parts[2], int(parts[1], 0), None
        except ValueError:
            return None
    if len(parts) >= 3:
        return parts[0], parts[1], None, parts[2]
    if len(parts) == 2:
        return parts[0], parts[1], None, None
    return None


def read_lane(path):
    """{stub: (symbol, raw)} for the standalone records of one list."""
    out = {}
    if not os.path.exists(path):
        return out
    for raw in open(path):
        rec = parse_record(raw)
        if rec is not None and rec[2] is None:
            out.setdefault(rec[0], (rec[1], raw.strip()))
    return out


def read_offset_labels(path):
    """{(host, offset): (symbol, raw)} for the offset-label records of one list."""
    out = {}
    if not os.path.exists(path):
        return out
    for raw in open(path):
        rec = parse_record(raw)
        if rec is not None and rec[2] is not None:
            out.setdefault((rec[0], rec[2]), (rec[1], raw.strip()))
    return out


def append_lines(path, lines):
    if not lines:
        return
    text = open(path).read()
    if text and not text.endswith('\n'):
        text += '\n'
    with open(path, 'w') as f:
        f.write(text + '\n'.join(lines) + '\n')


def remove_lines(path, raws):
    """Delete the exact raw lines from a list; return how many went."""
    lines = open(path).read().splitlines()
    kept = [line for line in lines if line.strip() not in raws]
    with open(path, 'w') as f:
        f.write('\n'.join(kept).rstrip() + '\n')
    return len(lines) - len(kept)


# --- build facts ----------------------------------------------------------------

def linked_symbols():
    """{symbol: (addr, size, section)} from the armlink map, or None."""
    if not os.path.isfile(MAP):
        return None
    out = {}
    for line in open(MAP):
        m = MAP_SYMBOL.match(line.rstrip('\n'))
        if m:
            out[m.group(1)] = (int(m.group(2), 16), int(m.group(3)), m.group(4))
    return out


def retail_bytes(addr, size):
    with open(RETAIL, 'rb') as f:
        f.seek(addr - BASE)
        return f.read(size)


def same_callee_branch(want, got, off):
    """True when both words are ARM b/bl with the same target."""
    if len(want) < off + 4 or len(got) < off + 4:
        return False
    wa = struct.unpack_from('<I', want, off)[0]
    wb = struct.unpack_from('<I', got, off)[0]
    if (wa >> 25) != 0b101 or (wb >> 25) != 0b101 or not (wa >> 24) & 1 or not (wb >> 24) & 1:
        return False

    def target(w):
        simm = w & 0xFFFFFF
        if simm & 0x800000:
            simm -= 0x1000000
        return BASE + off + 8 + simm * 4
    return target(wa) == target(wb)


def mismatch(sym, addr, size, mine):
    """Reason an exact candidate is not byte-exact, or None.

    The full retail span is compared in bytes. A function's literal pool
    shares its section but not the map's symbol size (armcc reports code
    bytes only), so a section may be shorter than the span and still fill
    it; the span is also what check_functional.py's global word scan gates
    after the move, so no separate size==span test is needed. A differing
    word is tolerated only when both sides are the same b/bl, i.e. a
    linker-resolved branch.
    """
    span = span_of(addr)
    if size > span:
        return f'section is {size} bytes for a {span}-byte retail span - does not fit'
    want = retail_bytes(addr, span)
    diffs = [i for i in range(span) if mine[i] != want[i]]
    bad = [i for i in diffs if not same_callee_branch(want, mine, i)]
    if not diffs:
        return None
    first = bad[0] if bad else diffs[0]
    return (f'{len(diffs)} byte(s) differ at +0x{first:x}: '
            f'{len(bad)} not a same-callee branch')


def gate(sym, addr, dst, src, syms, built, verify):
    """None when the port may move, else the reason it may not."""
    if not verify:
        return None
    if syms is None or built is None:
        return ('cannot verify: no linked image under build/release '
                '(build it, or drop --verify)')
    ent = syms.get(sym)
    if ent is None:
        return 'not in the linked image (no source defines it, or its region is empty)'
    got_addr, size, section = ent
    if got_addr != addr:
        return f'linked at 0x{got_addr:08x}, expected 0x{addr:08x}'
    span = span_of(addr)
    if dst == 'semantic':
        if size > span:
            return f'section is {size} bytes for a {span}-byte retail span - does not fit'
        return None
    if src == 'asm' and section != '.emb_text':
        return (f'the TU emits {section or "?"}, not .emb_text - an __asm TU '
                'belongs in asm_functions.txt')
    if src == 'semantic' and section == '.emb_text':
        print(f'  note: {sym} is in .emb_text (an __asm TU); it may stay in '
              'asm_functions.txt instead', file=sys.stderr)
    return mismatch(sym, addr, size, built[addr - BASE:addr - BASE + span_of(addr)])


# --- main -------------------------------------------------------------------------

def resolve(want, src, offsets, src_name):
    """(stub, symbol, raw, quoted) for a requested stub, or (None, reason)."""
    if want in src:
        sym, raw = src[want]
        return want, sym, raw, False
    addr = stub_address(want)
    if addr is None:
        return None, f'not recorded in the {src_name} lane'
    # `want` may name the label address, or the host AREA it lives in
    hosts = set()
    for (host, off), (sym, raw) in offsets.items():
        host_addr = stub_address(host)
        if host_addr is None:
            continue
        hosts.add(host)
        if host_addr + off == addr or host_addr == addr:
            return host, sym, raw, True
    msg = f'not recorded in the {src_name} lane'
    if f'func_{addr:08x}' in hosts:
        msg += (f'; func_{addr:08x} is the host AREA of an offset-label record - '
                'name the label address (0xADDR or func_XXXXXXXX)')
    for other, path in LANE_PATH.items():
        if other != src_name and want in read_lane(path):
            msg += f'; it is recorded in the {other} lane'
            break
    return None, msg


def dst_spelling(key, sym, raw, quoted, src, dst, keep_tu):
    """The line the record gets in the destination list."""
    if dst == 'exact':
        if src == 'semantic' and keep_tu:
            tu = parse_record(raw)[3]
            return f'{key} {sym}' + (f' {tu}' if tu else '')
        return raw if quoted else f'{key} {sym}'
    return raw


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('stubs', nargs='+', metavar='stub')
    ap.add_argument('--from', dest='src', required=True, choices=('asm', 'semantic'),
                    help='the list the ports are recorded in now')
    ap.add_argument('--to', dest='dst', default='exact', choices=('exact', 'semantic'),
                    help='the list to move them to (default: exact)')
    ap.add_argument('--keep-tu', action='store_true',
                    help='keep the third <tu> field when promoting semantic -> exact')
    ap.add_argument('--verify', action='store_true',
                    help='refuse a record the linked build does not justify')
    ap.add_argument('--dry', action='store_true',
                    help='report the move and the verification result, write nothing')
    ap.add_argument('--no-regen', action='store_true',
                    help='skip the post-move regen (ported_sources + stubs)')
    args = ap.parse_args()

    src_path, dst_path = LANE_PATH[args.src], LANE_PATH[args.dst]
    if args.dst == args.src:
        sys.exit(f'error: the record is already in the {args.src} lane')

    load_facts()
    src = read_lane(src_path)
    dst = read_lane(dst_path)
    offsets = read_offset_labels(src_path)
    syms = linked_symbols()
    built = open(BUILT, 'rb').read() if os.path.isfile(BUILT) else None

    move, stay = [], []
    seen = set()
    for want in args.stubs:
        found = resolve(want, src, offsets, args.src)
        if len(found) != 4:
            stay.append((want, found[1]))
            continue
        key, sym, raw, quoted = found
        if raw in seen:
            continue
        seen.add(raw)
        if key in dst:
            stay.append((key, f'already recorded in the {args.dst} lane'))
            continue
        addr = stub_address(key)
        if addr is None:
            stay.append((key, 'no retail address (not a function name in the CSV)'))
            continue
        why = gate(sym, addr, args.dst, args.src, syms, built, args.verify)
        if why:
            stay.append((key, why))
            continue
        move.append((key, sym, raw, dst_spelling(key, sym, raw, quoted, args.src,
                                                 args.dst, args.keep_tu)))

    for key, sym, _raw, new in move:
        print(f'{args.src} -> {args.dst}: {key} {sym}' if new == f'{key} {sym}'
              else f'{args.src} -> {args.dst}: {new}')
    if stay:
        print(f'{len(stay)} record(s) not moved:', file=sys.stderr)
        for key, why in stay:
            print(f'  {key}: {why}', file=sys.stderr)

    if args.dry:
        print(f'dry run: {len(move)} would move, {len(stay)} would stay')
        return 0 if move or not args.verify else 1
    if not move:
        return 1

    raws = {raw for _k, _s, raw, _new in move}
    removed = remove_lines(src_path, raws)
    have = {raw for _sym, raw in dst.values()}
    append_lines(dst_path, [new for _k, _s, _raw, new in move if new not in have])
    print(f'moved {len(move)} record(s): {removed} line(s) out of '
          f'{os.path.relpath(src_path, REPO)}, into '
          f'{os.path.relpath(dst_path, REPO)}')
    if args.src == 'semantic' and args.dst == 'exact':
        print('  its residual pad (disassembly/asm/semantic/<symbol>.s) goes '
              'on the next regen')

    if not args.no_regen:
        script = os.path.join(REPO, 'build_tools', 'regen.py')
        if os.path.isfile(script) and subprocess.run(
                [sys.executable, script, '--quick'], cwd=REPO).returncode:
            print('warning: regen.py failed - run it before the next build',
                  file=sys.stderr)
    print('next: cmake --build build/release --target check')
    return 0


if __name__ == '__main__':
    sys.exit(main())
