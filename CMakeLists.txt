cmake_minimum_required(VERSION 3.24)
set(CMAKE_TOOLCHAIN_FILE ${CMAKE_SOURCE_DIR}/ARMCC.cmake)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ARMCC_PATH must point at an ARM Compiler collection root. If unset, fall
# back to the bundled toolchains under build_tools/: the full Nintendo
# ARM Compiler 4.1 b894 install (standard-win_32-pentium-rel, win_32-pentium/ +
# include/windows + lib/), or the decompme armcc-only collection (armcc,
# bin/armcc.exe + include/). (The game itself was built with this 4.1 b894
# tree, not with the 4.0 b821 tree beside it; see notes/compiler_version.md.)
if(NOT DEFINED ENV{ARMCC_PATH})
    if(EXISTS "${CMAKE_SOURCE_DIR}/build_tools/standard-win_32-pentium-rel/win_32-pentium/armcc.exe")
        set(ENV{ARMCC_PATH} "${CMAKE_SOURCE_DIR}/build_tools/standard-win_32-pentium-rel")
    elseif(EXISTS "${CMAKE_SOURCE_DIR}/build_tools/armcc/bin/armcc.exe")
        set(ENV{ARMCC_PATH} "${CMAKE_SOURCE_DIR}/build_tools/armcc")
    else()
        message(FATAL_ERROR "please set ARMCC_PATH (no bundled build_tools/ toolchain found either)")
    endif()
endif()

# The full 4.1 b894 install keeps its Windows-target headers under
# include/windows (RVCT40INC) while the decompme armcc collection has them
# directly under include/. Pick whichever exists. These are read by armcc.exe
# at build time, so the generated Wine wrappers below export them too (see
# armcc_wrap).
if(EXISTS "$ENV{ARMCC_PATH}/include/windows")
    set(ARMCC_INC "$ENV{ARMCC_PATH}/include/windows")
else()
    set(ARMCC_INC "$ENV{ARMCC_PATH}/include")
endif()
if(NOT DEFINED ENV{RVCT40INC})
    set(ENV{RVCT40INC} "${ARMCC_INC}")
endif()
if(NOT DEFINED ENV{RVCT40LIB})
    set(ENV{RVCT40LIB} "$ENV{ARMCC_PATH}/lib")
endif()

# RVCT is FLEXlm-licensed; the bundled license at build_tools/license.dat covers
# the compiler/assembler/linker/fromelf features. If LM_LICENSE_FILE is not already
# set in the environment and the bundled license exists, the generated Wine
# wrappers point at it (see armcc_wrap).
set(ARMCC_LICENSE "${CMAKE_SOURCE_DIR}/build_tools/license.dat")

# Search both the decompme collection layout (bin/) and a full RVCT4.0 install
# (win_32-pentium). Only armcc is required; armasm/armar/armlink/fromelf are
# optional and gate the link/code.bin/check/cci stages below.
set(ARMCC_TOOL_SEARCH_PATHS "$ENV{ARMCC_PATH}/bin" "$ENV{ARMCC_PATH}/win_32-pentium")

find_program(ARM_ASM NAMES armasm.exe PATHS ${ARMCC_TOOL_SEARCH_PATHS} NO_DEFAULT_PATH)
find_program(ARM_AR NAMES armar.exe PATHS ${ARMCC_TOOL_SEARCH_PATHS} NO_DEFAULT_PATH)
find_program(ARM_CC NAMES armcc.exe PATHS ${ARMCC_TOOL_SEARCH_PATHS} REQUIRED NO_DEFAULT_PATH)
find_program(ARM_LINK NAMES armlink.exe PATHS ${ARMCC_TOOL_SEARCH_PATHS} NO_DEFAULT_PATH)
find_program(ARM_FROMELF NAMES fromelf.exe PATHS ${ARMCC_TOOL_SEARCH_PATHS} NO_DEFAULT_PATH)

