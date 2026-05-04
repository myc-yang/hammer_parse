/************************************************************************
 * Copyright and license info...
 ************************************************************************/

/**
 * \file
 *   Specification for the hammer parser functions.
 */
#ifndef HAMMER_PARSE_H
#define HAMMER_PARSE_H

/************************************************************************
** Includes
*************************************************************************/
#include "cfe.h"

/************************************************************************
** Type Definitions
*************************************************************************/

/*************************************************************************
** Exported Functions
*************************************************************************/

/************************************************************************/
/** \brief Library Initialization Function
**
**  \par Description
**        This function is required by CFE to initialize the library
**        It should be specified in the cfe_es_startup.scr file as part
**        of loading this library.  It is not directly invoked by
**        applications.
**
**  \par Assumptions, External Events, and Notes:
**        None
**
**  \return Execution status, see \ref CFEReturnCodes
**
**
*************************************************************************/
int32 HAMMER_PARSE_Init(void);

/************************************************************************/
/** \brief Hammer Parser Function
**
**  \par Description
**        This is a sample function
**
**  \par Assumptions, External Events, and Notes:
**        None
**
**  \return Execution status, see \ref CFEReturnCodes
**
**
*************************************************************************/
int32 HAMMER_PARSE_Function(void);

#endif
