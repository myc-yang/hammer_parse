/************************************************************************
 * Copyright and license info...
 ************************************************************************/

/**
 * @file
 *  An example of an internal (private) header file for SAMPLE Lib
 */
#ifndef HAMMER_PARSE_INTERNAL_H
#define HAMMER_PARSE_INTERNAL_H

/* Include all external/public definitions */
#include "hammer_parse.h"

/*************************************************************************
** Macro Definitions
*************************************************************************/

#define HAMMER_PARSE_BUFFER_SIZE 16

/*************************************************************************
** Internal Data Structures
*************************************************************************/
extern char HAMMER_PARSE_Buffer[HAMMER_PARSE_BUFFER_SIZE];

/*************************************************************************
** Function Declarations
*************************************************************************/

/**
 * Library initialization routine/entry point
 */
int32 HAMMER_PARSE_Init(void);

#endif
