/************************************************************************
 * Copyright and license info...
 ************************************************************************/

/**
 * @file
 *  The Hammer Parser header file containing version information
 */

#ifndef HAMMER_PARSE_VERSION_H
#define HAMMER_PARSE_VERSION_H

/* Development Build Macro Definitions */

#define HAMMER_PARSE_BUILD_NUMBER     2 /*!< Development Build: Number of commits since baseline */
#define HAMMER_PARSE_BUILD_BASELINE   "equuleus-rc1" /*!< Development Build: git tag that is the base for the current development */
#define HAMMER_PARSE_BUILD_DEV_CYCLE  "equuleus-rc2" /**< @brief Development: Release name for current development cycle */
#define HAMMER_PARSE_BUILD_CODENAME   "Equuleus" /**< @brief: Development: Code name for the current build */

/*
 * Version Macros, see \ref cfsversions for definitions.
 */
#define HAMMER_PARSE_MAJOR_VERSION "3"  /*!< @brief Major version number */
#define HAMMER_PARSE_MINOR_VERSION "5"  /*!< @brief Minor version number */
#define HAMMER_PARSE_REVISION      "0"  /*!< @brief Revision version number. Value of 0 indicates a development version.*/

/**
 * @brief Last official release.
 */
#define HAMMER_PARSE_LAST_OFFICIAL "v1.1.0"

/*!
 * @brief Mission revision.
 *
 * Set to 0 on OFFICIAL releases, and set to 255 (0xFF) on development versions.
 * Values 1-254 are reserved for mission use to denote patches/customizations as needed.
 */

/*!
 * @brief Mission revision.
 *
 * Reserved for mission use to denote patches/customizations as needed.
 * Values 1-254 are reserved for mission use to denote patches/customizations as needed. NOTE: Reserving 0 and 0xFF for
 * cFS open-source development use (pending resolution of nasa/cFS#440)
 */
#define HAMMER_PARSE_MISSION_REV 0xFF

#define HAMMER_PARSE_STR_HELPER(x) #x /*!< @brief Helper function to concatenate strings from integer macros */
#define HAMMER_PARSE_STR(x) \
    HAMMER_PARSE_STR_HELPER(x) /*!< @brief Helper function to concatenate strings from integer macros */

/*! @brief Development Build Version Number.
 * @details Baseline git tag + Number of commits since baseline. @n
 * See @ref cfsversions for format differences between development and release versions.
 */
#define HAMMER_PARSE_VERSION HAMMER_PARSE_BUILD_BASELINE "+dev" HAMMER_PARSE_STR(HAMMER_PARSE_BUILD_NUMBER)

/**
 * @brief Max Version String length.
 * 
 * Maximum length that a sample_lib version string can be.
 * 
 */
#define HAMMER_PARSE_CFG_MAX_VERSION_STR_LEN 256

#endif /* HAMMER_PARSE_VERSION_H */

/************************/
/*  End of File Comment */
/************************/