# The ARMCC tools are 32-bit Windows executables; on non-Windows hosts they must
# be run through Wine. Generate per-tool wrapper scripts so CMake can invoke
# them, and make sure Wine is available.
if(NOT WIN32)
    find_program(ARMCC_WINE NAMES wine wine64 REQUIRED)
    set(ARMCC_WRAPPER_DIR ${CMAKE_CURRENT_BINARY_DIR}/armcc_wrappers)
    file(MAKE_DIRECTORY ${ARMCC_WRAPPER_DIR})
    function(armcc_wrap out_var exe_path)
        get_filename_component(_tool_name "${exe_path}" NAME_WE)
        set(_wrapper "${ARMCC_WRAPPER_DIR}/${_tool_name}")
        file(WRITE "${_wrapper}"
            "#!/bin/sh\n"
            "export RVCT40INC=\"\${RVCT40INC:-${ARMCC_INC}}\"\n"
            "export RVCT40LIB=\"\${RVCT40LIB:-$ENV{ARMCC_PATH}/lib}\"\n"
            "export ARMCC41INC=\"\${ARMCC41INC:-${ARMCC_INC}}\"\n"
            "export ARMCC41LIB=\"\${ARMCC41LIB:-$ENV{ARMCC_PATH}/lib}\"\n"
            "export ARMLIB=\"\${ARMLIB:-$ENV{ARMCC_PATH}/lib/armlib}\"\n"
            "export CPPLIB=\"\${CPPLIB:-$ENV{ARMCC_PATH}/lib/cpplib}\"\n"
            "if [ -z \"$LM_LICENSE_FILE\" ] && [ -f \"${ARMCC_LICENSE}\" ]; then\n"
            "    export LM_LICENSE_FILE=\"${ARMCC_LICENSE}\"\n"
            "fi\n"
            "exec \"${CMAKE_CURRENT_SOURCE_DIR}/build_tools/armcc_run.sh\" \"${ARMCC_WINE}\" \"${exe_path}\" \"$@\"\n")
        file(CHMOD "${_wrapper}" PERMISSIONS
            OWNER_READ OWNER_WRITE OWNER_EXECUTE
            GROUP_READ GROUP_EXECUTE
            WORLD_READ WORLD_EXECUTE)
        set(${out_var} "${_wrapper}" PARENT_SCOPE)
    endfunction()
else()
    function(armcc_wrap out_var exe_path)
        set(${out_var} "${exe_path}" PARENT_SCOPE)
    endfunction()
endif()

armcc_wrap(ARM_CC_CMD "${ARM_CC}")
set(CMAKE_CXX_COMPILER_ID ARMCC)

set(CMAKE_C_COMPILER ${ARM_CC_CMD})
set(CMAKE_CXX_COMPILER ${ARM_CC_CMD})
set(CMAKE_C_COMPILER_WORKS TRUE)
set(CMAKE_CXX_COMPILER_WORKS TRUE)

set(MOMIJIS_LANGUAGES C CXX)
if(ARM_ASM)
    armcc_wrap(ARM_ASM_CMD "${ARM_ASM}")
    set(CMAKE_ASM_COMPILER ${ARM_ASM_CMD})
    set(CMAKE_ASM_COMPILER_WORKS TRUE)
    list(APPEND MOMIJIS_LANGUAGES ASM)
endif()
if(ARM_AR)
    armcc_wrap(ARM_AR_CMD "${ARM_AR}")
    set(CMAKE_AR ${ARM_AR_CMD})
endif()
if(ARM_LINK)
    armcc_wrap(ARM_LINK_CMD "${ARM_LINK}")
    set(CMAKE_LINKER ${ARM_LINK_CMD})
endif()
if(ARM_FROMELF)
    armcc_wrap(ARM_FROMELF_CMD "${ARM_FROMELF}")
endif()

