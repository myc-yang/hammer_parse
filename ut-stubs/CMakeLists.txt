##################################################################
#
# SAMPLE library stub function build recipe
#
# This CMake file contains the recipe for building the stub function
# libraries that correlate with the library public API.  This supports
# unit testing of OTHER modules, where the test cases for those modules
# are linked with the stubs supplied here.
#
##################################################################

add_cfe_coverage_stubs(hammer_parse
    hammer_parse-stubs.c
)

get_target_property(COVERAGE_HAMMER_OPTIONS_STUBS coverage-hammer_parse-stubs COMPILE_OPTIONS)
if(COVERAGE_HAMMER_OPTIONS_STUBS)
    list(REMOVE_ITEM COVERAGE_HAMMER_OPTIONS_STUBS 
        "-pedantic"
    )
    set_target_properties(coverage-hammer_parse-stubs PROPERTIES COMPILE_OPTIONS "${HAMMERCOVERAGE_HAMMER_OPTIONS_STUBS_OPTIONS}")
endif()
