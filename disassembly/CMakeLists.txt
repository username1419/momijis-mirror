# Based on github.com/zeldaret/oot3d, adapted to the Momiji-S / pkmn_us layout.
#
# Pipeline:
#   retail .cci (../../misc/pkmn_us_us.cci)
#       --disassemble_cci.py (3dstool + extract_cro.py + n3dsdisasm)-->
#           baserom/exefs/code.bin, baserom/exh.bin, baserom/romfs/,
#           baserom/disasm/exefs.asm + baserom/disasm/romfs/*.asm
#   baserom/exefs/code.bin --n3dsdisasm--> baserom/baserom_before_fixes.s
#
# The oot3d fix/split steps (baserom_fixes.py, gcc_to_arm_asm.py,
# split_arm_data_chunks.py) are not ported yet - see the "pending" block below.
# They produce the non-matching asm/data trees that the top-level CMakeLists
# globs (disassembly/asm/*.s, disassembly/data/*.s) and feeds to GLOBAL_ASM.

cmake_minimum_required(VERSION 3.24)

project(disassembly ASM)

# Retail cartridge: the 4.2 GB Pokemon Ultra Sun (US) image lives in the pkmn_us
# workspace's misc/ dir. Override with -DBASEROM=...
set(BASEROM ${CMAKE_CURRENT_SOURCE_DIR}/../../misc/pkmn_us_us.cci CACHE FILEPATH
    "Retail Pokemon Ultra Sun (US) cartridge image (.cci)")
set(BASEROM_DIR ${CMAKE_CURRENT_SOURCE_DIR}/baserom)
make_directory(${BASEROM_DIR})

# Project toolchain lives in ../build_tools (n3dsdisasm, 3dstool, and the
# disassemble_cci.py / diff_cci.py pipelines). Python tooling runs from the
# pkmn_us workspace venv (.scripts/.venv) when present.
set(TOOLS_DIR ${CMAKE_CURRENT_SOURCE_DIR}/../build_tools)
set(DISASM_CCI ${TOOLS_DIR}/disassemble_cci.py)
set(N3DSDISASM ${TOOLS_DIR}/n3dsdisasm/build/n3dsdisasm)

if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/../../.scripts/.venv/bin/python)
    set(PYTHON ${CMAKE_CURRENT_SOURCE_DIR}/../../.scripts/.venv/bin/python)
else()
    find_program(PYTHON python3 REQUIRED)
endif()

# n3dsdisasm load address: code.bin is mapped at 0x00100000 on the ARM11.
set(LOAD_ADDR 0x100000)

if(NOT EXISTS ${BASEROM})
    message(WARNING "retail cartridge not found: ${BASEROM} (set -DBASEROM=...)")
endif()
if(NOT EXISTS ${N3DSDISASM})
    message(WARNING "n3dsdisasm not built: ${N3DSDISASM}\n"
        "  run: cmake --build ${TOOLS_DIR}/n3dsdisasm/build")
endif()

# --- step 1: extract the retail cartridge ------------------------------------
# disassemble_cci.py extracts the .cci (exefs/code.bin + exh.bin + romfs CROs)
# and disassembles every code section with n3dsdisasm into baserom/disasm/.
# exh.bin is copied to exheader.bin to keep the oot3d naming for the (pending)
# exefs2elf.py / baserom.elf step.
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

# --- step 2: single-file listing of the main executable -----------------------
# The whole-game disassembly already lives in baserom/disasm/ (exefs.asm +
# romfs/*.asm); this additionally emits the one-file GNU-as listing of
# exefs/code.bin that the oot3d-style fix/split steps consume.
add_custom_command(
        OUTPUT ${BASEROM_DIR}/baserom_before_fixes.s
        DEPENDS extract_baserom
        COMMAND ${N3DSDISASM} -l ${LOAD_ADDR} ${BASEROM_DIR}/exefs/code.bin > ${BASEROM_DIR}/baserom_before_fixes.s
        COMMENT "Disassembling code.bin with n3dsdisasm..."
)

add_custom_target(
        n3dsdisasm
        DEPENDS ${BASEROM_DIR}/baserom_before_fixes.s
)

# --- step 3 (pending): oot3d fix/split pipeline -------------------------------
# Port these from oot3d into build_tools/ and wire them in once available:
#   exefs2elf.py            -> baserom.elf (linkable retail image)
#   baserom_fixes.py  <baserom_before_fixes.s> <baserom.s>
#   gcc_to_arm_asm.py <baserom.s> asm          -> split into asm/*.s
#   split_arm_data_chunks.py                    -> split into data/*.s
# Until then, disasm yields the raw listing only; the top-level asm/data globs
# stay empty and GLOBAL_ASM (tools/preproc.py) stays inactive.

add_custom_target(
        disasm
        DEPENDS n3dsdisasm
)