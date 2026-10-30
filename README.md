# Momiji-S

-----
A decompilation (attempt) for Pokémon Ultra Sun v1.0 (USA). The current goal of this project is a functional recreation of the codebase which builds the game, using static and dynamic analysis. A matching decompilation is planned (see `matching` branch), however the resources required to do so are not yet available.

This project is currenly an early stage work-in-progress.

**Note:** This project does not contain any assets necessary to build the ROM. A prior copy of the game is required to extract the needed assets.

## Installation

[//]: <> (This might not reflect the current build process. TODO change this later)
These instructions and the tools in this repository all assume a Windows development environment. Cross-platform support may be added in the future.

To set up the repository, place a USA version of `Pokémon Ultra Sun v1.0 (USA)` in the `disassembly` directory of the repository and name it `baserom.3ds`.

Download and extract the contents of RVCT4.0 [Build 821] for Windows. Once extracted, the following environment variables must be set:

* `ARMCC_PATH`: The root directory of the extracted contents, such that `$ARMCC_PATH/win_32-pentium` is the folder containing the compiler binaries
* `RVCT40INC`: The include directory for ARM's Windows headers, most likely equal to `$ARMCC_PATH/include/windows`
* `RVCT40LIB`: The library director for ARM's libaries, most likely equal to `$ARMCC_PATH/lib`

You will also need to have installed cmake, make, and python for Windows.

To begin, run `cmake -B build -S . -G "Unix Makefiles"`. This should configure the build using the ARM compiler toolchain. If this succeeds, perform the first build using `cmake --build build -t check`. If all goes well, you should see:

```
build/code.bin: OK
```

Note: to speed up the build, you can pass `-jN`, where N is the number of threads to use in the build.

## Contribution

Ghidra is used for this project to help generate pseudo-C++ like code and help decompilation.

To access the Ghidra repository, use the following details (may change):

* Address: `momijis.site`
* Port: `5713`

-----

## Attribution

* [zeldaret/oot3d](https://github.com/zeldaret/oot3d): a major reference for this project
* [3dbrew](https://3dbrew.org): an incredibly important source of information about the Citrus / 3DS system

