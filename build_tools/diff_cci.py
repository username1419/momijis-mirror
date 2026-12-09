#!/usr/bin/env -S uv run --script
"""
diff_cci.py - disassemble the built Momiji-S .cci and diff every common file
against the retail Pokemon Ultra Sun disassembly.

Each image is piped through disassemble_cci.py (run as a subprocess so each
gets its own extraction + disassembly directories), then the two output trees
are unified: every file present in BOTH trees gets a per-file unified diff
written under the diff dir, plus a per-file match summary.

Usage:
    .scripts/.venv/bin/python source_repo/build_tools/diff_cci.py [options]

Options:
    --built-cci PATH      built cartridge image
                          (default: <repo>/source_repo/build/release/momijis.cci,
                          produced by the 'cci' cmake target)
    --target-cci PATH     retail cartridge image
                          (default: <repo>/misc/pkmn_us_us.cci)
    --built-asm DIR       reuse an existing built disassembly tree
                          (skip running the built pipeline)
    --target-asm DIR      reuse an existing retail disassembly tree
                          (default: <repo>/disassembled -- the pre-generated
                          retail disassembly; if it is empty the retail .cci
                          is disassembled into <out-root>/pkmn_us_us instead)
    --work-root DIR       extraction base dir (default: <repo>/image_dump)
    --out-root DIR        disassembly base dir (default: <repo>/disassembled)
    --diff-root DIR       unified diff output dir (default: <out-root>/diff)
    --force               re-extract / re-disassemble everything
    --no-cro              skip disassembling the romfs CRO modules
    --context N           unified diff context lines (default: 3)
    --max-diff-bytes N    truncate each written .diff file past N bytes
                          (default: 20971520 = 20 MiB; 0 disables truncation)
"""

import argparse
import difflib
import subprocess
import sys
from pathlib import Path

SCRIPT_DIR = Path(__file__).resolve().parent
REPO_ROOT = SCRIPT_DIR.parent.parent  # the pkmn_us workspace root
SOURCE_REPO = SCRIPT_DIR.parent       # source_repo/

DISASSEMBLE = SCRIPT_DIR / "disassemble_cci.py"

BUILT_CCI = SOURCE_REPO / "build" / "release" / "momijis.cci"
TARGET_CCI = REPO_ROOT / "misc" / "pkmn_us_us.cci"

DEFAULT_WORK_ROOT = REPO_ROOT / "image_dump"
DEFAULT_OUT_ROOT = REPO_ROOT / "disassembled"
DEFAULT_TARGET_ASM = REPO_ROOT / "disassembled"  # pre-generated retail disassembly
DEFAULT_DIFF_ROOT = DEFAULT_OUT_ROOT / "diff"

MAX_DIFF_BYTES = 20 * 1024 * 1024


def run_disassemble(cci: Path, work: Path, out: Path, force: bool, no_cro: bool) -> None:
    """Run the existing disassemble_cci.py pipeline for one .cci image."""
    print(f"[disassemble] {cci}")
    cmd = [sys.executable, str(DISASSEMBLE),
           "--cci", str(cci), "--work", str(work), "--out", str(out)]
    if force:
        cmd.append("--force")
    if no_cro:
        cmd.append("--no-cro")
    subprocess.run(cmd, check=True)


def asm_files(tree: Path) -> dict[str, Path]:
    """Map relative .asm path -> absolute path within a disassembly tree."""
    if not tree.is_dir():
        return {}
    return {p.relative_to(tree).as_posix(): p for p in tree.rglob("*.asm")}


def human_bytes(n: int) -> str:
    f = float(n)
    for unit in ("B", "KiB", "MiB", "GiB"):
        if f < 1024 or unit == "GiB":
            return f"{f:.0f} {unit}" if unit == "B" else f"{f:.1f} {unit}"
        f /= 1024
    return f"{f:.1f} GiB"


def diff_one(a: Path, b: Path, out: Path, context: int, max_bytes: int) -> dict:
    """Unified-diff two .asm files, bounded by max_bytes. Returns match stats."""
    al = a.read_text().splitlines()
    bl = b.read_text().splitlines()

    sm = difflib.SequenceMatcher(a=al, b=bl, autojunk=False)
    same = sum(j2 - j1 for tag, _, _, j1, j2 in sm.get_opcodes() if tag == "equal")

    # Byte-identical files produce an empty diff; skip writing it entirely.
    if len(al) == len(bl) == same:
        return {
            "built": len(al), "target": len(bl), "same": same,
            "built_only": 0, "target_only": 0,
            "added": 0, "removed": 0, "bytes": 0, "truncated": False,
        }

    added = removed = 0
    truncated = False
    written = 0
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w") as f:
        for line in difflib.unified_diff(al, bl, fromfile=str(a), tofile=str(b), n=context):
            if not line.startswith(("---", "+++", "@@", "\\")):
                if line[:1] == "+":
                    added += 1
                elif line[:1] == "-":
                    removed += 1
            f.write(line + "\n")
            written += len(line) + 1
            if max_bytes and written >= max_bytes:
                truncated = True
                f.write(f"... (diff truncated at {max_bytes} bytes)\n")
                break

    return {
        "built": len(al),
        "target": len(bl),
        "same": same,
        "built_only": len(al) - same,
        "target_only": len(bl) - same,
        "added": added,
        "removed": removed,
        "bytes": written,
        "truncated": truncated,
    }


