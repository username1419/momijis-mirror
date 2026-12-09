#!/bin/bash
# Usage: run_ghidra_query.sh functions <addr-file> <out-file>
cd "$(dirname "$0")"
exec uv run --no-project query_ghidra_http.py "$@"
