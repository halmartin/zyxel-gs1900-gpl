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
 * $Revision: 11579 $
 * $Date: 2010-07-30 17:26:32 +0800 (Fri, 30 Jul 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */
#ifndef __CFG_LLDP_H__
#define __CFG_LLDP_H__

/*
 * Include Files
 */
#include <libsal/sal_lldp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_lldp_s
{
    sys_enable_t enable;
    uint32       lldpPortState[SYS_LOGICPORT_NUM_MAX];
    uint32       holdtime;
    uint32       reinit_delay;
    uint32       tx_interval;
    uint16       tx_delay;
    uint8        fastRepeatCount;
    lldp_disable_action_t action;
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    lldp_med_networkPolicy_t policy[SYS_LLDP_MED_NETWORK_POLICY_IDX_NUM];
  #endif
    lldp_tlv_sel_t lldpTlvSel[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t    tlvPvidEnable[SYS_LOGICPORT_NUM_MAX];
    sys_vlanmask_t  tlvVlanmask[SYS_LOGICPORT_NUM_MAX];
    uint8           txOverloading[SYS_LOGICPORT_NUM_MAX];
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    sys_enable_t networkPolicyAuto;
    lldp_med_tlv_sel_t lldpMedTlvSel[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t medEnable[SYS_LOGICPORT_NUM_MAX];
    lldp_med_networkPolicy_bind_t policyBind[SYS_LOGICPORT_NUM_MAX];
    lldp_med_location_t location[SYS_LOGICPORT_NUM_MAX];
  #endif
} cfg_lldp_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_lldp_enable_set
 * Description:
 *      Set config to shared memory - LLDP enable
 * Input:
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_lldp_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_lldp_enable_get
 * Description:
 *      Get config to shared memory - LLDP enable
 * Input:
 *      None
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_lldp_port_set
 * Description:
 *      Set config to shared memory - LLDP port status
 * Input:
 *      port - port id
 *      lldpPortState - port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_port_set(sys_logic_port_t port, uint8 lldpPortState);

/* Function Name:
 *      cfg_lldp_port_get
 * Description:
 *      Get config to shared memory -  LLDP port status
 * Input:
 *      port - port id
 * Output:
 *      pLldpPortState - port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_port_get(sys_logic_port_t port ,uint8 *pLldpPortState);

/* Function Name:
 *      cfg_lldp_holdtime_set
 * Description:
 *      Set config to shared memory - LLDP holdtime multiplier
 * Input:
 *      holdtime - holdtime multiplier
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_lldp_holdtime_set(uint8 holdtime);

/* Function Name:
 *      cfg_lldp_holdtime_get
 * Description:
 *      Get config to shared memory - LLDP holdtime multiplier
 * Input:
 *      None
 * Output:
 *      pHoldtime - holdtime multiplier
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_holdtime_get(uint8 *pHoldtime);

/* Function Name:
 *      cfg_lldp_txInterval_set
 * Description:
 *      Set config to shared memory - LLDP transmission interval
 * Input:
 *      tx_interval - transmission interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_lldp_txInterval_set(uint32 tx_interval);

/* Function Name:
 *      cfg_lldp_txInterval_get
 * Description:
 *      Get config to shared memory - LLDP transmission interval
 * Input:
 *      None
 * Output:
 *      pTxInterval - transmission interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_txInterval_get(uint32 *pTxInterval);

/* Function Name:
 *      cfg_lldp_reinitDelay_set
 * Description:
 *      Set config to shared memory - LLDP reinitialization delay
 * Input:
 *      reinit_delay - reinitialization delay
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_lldp_reinitDelay_set(uint8 reinit_delay);

/* Function Name:
 *      cfg_lldp_reinitDelay_get
 * Description:
 *      Get config to shared memory - LLDP reinitialization delay
 * Input:
 *      None
 * Output:
 *      pReinitDelay - reinitialization delay
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_reinitDelay_get(uint8 *pReinitDelay);

/* Function Name:
 *      cfg_lldp_tx_delay_set
 * Description:
 *      Set config to shared memory - LLDP transmition delay
 * Input:
 *      txDelay - transmition delay
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_lldp_tx_delay_set(uint16 txDelay);

/* Function Name:
 *      cfg_lldp_tx_delay_get
 * Description:
 *      Get config to shared memory - LLDP transmition delay
 * Input:
 *      None
 * Output:
 *      pTxDelay - pointer to the transmition delay
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_tx_delay_get(uint16 *pTxDelay);

/* Function Name:
 *      cfg_lldp_txOverloadStatus_set
 * Description:
 *      Set config to shared memory - LLDP tx overloading status
 * Input:
 *      port - port id
 *      txOverloadStatus - tx overloading status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_txOverloadStatus_set(sys_logic_port_t port, uint8 txOverloadStatus);

/* Function Name:
 *      cfg_lldp_txOverloadStatus_get
 * Description:
 *      Get config to shared memory -  LLDP tx overload status
 * Input:
 *      port - port id
 * Output:
 *      pTxOverloadStatus - tx overload status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_txOverloadStatus_get(sys_logic_port_t port ,uint8 *pTxOverloadStatus);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      cfg_lldp_medFastRepeatCount_set
 * Description:
 *      Set config to shared memory - LLDP MED fast repeat count
 * Input:
 *      fastRepeatCount - fast repeat count times
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_lldp_medFastRepeatCount_set(uint8 fastRepeatCount);

/* Function Name:
 *      cfg_lldp_med_fast_repeat_count_get
 * Description:
 *      Get config to shared memory - LLDP MED fast repeat count
 * Input:
 *      None
 * Output:
 *      pFastRepeatCount - pointer to fast repeat count times
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_medFastRepeatCount_get(uint8 *pFastRepeatCount);
#endif

/* Function Name:
 *      cfg_lldp_portTlvPvidEnable_set
 * Description:
 *      Set config to shared memory - LLDP 802.1 PVID optional TLV enable status
 * Input:
 *      port        - pord id
 *      pvidEnable  - LLDP 802.1 PVID optional TLV enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvPvidEnable_set(sys_logic_port_t port, sys_enable_t pvidEnable);

/* Function Name:
 *      cfg_lldp_portTlvPvidEnable_get
 * Description:
 *      Get config to shared memory - LLDP 802.1 PVID optional TLV enable status
 * Input:
 *      port            - port id
 * Output:
 *      pPvidEnable     - pointer to LLDP 802.1 PVID optional TLV enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvPvidEnable_get(sys_logic_port_t port, sys_enable_t *pPvidEnable);

/* Function Name:
 *      cfg_lldp_portTlvVlanmask_set
 * Description:
 *      Set config to shared memory - LLDP 802.1 optional TLV vlanmask
 * Input:
 *      port        - pord id
 *      vlanmask    - VLAN mask of LLDP 802.1 VLAN optional TLV
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvVlanmask_set(sys_logic_port_t port, sys_vlanmask_t  vlanmask);

/* Function Name:
 *      cfg_lldp_portTlvVlanmask_get
 * Description:
 *      Get config to shared memory - LLDP 802.1 optional TLV vlanmask
 * Input:
 *      port            - port id
 * Output:
 *      pVlanmask       - pointer to VLAN mask of LLDP 802.1 VLAN optional TLV
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvVlanmask_get(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      cfg_lldp_disableAction_set
 * Description:
 *      Set config to shared memory - LLDP PDU handling action when LLDP is disabled
 * Input:
 *      action - LLDP PDU handling action when LLDP is disabled
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_lldp_disableAction_set(lldp_disable_action_t action);

/* Function Name:
 *      cfg_lldp_disableAction_get
 * Description:
 *      Get config to shared memory - LLDP PDU handling action when LLDP is disabled
 * Input:
 *      None
 * Output:
 *      pAction - pointer to LLDP PDU handling action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_disableAction_get(lldp_disable_action_t *pAction);

/* Function Name:
 *      cfg_lldp_portTlvSel_set
 * Description:
 *      Set config to shared memory - LLDP optional TLV selection for a port
 * Input:
 *      port        - pord id
 *      lldpTlvSeL  - lldp optional TLV selection
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvSel_set(sys_logic_port_t port, lldp_tlv_sel_t lldpTlvSel);

/* Function Name:
 *      cfg_lldp_portTlvSel_get
 * Description:
 *      Get config to shared memory - LLDP optional TLV selection for a port
 * Input:
 *      port            - port id
 * Output:
 *      pLldpTlvSel     - pointer to the lldp optional TLV selection
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portTlvSel_get(sys_logic_port_t port, lldp_tlv_sel_t *pLldpTlvSel);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      cfg_lldp_medNetworkPolicy_set
 * Description:
 *      Set config to shared memory - LLDP MED netowrk policy
 * Input:
 *      idx         - index
 *      policy      - LLDP MED netowrk policy
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_medNetworkPolicy_set(uint32 idx, lldp_med_networkPolicy_t policy);

/* Function Name:
 *      cfg_lldp_medNetworkPolicy_get
 * Description:
 *      Get config to shared memory - LLDP MED netowrk policy
 * Input:
 *      idx         - index
 * Output:
 *      pPolicy     - pointer to LLDP MED netowrk policy
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_medNetworkPolicy_get(uint32 idx, lldp_med_networkPolicy_t *pPolicy);

/* Function Name:
 *      cfg_lldp_medNetworkPolicyAuto_set
 * Description:
 *      Set config to shared memory - LLDP MED netowrk policy auto mode enable status
 * Input:
 *      enable      - LLDP MED netowrk policy auto mode enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_lldp_medNetworkPolicyAuto_set(sys_enable_t enable);

/* Function Name:
 *      cfg_lldp_medNetworkPolicyAuto_get
 * Description:
 *      Get config to shared memory - LLDP MED netowrk policy auto mode enable status
 * Input:
 *      None
 * Output:
 *      pEnable     - pointer to LLDP MED netowrk policy auto mode enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_medNetworkPolicyAuto_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_lldp_portMedTlvSel_set
 * Description:
 *      Set config to shared memory - LLDP MED optional TLV selection for a port
 * Input:
 *      port          - pord id
 *      lldpMedTlvSel - LLDP MED optional TLV selection
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedTlvSel_set(sys_logic_port_t port, lldp_med_tlv_sel_t lldpMedTlvSel);

/* Function Name:
 *      cfg_lldp_portMedTlvSel_get
 * Description:
 *      Get config to shared memory - LLDP MED optional TLV selection
 * Input:
 *      port           - port id
 * Output:
 *      pLldpMedTlvSel - pointer to the LLDP MED optional TLV selection
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedTlvSel_get(sys_logic_port_t port, lldp_med_tlv_sel_t *pLldpMedTlvSel);

/* Function Name:
 *      cfg_lldp_portMedEnable_set
 * Description:
 *      Set config to shared memory - LLDP MED enable status for a port
 * Input:
 *      port        - pord id
 *      enable      - LLDP MED enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_lldp_portMedEnable_get
 * Description:
 *      Get config to shared memory - LLDP MED enable status for a port
 * Input:
 *      port        - port id
 * Output:
 *      pEnable     - pointer to LLDP MED enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_lldp_portMedNetworkPolicyBind_set
 * Description:
 *      Set config to shared memory - LLDP MED network policy binding for a port
 * Input:
 *      port            - pord id
 *      policyBind      - LLDP MED network policy binding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedNetworkPolicyBind_set(sys_logic_port_t port, lldp_med_networkPolicy_bind_t policyBind);

/* Function Name:
 *      cfg_lldp_portMedNetworkPolicyBind_get
 * Description:
 *      Get config to shared memory - LLDP MED network policy binding for a port
 * Input:
 *      port            - port id
 * Output:
 *      pPolicyBind     - pointer to LLDP MED network policy binding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedNetworkPolicyBind_get(sys_logic_port_t port, lldp_med_networkPolicy_bind_t *pPolicyBind);

/* Function Name:
 *      cfg_lldp_portMedLocation_set
 * Description:
 *      Set config to shared memory - LLDP MED location
 * Input:
 *      port            - pord id
 *      location        - LLDP MED location
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedLocation_set(sys_logic_port_t port, lldp_med_location_t location);

/* Function Name:
 *      cfg_lldp_portMedLocation_get
 * Description:
 *      Get config to shared memory - LLDP MED location
 * Input:
 *      port            - port id
 * Output:
 *      pLocation       - pointer to LLDP MED location
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_lldp_portMedLocation_get(sys_logic_port_t port, lldp_med_location_t *pLocation);
#endif /* end of CONFIG_SYS_PROTO_LLDP_MED */

#endif