if (NOT (CMAKE_SYSTEM_NAME STREQUAL "Windows"))
    # Not on windows but calling windows programs, probably with wine.
    # Windows has a lower command line length limit than Linux so passing a full length link command won't work.
    set(CMAKE_CXX_USE_RESPONSE_FILE_FOR_OBJECTS TRUE)

    if (CMAKE_GENERATOR STREQUAL "Ninja")
        # The above doesn't work on ninja so do this instead.
        set(CMAKE_NINJA_FORCE_RESPONSE_FILE ON)

        # Can only turn on response files for all commands so need to set how to handle other command types
        set(CMAKE_C_RESPONSE_FILE_FLAG "--via=")
        set(CMAKE_CXX_RESPONSE_FILE_FLAG "--via=")
        set(CMAKE_ASM_RESPONSE_FILE_FLAG "--via=")
    endif()
endif()

# Wine refuses to create its prefix in a directory it does not own (e.g. /tmp).
# Pre-create $WINEPREFIX before project() so the configure-time compiler
# detection can invoke armcc through wine; wine itself then initializes the
# prefix on first use. The 'wine_init' build target handles the rest at build
# time (mkdir + wineboot).
if(NOT WIN32 AND DEFINED ENV{WINEPREFIX} AND NOT EXISTS "$ENV{WINEPREFIX}")
    file(MAKE_DIRECTORY "$ENV{WINEPREFIX}")
endif()

project(momijis ${MOMIJIS_LANGUAGES})

# Raw-byte stub build (default ON): every unported function is linked as a raw
# AREA transcribed from the retail image (build_tools/gen_stubs.py), and src/
# keeps one GLOBAL_ASM reference per stub. OFF builds from source only: nothing
# under disassembly/ is consumed and src/stubs/ is skipped, which is the end goal
# of notes/roadmap_source_only.md. Use 'check-nostubs' to test whether the tree
# is already there.
option(MOMIJIS_STUB_BUILD "Link the retail raw-byte stubs (disassembly/ and src/stubs/)" ON)
message(STATUS "stub sources: ${MOMIJIS_STUB_BUILD} (MOMIJIS_STUB_BUILD=OFF builds source-only)")

set(INCLUDE_DIRECTORIES ./)
include_directories(include)


set(CMAKE_EXECUTABLE_SUFFIX ".axf")

# Apply the RVCT4.0 language rules from ARMCC.cmake (.o output extension, the
# 'armar --create -cr' archive rule). devkitpro's arm-none-eabi-cmake wrapper
# injects its own GNU-ar style rules (armar qc, .cpp.o suffixes) otherwise.
__compiler_armcc(C)
__compiler_armcc(CXX)
if(ARM_ASM)
    __compiler_armcc(ASM)
    # armasm (unlike armcc) rejects --no_depend_system_headers; keep only the
    # --depend depfile flag so the non-matching ASM objects still build.
    set(CMAKE_DEPFILE_FLAGS_ASM "--depend=<DEP_FILE>")
endif()

# Python tooling: prefer the source_repo/.venv (with the asm-differ deps), then
# the pkmn_us workspace venv, then uv. MOMIJIS_PYTHON (formerly set by the
# Docker build image) still overrides if provided.
if(DEFINED ENV{MOMIJIS_PYTHON} AND EXISTS $ENV{MOMIJIS_PYTHON})
    set(PYTHON $ENV{MOMIJIS_PYTHON})
elseif(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/.venv/bin/python)
    set(PYTHON ${CMAKE_CURRENT_SOURCE_DIR}/.venv/bin/python)
elseif(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/../.scripts/.venv/bin/python)
    set(PYTHON ${CMAKE_CURRENT_SOURCE_DIR}/../.scripts/.venv/bin/python)
else()
    find_program(PYTHON uv REQUIRED)
    set(PYTHON ${PYTHON} run)
endif()

# The ported-source list is read at configure time by both this file and
# libs/3ds_sdk/CMakeLists.txt, so refresh it before add_subdirectory(libs). The
# build regenerates it again through regen.py before compiling.
if(MOMIJIS_STUB_BUILD)
    execute_process(
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/gen_ported_sources.py
                --repo ${CMAKE_CURRENT_SOURCE_DIR}
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
        RESULT_VARIABLE _ported_sources_status
        OUTPUT_QUIET)
    if(NOT _ported_sources_status EQUAL 0)
        message(WARNING "gen_ported_sources.py failed; using the existing ported_sources.cmake")
    endif()
