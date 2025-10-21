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
 * Purpose : RSD STP
 *
 * Feature : RSD STP
 *
 */

#ifndef __RSD_STP_H__
#define __RSD_STP_H__

/*
 * Include Files
 */
#include <rtk/stp.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef rtk_stp_state_t sys_stp_state_t;
extern sys_enable_t gSTPEnable;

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
 *      rsd_stp_init
 * Description:
 *      Initialize the STP module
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
extern int32 rsd_stp_init(void);

/* Function Name:
 *      rsd_stp_enable_set
 * Description:
 *      Enable STP
 * Input:
 *      enable  - enable or disable
 *      forwardBpdu - enable or disable forward bpdu packet
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_stp_enable_set(sys_enable_t enable, sys_enable_t forwardBpdu);

/* Function Name:
 *      rsd_stp_mstpInstance_create
 * Description:
 *      Create one specified mstp instance of the specified device.
 * Input:
 *      msti - mstp instance
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_stp_mstpInstance_create(uint32 msti);

/* Function Name:
 *      rsd_stp_mstpInstance_destroy
 * Description:
 *      Destroy one specified mstp instance from the specified device.
 * Input:
 *      msti - mstp instance
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_stp_mstpInstance_destroy(uint32 msti);

/* Function Name:
 *      rsd_stp_isMstpInstanceExist_get
 * Description:
 *      Check one specified mstp instance is existing or not in the specified device.
 * Input:
 *      msti        - mstp instance
 * Output:
 *      pMsti_exist - mstp instance exist or not?
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      The pMsti_exist value as following:
 *      - 0: this mstp instance not exist
 *      - 1: this mstp instance exist
 */
extern int32 rsd_stp_isMstpInstanceExist_get(uint32 msti, uint32 *pMsti_exist);

/* Function Name:
 *      rsd_stp_mstpState_get
 * Description:
 *      Get port spanning tree state of the msti from the specified device.
 * Input:
 *      port       - port id
 *      msti       - multiple spanning tree instance
 * Output:
 *      pStp_state - pointer buffer of spanning tree state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      (1) For single spanning tree mode, input CIST0 (msti=0).
 *      (2) Spanning tree state as following
 *          - STP_STATE_DISABLED
 *          - STP_STATE_BLOCKING
 *          - STP_STATE_LEARNING
 *          - STP_STATE_FORWARDING
 */
extern int32 rsd_stp_mstpState_get(uint32 msti, sys_logic_port_t port, sys_stp_state_t *pStp_state);

/* Function Name:
 *      rsd_stp_mstpState_set
 * Description:
 *      Set port spanning tree state of the msti to the specified device.
 * Input:
 *      port      - port id
 *      msti      - multiple spanning tree instance
 *      stp_state - spanning tree state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      (1) For single spanning tree mode, input CIST0 (msti=0).
 *      (2) Spanning tree state as following
 *          - STP_STATE_DISABLED
 *          - STP_STATE_BLOCKING
 *          - STP_STATE_LEARNING
 *          - STP_STATE_FORWARDING
 */
extern int32 rsd_stp_mstpState_set(uint32 msti, sys_logic_port_t port, sys_stp_state_t stp_state);

/* Function Name:
 *      rsd_stp_enable_get
 * Description:
 *      Get STP enable state
 * Input:
 *      pEnable - STP enable/disable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_stp_enable_get(sys_enable_t *pEnable);

#endif /* __RSD_STP_H__ */

