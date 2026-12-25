# Momiji-S

-----
A decompilation (attempt) for Pokémon Ultra Sun v1.0 (USA). The current goal of this project is a functional recreation of the codebase which builds the game, using static and dynamic analysis. A matching decompilation is planned (see `matching` branch), however the resources required to do so are not yet available.

This project is currenly an early stage work-in-progress.

<img src="progress.svg" alt="Decompilation progress: 10.8% of functions ported to C++ byte-exact, 1.3% functionally matched, 87.9% not yet ported to C++" width="860">

<img src="progress_cro.svg" alt="CRO module progress: 1.4% of functions ported to C++ byte-exact, 0.0% functionally matched, 98.6% not yet ported to C++ across 132 RomFS modules" width="860">

**Note:** This project does not contain any assets necessary to build the ROM. A prior copy of the game is required to extract the needed assets.

## Building

These instructions assume a POSIX host. The ARM Compiler 4.1 build 894 that built the game is bundled under `build_tools/standard-win_32-pentium-rel/` and runs through Wine on Linux. You do not need to set `ARMCC_PATH`, `RVCT40INC` or `RVCT40LIB`; the build points at the bundled compiler and its license in `build_tools/license.dat`.

1. Put a copy of the USA cartridge image at `misc/pkmn_us_us.cci` in the workspace root, or pass its path with `-DBASEROM=...` when configuring. The build extracts `code.bin`, the exheader and the RomFS modules from it.
2. Provision the local toolchain and configure. Run these from the workspace root, the directory that contains `source_repo/`:

   ```bash
   source_repo/build_tools/setup_local_toolchain.sh
   source_repo/build_tools/toolchain/bin/arm-none-eabi-cmake -S source_repo -B build/release -G Ninja
   ```

   CMake uses `source_repo/.venv` for the Python tooling, falling back to `uv run` when no venv exists, and the bundled `devkitARM` objdump for asm-differ. Set `MOMIJIS_PYTHON`, `ARMCC_PATH` or `DEVKITARM` only to override those defaults.
3. Build and verify:

   ```bash
   cmake --build build/release --target check
   ```

   `check` regenerates the stub tree and scatter file, builds `momijis.axf` and `code.bin`, then compares the result with the retail executable. It prints `result: PASS` with the semantic span count and byte count when the image matches.

   `--target code` builds the image without the comparison, `--target diff` runs asm-differ on one function, and `--target progress` reports the current port counts. The header, stub and scatter generation runs automatically before every build; `--target regen` runs it without linking.

Ninja builds in parallel by default. Pass `--parallel N` to `cmake --build` to cap the job count.

## Contribution

Ghidra is used for this project to help generate pseudo-C++ like code and help decompilation.

To access the Ghidra repository, use the following details (may change):

* Address: `momijis.site`
* Port: `5713`

## Contact

Matrix: [@momijis_dev0:matrix.org](https://matrix.to/#/@momijis_dev0:matrix.org)

-----

## Attribution

* [zeldaret/oot3d](https://github.com/zeldaret/oot3d): a major reference for this project
* [3dbrew](https://3dbrew.org): an incredibly important source of information about the Citrus / 3DS system

-----

## License

All source code under `build_tools/`, `src/`, `include/`, and `romfs/` is licensed in the BSD 4-Clause License, unless stated otherwise.

```
BSD 4-Clause License

Copyright (c) 2026, username1419
All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are met:

1. Redistributions of source code must retain the above copyright notice, this
   list of conditions and the following disclaimer.

2. Redistributions in binary form must reproduce the above copyright notice,
   this list of conditions and the following disclaimer in the documentation
   and/or other materials provided with the distribution.

3. All advertising materials mentioning features or use of this software must
   display the following acknowledgement:
     This product includes software developed by [project].

4. Neither the name of the copyright holder nor the names of its
   contributors may be used to endorse or promote products derived from
   this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED BY COPYRIGHT HOLDER "AS IS" AND ANY EXPRESS OR
IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO
EVENT SHALL COPYRIGHT HOLDER BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
```
