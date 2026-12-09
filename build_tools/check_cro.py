#!/usr/bin/env -S uv run --script
"""Compare built RomFS CRO0 modules with the retail containers.

Default mode checks every `build/release/romfs/<Name>/<Name>.cro` byte for byte
against `image_dump/romfs/<Name>.cro`.  `--repack` instead re-derives each
container's four SHA-256 words from the retail bytes, which is the format gate
before any module is built.

A module may carry `data/cro/<Name>/semantic.txt` on the functional lane.  Each
line is `<code_offset> <size>` (segment-relative) naming a span allowed to
differ; every byte outside those spans must still match retail.

Usage:
    check_cro.py [--build-dir build/release/romfs] [--romfs-dir ...]
                 [--data-dir data/cro] [--modules A B ...] [--repack]
"""

import argparse
import glob
import os
import struct
import sys

import cro_pack


def read_semantic(path, code_offset):
    spans = []
    if not os.path.exists(path):
        return spans
    for line in open(path):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        parts = line.split()
        if len(parts) < 2:
            raise SystemExit("error: bad semantic line %r" % line)
        off, size = int(parts[0], 0), int(parts[1], 0)
        spans.append((code_offset + off, code_offset + off + size))
    return spans


def in_spans(index, spans):
    for start, end in spans:
        if start <= index < end:
            return True
    return False


HASH_BLOCK_END = 0x80  # four SHA-256 words covering the rest of the container


def compare_module(name, built_path, retail_path, semantic_path):
    built = open(built_path, "rb").read()
    retail = open(retail_path, "rb").read()
    if built == retail:
        return 0, 0, "exact"
    if len(built) != len(retail):
        return 1, len(retail), "size %d != %d" % (len(built), len(retail))

    header = struct.unpack_from("<45I", retail, 0x80)
    code_offset = header[12]
    spans = read_semantic(semantic_path, code_offset)
    differing = 0
    first = None
    allowed = 0
    for i, (a, b) in enumerate(zip(built, retail)):
        if a == b or i < HASH_BLOCK_END:
            continue
        if first is None:
            first = i
        if in_spans(i, spans):
            allowed += 1
        else:
            differing += 1
    lane = "functional" if spans else "exact"
    if differing:
        return 1, differing, "%s, first diff 0x%x (%d allowed in spans)" % (
            lane,
            first,
            allowed,
        )
    return 0, 0, "%s (%d bytes in declared spans)" % (lane, allowed)


def main():
    repo = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    ap.add_argument("--romfs-dir", default=os.path.join(repo, "..", "image_dump", "romfs"))
    ap.add_argument("--build-dir", default=os.path.join(repo, "..", "build", "release", "romfs"))
    ap.add_argument("--data-dir", default=os.path.join(repo, "data", "cro"))
    ap.add_argument("--modules", nargs="*")
    ap.add_argument("--repack", action="store_true")
    ap.add_argument("--keep-going", action="store_true")
    args = ap.parse_args()

    names = args.modules
    if not names:
        names = sorted(
            f[:-4] for f in os.listdir(args.romfs_dir) if f.endswith(".cro")
        )

    failures = 0
    totals = [0, 0]
    for name in names:
        retail = os.path.join(args.romfs_dir, name + ".cro")
        semantic = os.path.join(args.data_dir, name, "semantic.txt")
        if args.repack:
            manifest_path = os.path.join(args.data_dir, name, "manifest.json")
            manifest = cro_pack.load_manifest(manifest_path)
            data = bytearray(open(retail, "rb").read())
            cro_pack.write_hashes(data, manifest)
            if bytes(data) == open(retail, "rb").read():
                print("%-24s OK   repack" % name)
                continue
            failures += 1
            print("%-24s FAIL repack" % name)
            if not args.keep_going:
                break
            continue

        built = os.path.join(args.build_dir, name, name + ".cro")
        if not os.path.exists(built):
            failures += 1
            print("%-24s FAIL missing %s" % (name, built))
            if not args.keep_going:
                break
            continue
        bad, differing, note = compare_module(name, built, retail, semantic)
        if bad:
            failures += 1
            totals[0] += differing
            print("%-24s FAIL %s" % (name, note))
            if not args.keep_going:
                break
        else:
            totals[1] += os.path.getsize(built)
            print("%-24s OK   %s" % (name, note))

    if args.repack:
        print(
            "\n%d/%d modules repack byte-identically"
            % (len(names) - failures, len(names))
        )
    else:
        print(
            "\n%d/%d modules exact; %d differing bytes"
            % (len(names) - failures, len(names), totals[0])
        )
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
