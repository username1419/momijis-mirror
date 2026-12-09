#!/usr/bin/env -S uv run --script
"""Regenerate every derived file the stub build consumes.

This is the single entry point the build calls before compiling:

  1. export_statics.py / export_rodata.py - only when their generated header or
     manifest changed (a manual `extern u32 foo;` override in
     include/static_variables.h is what renames a data global; the manifest the
     stub generator reads is refreshed from it here).
  2. gen_ported_sources.py - libs/3ds_sdk/ported_sources.cmake (cheap text scan).
  3. gen_stubs.py - raw-byte stub AREAs, stub chunk lists, scatter file and keep
     list, all incremental (unchanged files are not rewritten).

Because the exporters preserve the previous mtime when their output is
byte-identical, a no-op run leaves every timestamp alone and does not force the
build to reconfigure.

Usage:
    regen.py [--quick] [--force] [--no-stubs] [--image PATH] [--stamp PATH]
"""
import argparse
import json
import os
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STATE = os.path.join(REPO, '..', 'build', 'release', 'regen_state.json')


def default_image():
    for path in (os.path.join(REPO, 'disassembly', 'baserom', 'exefs', 'code.bin'),
                 os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')):
        if os.path.isfile(path):
            return path
    return os.path.join(REPO, 'disassembly', 'baserom', 'exefs', 'code.bin')


def stat_key(path):
    try:
        st = os.stat(path)
    except OSError:
        return None
    return [st.st_mtime_ns, st.st_size]


def snapshot(paths):
    out = {}
    for path in paths:
        try:
            with open(path, 'rb') as f:
                out[path] = [f.read(), stat_key(path)]
        except OSError:
            out[path] = None
    return out


def restore_unchanged(before):
    """Keep the old mtime when a rewritten file has identical content."""
    for path, saved in before.items():
        if saved is None:
            continue
        data, key = saved
        try:
            with open(path, 'rb') as f:
                now = f.read()
        except OSError:
            continue
        if now == data and key is not None:
            os.utime(path, ns=(key[0], key[0]))


def load_state():
    try:
        with open(STATE) as f:
            return json.load(f)
    except (OSError, ValueError):
        return {}


def save_state(state):
    os.makedirs(os.path.dirname(STATE), exist_ok=True)
    text = json.dumps(state, indent=0, sort_keys=True) + '\n'
    try:
        if open(STATE).read() == text:
            return
    except OSError:
        pass
    with open(STATE, 'w') as f:
        f.write(text)


def run(script, *args):
    cmd = [sys.executable, os.path.join(REPO, 'build_tools', script), *args]
    result = subprocess.run(cmd, cwd=REPO)
    if result.returncode != 0:
        raise SystemExit(f'error: {script} failed')


def exports_stale(spec, state):
    for output in spec['outputs']:
        if not os.path.exists(output):
            return True
    saved = state.get(spec['key'])
    if not saved:
        return True
    if stat_key(spec['script']) != saved.get('script'):
        return True
    for header in spec['headers']:
        if stat_key(header) != saved.get('headers', {}).get(header):
            return True
    return False


def run_exporter(spec, image):
    before = snapshot(spec['outputs'])
    run(spec['script'], image, '--repo', REPO)
    restore_unchanged(before)


STATICS = {
    'key': 'statics',
    'script': os.path.join(REPO, 'build_tools', 'export_statics.py'),
    'headers': [os.path.join(REPO, 'include', 'static_variables.h'),
                os.path.join(REPO, 'include', 'strings_table.h')],
    'outputs': [os.path.join(REPO, 'data', 'data_declarations.txt'),
                os.path.join(REPO, 'include', 'static_variables.h'),
                os.path.join(REPO, 'include', 'strings_table.h'),
                os.path.join(REPO, 'src', 'data', 'static_variables.cpp'),
                os.path.join(REPO, 'src', 'data', 'strings_table.cpp')],
}

RODATA = {
    'key': 'rodata',
    'script': os.path.join(REPO, 'build_tools', 'export_rodata.py'),
    'headers': [os.path.join(REPO, 'include', 'rodata_table.h')],
    'outputs': [os.path.join(REPO, 'data', 'rodata_declarations.txt'),
                os.path.join(REPO, 'include', 'rodata_table.h'),
                os.path.join(REPO, 'src', 'data', 'rodata_table.cpp')],
}


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--quick', action='store_true',
                    help='skip the data exporters (stubs only)')
    ap.add_argument('--force', action='store_true',
                    help='re-run the data exporters even if nothing changed')
    ap.add_argument('--no-stubs', action='store_true',
                    help='skip gen_stubs.py (source-only build)')
    ap.add_argument('--image', default=default_image())
    ap.add_argument('--stamp', default=None,
                    help='touch this file after a successful run')
    ap.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 4))
    args = ap.parse_args()
    image = os.path.abspath(args.image)

    if not os.path.isfile(image):
        print(f'warning: retail image not found at {image}; skipping regen',
              file=sys.stderr)
        return 0

    state = load_state()
    for spec in (STATICS, RODATA) if not args.quick else ():
        if args.force or exports_stale(spec, state):
            run_exporter(spec, image)
            state[spec['key']] = {
                'script': stat_key(spec['script']),
                'headers': {h: stat_key(h) for h in spec['headers']},
            }
    save_state(state)

    run('gen_ported_sources.py', '--repo', REPO)
    if not args.no_stubs:
        cmd = [sys.executable, os.path.join(REPO, 'build_tools', 'gen_stubs.py'),
               os.path.join(REPO, 'build_tools', 'code_bin_functions.csv'),
               image, REPO, '--jobs', str(args.jobs)]
        if subprocess.run(cmd, cwd=REPO).returncode != 0:
            raise SystemExit('error: gen_stubs.py failed')

    if args.stamp:
        os.makedirs(os.path.dirname(os.path.abspath(args.stamp)) or '.', exist_ok=True)
        with open(args.stamp, 'w') as f:
            f.write('ok\n')
    return 0


if __name__ == '__main__':
    sys.exit(main())
