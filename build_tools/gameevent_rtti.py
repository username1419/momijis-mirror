#!/usr/bin/env python3
"""Recover the GameSys::GameEvent RTTI hierarchy from code.bin.

Walks the contiguous type_info stream in image_dump/exefs/code.bin
(0x00621714..0x00628300), resolves every class's direct bases, then prints:

  * the direct subclasses of GameSys::GameEvent,
  * the intermediate bases (GameEvent descendants that have subclasses),
  * a full inheritance tree,
  * each class's vtable address point(s) and slot targets (found by scanning
    rodata for words equal to a typeinfo address).

Read-only; no Ghidra project lock needed. Run with the scripts venv python
(the system python3 is blocked in this project) or any CPython 3.8+ with
``c++filt`` (binutils) on PATH for Itanium demangling.

    ~/projects/rev_eng/.scripts_common/.venv/bin/python \\
        source_repo/build_tools/gameevent_rtti.py [ROOT_CLASS]

ROOT_CLASS defaults to ``GameSys::GameEvent``. The tree record committed at
notes/gameevent_tree.txt is this script's output; notes/gameevent_hierarchy.md
is the prose summary.
"""
import argparse
import bisect
import os
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
DEFAULT_IMG = os.path.join(ROOT, "image_dump", "exefs", "code.bin")
BASE = 0x00100000
TI_START = 0x00621714
TI_END = 0x00628300
CODE_END = TI_START  # the code region ends where the typeinfo stream starts

# type_info vptr -> (kind, object size); vmi is variable
KINDS = {0x0063D9C4: ("class", 8), 0x0063D9D4: ("si", 12), 0x0063D9E4: ("vmi", None)}


def decode_name(raw):
    """ARMCC stores game class names as ``<len><chars>``; SDK names are Itanium."""
    if raw[:1].isdigit():
        n, i = 0, 0
        while i < len(raw) and raw[i].isdigit():
            n = n * 10 + (ord(raw[i]) - 48)
            i += 1
        return raw[i:i + n]
    return raw


class Rtti:
    def __init__(self, img_path):
        self.data = open(img_path, "rb").read()
        self.objs = {}
        self.order = []
        self._walk()
        self._demangle()

    def u32(self, a):
        return struct.unpack_from("<I", self.data, a - BASE)[0]

    def cstr(self, a):
        o = a - BASE
        e = self.data.find(b"\x00", o)
        return self.data[o:e].decode("latin-1")

    def _walk(self):
        addr = TI_START
        while addr < TI_END:
            vptr = self.u32(addr)
            if vptr not in KINDS:
                break
            kind, size = KINDS[vptr]
            if kind == "vmi":
                n = self.u32(addr + 12)
                if n > 64:
                    break
                size = 16 + 8 * n
            o = {"kind": kind, "name": decode_name(self.cstr(self.u32(addr + 4))),
                 "bases": [], "addr": addr}
            if kind == "si":
                o["bases"].append((self.u32(addr + 8), 0x2))
            elif kind == "vmi":
                n = self.u32(addr + 12)
                for b in range(n):
                    o["bases"].append((self.u32(addr + 16 + b * 8),
                                       self.u32(addr + 20 + b * 8)))
            self.objs[addr] = o
            self.order.append(addr)
            addr += size

    def _demangle(self):
        itan = [o["name"] for o in self.objs.values()
                if o["name"][:1] and not o["name"][:1].isdigit()]
        demap = {}
        if itan:
            feed = "\n".join(n if n.startswith("_Z") else "_Z" + n for n in itan)
            proc = subprocess.run(["c++filt"], input=feed, capture_output=True,
                                  text=True)
            for raw, dem in zip(itan, proc.stdout.splitlines()):
                demap[raw] = dem
        for o in self.objs.values():
            o["dem"] = demap.get(o["name"], o["name"])
        self.by_name = {o["dem"]: o for o in self.objs.values()}

    def ancestors(self, addr, seen=None):
        if seen is None:
            seen = set()
        if addr in seen:
            return seen
        seen.add(addr)
        o = self.objs.get(addr)
        if o:
            for ba, _ in o["bases"]:
                self.ancestors(ba, seen)
        return seen

    def vtables(self):
        """class typeinfo addr -> sorted list of address points (first func slot)."""
        ti_span = {}
        for a in self.order:
            size = 8 if self.objs[a]["kind"] == "class" else (
                12 if self.objs[a]["kind"] == "si" else 16 + 8 * self.u32(a + 12))
            ti_span[a] = (a, a + size)
        ti_sorted = sorted(ti_span)

        def inside(a):
            i = bisect.bisect_right(ti_sorted, a) - 1
            if i < 0:
                return False
            s, e = ti_span[ti_sorted[i]]
            return s <= a < e

        vt = {}
        for off in range(0, len(self.data) - 4, 4):
            val = struct.unpack_from("<I", self.data, off)[0]
            if val in self.objs and not inside(off + BASE):
                vt.setdefault(val, []).append(off + BASE)  # rtti slot; funcs at +4
        return {k: sorted(s + 4 for s in v) for k, v in vt.items()}

    def slots(self, addr_point):
        out = []
        cur = addr_point
        while len(out) < 40:
            v = self.u32(cur)
            if v == 0 or not (BASE <= (v & ~1) < CODE_END):
                break
            out.append(v)
            cur += 4
        return out


