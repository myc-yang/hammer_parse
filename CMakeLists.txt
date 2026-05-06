project(HAMMER_PARSE C)

file(GLOB_RECURSE APP_SRC_FILES
    "code/src/*.c"
)

# Remove test files
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_benchmark.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_bitreader.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_misc.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/test_suite.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/platform_bsdlike.c")

list(APPEND APP_SRC_FILES cfs_fsw/src/hammer_parse.c)

# Create the app module
add_cfe_app(hammer_parse ${APP_SRC_FILES})

get_target_property(HAMMER_OPTIONS hammer_parse COMPILE_OPTIONS)
if(HAMMER_OPTIONS)
    list(REMOVE_ITEM HAMMER_OPTIONS 
        "-pedantic"
        "-Wpointer-arith"
        "-Wstrict-prototypes")
    set_target_properties(hammer_parse PROPERTIES COMPILE_OPTIONS "${HAMMER_OPTIONS}")
endif()

target_compile_options(hammer_parse PRIVATE
    -Wno-unused-variable
    -Wno-discarded-qualifiers)

# The API to this library (which may be invoked/referenced from other apps)
# is stored in fsw/public_inc.  Using "target_include_directories" is the 
# preferred method of indicating this (vs. directory-scope "include_directories").
target_include_directories(hammer_parse PUBLIC
  cfs_fsw/public_inc
  code/src/backends
  code/src/parsers
  code/src
  code)

if (ENABLE_UNIT_TESTS)
  add_subdirectory(ut-stubs)
endif (ENABLE_UNIT_TESTS)