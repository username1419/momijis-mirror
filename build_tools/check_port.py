#!/usr/bin/env -S uv run --script
"""Pre-build self-check for a ported CTR service function.

Compiles a single translation unit with the project's armcc wrapper and reports
the exact image symbol armcc emitted plus the size of its code section, compared
against the retail span (the address of the next function in
build_tools/code_bin_functions.csv minus the function's own address).

Use the printed image symbol verbatim for replace_stub.py. Do not try to guess
Itanium substitution numbering; the vendored mangler gets it wrong for repeated
parameter types.

Usage:
    check_port.py <cpp-path-relative-to-source_repo> <retail-address-hex>

Exits 0 only when a function symbol is found and the section size equals the
retail span.
"""
import csv
import os
import subprocess
import sys
import tempfile

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def find_tool(name):
    for root, _dirs, files in os.walk(os.path.join(REPO, "build_tools", "toolchain")):
        for f in files:
            if f == name:
                return os.path.join(root, f)
    return name


CC = os.path.join(REPO, "..", "build", "release", "armcc_wrappers", "armcc")
OBJDUMP = find_tool("arm-none-eabi-objdump")
FLAGS = ("--apcs=//interwork --cpu=MPCore --fpmode=fast --vfe --no_rtti "
         "--no_rtti_data --cpp --arm --force_new_nothrow --signed_chars "
         "--multibyte-chars --locale=japanese --data-reorder --split_sections "
         "--forceinline -O3 -Otime")


def retail_span(addr):
    addrs = []
    with open(os.path.join(REPO, "build_tools", "code_bin_functions.csv")) as f:
        for row in csv.reader(f):
            if row[0] == "addr":
                continue
            addrs.append(int(row[0], 16))
    addrs.sort()
    nxt = next((a for a in addrs if a > addr), None)
    return (nxt - addr) if nxt else None


def main():
    cpp, addr_s = sys.argv[1], sys.argv[2]
    addr = int(addr_s, 0)
    span = retail_span(addr)

    out = os.path.join(tempfile.gettempdir(), "ctr_port_check.o")
    cmd = [CC] + FLAGS.split() + [
        "-I", "include", "-I", "libs/3ds_sdk/include", "-c", cpp, "-o", out]
    subprocess.run(cmd, cwd=REPO, check=True)

    syms = subprocess.run([OBJDUMP, "-t", out], capture_output=True, text=True).stdout
    image_syms = [l.split()[-1] for l in syms.splitlines()
                  if " F " in l and ".emb_text" in l]

    sect = subprocess.run([OBJDUMP, "-h", out], capture_output=True, text=True).stdout
    size = None
    for line in sect.splitlines():
        p = line.split()
        if len(p) >= 3 and p[1] == ".emb_text" and p[2] != "Size":
            size = int(p[2], 16)

    print("retail addr 0x%08x  span %s bytes" % (addr, span))
    print("image symbol(s): %s" % image_syms)
    print(".emb_text size: %s" % size)
    ok = bool(image_syms) and size == span
    print("OK" if ok else "MISMATCH")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
