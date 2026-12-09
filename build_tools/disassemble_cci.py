#!/usr/bin/env -S uv run --script
"""
disassemble_cci.py - extract a 3DS .cci cartridge image and disassemble every
ARM code file it contains.

Pipeline (tools live in the same directory as this script):
    cci  --3dstool-->  partitions (0.cxi, 1.cfa, 6.cfa, 7.cfa, ncsdheader.bin)
    0.cxi --3dstool-->  exefs.bin + romfs.bin
    exefs.bin --3dstool-->  exefs/  (code.bin, banner.bnr, icon.icn)
    romfs.bin --3dstool-->  romfs/  (CRO0 dynamic modules)
    each *.cro --extract_cro.py-->  code.bin (the module's code section)
    every code.bin --n3dsdisasm-->  disassembled/*.asm

Disassembly is done by n3dsdisasm (gamestabled/n3dsdisasm, GNU-as style
output): a control-flow-based ARM/Thumb disassembler that discovers functions,
labels and literal pools automatically, then emits them as
`func_XXXXXXXX:` / `_XXXXXXXX:` labels with branch/pool references resolved.

Output mirrors the extraction order:
    disassembled/exefs.asm           main executable (exefs/code.bin)
    disassembled/romfs/Battle.asm    each CRO0 module (romfs/Battle.cro)

Usage:
    .scripts/.venv/bin/python source_repo/build_tools/disassemble_cci.py [options]

Options:
    --cci PATH      target .cci cartridge image (default: search the pkmn_us
                    repo root and misc/ for pkmn_us_us.cci)
    --work DIR      extraction work directory (default: <repo>/image_dump)
    --out DIR       disassembly output directory (default: <repo>/disassembled)
    --load-addr N   load address passed to n3dsdisasm (-l), i.e. the base the
                    code.bin is mapped at (default: 0x100000)
    --force         re-extract and re-disassemble even if outputs exist
    --no-cro        skip disassembling the romfs CRO modules
"""

import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path

SCRIPT_DIR = Path(__file__).resolve().parent
REPO_ROOT = SCRIPT_DIR.parent.parent  # the pkmn_us workspace root

# Prefer the tools installed on PATH (the Docker build image builds its own
# glibc-compatible makerom/3dstool/n3dsdisasm into /opt/devkitpro/tools/bin);
# fall back to the host's build_tools/ copies.
TOOL_3DSTOOL = Path(shutil.which("3dstool") or str(SCRIPT_DIR / "3dstool"))
EXTRACT_CRO = SCRIPT_DIR / "extract_cro.py"
N3DSDISASM = Path(shutil.which("n3dsdisasm") or str(SCRIPT_DIR / "n3dsdisasm" / "build" / "n3dsdisasm"))

DEFAULT_LOAD_ADDR = 0x100000

CCI_CANDIDATES = [
    REPO_ROOT / "pkmn_us_us.cci",
    REPO_ROOT / "misc" / "pkmn_us_us.cci",
    REPO_ROOT.parent / "pkmn_us_us.cci",
]

DEFAULT_WORK = REPO_ROOT / "image_dump"
DEFAULT_OUT = REPO_ROOT / "disassembled"

# Partitions in the NCSD header: index -> output filename (3dstool's -N flags).
CCI_PARTITIONS = [
    "0.cxi", "1.cfa",
    "6.cfa", "7.cfa",
]


def find_cci() -> Path:
    """Return the first existing .cci candidate, or the first candidate."""
    for cand in CCI_CANDIDATES:
        if cand.is_file():
            return cand
    return CCI_CANDIDATES[0]


def run(cmd: list[str], cwd: Path, **kw) -> None:
    """Run a command, echoing it, and fail loudly on error."""
    print("  $ " + " ".join(str(a) for a in cmd))
    subprocess.run(cmd, cwd=str(cwd), check=True, **kw)


def extract_cci(cci: Path, work: Path, force: bool) -> None:
    """Step 1: extract the .cci into its NCCH/CFA partitions."""
    out = work / "0.cxi"
    if out.is_file() and not force:
        print("  skip cci extract (0.cxi exists, use --force to redo)")
        return
    # NOTE: Sections 2, 3, 4, 5 are not present in the target .cci
    cmd = [str(TOOL_3DSTOOL), "-xvt0167f", "cci", *CCI_PARTITIONS, str(cci),
           "--header", "ncsdheader.bin"]
    run(cmd, work)


def extract_cxi(work: Path, force: bool) -> None:
    """Step 2: extract the main CXI into exefs.bin + romfs.bin."""
    out = work / "exefs.bin"
    if out.is_file() and not force:
        print("  skip cxi extract (exefs.bin exists, use --force to redo)")
        return
    cmd = [str(TOOL_3DSTOOL), "-xvtf", "cxi", "0.cxi",
           "--header", "ncchheader.bin",
           "--exh", "exh.bin",
           "--logo", "logo.bcma.lz",
           "--plain", "plain.bin",
           "--exefs", "exefs.bin",
           "--romfs", "romfs.bin"]
    run(cmd, work)


def extract_exefs(work: Path, force: bool) -> None:
    """Step 3: unpack exefs.bin into exefs/ (code.bin, banner.bnr, icon.icn)."""
    out = work / "exefs" / "code.bin"
    if out.is_file() and not force:
        print("  skip exefs extract (exefs/code.bin exists, use --force to redo)")
        return
    cmd = [str(TOOL_3DSTOOL), "-xvtf", "exefs", "exefs.bin",
           "--header", "exefsheader.bin",
           "--exefs-dir", "exefs"]
    run(cmd, work)