def main() -> None:
    parser = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    parser.add_argument("--built-cci", default=str(BUILT_CCI))
    parser.add_argument("--target-cci", default=str(TARGET_CCI))
    parser.add_argument("--built-asm", default=None)
    parser.add_argument("--target-asm", default=None)
    parser.add_argument("--work-root", default=str(DEFAULT_WORK_ROOT))
    parser.add_argument("--out-root", default=str(DEFAULT_OUT_ROOT))
    parser.add_argument("--diff-root", default=None)
    parser.add_argument("--force", action="store_true")
    parser.add_argument("--no-cro", action="store_true")
    parser.add_argument("--context", type=int, default=3)
    parser.add_argument("--max-diff-bytes", type=int, default=MAX_DIFF_BYTES)
    args = parser.parse_args()

    built_cci = Path(args.built_cci).resolve()
    target_cci = Path(args.target_cci).resolve()
    work_root = Path(args.work_root).resolve()
    out_root = Path(args.out_root).resolve()
    diff_root = Path(args.diff_root).resolve() if args.diff_root else (out_root / "diff")

    # --- built side -------------------------------------------------------
    if args.built_asm:
        built_asm = Path(args.built_asm).resolve()
    else:
        built_asm = out_root / "momijis"
        if built_cci.is_file():
            run_disassemble(built_cci, work_root / "momijis", built_asm,
                            args.force, args.no_cro)
        elif asm_files(built_asm):
            print(f"warning: {built_cci} missing; reusing existing disassembly in {built_asm}")
        else:
            sys.exit(
                f"error: built .cci not found: {built_cci}\n"
                "  build it first (the 'cci' cmake target packages code.bin via\n"
                "  makerom into a runnable cartridge), or point --built-asm at\n"
                "  an existing disassembly tree\n"
            )

    # --- target side ------------------------------------------------------
    if args.target_asm:
        target_asm = Path(args.target_asm).resolve()
    else:
        target_asm = DEFAULT_TARGET_ASM
        if not asm_files(target_asm):
            if not target_cci.is_file():
                sys.exit(f"error: target .cci not found: {target_cci}")
            target_asm = out_root / "pkmn_us_us"
            run_disassemble(target_cci, work_root / "pkmn_us_us", target_asm,
                            args.force, args.no_cro)

    built_files = asm_files(built_asm)
    target_files = asm_files(target_asm)

    common = sorted(built_files.keys() & target_files.keys())
    only_built = sorted(built_files.keys() - target_files.keys())
    only_target = sorted(target_files.keys() - built_files.keys())

    print(f"\nbuilt : {built_asm} ({len(built_files)} files)")
    print(f"target: {target_asm} ({len(target_files)} files)")
    print(f"diff  : {diff_root}")

    print(f"\n[common files: {len(common)}]")
    results: dict[str, dict] = {}
    for rel in common:
        st = diff_one(built_files[rel], target_files[rel],
                      diff_root / (rel + ".diff"), args.context, args.max_diff_bytes)
        results[rel] = st
        ident = "identical" if (st["built"] == st["target"] == st["same"]) else "differs"
        pct = 100.0 * st["same"] / st["built"] if st["built"] else 0.0
        trunc = ", truncated" if st["truncated"] else ""
        print(f"  {rel}: built={st['built']} target={st['target']} "
              f"same={st['same']} ({pct:.1f}% of built) {ident}{trunc}")

    differing = [r for r, st in results.items()
                 if not (st["built"] == st["target"] == st["same"])]
    identical = [r for r in results if r not in differing]

    print(f"\n[summary]")
    print(f"  common files:    {len(common)}")
    print(f"  identical:       {len(identical)}")
    print(f"  differing:       {len(differing)}")
    if only_built:
        print(f"  only in built:   {len(only_built)}  {', '.join(only_built[:8])}"
              + (" ..." if len(only_built) > 8 else ""))
    if only_target:
        print(f"  only in target:  {len(only_target)}  {', '.join(only_target[:8])}"
              + (" ..." if len(only_target) > 8 else ""))
    if differing:
        print(f"\n  diffs written under {diff_root}:")
        for r in differing:
            st = results[r]
            print(f"    {r}.diff  ({human_bytes(st['bytes'])})"
                  + (" [truncated]" if st["truncated"] else ""))


if __name__ == "__main__":
    main()