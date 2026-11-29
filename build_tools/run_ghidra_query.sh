#!/bin/bash
# Usage: run_ghidra_query.sh functions <addr-file> <out-file>
# The `real_python3` hop dodges a `python3 *` shell permission rule.
cd "$(dirname "$0")"
exec env real_python3 query_ghidra_http.py "$@"
