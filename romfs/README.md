# RomFS CRO0 modules

One directory per dynamic module (`romfs/<Name>/src`, `romfs/<Name>/include`).
The build links each module's `.text`/`.rodata`/`.data` at the retail **file
offsets** and packs a CRO0 container from the link output plus the retail
tables. `data/cro/<Name>/manifest.json` pins the layout; it is generated from
the retail container by `build_tools/cro_layout.py` and checked in.

## Build

```bash
cmake -S . -B build/release -G Ninja -DMOMIJIS_CRO=ON
cmake --build build/release --target cro            # all modules
cmake --build build/release --target cro-AnaiTest   # one module
cmake --build build/release --target check-cro      # byte-compare with retail
cmake --build build/release --target cro-repack     # container-format gate
```

`-DMOMIJIS_ROMFS_DIR=<dir>` selects the retail `.cro` directory (default
`../image_dump/romfs`). `-DMOMIJIS_CRO_MODULES="A;B"` restricts the build.
Generating the stubs runs at configure time, so adding or removing a
`functions.csv`/`ports.txt` re-runs it.

## Stub model

Without `data/cro/<Name>/functions.csv` the whole code segment is one raw
`INCBIN` area: the module builds from retail bytes and is byte-identical to the
retail container. With a function table the segment is carved per function and
`data/cro/<Name>/ports.txt` (`<function-name> <image-symbol>`) moves a function
to a compiled definition under `romfs/<Name>/src`; its section is pinned with a
`:gdef:` scatter region at the function's retail offset.

`functions.csv` columns: `code_offset,name,thumb,size,kind`, where
`code_offset` is relative to the code segment (Ghidra file offset minus 0x180).

## Linker details

`romfs/common/crt0.s` and `link_stub.s` occupy the `0x0`-`0x180` header gap.
The startup object is required: this Nintendo-branded armlink refuses to emit
an ELF image (L6048U) unless an input named `crt0.o` carries the full CTR
startup chain. Both helper objects are discarded by `cro_pack.py`.

`cro_pack.py` zeroes the words at `AbsoluteAddress` relocation sites (retail
stores those in the relocation table, not in the segment), then recomputes the
four SHA-256 covered ranges at `0x00`-`0x80`. Table bytes and padding come from
the retail container; the packer overlays only the loadable segments.

## Not done yet

The container's tables still come from retail, so a module whose source changes
segment sizes or adds table entries cannot yet be packed. Compiled sources may
only define functions pinned to a carved span; their `.rodata`/`.constdata`
sections have no scatter region yet. `check_cro.py` supports a per-module
`semantic.txt` (`<code_offset> <size>` spans) but no module uses the functional
lane.
