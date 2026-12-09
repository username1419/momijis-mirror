#!/usr/bin/env -S uv run --script
"""List virtual functions in RTTI (typeinfo section) order.

The typeinfo stream at 0x00621714 is the authoritative class order in code.bin;
`virtual_functions.csv` maps each vtable address to its class namespace and the
address of every slot.

Usage:
    vfunc_order.py                 # every class, one line per class
    vfunc_order.py --slots         # every slot, one line per slot
    vfunc_order.py --class NAME    # slots of one class (exact namespace)
    vfunc_order.py --from N        # start at RTTI index N
    vfunc_order.py --limit N       # stop after N classes
"""
import argparse
import csv
import os
import struct
import subprocess

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BIN = os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')
BASE = 0x00100000
TYPEINFO_START = 0x00621714
TYPEINFO_END = 0x00628300
VTABLE_KINDS = {0x0063D9C4: 8, 0x0063D9D4: 12, 0x0063D9E4: None}


def load():
    with open(BIN, 'rb') as f:
        return f.read()


def u32(img, addr):
    return struct.unpack('<I', img[addr - BASE:addr - BASE + 4])[0]


def cstr(img, addr):
    out = b''
    p = addr - BASE
    while img[p]:
        out += img[p:p + 1]
        p += 1
    return out.decode('latin1')


def demangle(name):
    """Itanium typeinfo names (`N2nn2fs10FileStreamE`) -> Ghidra's spelling."""
    if not name.startswith('N') and not name.startswith('St'):
        return name
    try:
        out = subprocess.run(['c++filt', '_Z' + name], capture_output=True,
                             text=True).stdout.strip()
    except FileNotFoundError:
        return name
    if not out or out.startswith('_Z'):
        return name
    return out.replace(' ', '')


def rtti_classes(img):
    """[(rtti_addr, demangled name)] in section order."""
    out = []
    a = TYPEINFO_START
    while a < TYPEINFO_END:
        size = VTABLE_KINDS.get(u32(img, a))
        if size is None:
            size = 16 + 8 * u32(img, a + 12)
        name = cstr(img, u32(img, a + 4))
        if name[:1].isdigit():           # ARMCC <len><name>
            n = 0
            i = 0
            while name[i].isdigit():
                n = n * 10 + int(name[i])
                i += 1
            name = name[i:i + n]
        else:
            name = demangle(name)
        out.append((a, name))
        a += size
    return out


def slots_by_class():
    vtables = {}
    with open(os.path.join(REPO, '..', 'virtual_functions.csv')) as f:
        for row in csv.DictReader(f):
            vtables.setdefault(row['vtable'], {'class': row['namespace'], 'slots': []})
            vtables[row['vtable']]['slots'].append(
                (int(row['offset'], 16), int(row['address'], 16), row['name']))
    classes = {}
    for vt, d in vtables.items():
        d['slots'].sort()
        classes.setdefault(d['class'], []).append((vt, d['slots']))

    def key(vt):
        # vptr word sits after offset_to_top; a class with several vtables keeps
        # the lowest address first
        return int(vt, 16)
    for c in classes.values():
        c.sort(key=lambda e: key(e[0]))
    return classes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--slots', action='store_true')
    ap.add_argument('--class', dest='cls')
    ap.add_argument('--from', dest='start', type=int, default=0)
    ap.add_argument('--limit', dest='limit', type=int, default=0)
    args = ap.parse_args()

    img = load()
    order = rtti_classes(img)
    classes = slots_by_class()

    if args.cls:
        for vt, slots in classes.get(args.cls, []):
            print('%s vtable %s' % (args.cls, vt))
            for off, addr, name in slots:
                print('  +0x%02x 0x%08x %s' % (off, addr, name))
        return 0

    seen = set()
    n = 0
    for i, (taddr, name) in enumerate(order):
        if i < args.start:
            continue
        vts = classes.get(name, [])
        if not vts:
            continue
        if args.slots:
            for vt, slots in vts:
                for off, addr, nm in slots:
                    print('%4d %-40s %s +0x%02x 0x%08x %s' % (i, name, vt, off, addr, nm))
        else:
            total = sum(len(s) for _, s in vts)
            print('%4d %-40s %s slots=%d vtables=%d' %
                  (i, name, vts[0][0], total, len(vts)))
            seen.add(name)
        n += 1
        if args.limit and n >= args.limit:
            break
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
