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
 * $Revision: 16348 $
 * $Date: 2011-03-18 16:58:00 +0800 (Fri, 18 Mar 2011) $
 *
 * Purpose : Operate Configuration --- Custom
 *
 * Feature :
 *
 */
#ifndef __CFG_CUSTOM_H__
#define __CFG_CUSTOM_H__

/*
 * Include Files
 */
#include <ski/custom/mod_rldp.h>
/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_rldp_unit_s
{
    sys_enable_t lp_enable;
    sys_enable_t tx_enable;
    sys_rldp_action_t action;
} cfg_rldp_unit_t;

typedef struct cfg_custom_s
{
    sys_enable_t portEnable[SYS_LOGICPORT_NUM_MAX];
    sys_rldp_t    lp;
    cfg_rldp_unit_t unit[RLDP_MAX_UNIT_COUNT];
} cfg_custom_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_custom_portEnable_set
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
extern int32 cfg_custom_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_custom_portEnable_get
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
extern int32 cfg_custom_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_rldp_set
 * Description:
 *      Set config to shared memory - loop protection main configuration
 * Input:
 *      rldp - pointer of loop protection data struct
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rldp_set(sys_rldp_t *rldp);

/* Function Name:
 *      cfg_rldp_get
 * Description:
 *      Set config to shared memory - loop protection main configuration
 * Input:
 *      None
 * Output:
 *      rldp -- pointer of loop protection data struct
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rldp_get(sys_rldp_t *rldp);

/* Function Name:
 *      cfg_rldp_unit_set
 * Description:
 *      Set config to shared memory - loop protection single config unit
 * Input:
 *      *lp - pointer of loop protection single unit data struct
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rldp_unit_set(sys_rldp_unit_t *unit);

/* Function Name:
 *      cfg_rldp_unit_get
 * Description:
 *      Set config to shared memory - loop protection single config unit
 * Input:
 *      None
 * Output:
 *      unit - pointer of loop protection single unit data struct
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rldp_unit_get(sys_rldp_unit_t *unit);

#endif  /* __CFG_CUSTOM_H__ */