def extract_romfs(work: Path, force: bool) -> None:
    """Step 4: unpack romfs.bin into romfs/ (CRO0 modules + other data)."""
    out = work / "romfs"
    if out.is_dir() and any(out.iterdir()) and not force:
        print("  skip romfs extract (romfs/ populated, use --force to redo)")
        return
    cmd = [str(TOOL_3DSTOOL), "-xvtf", "romfs", work / "romfs.bin",
           "--romfs-dir", work / "romfs"]
    run(cmd, work)


def extract_cro_modules(work: Path, force: bool) -> Path:
    """
    Step 5: for each .cro in romfs/, run extract_cro.py to pull out code.bin.

    Returns the cro_dump directory. Each module's code section is written to
    <cro_dump>/<Name>.cro/code.bin.
    """
    romfs = work / "romfs"
    cro_dump = work / "cro_dump"
    cro_dump.mkdir(parents=True, exist_ok=True)
    cros = sorted(romfs.rglob("*.cro"))
    for cro in cros:
        target = cro_dump / (cro.name + "")  # <Name>.cro
        code_bin = target / "code.bin"
        if code_bin.is_file() and not force:
            print(f"  skip {cro.name} (code.bin exists, use --force to redo)")
            continue
        cmd = [sys.executable, str(EXTRACT_CRO), str(cro), str(target)]
        run(cmd, work)
    return cro_dump


def disassemble(fp: Path, load_addr: int = DEFAULT_LOAD_ADDR) -> list[str]:
    """Return the n3dsdisasm output for an ARM code file as lines.

    code.bin and the CRO0 code sections are mixed ARM/Thumb binaries.  n3dsdisasm
    is a control-flow-based disassembler: it seeds a label at the load address,
    follows branches/pool references to discover functions and labels, then
    emits them as GNU-as pseudo-assembly (`func_XXXXXXXX:` / `_XXXXXXXX:` labels
    with branch and literal-pool references resolved to those labels).
    """
    cmd = [str(N3DSDISASM), "-l", hex(load_addr), str(fp)]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    if proc.returncode != 0:
        raise RuntimeError(
            f"n3dsdisasm failed on {fp} (exit {proc.returncode}):\n{proc.stderr}"
        )
    return proc.stdout.splitlines()


def write_disassembly(src: Path, dst: Path, force: bool,
                      load_addr: int = DEFAULT_LOAD_ADDR) -> None:
    if dst.is_file() and not force:
        print(f"  skip {dst.name} (exists, use --force to redo)")
        return
    dst.parent.mkdir(parents=True, exist_ok=True)
    with open(dst, "w") as f:
        f.writelines(l + "\n" for l in disassemble(src, load_addr))
    try:
        rel = src.relative_to(REPO_ROOT)
    except ValueError:
        rel = src
    print(f"  disassembled {rel} -> {dst}")


def main():
    parser = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    parser.add_argument("--cci", default=str(find_cci()), help="target .cci image")
    parser.add_argument("--work", default=str(DEFAULT_WORK), help="extraction dir")
    parser.add_argument("--out", default=str(DEFAULT_OUT), help="output dir")
    parser.add_argument("--load-addr", default=str(DEFAULT_LOAD_ADDR),
                        help="n3dsdisasm -l load address (default: 0x100000)")
    parser.add_argument("--force", action="store_true", help="re-extract everything")
    parser.add_argument("--no-cro", action="store_true",
                        help="skip the romfs CRO modules")
    args = parser.parse_args()

    cci = Path(args.cci).resolve()
    work = Path(args.work).resolve()
    out = Path(args.out).resolve()
    load_addr = int(args.load_addr, 0)

    if not cci.is_file():
        sys.exit(f"error: target .cci not found: {cci}")
    if not N3DSDISASM.is_file():
        sys.exit(
            f"error: n3dsdisasm not built: {N3DSDISASM}\n"
            "  build it first:\n"
            "    cmake -B build_tools/n3dsdisasm/build build_tools/n3dsdisasm\n"
            "    cmake --build build_tools/n3dsdisasm/build\n"
        )
    work.mkdir(parents=True, exist_ok=True)

    print(f"target:     {cci}")
    print(f"work:       {work}")
    print(f"out:        {out}")
    print(f"load addr:  0x{load_addr:x}")

    print("\n[extract]")
    extract_cci(cci, work, args.force)
    extract_cxi(work, args.force)
    extract_exefs(work, args.force)
    extract_romfs(work, args.force)

    print("\n[extract CRO code sections]")
    cro_dump = extract_cro_modules(work, args.force)

    print("\n[disassemble]")
    # 1. main executable, exefs/code.bin -> disassembled/exefs.asm
    exefs_code = work / "exefs" / "code.bin"
    if exefs_code.is_file():
        write_disassembly(exefs_code, out / "exefs.asm", args.force, load_addr)
    else:
        print("  !! exefs/code.bin missing, skipping")

    # 2. each CRO module, cro_dump/<Name>.cro/code.bin -> disassembled/romfs/<Name>.asm
    if not args.no_cro and cro_dump.is_dir():
        for code_bin in sorted(cro_dump.rglob("code.bin")):
            module_dir = code_bin.parent.name  # e.g. "Battle.cro"
            name = module_dir[:-4] if module_dir.endswith(".cro") else module_dir
            write_disassembly(code_bin, out / "romfs" / (name + ".asm"),
                              args.force, load_addr)

    print("\ndone.")


if __name__ == "__main__":
    main()
