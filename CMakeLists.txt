cmake_minimum_required(VERSION 3.10)

# set the project name and version
project(as09 VERSION 1.0 LANGUAGES C)

# testing
enable_testing()
set(test_file ${CMAKE_CURRENT_SOURCE_DIR}/test.asm)
add_test(NAME assemble COMMAND as09 -x ${test_file})
add_test(NAME compare COMMAND ${CMAKE_COMMAND} -E compare_files a.out ${CMAKE_CURRENT_SOURCE_DIR}/test.hex)

# add the includes
include_directories(${PROJECT_SOURCE_DIR})

if ("${CMAKE_C_COMPILER_ID}" STREQUAL "Clang")
    set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -g -O2")    
elseif ("${CMAKE_C_COMPILER_ID}" STREQUAL "AppleClang")
    set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -g -O2")    
elseif ("${CMAKE_C_COMPILER_ID}" STREQUAL "GNU")
    set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -g -O2")
elseif ("${CMAKE_C_COMPILER_ID}" STREQUAL "MSVC")
#    set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} /arch:AVX2 /std:c11 /MT")
    set(CMAKE_C_FLAGS_RELEASE "${CMAKE_C_FLAGS_RELEASE} /MT")
    set(CMAKE_C_FLAGS_DEBUG "${CMAKE_C_FLAGS_DEBUG} /MTd")    
#    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} /STACK:0x800000")
endif()

message("CFLAGS = ${CMAKE_C_FLAGS}")

#
# add the executables
#
if (NOT EXISTS ${PROJECT_SOURCE_DIR}/aout/hash/hash.c)
    # fetch the submodule if it is missing, GitHub's CodeQL scan relies on this
    message("Fetching the aout submodule")
    execute_process(COMMAND git submodule update --init --recursive
        WORKING_DIRECTORY ${PROJECT_SOURCE_DIR})
endif()
if (NOT EXISTS ${PROJECT_SOURCE_DIR}/aout/hash/hash.c)
    message(FATAL_ERROR "The aout submodule is missing. Run: git submodule update --init --recursive")
endif()

add_library(aout_lib STATIC aout/aout.c aout/hash/hash.c)

add_executable(as09 as09.tab.c output.c listing.c)
target_link_libraries(as09 aout_lib)

add_executable(aout2bin aout2bin.c output.c)
target_link_libraries(aout2bin aout_lib)

# linker, dump and library tools from aout, used by the link test
add_executable(aout_ld aout/ld/main.c)
target_link_libraries(aout_ld aout_lib)
add_executable(aout_dump aout/dump/main.c)
target_link_libraries(aout_dump aout_lib)
add_executable(aout_ar aout/ar/main.c)

# library for linked programs
set(lib09_objects)
set(lib09_depends)
foreach(name clrbss heap print printdec printhex getline
        mult16 div16 parsenum strcmp copymem random diskfile)
    set(source ${PROJECT_SOURCE_DIR}/lib/${name}.asm)
    add_custom_command(OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/${name}.o
        COMMAND as09 -n -o ${name}.o ${source}
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
        DEPENDS as09 ${source})
    list(APPEND lib09_objects ${name}.o)
    list(APPEND lib09_depends ${CMAKE_CURRENT_BINARY_DIR}/${name}.o)
endforeach()
add_custom_command(OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/lib09.a
    COMMAND aout_ar r lib09.a ${lib09_objects}
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    DEPENDS aout_ar ${lib09_depends})
add_custom_target(lib09 ALL DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/lib09.a)

add_test(NAME link COMMAND ${CMAKE_COMMAND}
    -DAS09=$<TARGET_FILE:as09> -DLD=$<TARGET_FILE:aout_ld> -DDUMP=$<TARGET_FILE:aout_dump> -DAR=$<TARGET_FILE:aout_ar>
    -DAOUT2BIN=$<TARGET_FILE:aout2bin>
    -DTESTS=${PROJECT_SOURCE_DIR}/tests -P ${PROJECT_SOURCE_DIR}/tests/link.cmake)
