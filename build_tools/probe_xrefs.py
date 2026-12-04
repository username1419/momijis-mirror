#!/usr/bin/env -S uv run --script
"""Read-only lookup of the vtable-word xrefs of `code.bin` (MCP over stdio)."""
import asyncio
import sys

from mcp import ClientSession, StdioServerParameters
from mcp.client.stdio import stdio_client

PROJECT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SERVER = ['uv', 'run', '--project', os.path.join(PROJECT, '.common', 'GhidraMCP'),
          'ghidra-mcp', '--project', PROJECT]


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
