cmake_minimum_required(VERSION 3.16)
project(swe1r_recomp C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# swe1r_standalone.exe runs Star Wars Episode I: Racer from src/ alone. Retail's data sections come
# from the player's own SWEP1RCR.EXE at runtime (standalone/standalone_main.c), so launch it with the
# game directory as the working directory.

if (MINGW)
    add_compile_options(
            -Wno-multichar
            -Werror=incompatible-pointer-types
            -Werror=implicit-function-declaration
            # x87-only float math like the original; clang's i686 default is SSE2 math
            -march=pentiumpro
            -mfpmath=387
    )
endif()

include(cmake/Sanitizers.cmake)

if (NOT PYTHON_EXECUTABLE)
    find_package(Python3 COMPONENTS Interpreter REQUIRED)
    set(PYTHON_EXECUTABLE ${Python3_EXECUTABLE})
endif()

option(SWR_STANDALONE_OWNED_GUARDED "Diagnostic: every owned global ends at a guard page (finds reads/writes past it)" OFF)
option(SWR_PORT_LINUX "Build the SDL3 port (SDL3 GPU). Kept name for compat; works on Linux/Windows/macOS." OFF)
option(SWR_PORT "Build the SDL3 port (SDL3 GPU)" OFF)
option(SWR_PORT_32BIT "Build port as 32-bit (recommended for retail code model)" ON)

if(SWR_PORT)
    set(SWR_PORT_LINUX ON CACHE BOOL "" FORCE)
endif()


# globals.h/globals.c from data_symbols.syms
add_custom_command(
    OUTPUT
        ${CMAKE_CURRENT_BINARY_DIR}/global_touch.stamp
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/globals.h
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/globals.c
    COMMAND ${CMAKE_COMMAND} -E touch global_touch.stamp
    COMMAND ${PYTHON_EXECUTABLE} ${CMAKE_SOURCE_DIR}/scripts/GenerateGlobalHeaderFromSymbols.py
    DEPENDS ${CMAKE_SOURCE_DIR}/data_symbols.syms
)
add_custom_target(generate_global_h ALL DEPENDS global_touch.stamp)

add_library(swe1r_globals INTERFACE)
target_include_directories(swe1r_globals INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)
if(NOT SWR_PORT_LINUX)
    target_compile_definitions(swe1r_globals INTERFACE INCLUDE_DX_HEADERS=1)
endif()

file(GLOB SOURCES
    src/main.c
    src/swr.c
    src/stdPlatform.c
    src/FUN.c
    src/Dss/*c
    src/Engine/*.c
    src/General/*.c
    src/Gui/*.c
    src/Main/*.c
    src/Platform/*.c
    src/Primitives/*.c
    src/Raster/*.c
    src/Unknown/*.c
    src/Win95/*.c
    src/Swr/*.c
)
if (CMAKE_C_COMPILER_ID STREQUAL "GNU")
    # Checked bit-for-bit against retail: round x87 intermediates on assignment and cast (ISO
    # semantics) like MSVC's spills. Inexact floating literals must be written as exact hex floats.
    set_source_files_properties(
        src/General/stdMath.c
        src/Primitives/rdMath.c
        src/Primitives/rdMatrix.c
        src/Primitives/rdVector.c
        PROPERTIES COMPILE_OPTIONS -fexcess-precision=standard)
endif()

# hook_generated.c: the table that ties every body to its retail address
file(GLOB_RECURSE HOOK_HEADER_FILES RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}/src" "src/*.h")
add_custom_command(
    OUTPUT
        ${CMAKE_CURRENT_BINARY_DIR}/generated_hooks.stamp
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/hook_generated.c
    COMMAND ${CMAKE_COMMAND} -E touch generated_hooks.stamp
    COMMAND ${PYTHON_EXECUTABLE} ${CMAKE_SOURCE_DIR}/scripts/GenerateHooks.py ${SOURCES} ${HOOK_HEADER_FILES}
    DEPENDS ${SOURCES}
)
add_custom_target(generate_hooks ALL DEPENDS generated_hooks.stamp)

# Initial values written in C: src/data/*.c (standalone/tools/gen_data_c.py converts them from the EXE).
file(GLOB DATA_SOURCES src/data/*.c)

# Owned globals: every named global with bytes of its own becomes a real variable
# (standalone/tools/gen_owned_globals.py). Sizes come from the compiler, via a small program.
set(OWNED_DIR ${CMAKE_CURRENT_BINARY_DIR}/owned)
set(OWNED_SIZES_C ${OWNED_DIR}/global_sizes.c)
add_custom_command(OUTPUT ${OWNED_SIZES_C}
    COMMAND ${CMAKE_COMMAND} -E make_directory ${OWNED_DIR}
    COMMAND ${PYTHON_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/standalone/tools/gen_owned_globals.py sizes
            ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/globals.h ${OWNED_SIZES_C}
    DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/globals.h ${CMAKE_CURRENT_SOURCE_DIR}/standalone/tools/gen_owned_globals.py
    VERBATIM)
add_executable(swr_global_sizes ${OWNED_SIZES_C})
add_dependencies(swr_global_sizes generate_global_h)
target_link_libraries(swr_global_sizes PRIVATE swe1r_globals)
target_include_directories(swr_global_sizes PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src/generated)
if(SWR_PORT_LINUX OR SWR_PORT)
    target_include_directories(swr_global_sizes PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src/Port/compat)
    if(MSVC)
        target_compile_options(swr_global_sizes PRIVATE /Zc:wchar_t-)
    else()
        set(_PORT_ARCH_FLAGS)
        if(SWR_PORT_32BIT)
            list(APPEND _PORT_ARCH_FLAGS -m32)
        endif()
        target_compile_options(swr_global_sizes PRIVATE ${_PORT_ARCH_FLAGS} -fshort-wchar)
        # x86-specific tuning for retail 32-bit code model
        if(CMAKE_SYSTEM_PROCESSOR MATCHES "i.86|x86|X86|i386|i686|AMD64|x86_64" AND SWR_PORT_32BIT)
            target_compile_options(swr_global_sizes PRIVATE -march=pentiumpro -mfpmath=387)
        endif()
        target_link_options(swr_global_sizes PRIVATE ${_PORT_ARCH_FLAGS})
    endif()
endif()
add_custom_command(OUTPUT ${OWNED_DIR}/globals_owned.h ${OWNED_DIR}/globals_owned.c
    COMMAND swr_global_sizes > ${OWNED_DIR}/global_sizes.txt
    COMMAND ${PYTHON_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/standalone/tools/gen_owned_globals.py owned
            ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/globals.h ${OWNED_DIR}/global_sizes.txt
            ${CMAKE_CURRENT_SOURCE_DIR}/standalone/owned_extents.txt
            ${OWNED_DIR}/globals_owned.h ${OWNED_DIR}/globals_owned.c data=${CMAKE_CURRENT_SOURCE_DIR}/src/data
            $<$<BOOL:${SWR_STANDALONE_OWNED_GUARDED}>:guarded>
    DEPENDS swr_global_sizes ${CMAKE_CURRENT_SOURCE_DIR}/standalone/tools/gen_owned_globals.py
            ${CMAKE_CURRENT_SOURCE_DIR}/standalone/owned_extents.txt ${DATA_SOURCES}
    VERBATIM)
add_custom_target(generate_owned_globals DEPENDS ${OWNED_DIR}/globals_owned.h ${OWNED_DIR}/globals_owned.c)
# Keeps each canary right after its block (see gen_owned_globals.py).
set_source_files_properties(${OWNED_DIR}/globals_owned.c PROPERTIES COMPILE_OPTIONS "-fno-toplevel-reorder;-fno-common")

if(SWR_PORT_LINUX OR SWR_PORT)
    # POSIX/Linux port: SDL3 window/input + fake DDraw/D3D backed by SDL3 GPU.
    set(PORT_SOURCES ${SOURCES})
    list(REMOVE_ITEM PORT_SOURCES
        ${CMAKE_CURRENT_SOURCE_DIR}/src/main.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Platform/stdControl.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Platform/a3d.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Platform/cifr.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Platform/wuRegistry.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Win95/stdComm.c
    )
    file(GLOB PORT_OWN src/Port/port_*.c)
    set(PORT_SMUSH
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Port/smush/smush_port.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/smushvideo.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/stream.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/blocky16.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/codec37.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/codec47.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/codec48.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/util.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/audioman.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/audiostream.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/rate.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/pcm.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/vima.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/smushchannel.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/saudchannel.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay/imusechannel.cpp)
    add_executable(swe1r_port
        ${PORT_SOURCES}
        ${PORT_OWN}
        ${PORT_SMUSH}
        ${CMAKE_CURRENT_SOURCE_DIR}/standalone/data_relocs.c
        ${DATA_SOURCES}
        ${OWNED_DIR}/globals_owned.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/hook_generated.c)
    add_dependencies(swe1r_port generate_global_h generate_hooks generate_owned_globals)
    target_include_directories(swe1r_port PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Port/compat
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Port/smush
        ${CMAKE_CURRENT_SOURCE_DIR}/third_party/smushplay
        ${CMAKE_CURRENT_SOURCE_DIR}/standalone
        ${OWNED_DIR})

    target_compile_definitions(swe1r_port PRIVATE
        GLFW_INCLUDE_NONE=1 SWR_STANDALONE=1 SWR_DATA_RELOC=1 SWR_GLOBALS_OWNED=1
        SWR_PORT_LINUX=1
        $<$<NOT:$<PLATFORM_ID:Windows>>:_GNU_SOURCE>)

    if(MSVC)
        target_compile_options(swe1r_port PRIVATE /W3 /Zc:wchar_t-)
    else()
        set(_PORT_ARCH_FLAGS)
        if(SWR_PORT_32BIT)
            list(APPEND _PORT_ARCH_FLAGS -m32)
        endif()
        target_compile_options(swe1r_port PRIVATE
            ${_PORT_ARCH_FLAGS} -g -fshort-wchar
            -Wno-multichar -Werror=incompatible-pointer-types -Werror=implicit-function-declaration)
        if(CMAKE_SYSTEM_PROCESSOR MATCHES "i.86|x86|X86|i386|i686|AMD64|x86_64" AND SWR_PORT_32BIT)
            target_compile_options(swe1r_port PRIVATE -march=pentiumpro -mfpmath=387)
        endif()
        target_link_options(swe1r_port PRIVATE ${_PORT_ARCH_FLAGS})
    endif()

    # Prefer pkg-config for 32-bit/multiarch Linux builds (find_package may locate 64-bit SDL3).
    set(_SDL3_TARGET "")
    if(SWR_PORT_32BIT AND NOT WIN32 AND NOT APPLE)
        find_package(PkgConfig REQUIRED)
        pkg_check_modules(SDL3 REQUIRED IMPORTED_TARGET sdl3)
        set(_SDL3_TARGET PkgConfig::SDL3)
    else()
        find_package(SDL3 QUIET CONFIG)
        if(TARGET SDL3::SDL3)
            set(_SDL3_TARGET SDL3::SDL3)
        else()
            find_package(PkgConfig REQUIRED)
            pkg_check_modules(SDL3 REQUIRED IMPORTED_TARGET sdl3)
            set(_SDL3_TARGET PkgConfig::SDL3)
        endif()
    endif()

    set(_PORT_LIBS swe1r_globals ${_SDL3_TARGET} m)
    if(SWR_PORT_32BIT AND NOT WIN32 AND NOT APPLE)
        # 32-bit multilib: prefer pkg-config to avoid 64-bit libs
        find_package(PkgConfig QUIET)
        if(PKG_CONFIG_FOUND)
            pkg_check_modules(ZLIB32 QUIET IMPORTED_TARGET zlib)
        endif()
        if(TARGET PkgConfig::ZLIB32)
            list(APPEND _PORT_LIBS PkgConfig::ZLIB32)
        else()
            list(APPEND _PORT_LIBS z)
        endif()
    else()
        find_package(ZLIB QUIET)
        if(ZLIB_FOUND)
            list(APPEND _PORT_LIBS ZLIB::ZLIB)
        else()
            list(APPEND _PORT_LIBS z)
        endif()
    endif()

    if(WIN32)
        list(APPEND _PORT_LIBS ws2_32 winmm)
    else()
        list(APPEND _PORT_LIBS dl pthread)
    endif()

    target_link_libraries(swe1r_port PRIVATE ${_PORT_LIBS})
else()
    file(GLOB STANDALONE_OWN standalone/*.c)
    add_executable(swe1r_standalone WIN32
        ${SOURCES}
        ${STANDALONE_OWN}
        ${DATA_SOURCES}
        ${OWNED_DIR}/globals_owned.c
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/hook_generated.c)
    add_dependencies(swe1r_standalone generate_global_h generate_hooks generate_owned_globals)
    target_include_directories(swe1r_standalone PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${CMAKE_CURRENT_SOURCE_DIR}/src/generated
        ${CMAKE_CURRENT_SOURCE_DIR}/standalone
        ${OWNED_DIR})
    target_compile_definitions(swe1r_standalone PRIVATE GLFW_INCLUDE_NONE=1 SWR_STANDALONE=1 SWR_DATA_RELOC=1 SWR_GLOBALS_OWNED=1)
    target_link_libraries(swe1r_standalone PRIVATE swe1r_globals swr_memsafety winmm Comctl32 ole32 version dxguid dinput)
    # Nothing depends on a fixed address (no retail code or data range): plain ASLR.
    target_link_options(swe1r_standalone PRIVATE "-Wl,--dynamicbase" "-Wl,--stack,0x100000" "-static")
endif()
