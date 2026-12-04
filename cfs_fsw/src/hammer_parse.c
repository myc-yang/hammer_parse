/************************************************************************
 * Copyright and license info...
 ************************************************************************/

/**
 * @file
 *   Sample CFS library
 */

/*************************************************************************
** Includes
*************************************************************************/
#include "hammer_parse_version.h"
#include "hammer_parse_internal.h"

#include "cfe_config.h"

/* for "strncpy()" */
#include <string.h>

#include "hammer.h"

#if defined(RTEMS_BUILD) && defined(STATIC_BUILD)
#include "static_alloc.h"
#elif !defined(RTEMS_BUILD) && !defined(STATIC_BUILD)
    // Neither are defined - this is OK
#else
    // Error: One is defined but not the other
    #error "Both RTEMS_BUILD and STATIC_BUILD must be defined together, or neither should be defined"
#endif

#if defined(RTEMS_BUILD) && defined(STATIC_BUILD)
osal_id_t parse_pool_mutex_id;
#endif

/*************************************************************************
** Private Data Structures
*************************************************************************/
char HAMMER_PARSE_Buffer[HAMMER_PARSE_BUFFER_SIZE];

/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * */
/*                                                                 */
/* Library Initialization Routine                                  */
/* cFE requires that a library have an initialization routine      */
/*                                                                 */
/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * */
int32 HAMMER_PARSE_Init(void)
{
    char VersionString[HAMMER_PARSE_CFG_MAX_VERSION_STR_LEN];

    /*
    ** Initializes static allocation pools, default allocators, and Mutex
    */
#if defined(RTEMS_BUILD) && defined(STATIC_BUILD)
    h_static_alloc_init();
    h_default_allocator = h_grammar_allocator;
    h_default_parse_allocator = h_parse_allocator;

    /* Create Mutex to protect parse pool */
    OS_MutSemCreate(&parse_pool_mutex_id, "Parse Pool Mutex", 0);
#endif

    /*
     * Call a C library function, like strcpy(), and test its result.
     *
     * This is primary for a unit test example, to have more than
     * one code path to exercise.
     *
     * The specification for strncpy() indicates that it should return
     * the pointer to the destination buffer, so it should be impossible
     * for this to ever fail when linked with a compliant C library.
     */
    if (strncpy(HAMMER_PARSE_Buffer, "HAMMER_PARSE DATA", sizeof(HAMMER_PARSE_Buffer) - 1) != HAMMER_PARSE_Buffer)
    {
        return CFE_STATUS_NOT_IMPLEMENTED;
    }

    /* ensure termination */
    HAMMER_PARSE_Buffer[sizeof(HAMMER_PARSE_Buffer) - 1] = 0;

    snprintf(VersionString,
             HAMMER_PARSE_CFG_MAX_VERSION_STR_LEN,
             "%s.%s.%s",
             HAMMER_PARSE_MAJOR_VERSION,
             HAMMER_PARSE_MINOR_VERSION,
             HAMMER_PARSE_REVISION);

    OS_printf("HAMMER PARSE Initialized. v%s\n", VersionString);

    return CFE_SUCCESS;
}

/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * */
/*                                                                 */
/* Hammer Parser function                                          */
/*                                                                 */
/* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * */
int32 HAMMER_PARSE_Function(void)
{
    // OS_printf("HAMMER_PARSE_Function called, buffer=\'%s\'\n", HAMMER_PARSE_Buffer);

    return CFE_SUCCESS;
}
