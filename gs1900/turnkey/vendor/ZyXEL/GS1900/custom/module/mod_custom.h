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
 * $Revision: 14591 $
 * $Date: 2010-12-03 17:07:54 +0800 (Fri, 03 Dec 2010) $
 *
 * Purpose : Custom Module
 *
 * Feature : Custom Module Definition
 *
 */
#ifndef __MOD_CUSTOM_H__
#define __MOD_CUSTOM_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      mod_custom_portEnable_set
 * Description:
 *      Set custom module port enable status
 * Input:
 *      port - port id
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 mod_custom_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      mod_custom_portEnable_get
 * Description:
 *      Get custom module port enable status
 * Input:
 *      port - port id
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 mod_custom_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

#endif /* __MOD_CUSTOM_H__ */

