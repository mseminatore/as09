# Assemble and link two modules, then compare a dump of the result and the
# .bin file made from it

set(directory ${CMAKE_CURRENT_BINARY_DIR})

function(run)
    execute_process(COMMAND ${ARGN} WORKING_DIRECTORY ${directory} RESULT_VARIABLE result OUTPUT_VARIABLE output)
    if (NOT result EQUAL 0)
        message(FATAL_ERROR "failed (${result}): ${ARGN}\n${output}")
    endif()
    set(output "${output}" PARENT_SCOPE)
endfunction()

run(${AS09} -n -o link1.o ${TESTS}/link1.asm)
run(${AS09} -n -o link2.o ${TESTS}/link2.asm)
run(${LD} -b 0x1000 -o linked.out link1.o link2.o)
run(${DUMP} -h -t linked.out)

file(READ ${TESTS}/linked.txt expected)
string(REPLACE "\r" "" output "${output}")
string(REPLACE "\r" "" expected "${expected}")
if (NOT output STREQUAL expected)
    message(FATAL_ERROR "linked output differs from linked.txt:\n${output}")
endif()

run(${AOUT2BIN} linked.out linked.bin)
run(${CMAKE_COMMAND} -E compare_files linked.bin ${TESTS}/linked.bin)

# text, data and bss sections, with the second module in a library
run(${AS09} -n -o sect1.o ${TESTS}/sect1.asm)
run(${AS09} -n -o sect2.o ${TESTS}/sect2.asm)
file(REMOVE sect.a)
run(${AR} r sect.a link1.o sect2.o)
run(${LD} -b 0x1000 -u 0x4000 -o sections.out sect1.o sect.a)
run(${AOUT2BIN} sections.out sections.bin)
run(${CMAKE_COMMAND} -E compare_files sections.bin ${TESTS}/sections.bin)

# clearing bss with the library that the build makes here, and a map file, using addresses from the linker
run(${AS09} -n -o bss.o ${TESTS}/bss.asm)
run(${LD} -b 0x1000 -u 0x4000 -m bss_map.out -o bss.out bss.o sect2.o lib09.a)
run(${AOUT2BIN} -x bss.out bss.hex)
run(${CMAKE_COMMAND} -E compare_files bss.hex ${TESTS}/bss.hex)
run(${CMAKE_COMMAND} -E compare_files bss_map.out ${TESTS}/bss_map.txt)

# allocating memory with the library
run(${AS09} -n -o heap_test.o ${TESTS}/heap.asm)
run(${LD} -b 0x3f00 -o heap.out heap_test.o lib09.a)
run(${AOUT2BIN} -x heap.out heap.hex)
run(${CMAKE_COMMAND} -E compare_files heap.hex ${TESTS}/heap.hex)

# text input and output with the library
run(${AS09} -n -o text_test.o ${TESTS}/text.asm)
run(${LD} -b 0x3f00 -o text.out text_test.o lib09.a)
run(${AOUT2BIN} -x text.out text.hex)
run(${CMAKE_COMMAND} -E compare_files text.hex ${TESTS}/text.hex)

# numbers and memory with the library
run(${AS09} -n -o math.o ${TESTS}/math.asm)
run(${LD} -b 0x3f00 -o math.out math.o lib09.a)
run(${AOUT2BIN} -x math.out math.hex)
run(${CMAKE_COMMAND} -E compare_files math.hex ${TESTS}/math.hex)

# disk files with the library
run(${AS09} -n -o disk.o ${TESTS}/disk.asm)
run(${LD} -b 0x3f00 -o disk.out disk.o lib09.a)
run(${AOUT2BIN} -x disk.out disk.hex)
run(${CMAKE_COMMAND} -E compare_files disk.hex ${TESTS}/disk.hex)

# the example program, which only has to link
run(${AS09} -n -o names.o ${TESTS}/../examples/names.asm)
run(${AS09} -n -o list.o ${TESTS}/../examples/list.asm)
run(${AS09} -n -o store.o ${TESTS}/../examples/store.asm)
run(${LD} -b 0x3f00 -o names.out names.o list.o store.o lib09.a)

# high and low bytes of addresses, and the other output formats
run(${AS09} -n -o parts1.o ${TESTS}/parts1.asm)
run(${AS09} -n -o parts2.o ${TESTS}/parts2.asm)
run(${LD} -b 0x1000 -o parts.out parts1.o parts2.o)
run(${AOUT2BIN} -x parts.out parts.hex)
run(${CMAKE_COMMAND} -E compare_files parts.hex ${TESTS}/parts.hex)
run(${AOUT2BIN} -s linked.out linked.sv)
run(${CMAKE_COMMAND} -E compare_files linked.sv ${TESTS}/linked.sv)

# listing files, which show the source file names as given
set(build ${directory})
set(directory ${TESTS})
run(${AS09} -l ${build}/listing.lst -o ${build}/listing.out listing.asm)
run(${AS09} -n -l ${build}/sect1.lst -o ${build}/sect1.o sect1.asm)
run(${AS09} -D DEBUG -DSIZE=0x20 -l ${build}/macro.lst -o ${build}/macro.out macro.asm)
run(${AS09} -b -l ${build}/org.lst -o ${build}/org.bin org.asm)
set(directory ${build})
run(${CMAKE_COMMAND} -E compare_files listing.lst ${TESTS}/listing.lst)
run(${CMAKE_COMMAND} -E compare_files sect1.lst ${TESTS}/sect1.lst)
run(${CMAKE_COMMAND} -E compare_files macro.lst ${TESTS}/macro.lst)
run(${CMAKE_COMMAND} -E compare_files org.lst ${TESTS}/org.lst)
run(${CMAKE_COMMAND} -E compare_files org.bin ${TESTS}/org.bin)

# error messages, and the output file must not change
file(WRITE errors.out "previous")
execute_process(COMMAND ${AS09} -o ${build}/errors.out errors.asm WORKING_DIRECTORY ${TESTS}
    RESULT_VARIABLE result OUTPUT_VARIABLE output ERROR_VARIABLE errors)
file(READ ${TESTS}/errors.txt expected)
string(REPLACE "\r" "" errors "${errors}")
string(REPLACE "\r" "" expected "${expected}")
if (result EQUAL 0 OR NOT errors STREQUAL expected)
    message(FATAL_ERROR "errors (${result}) differ from errors.txt:\n${errors}")
endif()
file(READ errors.out output)
if (NOT output STREQUAL "previous")
    message(FATAL_ERROR "the output file was changed by a program with errors")
endif()