endif()

# ARM objdump for asm-differ (the 'diff' target). The Docker image used to set
# DEVKITARM=/opt/devkitpro/devkitARM; locally it points at the vendored toolchain
# under build_tools/toolchain/ (provisioned by setup_local_toolchain.sh). Fall
# back to that path when the env var is unset so 'diff' works out of the box.
if(NOT DEFINED ENV{DEVKITARM})
    set(ENV{DEVKITARM} "${CMAKE_CURRENT_SOURCE_DIR}/build_tools/toolchain/devkitpro/devkitARM")
endif()

if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/libs/CMakeLists.txt)
    add_subdirectory(libs)
endif()
if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/disassembly/CMakeLists.txt)
    add_subdirectory(disassembly)
endif()

# Wine needs a prefix owned by the current (build) user. Initialize the prefix
# once so the parallel armcc invocations below don't race on first use. Cheap
# no-op afterwards.
if(NOT WIN32)
    add_custom_target(wine_init
        COMMAND sh ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/wine_init.sh
        COMMENT "Initializing wine prefix..."
    )
    if(TARGET 3ds_sdk)
        add_dependencies(3ds_sdk wine_init)
    endif()
endif()

# ---------------------------------------------------------------------------
# Derived build inputs (port lists, declarations, generated headers).
#
# A recorded port changes the set of stub files, the scatter regions and the
# preproc dependency lists, all of which CMake computes at configure time. Watch
# the lists and manifests so an edit reconfigures first; build_tools/regen.py
# then regenerates the stub .s / stub chunk lists / scatter file / keep list
# before any armcc step runs (the 'regen' target, an order-only prerequisite of
# momijis). No manual gen_stubs.py run is needed any more.
# ---------------------------------------------------------------------------
if(MOMIJIS_STUB_BUILD)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
        ${CMAKE_CURRENT_SOURCE_DIR}/data/decompiled_functions.txt
        ${CMAKE_CURRENT_SOURCE_DIR}/data/asm_functions.txt
        ${CMAKE_CURRENT_SOURCE_DIR}/data/semantic_functions.txt
        ${CMAKE_CURRENT_SOURCE_DIR}/data/extra_labels.csv
        ${CMAKE_CURRENT_SOURCE_DIR}/data/data_declarations.txt
        ${CMAKE_CURRENT_SOURCE_DIR}/data/rodata_declarations.txt
        ${CMAKE_CURRENT_SOURCE_DIR}/include/static_variables.h
        ${CMAKE_CURRENT_SOURCE_DIR}/include/strings_table.h
        ${CMAKE_CURRENT_SOURCE_DIR}/include/rodata_table.h
        ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/code_bin_functions.csv)

    add_custom_target(regen
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/regen.py
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
        COMMENT "Regenerating decompiled-function stubs..."
        VERBATIM)
    if(NOT WIN32)
        add_dependencies(regen wine_init)
    endif()
endif()

# Recorded names must be the image's exact mangled spellings. The index lives in
# the retail modules under ../image_dump; without them there is nothing to check.
if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/../image_dump/romfs_dir/static.crs)
    set(MOMIJIS_SYMBOL_INDEX_ON 1)
    add_custom_target(check-symbols
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_symbols.py
        COMMENT "Checking recorded port symbols against the retail name index..."
        VERBATIM)
    if(TARGET regen)
        add_dependencies(check-symbols regen)
    endif()
    # A port whose src/ definition was respelled keeps its old mangled name in
    # data/decompiled_functions.txt until someone re-records it. This target does
    # that: the stale record is dropped and replace_stub.py re-pins the live
    # spelling, then regen refreshes the stub files, scatter and keep list. It
    # writes the tree, so it is never a prerequisite of a build - run it by hand
    # (or from 'regen'-driven tooling) and the next build picks up the new name.
    add_custom_target(fix-symbols
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_symbols.py --repin
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_symbols.py
        COMMENT "Re-recording ports whose mangled name drifted from src/..."
        VERBATIM)
    if(TARGET regen)
        add_dependencies(fix-symbols regen)
    endif()
