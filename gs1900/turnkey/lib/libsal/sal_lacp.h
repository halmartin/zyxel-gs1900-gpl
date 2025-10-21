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
 * $Revision: 12606 $
 * $Date: 2010-09-09 17:42:01 +0800 (Thu, 09 Sep 2010) $
 *
 * Purpose : SAL LACP
 *
 * Feature : SAL LACP
 *
 */
#ifndef __SAL_LACP_H__
#define __SAL_LACP_H__

/*
 * Include Files
 */
#include <lacp/proto_lacp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
extern const sys_text_t text_lacp_timeout[];

/*
 * Macro Definition
 */
#define MUX2STR(state)   (sal_lacp_mux_state_to_str_ret(state))
#define RCV2STR(state)   (sal_lacp_rcv_state_to_str_ret(state))
#define PERIO2STR(state) (sal_lacp_perio_state_to_str_ret(state))
#define SEL2STR(state)   (sal_lacp_select_state_to_str_ret(state))


/*
 * Function Declaration
 */

/* Function Name:
 *      sal_lacp_portPriority_set
 * Description:
 *      Set LACP port priority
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
extern int32 sal_lacp_portPriority_set(sys_logic_port_t port, uint16 pri);

/* Function Name:
 *      sal_lacp_portPriority_get
 * Description:
 *      Get LACP port priority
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
extern int32 sal_lacp_portPriority_get(sys_logic_port_t port, uint16 *pPri);

/* Function Name:
 *      sal_lacp_portTimeout_set
 * Description:
 *      Set LACP port timeout preference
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
extern int32 sal_lacp_portTimeout_set(sys_logic_port_t port, sys_lacp_timeout_t timeout);

/* Function Name:
 *      sal_lacp_portTimeout_get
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
extern int32 sal_lacp_portTimeout_get(sys_logic_port_t port, sys_lacp_timeout_t *pTimeout);

/* Function Name:
 *      sal_lacp_activeMode_set
 * Description:
 *      Set LACP active mode port mask
 * Input:
 *      trunkId - trunk ID
 *      pActPm  - pointer to active port mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lacp_activeMode_set(uint32 trunkId, sys_logic_portmask_t *pActPm);

/* Function Name:
 *      sal_lacp_activeMode_get
 * Description:
 *      Get LACP active mode port mask
 * Input:
 *      trunkId - trunk ID
 * Output:
 *      pActPm  - pointer to active port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lacp_activeMode_get(uint32 trunkId, sys_logic_portmask_t *pActPm);

/* Function Name:
 *      sal_lacp_member_set
 * Description:
 *      Set an LACP group
 * Input:
 *      trunkId    - trunk ID
 *      pPortmask  - pointer to member port mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 sal_lacp_member_set(uint32 trunkId, sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_lacp_group_del
 * Description:
 *      Delete an LACP group
 * Input:
 *      trunkId - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 sal_lacp_group_del(uint32 trunkId);

/* Function Name:
 *      sal_lacp_enable_set
 * Description:
 *      Set LACP enable state
 * Input:
 *      enable - LACP enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_lacp_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_lacp_enable_get
 * Description:
 *      Get LACP enable state
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to LACP enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lacp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_lacp_systemPriority_set
 * Description:
 *      Configure the LACP system priority
 * Input:
 *      sysPri - system priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_LACP_SYSTEM_PRIORITY
 * Note:
 *      None
 */
extern int32 sal_lacp_systemPriority_set(uint32 sysPri);

/* Function Name:
 *      sal_lacp_systemPriority_get
 * Description:
 *      Get the system priority of LACP protocol
 * Input:
 *      None
 * Output:
 *      pSystem_pri - pointer to the system priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_lacp_systemPriority_get(uint32 *pSysPri);

/* Function Name:
 *      sal_lacp_portState_get
 * Description:
 *      Get detail LACP port state
 * Input:
 *      port       - port ID
 * Output:
 *      pPortState - pointer to LACP port state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_lacp_portState_get(sys_logic_port_t port, sys_lacp_port_t *pPortState);

/* Function Name:
 *      sal_lacp_mux_state_to_str_ret
 * Description:
 *      Translate LACP mux machine state to string
 * Input:
 *      mux - mux machine state
 * Output:
 *      None
 * Return:
 *      mux state string
 * Note:
 *      None
 */
extern char *sal_lacp_mux_state_to_str_ret(sys_muxm_state_t s);

/* Function Name:
 *      sal_lacp_rcv_state_to_str_ret
 * Description:
 *      Translate LACP receive machine state to string
 * Input:
 *      receive - receive machine state
 * Output:
 *      None
 * Return:
 *      receive state string
 * Note:
 *      None
 */
extern char *sal_lacp_rcv_state_to_str_ret(sys_rcvm_state_t rcv);

/* Function Name:
 *      sal_lacp_perio_state_to_str_ret
 * Description:
 *      Translate LACP perio machine state to string
 * Input:
 *      perio - perio machine state
 * Output:
 *      None
 * Return:
 *      perio state string
 * Note:
 *      None
 */
extern char *sal_lacp_perio_state_to_str_ret(sys_perio_state_t perio);

/* Function Name:
 *      sal_lacp_select_state_to_str_ret
 * Description:
 *      Translate LACP select state to string
 * Input:
 *      mosm_state - state machine state
 * Output:
 *      None
 * Return:
 *      select state string
 * Note:
 *      None
 */
extern char *sal_lacp_select_state_to_str_ret(sys_mosm_t mosm_state);

#endif /*__SAL_LACP_H__*/

