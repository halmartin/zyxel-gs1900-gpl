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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : RSD POE
 *
 * Feature : RSD POE
 *
 */

#ifndef __POE_CTRL_H__
#define __POE_CTRL_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/poe/poe_core.h>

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
 *      poe_portAdminEnable_set
 * Description:
 *      Set poe port admin enablet state
 * Input:
 *      port   - logic port id
 *      enable - admin enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_portAdminEnable_set(sys_logic_port_t port , sys_enable_t enable);

/* Function Name:
 *      poe_portAdminEnable_Get
 * Description:
 *      Get poe port admin enablet state
 * Input:
 *      port   - logic port id
 * Output:
 *      pEnable - admin enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_portAdminEnable_get(sys_logic_port_t port , sys_enable_t *pEnable);

/* Function Name:
 *      poe_portAdminStats_get
 * Description:
 *      Get poe port statistics
 * Input:
 *      port   - logic port id
 * Output:
 *      pStats - poe port statistics
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portAdminStats_get(sys_logic_port_t port, sys_poe_portStats_t *pStats);

/* Function Name:
 *      poe_portAdminStatsClear_set
 * Description:
 *      Clear poe port statistics
 * Input:
 *      port   - logic port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portAdminStatsClear_set(sys_logic_port_t port);

/* Function Name:
 *      poe_allPortAdminEnable_set
 * Description:
 *      Set poe port admin enablet state
 * Input:
 *      enable - admin enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_allPortAdminEnable_set(sys_enable_t enable);

/* Function Name:
 *      poe_init
 * Description:
 *      Initial POE kernel thread
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_ctrl_init(void);

/* Function Name:
 *      poe_portPowerStatus_get
 * Description:
 *      Get poe port power status
 * Input:
 *      None
 * Output:
 *      pPowerStatus - poe port power status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portPowerStatus_get(sys_logic_port_t port , sys_poe_portPowerStatus_t *pPowerStatus);

/* Function Name:
 *      poe_exit
 * Description:
 *      Exit POE kernel thread
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_ctrl_exit(void);

extern int32 poe_ctrl_mutext_lock(void);
extern int32 poe_ctrl_mutext_unlock(void);

#endif /* __POE_CTRL_H__ */