else()
    set(MOMIJIS_SYMBOL_INDEX_ON 0)
    message(STATUS "retail name index not found - skipping 'check-symbols'")
endif()

file(GLOB_RECURSE csourcefiles CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/*.c)
file(GLOB_RECURSE cxxsourcefiles CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp)

# src/stubs/ holds the generated GLOBAL_ASM lists that reference the retail byte
# AREAs; a source-only build must not compile them.
if(NOT MOMIJIS_STUB_BUILD)
    list(FILTER csourcefiles EXCLUDE REGEX "/src/stubs/")
    list(FILTER cxxsourcefiles EXCLUDE REGEX "/src/stubs/")
endif()

# src/data/{static_variables,strings_table,rodata_table}.cpp are declaration
# tables, not linked definitions: the retail data-tail bytes are already in the
# image (raw last stub AREA func_006281d4) and the .bss past 0x6a4000 is reserved
# by the generated __bss AREA. gen_stubs.py exports every declared name
# (var_* / str_* / rod_*) from the AREA that owns its address, so linking these
# files would either move the data (L6224E) or define the same symbol twice.
# The build's regen step re-runs build_tools/export_statics.py and
# build_tools/export_rodata.py when their generated headers change; the manifests
# they write are data/data_declarations.txt and data/rodata_declarations.txt.
list(REMOVE_ITEM cxxsourcefiles
    ${CMAKE_CURRENT_SOURCE_DIR}/src/data/static_variables.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/data/strings_table.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/data/rodata_table.cpp)

# Ported functions of the 3DS SDK namespaces (nn::*, ctr::*): every ported TU is
# an embedded-__asm definition pinned by a :gdef: scatter region, so it has to be
# compiled into the momijis executable directly - armlink only extracts archive
# members that something references, and --keep does not force extraction, so an
# unreferenced ported function left in lib3ds_sdk.a would never reach its region
# (the empty region then shifts the whole code.bin). The list is generated by
# build_tools/gen_ported_sources.py (refreshed above at configure time, and again
# by build_tools/regen.py before compiling); libs/3ds_sdk/CMakeLists.txt removes
# the same files from the archive glob.
include(${CMAKE_CURRENT_SOURCE_DIR}/libs/3ds_sdk/ported_sources.cmake OPTIONAL)
if(3ds_sdk_ported_sources)
    list(APPEND cxxsourcefiles ${3ds_sdk_ported_sources})
endif()

SET(CXX_FLAGS "--apcs=//interwork --cpu=MPCore --fpmode=fast --vfe --no_rtti --no_rtti_data --cpp --arm --force_new_nothrow --signed_chars --multibyte-chars --locale=japanese --data-reorder --split_sections --forceinline -O3 -Otime")

SET_SOURCE_FILES_PROPERTIES(
    ${cxxsourcefiles}
    PROPERTIES
    COMPILE_FLAGS "${CXX_FLAGS}"
    )

if(EXISTS ${CMAKE_SOURCE_DIR}/data/conststring.cpp)
    SET_SOURCE_FILES_PROPERTIES(
        ${CMAKE_SOURCE_DIR}/data/conststring.cpp
        PROPERTIES
        COMPILE_FLAGS
        "${CXX_FLAGS} --no_data_reorder"
        )
endif()

set(MOMIJIS_INCLUDE_DIRS ${CMAKE_SOURCE_DIR}/include)
if(EXISTS ${CMAKE_SOURCE_DIR}/libs/3ds_sdk/include)
    list(APPEND MOMIJIS_INCLUDE_DIRS ${CMAKE_SOURCE_DIR}/libs/3ds_sdk/include)
endif()
if(EXISTS ${CMAKE_SOURCE_DIR}/src/game)
    list(APPEND MOMIJIS_INCLUDE_DIRS ${CMAKE_SOURCE_DIR}/src/game)
endif()

# Without armlink (the decompme collection only ships armcc) we build object
# files only; with a full ARMCC toolchain present we link the executable and
# run the oot3d-style code.bin/check/.cci stages.
if(ARM_LINK)
    add_executable(momijis ${csourcefiles} ${cxxsourcefiles})
    target_include_directories(momijis PUBLIC ${MOMIJIS_INCLUDE_DIRS})

    if(TARGET 3ds_sdk)
        target_link_libraries(momijis PUBLIC 3ds_sdk)
    endif()
    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/data/momijis.ld)
        set_property(TARGET momijis APPEND PROPERTY LINK_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/data/momijis.ld)
    endif()

    target_link_options(momijis PUBLIC
        --cpu=MPCore --entry=__ctr_start --startup=__ctr_start --library_type=standardlib
        --ref_cpp_init --scanlib --legacyalign
        --tailreorder --remove --datacompressor=off
        --mangled --symbols --vfemode=force
        --diag_suppress=6238,6306
        )

    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/data/keep_symbols.txt)
        target_link_options(momijis PUBLIC --inline --via ${CMAKE_CURRENT_SOURCE_DIR}/data/keep_symbols.txt)
    endif()

    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/data/momijis.ld)
        target_link_options(momijis PUBLIC --scatter=${CMAKE_CURRENT_SOURCE_DIR}/data/momijis.ld)
    endif()
else()
    add_library(momijis OBJECT ${csourcefiles} ${cxxsourcefiles})
    target_include_directories(momijis PUBLIC ${MOMIJIS_INCLUDE_DIRS})
    message(STATUS "armlink.exe not found in $ENV{ARMCC_PATH} - building object files only (no .axf)")
endif()

if(NOT WIN32)
    add_dependencies(momijis wine_init)
endif()
# The scatter file and keep list are regenerated; a change to either must relink.
foreach(dep data/momijis.ld data/keep_symbols.txt)
    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/${dep})
        set_property(TARGET momijis APPEND PROPERTY LINK_DEPENDS
            ${CMAKE_CURRENT_SOURCE_DIR}/${dep})
    endif()
endforeach()
if(TARGET regen)
    add_dependencies(momijis regen)
endif()
if(TARGET check-symbols)
    add_dependencies(momijis check-symbols)
endif()

# Extract code.bin from the linked axf and pad/truncate it to the retail code.bin
# size (Pokemon Ultra Sun USA code.bin = 0x5A4000 bytes).
if(ARM_LINK AND ARM_FROMELF)
    add_custom_command(
        DEPENDS momijis ${CMAKE_CURRENT_BINARY_DIR}/momijis.axf
        COMMAND ${ARM_FROMELF_CMD} --bincombined --bincombined_padding=1,0x00 ${CMAKE_CURRENT_BINARY_DIR}/momijis.axf --output ${CMAKE_CURRENT_BINARY_DIR}/code.bin
        COMMAND ${PYTHON} -c \"with open('${CMAKE_CURRENT_BINARY_DIR}/code.bin', 'a') as code: code.truncate(0x5A4000) \"
        OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/code.bin
        COMMENT "Creating code.bin..."
    )

    add_custom_target(
        code
        DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/code.bin
    )

    # Hybrid: package the freshly built code.bin into a runnable .cci cartridge.
    # makerom is vendored at build_tools/makerom (the Docker image installed it on
    # PATH; locally point find_program at the bundled binary). The retail
    # exheader extracted by the disassembly pipeline is used as the template
    # (the built code.bin is byte-identical to retail, so the exheader matches).
    find_program(MAKEROM NAMES makerom HINTS "${CMAKE_SOURCE_DIR}/build_tools")
    if(MAKEROM)
        set(CCI_EXHEADER "${CMAKE_SOURCE_DIR}/disassembly/baserom/exheader.bin")
        if(NOT EXISTS "${CCI_EXHEADER}")
            message(STATUS "exheader template not found (${CCI_EXHEADER}) - skipping .cci packaging target")
        else()
        add_custom_target(cci ALL
            COMMAND ${MAKEROM} -f cci -o ${PROJECT_NAME}.cci -rsf ${CMAKE_SOURCE_DIR}/build_resources/spec.rsf
                -target t -exefslogo -code ${CMAKE_CURRENT_BINARY_DIR}/code.bin
                -exheader ${CCI_EXHEADER}
                -icon ${CMAKE_SOURCE_DIR}/build_resources/icon.icn -banner ${CMAKE_SOURCE_DIR}/build_resources/banner.bnr
                -DAPP_ROMFS="${CMAKE_SOURCE_DIR}/resources"
            DEPENDS code
            WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
            COMMENT "Creating ${PROJECT_NAME}.cci..."
        )
        endif()
    else()
        message(STATUS "makerom not found - skipping .cci packaging target")
    endif()
else()
    message(STATUS "armlink.exe/fromelf.exe not found - skipping code.bin/.cci targets")
endif()

# GLOBAL_ASM / non-matching preprocessor pipeline (from oot3d). Only active once
# build_tools/preproc.py and the disassembly/ tree are present. Everything here
# feeds the retail stubs, so it is skipped entirely for a source-only build.
if(MOMIJIS_STUB_BUILD)
    set(NON_MATCH_ASM_FILES ${CMAKE_CURRENT_BINARY_DIR}/nonmatch)
    set(DISASSEMBLY_DIR ${CMAKE_CURRENT_SOURCE_DIR}/disassembly)
    file(MAKE_DIRECTORY ${NON_MATCH_ASM_FILES})

    # Zero pads generated by gen_stubs.py for semantic (functional-lane) ports: a
    # short compiled section is filled up to its retail span so the recreated image
    # keeps the retail layout. They are plain assembler sources built into momijis.
    file(GLOB SEMANTIC_PAD_FILES CONFIGURE_DEPENDS "${DISASSEMBLY_DIR}/asm/semantic/*.s")
    if(SEMANTIC_PAD_FILES)
        set_source_files_properties(${SEMANTIC_PAD_FILES} PROPERTIES
            COMPILE_FLAGS "--cpu=MPCore --apcs=//interwork")
        target_sources(momijis PUBLIC ${SEMANTIC_PAD_FILES})
    endif()

    file(GLOB_RECURSE DISASSEMBLY_FILES CONFIGURE_DEPENDS
         "${DISASSEMBLY_DIR}/asm/*.s"
         "${DISASSEMBLY_DIR}/data/*.s")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${DISASSEMBLY_FILES})

    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/preproc.py)
        foreach(CPP_FILE ${cxxsourcefiles})
            # Derive the nonmatch output name from the path relative to src/ (with
            # separators flattened) so identical basenames in different directories
            # (e.g. gfl2/proc/Manager.cpp vs gfl2/heap/Manager.cpp) don't collide on
            # the same <name>.s custom-command output.
            file(RELATIVE_PATH FILE_REL ${CMAKE_CURRENT_SOURCE_DIR} ${CPP_FILE})
            string(REPLACE "/" "_" FILE_REL ${FILE_REL})
            get_filename_component(FILE_NAME ${FILE_REL} NAME_WE)
            set(DEP_FILE_LIST ${CPP_FILE})
            file(STRINGS ${CPP_FILE} ASM_REFS REGEX "^[ \t]*GLOBAL_ASM\\(\"")
            foreach(ASM_REF ${ASM_REFS})
                if(ASM_REF MATCHES "GLOBAL_ASM\\(\"([^\"]+)\"\\)")
                    list(APPEND DEP_FILE_LIST "${DISASSEMBLY_DIR}/${CMAKE_MATCH_1}")
                endif()
            endforeach()

            add_custom_command(
                OUTPUT ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s
                COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/preproc.py ${CPP_FILE} ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s "${DISASSEMBLY_DIR}/"
                DEPENDS ${DEP_FILE_LIST}
            )
            set_source_files_properties(${NON_MATCH_ASM_FILES}/${FILE_NAME}.s PROPERTIES COMPILE_FLAGS "--cpu=MPCore --apcs=//interwork")
            target_sources(momijis PUBLIC ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s)
        endforeach()
    endif()
else()
    message(STATUS "MOMIJIS_STUB_BUILD=OFF - not consuming disassembly/ or src/stubs/")
endif()

# asm-differ based per-function diffing. Merges the prerequisites the differ
# needs - the built code.bin + linker map ('code') and the retail baserom
# extraction ('extract_baserom' from the disassembly subproject) - then launches
# asm-differ (build_tools/asm-differ/diff.py) on the function/address in
# DIFF_START. Override the function with -DDIFF_START=... at configure time.
#
# DEVKITARM (arm objdump for asm-differ) resolves to the vendored toolchain
# under build_tools/toolchain/ above unless already set. --no-pager keeps
# asm-differ usable from CLion's console (no TTY); run build_tools/asm_diff.py
# directly in a terminal for the interactive pager.
if(ARM_LINK AND ARM_FROMELF AND TARGET extract_baserom)
    set(DIFF_START "__ctr_start" CACHE STRING "function name/address to diff with asm-differ")
    add_custom_target(diff
        DEPENDS code extract_baserom
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/asm_diff.py --no-pager ${DIFF_START}
        COMMENT "Diffing ${DIFF_START} with asm-differ..."
    )

    # Post-link name gate: every recorded port symbol must be present in the
    # linked image's symbol table, which catches a mangling the index cannot know
    # (and an empty :gdef: scatter region).
    if(MOMIJIS_SYMBOL_INDEX_ON)
        add_custom_target(check-names
            DEPENDS code
            COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_symbols.py
                    --map ${CMAKE_CURRENT_BINARY_DIR}/momijis.axf.map
            COMMENT "Checking the linked image carries every ported symbol..."
            VERBATIM)
    endif()

    # Build verification for the branch objective (functionality matching):
    #   check             - exact byte-identity while data/semantic_functions.txt
    #                       is empty, otherwise the functional range check
    #   check-exact       - force the byte-identical gate (exact lane only)
    #   check-functional  - allow the recorded semantic spans to differ; verify
    #                       every semantic section fits its retail span and that
    #                       every other byte still matches retail
    # build_tools/check_functional.py does the work for all three.
    add_custom_target(check
        DEPENDS code extract_baserom
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_functional.py
        COMMENT "Checking built code.bin against retail..."
    )
    add_custom_target(check-exact
        DEPENDS code extract_baserom
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_functional.py --mode exact
        COMMENT "Checking built code.bin is byte-identical to retail..."
    )
    add_custom_target(check-functional
        DEPENDS code extract_baserom
        COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_functional.py --mode functional
        COMMENT "Checking the functional build against retail..."
    )
    if(TARGET check-names)
        add_dependencies(check check-names)
        add_dependencies(check-exact check-names)
        add_dependencies(check-functional check-names)
    endif()
else()
    message(STATUS "skipping 'diff', 'check', 'check-exact' and 'check-functional' targets (needs the full ARMCC toolchain and the disassembly subproject)")
endif()

# Reconstruction progress (no build required): counts exact ports, semantic
# ports and remaining stubs from data/, and can emit the per-function manifest.
add_custom_target(progress
    COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/progress.py
    COMMENT "Computing reconstruction progress..."
)
add_custom_target(manifest
    COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/progress.py --manifest
    COMMENT "Writing data/functions_manifest.csv..."
)

# Source-only gate (no build needed): fails while any function still needs
# retail assembly (non_matchings stubs, GLOBAL_ASM refs, stub lists, semantic
# pads). See notes/roadmap_source_only.md.
add_custom_target(check-nostubs
    COMMAND ${PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/build_tools/check_nostubs.py
    COMMENT "Checking the tree needs no retail assembly..."
)

# RomFS CRO0 dynamic modules (one armlink image per module, packed to retail
# offsets).  Off by default because it is a second, much larger campaign; see
# notes/cro_porting.md.  Configure with -DMOMIJIS_CRO=ON and either build all
# (target 'cro') or one module (target 'cro-<Name>').
option(MOMIJIS_CRO "Build the RomFS CRO0 modules under romfs/" OFF)
if(MOMIJIS_CRO)
    add_subdirectory(romfs)
endif()
