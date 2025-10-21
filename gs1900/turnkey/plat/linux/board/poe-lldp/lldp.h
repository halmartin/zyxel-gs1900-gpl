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
 * $Revision: 11938 $
 * $Date: 2010-08-11 18:48:13 +0800 (Wed, 11 Aug 2010) $
 *
 * Purpose : Header Definition for lldp protocol
 *
 * Feature :
 *
 */
#ifndef __BOARD_POE_LLDP_H__
#define __BOARD_POE_LLDP_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <lldp/proto_lldp.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct lldp_poe_ops_s
{
    int32 (*lldp_poePortL2Data_get)(sys_logic_port_t, lldp_poe_portL2Data_t *);
    int32 (*lldp_poePortL2Data_set)(sys_logic_port_t, lldp_poe_portL2Data_t);
} lldp_poe_ops_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_lldp_poePortL2Data_get
 * Description:
 *      Get the LLDP-PoE layer 2 data from PoE
 * Input:
 *      port    - port id
 * Output:
 *      pLayer2 - LLDP-PoE layer 2 data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_lldp_poePortL2Data_get(sys_logic_port_t port, lldp_poe_portL2Data_t *pLayer2);

/* Function Name:
 *      board_lldp_poePortL2Data_set
 * Description:
 *      Set the PoE from LLDP-MED layer 2 data
 * Input:
 *      port    - port id
 *      layer2  - LLDP-PoE layer 2 data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 board_lldp_poePortL2Data_set(sys_logic_port_t port, lldp_poe_portL2Data_t layer2);

/* Function Name:
 *      board_lldp_poe_register
 * Description:
 *      Register the PoE-LLDP operations
 * Input:
 *      pOps    - PoE-LLDP operations for the LLDP-MED power negotiation
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 board_lldp_poe_register(lldp_poe_ops_t *pOps);

#endif /* __BOARD_POE_LLDP_H__ */

