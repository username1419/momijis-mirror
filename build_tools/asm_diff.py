#!/usr/bin/env -S uv run --script
"""Launch the vendored asm-differ for Momiji-S.

Runs asm-differ from the source_repo root so its diff_settings.py is picked up
(baseimg = disassembly/baserom/exefs/code.bin, myimg = build/release/code.bin,
mapfile = build/release/momijis.axf.map), using the source_repo/.venv
interpreter (needs colorama, python-Levenshtein, watchdog).

The vendored asm-differ requires the positional args
    start my_start size my_size
so the target function is looked up in the linker map (address) and its size is
taken as the distance to the next symbol (mirroring the retail address span).

Usage:
    build_tools/asm_diff.py [asm-differ flags] <function|address>
    e.g. build_tools/asm_diff.py -w __ctr_start
"""

import os
import re
import subprocess
import sys
from pathlib import Path

SCRIPT_DIR = Path(__file__).resolve().parent
SOURCE_REPO = SCRIPT_DIR.parent
ASM_DIFFER = SCRIPT_DIR / "asm-differ" / "diff.py"

# Prefer the local source_repo/.venv (with the asm-differ deps); MOMIJIS_PYTHON
# (formerly set by the Docker build image) still overrides if provided.
VENV_PY = Path(os.environ["MOMIJIS_PYTHON"]) if os.environ.get("MOMIJIS_PYTHON") else (SOURCE_REPO / ".venv" / "bin" / "python")

if not VENV_PY.is_file():
    sys.exit("error: python venv not found (create source_repo/.venv or set MOMIJIS_PYTHON; needs the asm-differ deps)")
if not ASM_DIFFER.is_file():
    sys.exit("error: asm-differ not vendored at build_tools/asm-differ/diff.py")

# Prerequisites the differ needs (paths relative to the source_repo root, per
# diff_settings.py). Fail with a clear hint rather than a confusing asm-differ error.
BASEIMG = SOURCE_REPO / "disassembly" / "baserom" / "exefs" / "code.bin"
MYIMG = SOURCE_REPO / "build" / "release" / "code.bin"
MAPFILE = SOURCE_REPO / "build" / "release" / "momijis.axf.map"
for label, p in (("base image", BASEIMG), ("built code.bin", MYIMG), ("linker map", MAPFILE)):
    if not p.is_file():
        sys.exit(f"error: asm-differ {label} not found: {p}")

# Separate asm-differ flags from the trailing function name/address argument.
args = sys.argv[1:]
func = None
if args and not args[-1].startswith("-"):
    func = args[-1]
    args = args[:-1]
if func is None:
    sys.exit("usage: asm_diff.py [flags] <function|address>  (e.g. __ctr_start)")


def parse_map(mapfile: Path):
    """Return {symbol: address} for the image symbol table."""
    syms = {}
    with open(mapfile) as f:
        for line in f:
            m = re.match(r"\s+(\S+)\s+0x([0-9a-fA-F]{8})\s+\S+", line)
            if m and not m.group(1).startswith(("i.", ".", "$")):
                syms[m.group(1)] = int(m.group(2), 16)
    return syms


if func.startswith("0x"):
    start_addr = int(func, 16)
    # size: distance to the next symbol at a higher address
    sizes = sorted(v for v in parse_map(MAPFILE).values() if v > start_addr)
    size = (sizes[0] - start_addr) if sizes else (0x5A4000 - start_addr + 0x100000)
else:
    syms = parse_map(MAPFILE)
    if func not in syms:
        sys.exit(f"error: '{func}' not found in {MAPFILE}")
    start_addr = syms[func]
    sizes = sorted(v for v in syms.values() if v > start_addr)
    size = (sizes[0] - start_addr) if sizes else (0x5A4000 - start_addr + 0x100000)

# The stub build relinks the retail bytes at the same addresses, so the sizes
# are equal. code.bin is loaded at 0x00100000: file offset 0 == address
# 0x00100000, so the base needs a -0x100000 shift and my_start is the file
# offset of the symbol.
LOAD_BASE = 0x100000
positional = [f"0x{start_addr:x}", f"0x{start_addr - LOAD_BASE:x}", str(size), str(size)]
args = ["-S=-0x%x" % LOAD_BASE, *args]

# asm-differ reads diff_settings.py from the current working directory.
sys.exit(subprocess.run([str(VENV_PY), str(ASM_DIFFER), *args, *positional], cwd=SOURCE_REPO).returncode)