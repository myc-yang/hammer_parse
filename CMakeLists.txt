project(HAMMER_PARSE C)

file(GLOB_RECURSE APP_SRC_FILES
    "code/src/*.c"
)

# Remove test files
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_benchmark.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_bitreader.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/t_misc.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/test_suite.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/platform_portable.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/platform_rtems.c")
list(FILTER APP_SRC_FILES EXCLUDE REGEX "/code/src/platform_windows.c")

list(APPEND APP_SRC_FILES cfs_fsw/src/hammer_parse.c)

# Create the app module
add_cfe_app(hammer_parse ${APP_SRC_FILES})

# The API to this library (which may be invoked/referenced from other apps)
# is stored in fsw/public_inc.  Using "target_include_directories" is the 
# preferred method of indicating this (vs. directory-scope "include_directories").
target_include_directories(hammer_parse PUBLIC
  cfs_fsw/public_inc
  inc/
  code/src/backends
  code/src/parsers
  code/src
  code)

if (ENABLE_UNIT_TESTS)
  add_subdirectory(ut-stubs)
endif (ENABLE_UNIT_TESTS)