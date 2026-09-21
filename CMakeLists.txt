cmake_minimum_required(VERSION 3.24)
set(CMAKE_TOOLCHAIN_FILE ${CMAKE_SOURCE_DIR}/ARMCC.cmake)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ARMCC_PATH must point at an ARMCC (RVCT 4.0) collection root. If unset, fall
# back to the bundled toolchains under build_tools/: the full RVCT4.0 install
# (standard-win_32-pentium-rel, win_32-pentium/ + include/windows + lib/), or the
# decompme armcc-only collection (armcc, bin/armcc.exe + include/). The Docker
# image sets it explicitly (/opt/armcc).
if(NOT DEFINED ENV{ARMCC_PATH})
    if(EXISTS "${CMAKE_SOURCE_DIR}/build_tools/standard-win_32-pentium-rel/win_32-pentium/armcc.exe")
        set(ENV{ARMCC_PATH} "${CMAKE_SOURCE_DIR}/build_tools/standard-win_32-pentium-rel")
    elseif(EXISTS "${CMAKE_SOURCE_DIR}/build_tools/armcc/bin/armcc.exe")
        set(ENV{ARMCC_PATH} "${CMAKE_SOURCE_DIR}/build_tools/armcc")
    else()
        message(FATAL_ERROR "please set ARMCC_PATH (no bundled build_tools/ toolchain found either)")
    endif()
endif()

# The full RVCT4.0 install keeps its Windows-target headers under include/windows
# (RVCT40INC) while the decompme armcc collection has them directly under
# include/. Pick whichever exists. These are read by armcc.exe at build time, so
# the generated Wine wrappers below export them too (see armcc_wrap).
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
            "exec \"${ARMCC_WINE}\" \"${exe_path}\" \"$@\"\n")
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

project(momijis ${MOMIJIS_LANGUAGES})

set(CMAKE_EXECUTABLE_SUFFIX ".axf")

# Optional subprojects, mirroring oot3d. Only wired in once they exist.
if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/libs/CMakeLists.txt)
    add_subdirectory(libs)
endif()
if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/disassembly/CMakeLists.txt)
    add_subdirectory(disassembly)
endif()

file(GLOB_RECURSE csourcefiles CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/*.c)
file(GLOB_RECURSE cxxsourcefiles CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp)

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

    if(TARGET disasm)
        add_dependencies(momijis disasm)
    endif()
else()
    add_library(momijis OBJECT ${csourcefiles} ${cxxsourcefiles})
    target_include_directories(momijis PUBLIC ${MOMIJIS_INCLUDE_DIRS})
    message(STATUS "armlink.exe not found in $ENV{ARMCC_PATH} - building object files only (no .axf)")
endif()

# Extract code.bin from the linked axf and pad/truncate it to the retail code.bin
# size (Pokemon Ultra Sun USA code.bin = 0x5A4000 bytes).
if(ARM_LINK AND ARM_FROMELF)
    add_custom_command(
        DEPENDS momijis ${CMAKE_CURRENT_BINARY_DIR}/momijis.axf
        COMMAND ${ARM_FROMELF_CMD} --bincombined --bincombined_padding=1,0x00 ${CMAKE_CURRENT_BINARY_DIR}/momijis.axf --output ${CMAKE_CURRENT_BINARY_DIR}/code.bin
        COMMAND python -c \"with open('${CMAKE_CURRENT_BINARY_DIR}/code.bin', 'a') as code: code.truncate(0x5A4000) \"
        OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/code.bin
        COMMENT "Creating code.bin..."
    )

    add_custom_target(
        code
        DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/code.bin
    )

    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/data/checksum.md5)
        add_custom_target(
            check
            DEPENDS code ${CMAKE_CURRENT_BINARY_DIR}/code.bin
            COMMENT "Checking for match..."
            COMMAND cd ${CMAKE_CURRENT_SOURCE_DIR} && md5sum -c ${CMAKE_CURRENT_SOURCE_DIR}/data/checksum.md5
        )
    endif()

    # Hybrid: package the freshly built code.bin into a runnable .cci cartridge.
    find_program(MAKEROM NAMES makerom)
    if(MAKEROM)
        add_custom_target(cci ALL
            COMMAND makerom -f cci -o ${PROJECT_NAME}.cci -rsf ${CMAKE_SOURCE_DIR}/build_resources/spec.rsf
                -target t -exefslogo -code ${CMAKE_CURRENT_BINARY_DIR}/code.bin
                -icon ${CMAKE_SOURCE_DIR}/build_resources/icon.icn -banner ${CMAKE_SOURCE_DIR}/build_resources/banner.bnr
                -DAPP_ROMFS="${CMAKE_SOURCE_DIR}/resources"
            DEPENDS code
            WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
            COMMENT "Creating ${PROJECT_NAME}.cci..."
        )
    else()
        message(STATUS "makerom not found - skipping .cci packaging target")
    endif()
else()
    message(STATUS "armlink.exe/fromelf.exe not found - skipping code.bin/check/.cci targets")
endif()

# GLOBAL_ASM / non-matching preprocessor pipeline (from oot3d). Only active once
# tools/preproc.py and the disassembly/ tree are present.
set(NON_MATCH_ASM_FILES ${CMAKE_CURRENT_BINARY_DIR}/nonmatch)
set(DISASSEMBLY_DIR ${CMAKE_CURRENT_SOURCE_DIR}/disassembly)
file(MAKE_DIRECTORY ${NON_MATCH_ASM_FILES})

file(GLOB_RECURSE DISASSEMBLY_FILES CONFIGURE_DEPENDS
     "${DISASSEMBLY_DIR}/asm/*.s"
     "${DISASSEMBLY_DIR}/data/*.s")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${DISASSEMBLY_FILES})

if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/tools/preproc.py)
    foreach(CPP_FILE ${cxxsourcefiles})
        get_filename_component(FILE_NAME ${CPP_FILE} NAME_WE)
        set(DEP_FILE_LIST ${CPP_FILE})
        file(STRINGS ${CPP_FILE} ASM_REFS REGEX "^[ \t]*GLOBAL_ASM\\(\"")
        foreach(ASM_REF ${ASM_REFS})
            if(ASM_REF MATCHES "GLOBAL_ASM\\(\"([^\"]+)\"\\)")
                list(APPEND DEP_FILE_LIST "${DISASSEMBLY_DIR}/${CMAKE_MATCH_1}")
            endif()
        endforeach()

        add_custom_command(
            OUTPUT ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s
            COMMAND python ${CMAKE_CURRENT_SOURCE_DIR}/tools/preproc.py ${CPP_FILE} ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s "${DISASSEMBLY_DIR}/"
            DEPENDS ${DEP_FILE_LIST}
        )
        set_source_files_properties(${NON_MATCH_ASM_FILES}/${FILE_NAME}.s PROPERTIES COMPILE_FLAGS "--cpu=MPCore")
        target_sources(momijis PUBLIC ${NON_MATCH_ASM_FILES}/${FILE_NAME}.s)
    endforeach()
endif()