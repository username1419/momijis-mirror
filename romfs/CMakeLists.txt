# RomFS CRO0 dynamic modules.
#
# One armlink image per module, linked at the retail file offsets (the scatter
# file pins each segment and, once a function table exists, each function).
# cro_pack.py writes the container; the retail .cro supplies the tables, the
# padding and the oracle bytes.  See notes/cro_porting.md for the format rules.

if(NOT ARM_ASM OR NOT ARM_LINK OR NOT ARM_FROMELF)
    message(STATUS "romfs CROs need armasm/armlink/fromelf - skipping")
    return()
endif()

set(MOMIJIS_ROMFS_DIR
    "${CMAKE_SOURCE_DIR}/../image_dump/romfs"
    CACHE PATH "Directory holding the retail .cro modules")
set(MOMIJIS_CRO_MODULES
    ""
    CACHE STRING "Semicolon-separated CRO modules to build (empty = all)")
set(MOMIJIS_CRO_DATA_DIR
    "${CMAKE_SOURCE_DIR}/data/cro"
    CACHE PATH "Per-module manifests, function tables and port lists")

set(CRO_BUILD_DIR "${CMAKE_CURRENT_BINARY_DIR}")
set(CRO_COMMON_SRC "${CMAKE_CURRENT_SOURCE_DIR}/common")
set(CRO_COMMON_BUILD "${CRO_BUILD_DIR}/common")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
             "${CMAKE_SOURCE_DIR}/build_tools/cro_layout.py"
             "${CMAKE_SOURCE_DIR}/build_tools/gen_cro_stubs.py")
# Adding or removing a function table / port list has to re-run the generator,
# which runs at configure time.
file(GLOB CRO_DATA_INPUTS CONFIGURE_DEPENDS
     "${MOMIJIS_CRO_DATA_DIR}/*/functions.csv"
     "${MOMIJIS_CRO_DATA_DIR}/*/ports.txt"
     "${MOMIJIS_CRO_DATA_DIR}/*/semantic.txt")

if(MOMIJIS_CRO_MODULES)
    set(CRO_MODULE_NAMES ${MOMIJIS_CRO_MODULES})
else()
    file(GLOB cro_containers RELATIVE "${MOMIJIS_ROMFS_DIR}"
         CONFIGURE_DEPENDS "${MOMIJIS_ROMFS_DIR}/*.cro")
    set(CRO_MODULE_NAMES)
    foreach(container ${cro_containers})
        string(REGEX REPLACE "\\.cro$" "" name "${container}")
        list(APPEND CRO_MODULE_NAMES "${name}")
    endforeach()
    list(SORT CRO_MODULE_NAMES)
endif()

if(NOT CRO_MODULE_NAMES)
    message(FATAL_ERROR "no CRO modules found under ${MOMIJIS_ROMFS_DIR}")
endif()

set(CRO_CXX_FLAGS "${CXX_FLAGS}")
set(CRO_C_FLAGS "${CXX_FLAGS}")
string(REPLACE "--cpp" "" CRO_C_FLAGS "${CRO_C_FLAGS}")
separate_arguments(CRO_CXX_FLAGS_LIST NATIVE_COMMAND "${CRO_CXX_FLAGS}")
separate_arguments(CRO_C_FLAGS_LIST NATIVE_COMMAND "${CRO_C_FLAGS}")

set(CRO_INCLUDE_FLAGS
    "-I${CMAKE_SOURCE_DIR}/include"
    "-I${CMAKE_SOURCE_DIR}/libs/3ds_sdk/include")

set(CRO_LINK_FLAGS
    --cpu=MPCore --entry=__ctr_start --startup=__ctr_start
    --library_type=standardlib --scanlib --legacyalign --tailreorder
    --datacompressor=off --mangled --symbols --vfemode=force
    --diag_suppress=6238,6306 --no_remove)