def edge_text(rtti, o):
    parts = []
    for ba, of in o["bases"]:
        bn = rtti.objs.get(ba, {}).get("dem", "0x%x" % ba)
        flags = []
        if of & 1:
            flags.append("virtual")
        if not (of & 2):
            flags.append("non-public")
        flags.append("@0x%x" % (of >> 8))
        parts.append("%s (%s)" % (bn, ", ".join(flags)))
    return parts


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("root", nargs="?", default="GameSys::GameEvent")
    ap.add_argument("--img", default=DEFAULT_IMG)
    args = ap.parse_args()

    rtti = Rtti(args.img)
    root = rtti.by_name.get(args.root)
    if root is None:
        sys.exit("error: %r not found in the typeinfo stream" % args.root)
    root_addr = root["addr"]
    vts = rtti.vtables()

    derived = [o for a, o in rtti.objs.items()
               if a != root_addr and root_addr in rtti.ancestors(a)]
    children = {}
    for o in derived:
        for ba, _ in o["bases"]:
            children.setdefault(rtti.objs.get(ba, {}).get("dem", "0x%x" % ba),
                                []).append(o["dem"])
    for k in children:
        children[k].sort()

    def vt_str(o):
        v = vts.get(o["addr"], [])
        return ", ".join("0x%08x" % x for x in v) or "-"

    print("# RTTI for %s (typeinfo 0x%08x, kind=%s)" % (args.root, root_addr, root["kind"]))
    print("# %d classes derive from it\n" % len(derived))

    print("## DIRECT subclasses of %s:" % args.root)
    for name in sorted(children.get(args.root, [])):
        o = rtti.by_name[name]
        extra = [e for e in edge_text(rtti, o) if not e.startswith(args.root)]
        tail = "  + [" + "; ".join(extra) + "]" if extra else ""
        print("  %s  (vtbl %s)%s" % (name, vt_str(o), tail))

    print("\n## INTERMEDIATE bases (descend from the root, have subclasses):")
    for name in sorted(children):
        if name == args.root:
            continue
        o = rtti.by_name.get(name)
        if o and root_addr in rtti.ancestors(o["addr"]):
            print("  %s  kind=%s  bases: %s" % (name, o["kind"], edge_text(rtti, o)))

    print("\n## TREE:")
    seen = set()

    def walk(name, depth):
        o = rtti.by_name.get(name)
        dup = name in seen
        seen.add(name)
        print("  " * depth + ("`- " if depth else "") + name +
              ("  [vtbl %s]" % vt_str(o) if o else "") + ("  [dup]" if dup else ""))
        if dup:
            return
        for c in children.get(name, []):
            walk(c, depth + 1)

    walk(args.root, 0)

    print("\n## VTABLE SLOTS:")
    for name in sorted({o["dem"] for o in derived} | {args.root}):
        o = rtti.by_name[name]
        for ap_ in vts.get(o["addr"], []):
            sl = rtti.slots(ap_)
            print("  %s  vtbl@0x%08x  %d slots: %s" % (
                name, ap_, len(sl), " ".join("0x%08x" % s for s in sl)))


if __name__ == "__main__":
    main()
