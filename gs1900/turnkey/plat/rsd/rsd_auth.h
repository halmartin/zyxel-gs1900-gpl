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
 * $Revision: 13490 $
 * $Date: 2010-10-21 19:34:15 +0800 (Thu, 21 Oct 2010) $
 *
 * Purpose : RSD Authentication Module
 *
 * Feature : RSD Authentication Module
 *
 */

#ifndef __RSD_AUTH_H__
#define __RSD_AUTH_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef enum sys_auth_status_e
{
    SYS_AUTH_DISABLE = 0,
    SYS_UNAUTH,
    SYS_AUTH,
    SYS_AUTH_STATUS_END
} sys_auth_status_t;

typedef enum sys_auth_dirction_e
{
    SYS_AUTH_DIRECTION_BOTH = 0,
    SYS_AUTH_DIRECTION_IN,
    SYS_AUTH_DIRECTION_END
} sys_auth_dirction_t;

typedef enum sys_auth_unauth_action_e
{
    SYS_AUTH_ACTION_FORWARD = ACTION_FORWARD,
    SYS_AUTH_ACTION_DROP = ACTION_DROP,
    SYS_AUTH_ACTION_TRAP2CPU = ACTION_TRAP2CPU,
    SYS_AUTH_ACTION_END
} sys_auth_unauth_action_t;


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
 *      rsd_auth_portBasedState_set
 * Description:
 *      Set port based authentication state
 * Input:
 *      port   - port id
 *      enable - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_auth_portBasedState_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_auth_portBasedState_get
 * Description:
 *      Get port based authentication state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - enable or disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_portBasedState_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_auth_portBasedAuthStatus_set
 * Description:
 *      Set port based authentication status
 * Input:
 *      port   - port id
 *      status - auth or unauth
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_auth_portBasedAuthStatus_set(sys_logic_port_t port, sys_auth_status_t status);

/* Function Name:
 *      rsd_auth_portBasedAuthStatus_get
 * Description:
 *      Get port based authentication state
 * Input:
 *      port    - port id
 * Output:
 *      pStatus - auth or unauth
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_portBasedAuthStatus_get(sys_logic_port_t port, sys_auth_status_t *pStatus);

/* Function Name:
 *      rsd_auth_direction_set
 * Description:
 *      Set authentication direction
 * Input:
 *      port - port id
 *      dir  - both or in
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_auth_direction_set(sys_logic_port_t port, sys_auth_dirction_t dir);

/* Function Name:
 *      rsd_auth_direction_get
 * Description:
 *      Get authentication direction
 * Input:
 *      port - port id
 * Output:
 *      pDir - both or in
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_direction_get(sys_logic_port_t port, sys_auth_dirction_t *pDir);

/* Function Name:
 *      rsd_auth_unauthPktAction_set
 * Description:
 *      Set un-authentication packet action
 * Input:
 *      port   - port id
 *      action - drop or trap to cpu
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_auth_unauthPktAction_set(sys_logic_port_t port, sys_auth_unauth_action_t action);

/* Function Name:
 *      rsd_auth_unauthPktAction_get
 * Description:
 *      Get port based authentication direction
 * Input:
 *      port    - port id
 * Output:
 *      pAction - drop or trap to cpu
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_unauthPktAction_get(sys_logic_port_t port, sys_auth_unauth_action_t *pAction);

/* Function Name:
 *      rsd_auth_macBasedState_set
 * Description:
 *      Set mac based authentication state
 * Input:
 *      port   - port id
 *      enable - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_auth_macBasedState_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_auth_macBasedState_get
 * Description:
 *      Get mac based authentication state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - enable or disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_macBasedState_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_auth_macBasedAuthMac_add
 * Description:
 *      Add authenticated mac address
 * Input:
 *      vid  - vlan id
 *      port - port id
 *      pMac - pointer of mac address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_macBasedAuthMac_add(sys_vid_t vid, sys_logic_port_t port, sys_mac_t *pMac);

/* Function Name:
 *      rsd_auth_macBasedAuthMac_del
 * Description:
 *      Delete authenticated mac address
 * Input:
 *      vid  - vlan id
 *      port - port id
 *      pMac - pointer of mac address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_auth_macBasedAuthMac_del(sys_vid_t vid, sys_logic_port_t port, sys_mac_t *pMac);

/* Function Name:
 *      rsd_auth_isPortMove_ret
 * Description:
 *      Check trap reason to know the the port move is detected or not
 * Input:
 *      trapReason - trap to cpu reason
 * Output:
 *      None
 * Return:
 *      TRUE  - port move detect
 *      FALSE - port move not detect
 * Note:
 *      None
 */
extern int32 rsd_auth_isPortMove_ret(uint32 trapReason);


#endif /* __RSD_AUTH_H__ */