# crt0.o must keep its basename: the Nintendo armlink only creates an executable
# image for an input named crt0.o carrying the CTR startup chain (see common/).
add_custom_command(
    OUTPUT "${CRO_COMMON_BUILD}/crt0.o"
    COMMAND ${ARM_ASM_CMD} --cpu=MPCore --apcs=//interwork
            "${CRO_COMMON_SRC}/crt0.s" -o "${CRO_COMMON_BUILD}/crt0.o"
    DEPENDS "${CRO_COMMON_SRC}/crt0.s"
    COMMENT "Assembling the CRO startup object")
add_custom_command(
    OUTPUT "${CRO_COMMON_BUILD}/link_stub.o"
    COMMAND ${ARM_ASM_CMD} --cpu=MPCore --apcs=//interwork
            "${CRO_COMMON_SRC}/link_stub.s" -o "${CRO_COMMON_BUILD}/link_stub.o"
    DEPENDS "${CRO_COMMON_SRC}/link_stub.s"
    COMMENT "Assembling the CRO link stub")

set(CRO_MODULE_TARGETS)

foreach(name ${CRO_MODULE_NAMES})
    set(module_src_dir "${CMAKE_CURRENT_SOURCE_DIR}/${name}")
    set(module_build "${CRO_BUILD_DIR}/${name}")
    set(manifest "${MOMIJIS_CRO_DATA_DIR}/${name}/manifest.json")
    set(functions "${MOMIJIS_CRO_DATA_DIR}/${name}/functions.csv")
    set(ports "${MOMIJIS_CRO_DATA_DIR}/${name}/ports.txt")
    set(retail "${MOMIJIS_ROMFS_DIR}/${name}.cro")

    if(NOT EXISTS "${retail}")
        message(FATAL_ERROR "missing retail module ${retail}")
    endif()
    if(NOT EXISTS "${manifest}")
        execute_process(
            COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/cro_layout.py"
                    --cro "${retail}" --output "${manifest}"
            RESULT_VARIABLE rc OUTPUT_VARIABLE out ERROR_VARIABLE err)
        if(NOT rc EQUAL 0)
            message(FATAL_ERROR "cro_layout.py failed for ${name}: ${err}")
        endif()
    endif()

    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
                 "${manifest}" "${retail}")
    if(EXISTS "${functions}")
        set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${functions}")
    endif()
    if(EXISTS "${ports}")
        set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ports}")
    endif()

    set(scatter "${module_build}/scatter.ld")
    set(gen_args --manifest "${manifest}" --retail "${retail}"
                 --out-dir "${module_build}" --incbin-base "${CRO_BUILD_DIR}")
    if(EXISTS "${functions}")
        list(APPEND gen_args --functions "${functions}")
    endif()
    if(EXISTS "${ports}")
        list(APPEND gen_args --ports "${ports}")
    endif()
    execute_process(
        COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/gen_cro_stubs.py"
                ${gen_args}
        RESULT_VARIABLE rc OUTPUT_VARIABLE gen_out ERROR_VARIABLE gen_err)
    if(NOT rc EQUAL 0)
        message(FATAL_ERROR "gen_cro_stubs.py failed for ${name}: ${gen_err}")
    endif()
    string(STRIP "${gen_out}" gen_out)
    message(STATUS "CRO ${name}: ${gen_out}")

    file(STRINGS "${module_build}/stubs.list" stub_source_names)
    file(GLOB stub_blobs CONFIGURE_DEPENDS "${module_build}/blobs/*.bin")
    set(module_objects)
    foreach(stub_source ${stub_source_names})
        get_filename_component(stub_stem "${stub_source}" NAME_WE)
        set(stub_obj "${module_build}/${stub_stem}.o")
        add_custom_command(
            OUTPUT "${stub_obj}"
            COMMAND ${ARM_ASM_CMD} --cpu=MPCore --apcs=//interwork
                    "${module_build}/${stub_source}" -o "${stub_obj}"
            DEPENDS "${module_build}/${stub_source}" ${stub_blobs} "${retail}"
            COMMENT "Assembling ${name} retail stubs (${stub_source})")
        list(APPEND module_objects "${stub_obj}")
    endforeach()
    file(GLOB_RECURSE module_sources CONFIGURE_DEPENDS
         "${module_src_dir}/src/*.cpp" "${module_src_dir}/src/*.c")
    foreach(source ${module_sources})
        file(RELATIVE_PATH source_rel "${module_src_dir}/src" "${source}")
        string(REPLACE "/" "_" source_obj "${source_rel}")
        set(obj "${module_build}/obj/${source_obj}.o")
        get_filename_component(source_ext "${source}" EXT)
        if(source_ext STREQUAL ".c")
            set(flags ${CRO_C_FLAGS_LIST})
        else()
            set(flags ${CRO_CXX_FLAGS_LIST})
        endif()
        set(include_flags ${CRO_INCLUDE_FLAGS}
            "-I${module_src_dir}/include" "-I${module_src_dir}/src")
        add_custom_command(
            OUTPUT "${obj}"
            COMMAND ${ARM_CC_CMD} ${flags} ${include_flags}
                    -c "${source}" -o "${obj}"
            DEPENDS "${source}"
            COMMENT "Compiling ${name}/${source_rel}")
        list(APPEND module_objects "${obj}")
    endforeach()

    set(axf "${module_build}/${name}.axf")
    set(map "${module_build}/${name}.axf.map")
    set(image "${module_build}/image.bin")
    set(cro_out "${module_build}/${name}.cro")
    set(link_objects ${module_objects}
        "${CRO_COMMON_BUILD}/crt0.o" "${CRO_COMMON_BUILD}/link_stub.o")

    add_custom_command(
        OUTPUT "${axf}"
        COMMAND ${ARM_LINK_CMD} ${CRO_LINK_FLAGS}
                --scatter="${scatter}" ${link_objects}
                -o "${axf}" --list="${map}"
        DEPENDS ${link_objects} "${scatter}"
        COMMENT "Linking ${name}.axf")

    add_custom_command(
        OUTPUT "${image}"
        COMMAND ${ARM_FROMELF_CMD} --bincombined --bincombined_padding=1,0x00
                "${axf}" --output="${image}"
        DEPENDS "${axf}"
        COMMENT "Extracting ${name} image")

    add_custom_command(
        OUTPUT "${cro_out}"
        COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/cro_pack.py"
                --manifest "${manifest}" --retail "${retail}"
                --image "${image}" --output "${cro_out}"
        DEPENDS "${image}" "${manifest}" "${retail}"
        COMMENT "Packing ${name}.cro")

    add_custom_target(cro-${name} DEPENDS "${cro_out}")
    if(NOT WIN32)
        add_dependencies(cro-${name} wine_init)
    endif()
    list(APPEND CRO_MODULE_TARGETS cro-${name})
