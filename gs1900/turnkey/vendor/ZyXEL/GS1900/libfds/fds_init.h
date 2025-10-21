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
 * $Revision: 15106 $
 * $Date: 2010-12-30 14:24:45 +0800 (Thu, 30 Dec 2010) $
 *
 * Purpose : FDS Initial API
 *
 * Feature : FDS Initial API
 *
 */
#ifndef __FDS_INIT_H__
#define __FDS_INIT_H__

/*
 * Include Files
 */
#include <libfds/fds_default.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      fds_init
 * Description:
 *      Inititial all modules with factory defaults
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_init(void);

/* Function Name:
 *      fds_entry_init
 * Description:
 *      Initial default entries
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_entry_init(void);

/* Function Name:
 *      fds_post_init
 * Description:
 *      For diff configuration file feature, we need do some additional initial after executing
 *      startup configuration file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_post_init(void);

#endif /* __FDS_INIT_H__ */

