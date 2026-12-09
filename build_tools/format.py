#!/usr/bin/env -S uv run --script
"""Run clang-format over the hand-written decomp sources.

Usage: format.py [--check] [paths...]     (default: src include libs/3ds_sdk)

Files whose body is embedded ARM `__asm` are skipped: clang-format has no notion
of assembler, so it joins mnemonics (`IMPORT foo IMPORT bar push {r4, lr} ...`)
and turns `pop {r4, pc}` into a braced block. Those TUs stay hand-formatted; if
one ever needs a formatter run, wrap the asm block in `// clang-format off` /
`// clang-format on` first (see src/crt0.cpp).

CLANG_FORMAT overrides the binary. --check uses --dry-run --Werror and exits 1
when a file would change.
"""

import argparse
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STYLE = "file:" + os.path.join(ROOT, ".clang-format")
DEFAULT_PATHS = ["src", "include", "libs/3ds_sdk"]
SUFFIXES = (".c", ".cc", ".cpp", ".h", ".hh", ".hpp", ".hxx")
ASM = re.compile(r"\b__asm\b")
SKIP_DIRS = (".git", "build", "stubs")


def sources(paths):
    for path in paths:
        path = os.path.join(ROOT, path) if not os.path.isabs(path) else path
        if os.path.isfile(path):
            yield path
        for dirpath, dirnames, filenames in os.walk(path):
            dirnames[:] = sorted(d for d in dirnames if d not in SKIP_DIRS)
            for name in sorted(filenames):
                if name.endswith(SUFFIXES):
                    yield os.path.join(dirpath, name)


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true", help="report, do not rewrite")
    ap.add_argument("paths", nargs="*", default=DEFAULT_PATHS)
    args = ap.parse_args()

    tool = os.environ.get("CLANG_FORMAT") or shutil.which("clang-format")
    if not tool:
        sys.exit("clang-format not found (set CLANG_FORMAT)")

    cmd = [tool, "--style=" + STYLE]
    if args.check:
        cmd += ["--dry-run", "--Werror"]
    else:
        cmd += ["-i"]

    formatted = skipped = changed = 0
    for path in sources(args.paths):
        with open(path, "rb") as f:
            if ASM.search(f.read().decode("utf-8", "replace")):
                skipped += 1
                continue
        formatted += 1
        rc = subprocess.run(cmd + [path]).returncode
        if rc != 0:
            changed += 1
            print(path)
    print(f"{formatted} formatted, {skipped} asm skipped, {changed} need changes")
    return 1 if args.check and changed else 0


if __name__ == "__main__":
    sys.exit(main())
