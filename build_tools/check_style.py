#!/usr/bin/env -S uv run --script
"""Detect notes/source_style.md §11 anti-patterns in the ported C++ TUs.

Usage: check_style.py [--check] [--list] [--only NAME] [paths...]
       (default paths: src)

Each rule is one row of the §11 table: a regex plus the fix. The detector is
mechanical, so it is a locator, not a verdict — the §11 "deliberate exceptions"
and a per-TU comment can justify a hit. Comments are stripped before matching, so
a rule only fires on real code (the `// Image symbol:` line and the trailing
identity comments never count).

TUs whose body is embedded ARM `__asm` are skipped: the §9 exemptions (svc leaves,
the pinned image symbols, retail's own IMPORT spellings) are exactly what these
greps would flag. `src/data/` dumps are skipped too.

Exit status is 1 when --check is given and any non-exempt TU matches a rule.
"""

import argparse
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_PATHS = ["src"]
SKIP_DIRS = (".git", "build", "stubs")
ASM = re.compile(r"\b__asm\b")

# (name, regex, fix) — mirrors the §11 table. The mangled-name row is the one
# this script adds; the rest were only a manual grep before.
RULES = [
    ("this_u8", re.compile(r"u8\s*\*\)\s*this"), "declared member or a bUnk/dwUnk field"),
    ("this_arith", re.compile(r"\(u8\*\)this\s*\+"), "return m_data04;"),
    ("vtable_manual", re.compile(r"void\s*\*\*\*"), "declare the virtual, call it"),
    ("magic_return", re.compile(r"return\s+0x[0-9a-fA-F]"), "named enum or static const"),
    ("non_house_scalar", re.compile(r"\b(int|unsigned|long long)\b"), "s32 / u64 / u32"),
    ("ghidra_leftover", re.compile(r"field[0-9]_0x"), "house types and names"),
    ("cast", re.compile(r"\breinterpret_cast\b|\bstatic_cast\b"), "declare the type, add the member (or §6 exception)"),
    ("nullptr", re.compile(r"\bnullptr\b"), "NULL"),
    ("dead_code", re.compile(r"#if\s+0\b"), "delete it; git has it"),
    ("placeholder_call", re.compile(r"\bfunc_[0-9a-f]{8}\b"), "identity, or comment the identity"),
    (
        "runtime_helper",
        re.compile(r"\b__aeabi_\w+|\b__cxa_\w+|\b__ARM_\w+|\b_Zd[la]Pv\b"),
        "write the construct armcc lowers to it (§6)",
    ),
    # New: a hand-spelled mangled name outside an __asm TU. RTTI/vtable/typeinfo
    # names (_ZTV/_ZTI/_ZTS) are data labels, not calls, and stay out.
    (
        "mangled_name",
        re.compile(r"\b_Z[NV][A-Za-z0-9_]+\b"),
        "call through the class; declare an image-only entry point once per §6",
    ),
]
RULES_BY_NAME = {name: (rx, fix) for name, rx, fix in RULES}

LINE_COMMENT = re.compile(r"//[^\n]*")
BLOCK_COMMENT = re.compile(r"/\*.*?\*/", re.S)


def strip_comments(text):
    text = BLOCK_COMMENT.sub(lambda m: "\n" * m.group(0).count("\n"), text)
    return LINE_COMMENT.sub("", text)


def is_typeinfo(name):
    return name.startswith(("_ZTV", "_ZTI", "_ZTS"))


def sources(paths):
    for path in paths:
        path = os.path.join(ROOT, path) if not os.path.isabs(path) else path
        if os.path.isfile(path):
            yield path
            continue
        for dirpath, dirnames, filenames in os.walk(path):
            dirnames[:] = sorted(d for d in dirnames if d not in SKIP_DIRS)
            for name in sorted(filenames):
                if name.endswith(".cpp"):
                    yield os.path.join(dirpath, name)


def hits_in(text):
    """Yield (rule, lineno, matched_text) for one comment-stripped TU body."""
    for rule, rx, _ in RULES:
        for m in rx.finditer(text):
            tok = m.group(0)
            if rule == "mangled_name" and is_typeinfo(tok):
                continue
            yield rule, text.count("\n", 0, m.start()) + 1, tok


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true", help="exit 1 when any non-exempt TU matches")
    ap.add_argument("--list", action="store_true", help="print every hit as path:line: rule token")
    ap.add_argument("--only", metavar="NAME", help="run a single rule (see the RULES table)")
    ap.add_argument("paths", nargs="*", default=DEFAULT_PATHS)
    args = ap.parse_args()

    if args.only and args.only not in RULES_BY_NAME:
        sys.exit(f"unknown rule {args.only!r}; choose from {', '.join(RULES_BY_NAME)}")

    scanned = asm_skipped = data_skipped = 0
    flagged = set()
    per_rule = {name: 0 for name, _, _ in RULES}
    for path in sources(args.paths):
        rel = os.path.relpath(path, ROOT)
        if rel.startswith("src/data/"):
            data_skipped += 1
            continue
        with open(path, "rb") as f:
            raw = f.read().decode("utf-8", "replace")
        if ASM.search(raw):
            asm_skipped += 1
            continue
        scanned += 1
        body = strip_comments(raw)
        for rule, line, tok in hits_in(body):
            if args.only and rule != args.only:
                continue
            flagged.add(rel)
            per_rule[rule] += 1
            if args.list:
                print(f"{rel}:{line}: {rule} {tok}")

    print(f"scanned {scanned} plain TUs ({asm_skipped} __asm skipped, {data_skipped} data dumps skipped)")
    for name, _, fix in RULES:
        if args.only and name != args.only:
            continue
        if per_rule[name]:
            print(f"  {name:18} {per_rule[name]:5} hits  -> {fix}")
    print(f"flagged {len(flagged)} TUs")
    return 1 if args.check and flagged else 0


if __name__ == "__main__":
    sys.exit(main())
