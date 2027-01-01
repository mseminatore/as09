# Assemble and link two modules, then compare a dump of the result and the
# .bin file made from it

function(run)
    execute_process(COMMAND ${ARGN} RESULT_VARIABLE result OUTPUT_VARIABLE output)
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
