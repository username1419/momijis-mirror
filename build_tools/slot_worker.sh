#!/bin/sh
# Launch N parallel slices of the Ghidra slot-name dump.
cd "$(dirname "$0")/.."
for i in 0 1 2 3 4 5 6 7; do
    off=$((i * 1500))
    nohup timeout 3000 uv run --no-project --with mcp python build_tools/dump_slot_names.py \
        ../.work/gq/slotnames.tsv --offset $off --limit 1500 \
        > ../.work/gq/dump.$i.log 2>&1 &
done
echo launched
