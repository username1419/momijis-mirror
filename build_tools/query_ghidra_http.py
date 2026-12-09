#!/usr/bin/env -S uv run --script
"""Batched queries against GhidraMCP's HTTP backend.

Usage:
    query_ghidra_http.py functions <addresses.txt>   # one address per line
    query_ghidra_http.py names <addresses.txt>

`functions` prints `<address>\t<namespace>::<name>\t<signature>` one line per
address (empty fields when Ghidra has no function there). `names` prints the
same but only the name. The backend must be up on 127.0.0.1:16010 with
`code.bin` open (see notes/vtable_porting.md).
"""
import json
import os
import sys
import urllib.parse
import urllib.request

BASE = 'http://127.0.0.1:16010'
PROGRAM = 'code.bin'


def get(route, **params):
    params['program'] = PROGRAM
    url = '%s/%s?%s' % (BASE, route, urllib.parse.urlencode(params))
    with urllib.request.urlopen(url, timeout=60) as r:
        body = json.loads(r.read().decode('utf-8', 'replace'))
    if isinstance(body, dict) and 'success' in body:
        return body.get('data')
    return body


THROTTLE = {'off': None}


def function_at(addr):
    if THROTTLE['off'] is not None:
        import time
        while time.time() < THROTTLE['off']:
            time.sleep(0.2)
    return _function_at(addr, True)


def _function_at(addr, retry):
    try:
        fn = get('function', address=addr)
        return fn
    except urllib.error.HTTPError as e:
        if e.code == 429 and retry:
            import time
            THROTTLE['off'] = time.time() + 1.1
            return _function_at(addr, False)
        return None
    except OSError:
        return None


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 2
    mode, path = sys.argv[1], sys.argv[2]
    out = sys.argv[3] if len(sys.argv) > 3 else None
    with open(path) as f:
        addrs = [l.strip() for l in f if l.strip()]
    done = {}
    if out and os.path.exists(out):
        with open(out) as f:
            for line in f:
                a = line.split('\t', 1)[0].strip()
                if a:
                    done[a] = line.rstrip('\n')
    for a in addrs:
        if a in done:
            continue
        fn = function_at(a)
        if not fn:
            done[a] = '%s\t\t' % a
        else:
            ns = fn.get('namespace') or ''
            nm = fn.get('name') or ''
            full = ('%s::%s' % (ns, nm) if ns else nm).replace('\t', ' ')
            if mode == 'names':
                done[a] = '%s\t%s' % (a, full)
            else:
                done[a] = '%s\t%s\t%s' % (a, full, fn.get('signature', ''))
        if out and len(done) % 200 == 0:
            with open(out, 'w') as f:
                f.write('\n'.join(done.values()) + '\n')
    lines = [done[a] for a in addrs if a in done]
    if out:
        with open(out, 'w') as f:
            f.write('\n'.join(lines) + '\n')
    else:
        print('\n'.join(lines))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
