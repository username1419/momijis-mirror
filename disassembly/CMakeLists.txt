# Based on github.com/zeldaret/oot3d, adapted to the Momiji-S / pkmn_us layout.
#
# Purpose: extract the retail cartridge so the asm-differ 'diff' target can use
# baserom/exefs/code.bin as its base image. Only 'extract_baserom' is exposed;
# the oot3d fix/split pipeline (exefs2elf/baserom_fixes/gcc_to_arm_asm/
# split_arm_data_chunks) was removed as it feeds neither diffing nor the .cci build.

cmake_minimum_required(VERSION 3.24)

project(disassembly ASM)

# Retail cartridge: the 4.2 GB Pokemon Ultra Sun (US) image lives in the pkmn_us
# workspace's misc/ dir. Override with -DBASEROM=...
set(BASEROM ${CMAKE_CURRENT_SOURCE_DIR}/../../misc/pkmn_us_us.cci CACHE FILEPATH
    "Retail Pokemon Ultra Sun (US) cartridge image (.cci)")
set(BASEROM_DIR ${CMAKE_CURRENT_SOURCE_DIR}/baserom)
make_directory(${BASEROM_DIR})

# Project toolchain lives in ../build_tools (n3dsdisasm, 3dstool, disassemble_cci.py).
set(TOOLS_DIR ${CMAKE_CURRENT_SOURCE_DIR}/../build_tools)
set(DISASM_CCI ${TOOLS_DIR}/disassemble_cci.py)
set(N3DSDISASM ${TOOLS_DIR}/n3dsdisasm/build/n3dsdisasm)

# Python tooling: prefer the source_repo/.venv (with the asm-differ deps), then
# the pkmn_us workspace venv, then uv. MOMIJIS_PYTHON (formerly set by the
# Docker build image) still overrides if provided.
if(DEFINED ENV{MOMIJIS_PYTHON} AND EXISTS $ENV{MOMIJIS_PYTHON})
    set(PYTHON $ENV{MOMIJIS_PYTHON})
elseif(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/../.venv/bin/python)
    set(PYTHON ${CMAKE_CURRENT_SOURCE_DIR}/../.venv/bin/python)
elseif(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/../../.scripts/.venv/bin/python)
    set(PYTHON ${CMAKE_CURRENT_SOURCE_DIR}/../../.scripts/.venv/bin/python)
else()
    find_program(PYTHON uv REQUIRED)
    set(PYTHON ${PYTHON} run)
endif()

if(NOT EXISTS ${BASEROM})
    message(WARNING "retail cartridge not found: ${BASEROM} (set -DBASEROM=...)")
endif()
if(NOT EXISTS ${N3DSDISASM})
    message(WARNING "n3dsdisasm not built: ${N3DSDISASM}\n"
        "  run: cmake --build ${TOOLS_DIR}/n3dsdisasm/build")
endif()

# Extract the retail cartridge. disassemble_cci.py unpacks the .cci
# (exefs/code.bin + exh.bin + romfs CROs) and disassembles every code section
# with n3dsdisasm into baserom/disasm/. exh.bin is copied to exheader.bin.
# baserom/exefs/code.bin is the base image the asm-differ 'diff' target diffs against.
#
# The retail .cci (4.2 GB) lives outside source_repo (../../misc/), so it may not
# be visible from the build root. When it is absent, skip the extraction and only
# warn, so the rest of the build (code/.cci) still works. Override with
# -DBASEROM=<path> pointing at a copy (build_resources/pkmn_us_us.cci is the
# in-repo alternative).
if(EXISTS ${BASEROM})
    add_custom_command(
            OUTPUT ${BASEROM_DIR}/exefs/code.bin ${BASEROM_DIR}/exheader.bin
            DEPENDS ${BASEROM} ${DISASM_CCI}
            COMMAND ${PYTHON} ${DISASM_CCI} --cci ${BASEROM} --work ${BASEROM_DIR} --out ${BASEROM_DIR}/disasm
            COMMAND ${CMAKE_COMMAND} -E copy_if_different ${BASEROM_DIR}/exh.bin ${BASEROM_DIR}/exheader.bin
            COMMENT "Extracting retail code.bin from ${BASEROM}..."
    )

    add_custom_target(
            extract_baserom
            DEPENDS ${BASEROM_DIR}/exefs/code.bin ${BASEROM_DIR}/exheader.bin
    )
else()
    message(WARNING "retail cartridge not found: ${BASEROM}\n"
        "  the asm-differ 'diff' target needs it as its base image.\n"
        "  Configure -DBASEROM=<path> pointing at a local copy of the retail .cci\n"
        "  (e.g. -DBASEROM=build_resources/pkmn_us_us.cci).")
    add_custom_target(extract_baserom
        COMMAND ${CMAKE_COMMAND} -E true
    )
endif()