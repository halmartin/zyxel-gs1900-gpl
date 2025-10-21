/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 9764 $
 * $Date: 2010-05-21 19:03:35 +0800 (Fri, 21 May 2010) $
 *
 * Purpose : Operating system independent layer for software cross-platfrom
 *
 * Feature : Library for OS independent part
 *
 */

#ifndef __COMMON_OSAL_LIB_H__
#define __COMMON_OSAL_LIB_H__


/*
 * Include Files
 */
  #include <osal/lib.h>

/*
 * Symbol Definition
 */
#if defined(OS_LIB)

#define osal_strdup   strdup
#define osal_strncmp  strncmp
#define osal_strstr   strstr
#define osal_strtok   strtok

#endif

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#endif /* __COMMON_OSAL_LIB_H__ */