endforeach()

add_custom_target(cro DEPENDS ${CRO_MODULE_TARGETS})
if(NOT WIN32)
    add_dependencies(cro wine_init)
endif()

add_custom_target(check-cro
    COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/check_cro.py"
            --romfs-dir "${MOMIJIS_ROMFS_DIR}"
            --build-dir "${CRO_BUILD_DIR}"
            --data-dir "${MOMIJIS_CRO_DATA_DIR}"
            --keep-going
            --modules ${CRO_MODULE_NAMES}
    DEPENDS cro
    USES_TERMINAL
    COMMENT "Checking built CRO0 modules against retail")

add_custom_target(cro-repack
    COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/check_cro.py"
            --romfs-dir "${MOMIJIS_ROMFS_DIR}"
            --data-dir "${MOMIJIS_CRO_DATA_DIR}"
            --keep-going --repack
    USES_TERMINAL
    COMMENT "Checking the container writer against every retail module")

add_custom_target(cro-manifests
    COMMAND ${PYTHON} "${CMAKE_SOURCE_DIR}/build_tools/cro_layout.py"
            --romfs-dir "${MOMIJIS_ROMFS_DIR}"
            --out-dir "${MOMIJIS_CRO_DATA_DIR}"
    COMMENT "Regenerating the per-module CRO manifests")
