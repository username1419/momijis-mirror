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

Classes whose vtable and methods belong to the static module (for example
`gfl2::proc::BaseProcess`, `gfl2::renderingengine::renderer::RenderingPipeLine`,
`app::util::Heap`, `app::ui::UIView`) are declared in the base `include/` and
implemented in the base `src/`, even when a CRO contains local copies that the
module link must reproduce. A module lists the shared base sources it compiles
in `data/cro/<Name>/base_sources.txt`, one path relative to `source_repo/` per
line. FieldDemo uses this for the three `src/gfl2/proc/BaseProcess_*.cpp` TUs.

## Aliases and helper exports

`gen_cro_stubs.py` exports every raw import veneer under its mangled import
name, and every unported table row under `func_<CODE_BASE + code_offset>` (a
vanished/null row can be added to `functions.csv` when Ghidra missed a veneer).
Compiled C++ can therefore call internal raw helpers and imports without
embedded assembly.

`data/cro/<Name>/aliases.txt` adds raw `.rodata`/`.data` symbols for compiled
code, one `<rodata|data>:<segment-offset> <symbol>` per line. The usual entries
are class vtables (`_ZTV<Class>`, pointed at the offset-to-top word; armcc then
resolves its `+8` vptr store) and string literals. A class header must declare
an undefined first virtual (`vptrAnchor`) so armcc does not emit a competing
`.constdata` vtable. `romfs/CMakeLists.txt` passes the file as `--aliases` and
regenerates stubs when it changes.

When porting a function whose compiled section includes a literal pool, extend
its `functions.csv` `size` over the pool and set `kind=body`; stale Ghidra spans
and misattributed rows are fixed in place. `semantic.txt` holds functional-lane
spans (`<code_offset> <size>` per line), currently only NumberInput's
`InitFunc` (`vfunc_2` in the retail slot table).

## Ported modules

NumberInput, StatusUpper and FieldDemo have compiled sources in `romfs/<Name>/src`
and `data/cro/<Name>/ports.txt`; FieldDemo also links its shared base sources
through `base_sources.txt`. Ported virtual functions are named by behaviour in
their class headers, source files, `functions.csv` rows, and `ports.txt` symbols
(for example `InitFunc`, `UpdateFunc`, `DrawFunc`, `EndFunc`, `Reset`,
`GetRenderPath`, `Begin`). The rest of the tree still builds from retail stubs;
see `notes/cro_virtual_functions.md` and `notes/cro_porting.md`.

## Linker details

`romfs/common/crt0.s` occupies the `0x0`-`0x180` header gap and is discarded by
`cro_pack.py`. It exists because this Nintendo-branded armlink refuses to emit
an image (L6048U) unless the link has an input named `crt0.o` and defines the
eight CTR startup symbols (`nninitRegion`, `_fp_init`, `nninitLocale`,
`nninitSystem`, `nninitStartUp`, `nninitCallStaticInitializers`, `nninitSetup`,
`nnMain`). The names only have to exist as code labels; no call chain and no
entry point is inspected.

The scatter puts every execution region at its retail file offset inside one
load region. armlink assigns load addresses inside a load region by packing its
contents, so `fromelf --bincombined` would emit a compacted image with the
segments in the wrong places. `cro_pack.py` therefore takes the bytes from the
linked ELF, placing each allocated section at its own link address, and rejects
any section that does not fit a rebuilt segment.

`cro_pack.py` zeroes the words at `AbsoluteAddress` relocation sites (retail
stores those in the relocation table, not in the segment), then recomputes the
four SHA-256 covered ranges at `0x00`-`0x80`. Table bytes and padding come from
the retail container; the packer overlays only the loadable segments.

## Not done yet

The container's tables still come from retail, so a module whose source changes
segment sizes or adds table entries cannot yet be packed. Compiled sources may
only define functions pinned to a carved span; their `.rodata`/`.constdata`
sections have no scatter region yet. `check_cro.py` supports a per-module
`semantic.txt` (`<code_offset> <size>` spans); NumberInput uses one span for
`InitFunc` (`vfunc_2` in the retail slot table).
