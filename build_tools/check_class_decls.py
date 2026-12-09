#!/usr/bin/env -S uv run --script
"""Report class/struct *definitions* declared more than once in the tree.

Walks include/ and libs/3ds_sdk/include/, tracks namespace nesting, and prints
every fully-qualified class name that has a definition (not just a forward
declaration) in more than one header. Forward declarations are ignored on
purpose: the ported headers forward-declare their neighbours heavily.

`--with-fwd` also lists names that are forward-declared in one header and
defined in another (informational; harmless unless both are included).

Usage:
    check_class_decls.py [--with-fwd] [--files-from FILE] [--quiet]
"""
import argparse
import os
import re
import sys
from collections import defaultdict

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SCAN = [os.path.join(REPO, 'include'),
        os.path.join(REPO, 'libs', '3ds_sdk', 'include')]

NS_RE = re.compile(r'^namespace\s+([A-Za-z_]\w*)\s*(\{)?')
CLS_RE = re.compile(r'^(?:template\s*<[^>]*>\s*)?(?:class|struct)\s+'
                    r'([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)\s*(?::|\{|;|$)')


def decls_in(path):
    """[(qualified name, line, is_definition)] for one header."""
    out = []
    stack = []
    depth = 0
    for lineno, raw in enumerate(open(path, errors='ignore'), 1):
        line = raw.split('//')[0].strip()
        if not line:
            continue
        m = NS_RE.match(line)
        if m:
            stack.append(m.group(1))
            if m.group(2):
                depth += 1
            continue
        m = CLS_RE.match(line)
        if m:
            name = m.group(1)
            if '::' in name:
                qual = name                       # already fully qualified
            else:
                qual = '::'.join(stack + [name])
            out.append((qual, lineno, not line.rstrip().endswith(';')))
            continue
        depth += line.count('{') - line.count('}')
        while stack and depth < len(stack):
            stack.pop()
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--files-from')
    ap.add_argument('--with-fwd', action='store_true')
    ap.add_argument('--quiet', action='store_true')
    args = ap.parse_args()

    if args.files_from:
        paths = [l.strip() for l in open(args.files_from) if l.strip()]
    else:
        paths = []
        for root in SCAN:
            for r, _d, fs in os.walk(root):
                paths += [os.path.join(r, f) for f in fs if f.endswith('.h')]

    defs = defaultdict(set)
    allp = defaultdict(set)
    for p in paths:
        rel = os.path.relpath(p, REPO)
        try:
            for name, _line, is_def in decls_in(p):
                allp[name].add(rel)
                if is_def:
                    defs[name].add(rel)
        except OSError:
            continue
    dupes = {k: sorted(v) for k, v in defs.items() if len(v) > 1}
    where = defaultdict(list)
    if args.with_fwd:
        where = {k: sorted(v) for k, v in allp.items()
                 if len(v) > 1 and k not in dupes}

    for name, files in sorted(dupes.items()):
        print('DEFINED TWICE: %s' % name)
        for f in files:
            print('    %s' % f)
    for name, files in sorted(where.items()):
        print('fwd+def: %s' % name)
        for f in files:
            print('    %s' % f)
    if not args.quiet:
        print('%d headers, %d definitions, %d defined twice'
              % (len(paths), len(defs), len(dupes)))
    return 1 if dupes else 0


if __name__ == '__main__':
    sys.exit(main())
