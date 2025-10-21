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
 * $Revision: 12463 $
 * $Date: 2010-09-03 16:25:09 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- LACP
 *
 * Feature :
 *
 */
#ifndef __CFG_LACP_H__
#define __CFG_LACP_H__

/*
 * Include Files
 */
#include <libsal/sal_lacp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_lacp_s
{
    sys_enable_t         enable;
    uint32               system_priority;
    sys_logic_portmask_t actPm[SYS_TRK_PORT_NUM];
    uint16               portPri[SYS_NORMALPORT_NUM_MAX];
    sys_lacp_timeout_t   portTimeout[SYS_NORMALPORT_NUM_MAX];
} cfg_lacp_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_lacp_enable_set
 * Description:
 *      Set config to shared memory - LACP enable
 * Input:
 *      enable - enable or disable LACP
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_lacp_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_lacp_enable_get
 * Description:
 *      Get config from shared memory - LACP enable
 * Input:
 *      None
 * Output:
 *      pEnable - pointer of enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_lacp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_lacp_system_priority_set
 * Description:
 *      Set config to shared memory - LACP system priority
 * Input:
 *      system_priority - LACP system priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_lacp_system_priority_set(uint32 system_priority);

/* Function Name:
 *      cfg_lacp_system_priority_set
 * Description:
 *      Get config from shared memory - LACP system priority
 * Input:
 *      None
 * Output:
 *      pSysPri - LACP system priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_lacp_system_priority_get(uint32 *pSysPri);

/* Function Name:
 *      cfg_lacp_portPriority_set
 * Description:
 *      Set config to shared memory - LACP port priority
 * Input:
 *      port - port id
 *      pri  - priority value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lacp_portPriority_set(sys_logic_port_t port, uint16 pri);

/* Function Name:
 *      cfg_lacp_portPriority_get
 * Description:
 *      Get config from shared memory - LACP port priority
 * Input:
 *      port - port id
 *      pPri - pointer of priority value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lacp_portPriority_get(sys_logic_port_t port, uint16 *pPri);

/* Function Name:
 *      cfg_lacp_portTimeout_set
 * Description:
 *      Set config to shared memory - LACP port timeout preference
 * Input:
 *      port    - port id
 *      timeout - timeout prefrerence
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      LACP_TIMEOUT_LONG  - long timeout preference
 *      LACP_TIMEOUT_SHORT - short timeout preference
 */
extern int32 cfg_lacp_portTimeout_set(sys_logic_port_t port, sys_lacp_timeout_t timeout);

/* Function Name:
 *      cfg_lacp_portTimeout_get
 * Description:
 *      Get LACP port timeout preference
 * Input:
 *      port     - port id
 *      pTimeout - pointer of timeout prefrerence
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      LACP_TIMEOUT_LONG  - long timeout preference
 *      LACP_TIMEOUT_SHORT - short timeout preference
 */
extern int32 cfg_lacp_portTimeout_get(sys_logic_port_t port, sys_lacp_timeout_t *pTimeout);

/* Function Name:
 *      cfg_lacp_activeMode_set
 * Description:
 *      Set config to shared memory - LACP active member portmask
 * Input:
 *      trunkId - trunk index
 *      pActPm  - pointer of active member portmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_lacp_activeMode_set(uint32 trunkId, sys_logic_portmask_t *pActPm);

/* Function Name:
 *      cfg_lacp_activeMode_get
 * Description:
 *      Get config from shared memory - LACP active member portmask
 * Input:
 *      trunkId - trunk index
 * Output:
 *      pActPm  - pointer of active member portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_lacp_activeMode_get(uint32 trunkId, sys_logic_portmask_t *pActPm);

#endif

