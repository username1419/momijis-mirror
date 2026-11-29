#!/usr/bin/env python3
"""Read-only lookup of the vtable-word xrefs of `code.bin` (MCP over stdio)."""
import asyncio
import sys

from mcp import ClientSession, StdioServerParameters
from mcp.client.stdio import stdio_client

SERVER = ['uv', 'run', '--project', '/home/dm/projects/rev_eng/pkmn_us/.common/GhidraMCP',
          'ghidra-mcp', '--project', '/home/dm/projects/rev_eng/pkmn_us']


async def main():
    addrs = sys.argv[1:]
    params = StdioServerParameters(command=SERVER[0], args=SERVER[1:])
    async with stdio_client(params) as (r, w):
        async with ClientSession(r, w) as s:
            await s.initialize()
            tools = await s.list_tools()
            print([t.name for t in tools.tools])
            for a in addrs:
                res = await s.call_tool('get_xrefs_to', {'address': a, 'program': 'code.bin'})
                print(a, str(res.content[0].text)[:600])

if __name__ == '__main__':
    asyncio.run(main())
