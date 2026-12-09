#!/usr/bin/env -S uv run --script
"""Classify the image ranges not covered by any function row.

`code_bin_functions.csv` describes each function as `[addr, addr+size)`. Bytes
between a row's end and the next row's address belong to no function: literal
pools, rodata, the typeinfo/vtable/static-variable tail, and the un-split code
regions P0 has to invent functions for. This script lists every such interval,
classifies it from the retail image (zero fill, ARM/Thumb prologues, printable
strings), and prints the totals per kind and per 1 MB range for the source-only
roadmap (`notes/roadmap_source_only.md`, P0/P7).

Deliberately uses the row size, not the linker's span-to-next-address: the stub
pipeline pads a function over its following gap, which hides those bytes from
the inventory view this report is about.

Usage:
    gap_report.py [--out build/gap_report.csv] [--min-size 1] [--top 20]
                  [--image ../image_dump/exefs/code.bin] [--image-base 0x100000]
"""
import argparse
import csv
import os
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
INVENTORY = os.path.join(REPO, 'build_tools', 'code_bin_functions.csv')

IMAGE_END = 0x6A4000
DEFAULT_IMAGE = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
DEFAULT_BASE = 0x100000

KINDS = ('zero', 'code', 'strings', 'data', 'unknown')


def parse_size(text):
    text = text.strip()
    try:
        return int(text, 0)
    except ValueError:
        return int(text, 16)


def load_rows(path):
    """[(addr, size)] from the function inventory, sorted by address."""
    rows = []
    with open(path, newline='') as f:
        for row in csv.reader(f):
            if not row or row[0] == 'addr':
                continue
            rows.append((int(row[0], 16), parse_size(row[3])))
    rows.sort()
    return rows


def find_gaps(rows, end=IMAGE_END):
    """[(addr, size)] of the byte ranges no row covers."""
    gaps = []
    covered = None
    for addr, size in rows:
        if covered is not None and addr > covered:
            gaps.append((covered, addr - covered))
        if covered is None or addr + size > covered:
            covered = addr + size
    if covered is not None and covered < end:
        gaps.append((covered, end - covered))
    return gaps


