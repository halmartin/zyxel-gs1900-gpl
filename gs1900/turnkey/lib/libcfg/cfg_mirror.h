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
 * Purpose : Operate Configuration --- Mirror
 *
 * Feature :
 *
 */
#ifndef __CFG_MIRROR_H__
#define __CFG_MIRROR_H__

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

typedef struct cfg_mirror_group_s
{
    sys_enable_t          mirroring_port_valid;
    sys_logic_port_t      mirroring_port;
    sys_enable_t          igrState;

    sys_mirror_state_t    state;
    union {
        sys_port_mirror_t     port_mirror;
    };
}cfg_mirror_group_t;

typedef struct cfg_mirror_s
{
    cfg_mirror_group_t  group[SYS_MIRROR_GROUP_NUM];
} cfg_mirror_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_mirror_group_targetPort_get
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
cfg_mirror_group_targetPort_get(sys_gid_t gid,sys_logic_port_t *pMirroring_port,sys_enable_t *pEnable);

/* Function Name:
 *      cfg_mirror_group_targetPort_set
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
cfg_mirror_group_targetPort_set(sys_gid_t gid,sys_logic_port_t mirroring_port,sys_enable_t enable);

/* Function Name:
 *      cfg_mirror_group_igrState_get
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
cfg_mirror_group_igrState_get(sys_gid_t gid,sys_enable_t *pIgrState);

/* Function Name:
 *      cfg_mirror_group_igrState_set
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
cfg_mirror_group_igrState_set(sys_gid_t gid,sys_enable_t igrState);


/* Function Name:
 *      cfg_mirror_group_state_get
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
cfg_mirror_group_state_get(sys_gid_t gid,sys_mirror_state_t *pState);

/* Function Name:
 *      cfg_mirror_group_state_set
 * Description:
 *      Set the mirroring group mirrored type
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
cfg_mirror_group_state_set(sys_gid_t gid,sys_mirror_state_t state);

/* Function Name:
 *      cfg_mirror_group_portMirror_get
 * Description:
 *      Get the mirrored port info
 * Input:
  *      gid  - group id
 * Output:
 *       pPortMirror  - mirrored port info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
cfg_mirror_group_portMirror_get(sys_gid_t gid,sys_port_mirror_t *pPortMirror);

/* Function Name:
 *      cfg_mirror_group_portMirror_set
 * Description:
 *      Set the mirrored port info
 * Input:
  *      gid  - group id
 *       portMirror  - mirrored port info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32
cfg_mirror_group_portMirror_set(sys_gid_t gid,sys_port_mirror_t portMirror);


extern int32
cfg_mirror_group_del(sys_gid_t gid);



#if 0
/* Function Name:
 *      cfg_mirror_targetPort_get
 * Description:
 *      Get the mirroring port information
 *      the specified device.
 * Input:
 *      None
 * Output:
 *      pMirroring_port - mirroring port
 *      pEnable         - mirroring port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 cfg_mirror_targetPort_get(sys_logic_port_t  *pMirroring_port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_mirror_targetPort_set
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
 *      SYS_ERR_FAILED
 * Note:
 */
extern int32 cfg_mirror_targetPort_set(sys_logic_port_t  mirroring_port, sys_enable_t enable);

/* Function Name:
 *      cfg_mirror_sourcePort_get
 * Description:
 *      Get the mirroring group information by mirroring port from
 *      the specified device.
 * Input:
 *      None
 * Output:
 *      pMirrored_rx_portmask - pointer buffer of rx of mirrored ports
 *      pMirrored_tx_portmask - pointer buffer of tx of mirrored ports
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 cfg_mirror_sourcePort_get(sys_logic_portmask_t  *pMirrored_rx_portmask, sys_logic_portmask_t  *pMirrored_tx_portmask);


/* Function Name:
 *      cfg_mirror_sourcePort_set
 * Description:
 *      Set the mirroring group information by mirroring port to
 *      the specified device.
 * Input:
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_mirror_sourcePort_set(sys_logic_portmask_t  *pMirrored_rx_portmask, sys_logic_portmask_t  *pMirrored_tx_portmask);

/* Function Name:
 *      cfg_mirror_svlan_get
 * Description:
 *      Get the mirroring group information of vlan
 * Input:
 *      None
 * Output:
 *      pMirrored_vlanMask - pointer buffer of  mirrored vlan mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */

#endif

#endif

