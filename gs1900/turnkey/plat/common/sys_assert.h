/*
 * Copyright (C) 2010 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 10815 $
 * $Date: 2010-07-11 18:18:04 +0800 (Sun, 11 Jul 2010) $
 *
 * Purpose : Define software assert
 *
 * Feature : assert definition
 *
 */

#ifndef __COMMON_SYS_ASSERT_H__
#define __COMMON_SYS_ASSERT_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */


/*
 * Macro Definition
 */
#ifdef CONFIG_SYS_DBG_ASSERT
#define assert(expr)                                                 \
    if (!(expr))                                                     \
    {                                                                \
        SYS_PRINTF("%s:%d [assert]: %s", __FILE__, __LINE__, #expr); \
    }
#else
#define assert(expr) do { } while (0)
#endif

/*
 * Function Declaration
 */

#endif  /* __COMMON_SYS_ASSERT_H__ */

