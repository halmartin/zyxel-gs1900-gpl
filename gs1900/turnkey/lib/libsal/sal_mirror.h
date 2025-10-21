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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : Definition of MIRROR user APIs and its data type
 *
 * Feature : MIRROR feature
 *           1) Initial MIRROR configurations from flash
 *           2) Get/Set APIs about MIRROR
 *
 */
#ifndef __SAL_MIRROR_H__
#define __SAL_MIRROR_H__

/*
 * Include Files
 */
#include <rsd/rsd_mirror.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
#define UGID2GID(ugid) (ugid - 1)
#define GID2UGID(gid)  (gid + 1)

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_mirror_group_targetPort_get
 * Description:
 *      Get the mirroring port information
 *      the specified device.
 * Input:
 *      gid  - group id
 * Output:
 *      pMirroring_port - mirroring port
 *      pEnable         - mirroring port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32
sal_mirror_group_targetPort_get(sys_gid_t gid,sys_logic_port_t *pMirroring_port,sys_enable_t *pEnable);

/* Function Name:
 *      sal_mirror_group_targetPort_set
 * Description:
 *      Set the mirroring port information
 *      the specified device.
 * Input:
  *      gid  - group id
 *      mirroring_port  - mirroring port
 *      enable          - mirroring port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
sal_mirror_group_targetPort_set(sys_gid_t gid,sys_logic_port_t mirroring_port,sys_enable_t enable);

/* Function Name:
 *      sal_mirror_group_igrState_get
 * Description:
 *      Get the mirroring port ingress rx ablity
 *      the specified device.
 * Input:
  *      gid  - group id
 *       igrState  - rx enable ablity
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
sal_mirror_group_igrState_get(sys_gid_t gid,sys_enable_t *pIgrState);

/* Function Name:
 *      sal_mirror_group_igrState_set
 * Description:
 *      Set the mirroring port ingress rx ablity
 *      the specified device.
 * Input:
  *      gid  - group id
 *       igrState  - rx enable ablity
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
sal_mirror_group_igrState_set(sys_gid_t gid,sys_enable_t igrState);

/* Function Name:
 *      sal_mirror_group_state_get
 * Description:
 *      Get the mirroring group mirrored state
 * Input:
  *      gid  - group id
 * Output:
  *       pState  - mirror state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
sal_mirror_group_state_get(sys_gid_t gid,sys_mirror_state_t *pState);


/* Function Name:
 *      sal_mirror_group_sourcePort_get
 * Description:
 *      Get the mirroring session information by group id
 * Input:
 *     gid  - group id
 * Output:
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *     only for RTL8328
 */
extern int32
sal_mirror_group_sourcePort_get(sys_gid_t gid,
            sys_logic_portmask_t  *pMirrored_rx_portmask,
            sys_logic_portmask_t  *pMirrored_tx_portmask);

/* Function Name:
 *      sal_mirror_group_sourcePort_set
 * Description:
 *      Set the mirroring session information by group id
 * Input:
 *     gid  - group id
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 */
extern int32
sal_mirror_group_sourcePort_set(sys_gid_t gid,
            sys_logic_portmask_t  mirrored_rx_portmask,
            sys_logic_portmask_t  mirrored_tx_portmask);


/* Function Name:
 *      sal_mirror_group_del
 * Description:
 *      Del   mirror group conf
 * Input:
  *      gid  - group id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
sal_mirror_group_del(sys_gid_t gid);

/* Function Name:
 *      sal_mirror_egrMode_get
 * Description:
 *      Get the mirroring port egress mode
 * Input:
 *      port   - mirroring port id
 * Output:
 *      pEgrMode - mirroring port egress mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32
sal_mirror_egrMode_get(sys_logic_port_t port,rsd_mirror_egrMode_t *pEgrMode);

/* Function Name:
 *      sal_mirror_egrMode_get
 * Description:
 *      Set the mirroring port egress mode
 * Input:
 *      port   - mirroring port id
  *     egrMode - mirroring port egress mode
 * Output:
*      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32
sal_mirror_egrMode_set(sys_logic_port_t port,rsd_mirror_egrMode_t egrMode);

/* Function Name:
 *      sal_mirror_dbg_cpuMirror_set
 * Description:
 *      Set the cpu mirroring function for debugging
 * Input:
 *      mirroring_port   - mirroring port
  *     enable - mirroring port status
 * Output:
*      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 sal_mirror_dbg_cpuMirror_set(sys_logic_port_t mirroring_port, sys_enable_t enable);

#if 0
/* Function Name:
 *      sal_mirror_targetPort_get
 * Description:
 *      Get the mirroring port information
 *      the specified device.
 * Input:
 *      None
 * Output:
 *      pMirroring_port        - mirroring port
 *      pEnable                - mirroring port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 sal_mirror_targetPort_get(sys_logic_port_t *pMirroring_port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_mirror_port_targetPort_set
 * Description:
 *      Set the mirroring port information
 *      the specified device.
 * Input:
 *      mirroring_port - mirroring port
 *      enable         - mirroring port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 * only for RTL8389
 */
extern int32 sal_mirror_port_targetPort_set(sys_logic_port_t mirroring_port, sys_enable_t enable);

/* Function Name:
 *      sal_mirror_group_targetPort_set
 * Description:
 *      Set the mirroring port information
 *      the specified device.
 * Input:
 *      mirroring_port    - mirroring port
 *      enable            - mirroring port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *only for RTL8328
 */
extern int32 sal_mirror_group_targetPort_set(sys_logic_port_t mirroring_port, sys_enable_t enable);

/* Function Name:
 *      sal_mirror_sourcePort_get
 * Description:
 *      Get the mirroring session information by mirroring port from
 *      the specified device.
 * Input:
 *      None
 * Output:
 *      pMirrored_rx_portmask - pointer buffer of rx of mirrored ports
 *      pMirrored_tx_portmask - pointer buffer of tx of mirrored ports
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 sal_mirror_sourcePort_get(
    sys_logic_portmask_t *pMirrored_rx_portmask,
    sys_logic_portmask_t *pMirrored_tx_portmask);


/* Function Name:
 *      sal_mirror_port_sourcePort_set
 * Description:
 *      Set the mirroring session information by mirroring port to
 *      the specified device.
 * Input:
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *     only for RTL8389
 */
extern int32 sal_mirror_port_sourcePort_set(
    sys_logic_portmask_t  *pMirrored_rx_portmask,
    sys_logic_portmask_t  *pMirrored_tx_portmask);

/* Function Name:
 *      sal_mirror_group_sourcePort_set
 * Description:
 *      Set the mirroring session information by mirroring port to
 *      the specified device.
 * Input:
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      only for RTL8328
 */
extern int32 sal_mirror_group_sourcePort_set(
    sys_logic_portmask_t  *pMirrored_rx_portmask,
    sys_logic_portmask_t  *pMirrored_tx_portmask);

/* Function Name:
 *      sal_mirror_group_svlan_set
 * Description:
 *      Set the mirroring session information for vlan mask
 * Input:
 *     Mirrored_vlanMask   --  mirrored vlan Mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_MIRROR_FLOW_ENTRY_FULL
 * Note:
 *      only for RTL8328
 */
int32 sal_mirror_group_svlan_set(sys_vlanmask_t Mirrored_vlanMask);

/* Function Name:
 *      sal_mirror_group_svlan_get
 * Description:
 *      Get the mirroring session information of vlan mask
 * Input:
 *  None
 * Output:
 *        pMirrored_vlanMask -  mirrored vlan list
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      only for RTL8328
 */

#endif


#endif /* __SAL_MIRROR_H__ */

