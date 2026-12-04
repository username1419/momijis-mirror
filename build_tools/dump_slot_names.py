#!/usr/bin/env -S uv run --script
"""Write `namespace,name,address` for every vtable slot address in
virtual_functions.csv, using the Ghidra program's own slot names.

Ghidra's table drives every proposed source rename, so this is the shared
input of `rename_vfuncs.py`/`rename_header_vfuncs.py` and of the `data/ports`
records. Output: `<address>\t<namespace>\t<name>` (tab separated), one line per
slot address. Addresses are probed over the GhidraMCP stdio server (the HTTP
backend has no bulk route); a slot with no function, or one still carrying a
placeholder, is written with an empty name.
"""
import asyncio
import csv
import json
import os
import sys

from mcp import ClientSession, StdioServerParameters
from mcp.client.stdio import stdio_client

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CSV = os.path.join(os.path.dirname(REPO), 'virtual_functions.csv')
PROJECT = os.path.dirname(REPO)
SERVER = ['uv', 'run', '--project', os.path.join(PROJECT, '.common', 'GhidraMCP'),
          'ghidra-mcp', '--project', PROJECT]


def addresses():
    out = []
    with open(CSV, newline='') as f:
        for row in csv.DictReader(f):
            a = row['address'].strip()
            if a:
                out.append(int(a, 16))
    return sorted(set(out))


async def dump(out_path, offset=0, limit=0):
    addrs = addresses()
    have = {}
    if os.path.exists(out_path):
        for line in open(out_path):
            p = line.rstrip('\n').split('\t')
            if len(p) >= 3:
                have[int(p[0], 16)] = line.rstrip('\n')
    params = StdioServerParameters(command=SERVER[0], args=SERVER[1:])
    todo = [a for a in addrs if a not in have][offset:]
    if limit:
        todo = todo[:limit]
    async with stdio_client(params) as (r, w):
        async with ClientSession(r, w) as s:
            await s.initialize()
            for i, a in enumerate(todo):
                for attempt in range(3):
                    res = await s.call_tool('get_function_by_address',
                                            {'address': '0x%08x' % a, 'program': 'code.bin'})
                    txt = res.content[0].text
                    try:
                        d = json.loads(txt)
                        break
                    except ValueError:
                        d = {}
                ns = d.get('namespace', '') or ''
                nm = d.get('name', '') or ''
                have[a] = '%08x\t%s\t%s' % (a, ns, nm)
                if (i + 1) % 500 == 0:
                    write(out_path, have, addrs)
                    print('%d/%d' % (i + 1, len(todo)), file=sys.stderr)
    write(out_path, have, addrs)


def write(path, have, addrs):
    with open(path, 'w') as f:
        for a in addrs:
            if a in have:
                f.write(have[a] + '\n')


if __name__ == '__main__':
    args = sys.argv[1:]
    path = args[0]
    off = lim = 0
    if '--offset' in args:
        off = int(args[args.index('--offset') + 1])
    if '--limit' in args:
        lim = int(args[args.index('--limit') + 1])
    asyncio.run(dump(path, off, lim))