def analyze(addr, size, data, base):
    """Image statistics for one gap; all-zero stats when the image is absent."""
    off = addr - base
    chunk = data[off:off + size] if 0 <= off < len(data) else b''
    n = len(chunk)
    if n == 0:
        return {
            'zero_pct': 0.0, 'ascii_pct': 0.0, 'utf16_pct': 0.0,
            'arm_prologues': 0, 'thumb_prologues': 0,
            'first_bytes': '', 'sample_strings': '',
        }

    zeros = chunk.count(0)
    ascii_count = sum(1 for b in chunk if 32 <= b <= 126)
    utf16_count = 0
    for i in range(0, n - 1, 2):
        if 32 <= chunk[i] <= 126 and chunk[i + 1] == 0:
            utf16_count += 1
    utf16_units = n // 2
    arm = 0
    for i in range(0, n - 3, 4):
        word = chunk[i] | (chunk[i + 1] << 8) | (chunk[i + 2] << 16) | (chunk[i + 3] << 24)
        if (word & 0xffff0000) == 0xe92d0000 and (word & 0x4000):
            arm += 1
    thumb = 0
    for i in range(0, n - 1, 2):
        if (chunk[i] | (chunk[i + 1] << 8)) & 0xff00 == 0xb500:
            thumb += 1

    head = []
    for b in chunk:
        if b:
            head.append('%02x' % b)
            if len(head) == 16:
                break

    runs = []
    start = None
    for i, b in enumerate(chunk):
        if 32 <= b <= 126:
            if start is None:
                start = i
        elif start is not None:
            if i - start >= 8:
                runs.append(chunk[start:i])
                if len(runs) == 3:
                    break
            start = None
    else:
        if start is not None and n - start >= 8 and len(runs) < 3:
            runs.append(chunk[start:])
    samples = []
    for run in runs:
        text = run[:64].decode('latin-1').replace('"', "'").replace(';', ',')
        if text:
            samples.append(text)

    zero_pct = round(zeros / n, 2)
    ascii_pct = round(ascii_count / n, 2)
    utf16_pct = round(utf16_count / utf16_units, 2) if utf16_units else 0.0
    if zero_pct == 1.0:
        kind = 'zero'
    elif arm >= max(1, size // 1024):
        kind = 'code'
    elif ascii_pct >= 0.15 or utf16_pct >= 0.15:
        kind = 'strings'
    else:
        kind = 'data'

    return {
        'zero_pct': zero_pct, 'ascii_pct': ascii_pct, 'utf16_pct': utf16_pct,
        'arm_prologues': arm, 'thumb_prologues': thumb,
        'first_bytes': ' '.join(head)[:48],
        'sample_strings': ' | '.join(samples),
        'kind': kind,
    }


def human_bytes(n):
    for unit in ('B', 'KB', 'MB', 'GB'):
        if n < 1024 or unit == 'GB':
            return '%.2f %s' % (n, unit) if unit != 'B' else '%d B' % n
        n /= 1024.0


def print_summary(entries, image_path, image_size, base, args):
    total = sum(e['size'] for e in entries)
    by_kind = {k: [0, 0] for k in KINDS}
    for e in entries:
        by_kind[e['kind']][0] += 1
        by_kind[e['kind']][1] += e['size']

    print('inventory : %s' % os.path.relpath(INVENTORY, REPO))
    if image_size is None:
        print('image     : %s (missing)' % image_path)
        print('note      : no retail image, kind=unknown and image statistics omitted')
    else:
        print('image     : %s (%d bytes @ 0x%x)' % (image_path, image_size, base))
    print('min size  : %d' % args.min_size)
    print('gaps      : %d' % len(entries))
    print('gap bytes : %d (%s)' % (total, human_bytes(total)))
    print()
    print('per kind:')
    width = max(len(k) for k in KINDS)
    for kind in KINDS:
        count, size = by_kind[kind]
        if not count and kind == 'unknown' and image_size is not None:
            continue
        print('  %-*s %6d  %10d  %s' % (width, kind, count, size, human_bytes(size)))
    print()

    print('largest %d gaps:' % args.top)
    print('  %-10s %8s %-7s %5s %6s  %s' %
          ('addr', 'size', 'kind', 'arm', 'zero', 'sample'))
    for e in entries[:args.top]:
        if image_size is None:
            print('  %08x %8d %-7s %5s %6s' % (e['addr'], e['size'], e['kind'], '-', '-'))
        else:
            print('  %08x %8d %-7s %5d %6.2f  %s' %
                  (e['addr'], e['size'], e['kind'], e['arm_prologues'],
                   e['zero_pct'], e['sample_strings'][:60]))
    print()

    buckets = {}
    for e in entries:
        idx = e['addr'] // 0x100000
        bucket = buckets.setdefault(idx, {'gaps': 0, 'bytes': 0, 'kind': {k: 0 for k in KINDS}})
        bucket['gaps'] += 1
        bucket['bytes'] += e['size']
        bucket['kind'][e['kind']] += 1
    header = '  %-23s %7s %10s' % ('range', 'gaps', 'bytes')
    if image_size is not None:
        header += ''.join(' %8s' % (k if k != 'unknown' else 'unk') for k in KINDS)
    print('per 1MB range:')
    print(header)
    for idx in sorted(buckets):
        b = buckets[idx]
        line = '  0x%08x-0x%08x %7d %10d' % (idx * 0x100000,
                                             (idx + 1) * 0x100000 - 1,
                                             b['gaps'], b['bytes'])
        if image_size is not None:
            line += ''.join(' %8d' % b['kind'][k] for k in KINDS)
        print(line)


def main(argv=None):
    parser = argparse.ArgumentParser(
        description='Classify image ranges not covered by any function row.')
    parser.add_argument('--out', default=os.path.join(REPO, 'build', 'gap_report.csv'),
                        help='CSV output path (default: build/gap_report.csv)')
    parser.add_argument('--min-size', type=int, default=1,
                        help='only report gaps of at least this many bytes')
    parser.add_argument('--top', type=int, default=20,
                        help='number of largest gaps to print')
    parser.add_argument('--image', default=DEFAULT_IMAGE,
                        help='retail image (default: ../image_dump/exefs/code.bin)')
    parser.add_argument('--image-base', type=parse_size, default=DEFAULT_BASE,
                        help='image load address (default: 0x100000)')
    args = parser.parse_args(argv)

    rows = load_rows(INVENTORY)
    gaps = [(addr, size) for addr, size in find_gaps(rows) if size >= args.min_size]

    data = None
    if os.path.isfile(args.image):
        with open(args.image, 'rb') as f:
            data = f.read()

    entries = []
    for addr, size in gaps:
        if data is None:
            stats = {'zero_pct': '', 'ascii_pct': '', 'utf16_pct': '',
                     'arm_prologues': '', 'thumb_prologues': '',
                     'first_bytes': '', 'sample_strings': '', 'kind': 'unknown'}
        else:
            stats = analyze(addr, size, data, args.image_base)
        entries.append(dict(addr=addr, size=size, **stats))

    entries.sort(key=lambda e: (-e['size'], e['addr']))
    out_path = os.path.abspath(args.out)
    os.makedirs(os.path.dirname(out_path) or '.', exist_ok=True)
    columns = ('addr', 'size', 'zero_pct', 'ascii_pct', 'utf16_pct',
               'arm_prologues', 'thumb_prologues', 'kind', 'first_bytes', 'sample_strings')
    with open(out_path, 'w', newline='') as f:
        writer = csv.writer(f)
        writer.writerow(columns)
        for e in entries:
            writer.writerow(['%08x' % e['addr']] + [e[c] for c in columns[1:]])

    image_size = len(data) if data is not None else None
    print_summary(entries, args.image, image_size, args.image_base, args)
    print()
    print('wrote %d rows to %s' % (len(entries), out_path))
    return 0


if __name__ == '__main__':
    sys.exit(main())
