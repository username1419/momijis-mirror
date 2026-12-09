#!/usr/bin/env -S uv run --script
"""Probe the GhidraMCP HTTP API: one route per line with its parameter names."""
import json
import sys
import urllib.parse
import urllib.request
from concurrent.futures import ThreadPoolExecutor

BASE = 'http://127.0.0.1:16010'


def get(route, params):
    url = BASE + route + '?' + urllib.parse.urlencode(params)
    try:
        with urllib.request.urlopen(url, timeout=20) as r:
            body = r.read().decode('utf-8', 'replace')
        try:
            j = json.loads(body)
        except ValueError:
            return '200', body[:150]
        return '200', json.dumps(j)[:300]
    except Exception as e:
        msg = e.read().decode('utf-8', 'replace') if hasattr(e, 'read') else ''
        return type(e).__name__, ('%s %s' % (e, msg))[:200]


def main():
    cases = []
    for route, key in [('/program_info', None), ('/functions', None), ('/function', None),
                       ('/decompile_function', None)]:
        pass
    cases = [
        ('/program_info', {}),
        ('/functions', {'address': '0x003e8d9c'}),
        ('/functions', {'offset': '0', 'limit': '2'}),
        ('/list_functions', {'offset': '0', 'limit': '2'}),
        ('/function_by_name', {'name': 'vfunc_0', 'namespace': 'NetLib::P2P::P2pConnectionManager'}),
        ('/xrefs', {'address': '0x00407024'}),
        ('/references_to', {'address': '0x00407024'}),
        ('/symbols', {'address': '0x00407024'}),
        ('/data', {'address': '0x00407024'}),
        ('/memory', {'address': '0x00407024', 'length': '8'}),
        ('/search_functions', {'query': 'IsReady'}),
        ('/rename_function', {'function_address': '0x003e8d9c', 'new_name': 'probe_x'}),
    ]
    with ThreadPoolExecutor(max_workers=1) as ex:
        for route, params in cases:
            st, body = ex.submit(get, route, params).result()
            print('%-28s %-6s %s' % (route, st, body.replace('\n', ' ')[:280]))


if __name__ == '__main__':
    raise SystemExit(main())
