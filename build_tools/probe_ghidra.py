#!/usr/bin/env -S uv run --script
"""One-shot probe of the GhidraMCP HTTP backend."""
import json
import sys
import urllib.parse
import urllib.request

addr = sys.argv[1] if len(sys.argv) > 1 else '0x003e8d9c'
url = 'http://127.0.0.1:16010/get_function_by_address?' + urllib.parse.urlencode(
    {'address': addr, 'program': 'code.bin'})
print(url)
try:
    with urllib.request.urlopen(url, timeout=20) as r:
        print(r.status)
        print(r.read().decode()[:400])
except Exception as e:
    print('ERR', type(e).__name__, e)
