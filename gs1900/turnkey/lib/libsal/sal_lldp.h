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
 * $Revision: 12045 $
 * $Date: 2010-08-17 14:17:24 +0800 (Tue, 17 Aug 2010) $
 *
 * Purpose : SAL LLDP
 *
 * Feature : SAL LLDP
 *
 */
#ifndef __SAL_LLDP_H__
#define __SAL_LLDP_H__

/*
 * Include Files
 */
#include <lldp/proto_lldp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_lldp_enable_set
 * Description:
 *      Set LLDP enable/disable status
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
extern int32 sal_lldp_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_lldp_enable_get
 * Description:
 *      Get LLDP enable/disable status
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_lldp_port_set
 * Description:
 *      Set LLDP port status
 * Input:
 *      port          - pord id
 *      lldpPortState - lldp port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      port status : tx_only/rx_onlt/tx_rx/disable
 */
extern int32 sal_lldp_port_set(sys_logic_port_t port, uint8 lldpPortState);

/* Function Name:
 *      sal_lldp_port_get
 * Description:
 *      Get LLDP port status
 * Input:
 *      port           - port id
 * Output:
 *      pLldpPortState - pointer to the port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_port_get(sys_logic_port_t port, uint8 *pLldpPortState);

/* Function Name:
 *      sal_lldp_holdtime_set
 * Description:
 *      Set LLDP holdtime multiplier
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
extern int32 sal_lldp_holdtime_set(uint8 holdtime);

/* Function Name:
 *      sal_lldp_holdtime_get
 * Description:
 *      Get LLDP holdtime multiplier
 * Input:
 *      None
 * Output:
 *      pHoldtime - pointer to the holdtime multiplier
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_holdtime_get(uint8 *pHoldtime);

/* Function Name:
 *      sal_lldp_tx_interval_set
 * Description:
 *      Set LLDP transmission interval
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
extern int32 sal_lldp_tx_interval_set(uint32 tx_interval);

/* Function Name:
 *      sal_lldp_tx_interval_get
 * Description:
 *      Get LLDP transmission interval
 * Input:
 *      None
 * Output:
 *      pTxInterval - pointer to the transmission interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_tx_interval_get(uint32 *pTxInterval);

/* Function Name:
 *      sal_lldp_reinit_delay_set
 * Description:
 *      Set LLDP reinitialization delay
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
extern int32 sal_lldp_reinit_delay_set(uint8 reinit_delay);

/* Function Name:
 *      sal_lldp_reinit_delay_get
 * Description:
 *      Get LLDP reinitialization delay
 * Input:
 *      None
 * Output:
 *      pReinitDelay - pointer to the reinitialization delay
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_reinit_delay_get(uint8 *pReinitDelay);

/* Function Name:
 *      sal_lldp_tx_delay_set
 * Description:
 *      Set LLDP transmition delay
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
extern int32 sal_lldp_tx_delay_set(uint16 txDelay);

/* Function Name:
 *      sal_lldp_tx_delay_get
 * Description:
 *      Get LLDP transmition delay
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
extern int32 sal_lldp_tx_delay_get(uint16 *pTxDelay);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      sal_lldp_medFastRepeatCount_set
 * Description:
 *      Set LLDP MED fast repeat count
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
extern int32 sal_lldp_medFastRepeatCount_set(uint8 fastRepeatCount);

/* Function Name:
 *      sal_lldp_med_fast_repeat_count_get
 * Description:
 *      Get LLDP MED fast repeat count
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
extern int32 sal_lldp_medFastRepeatCount_get(uint8 *pFastRepeatCount);
#endif

/* Function Name:
 *      sal_lldp_portLocalEntryInfo_get
 * Description:
 *      Get specified local lldp entry of specific port
 * Input:
 *      port  - port index
 * Output:
 *      pEntry - local lldp entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portLocalEntryInfo_get(sys_logic_port_t port, display_entry_t *pEntry);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      sal_lldp_portMedLocalEntryInfo_get
 * Description:
 *      Get specified local lldp med entry of specific port
 * Input:
 *      port  - port index
 * Output:
 *      pEntry - local lldp med entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portMedLocalEntryInfo_get(sys_logic_port_t port, display_med_entry_t *pEntry);
#endif

/* Function Name:
 *      sal_lldp_portRemoteEntryInfo_get
 * Description:
 *      Get LLDP remote device information entry
 * Input:
 *      port  - port index
 *      index - lldp entry index
 * Output:
 *      pEntry - data entry from remote device database
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portRemoteEntryInfo_get(sys_logic_port_t port, uint8 index ,display_entry_t *pEntry);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      sal_lldp_portMedRemoteEntryInfo_get
 * Description:
 *      Get LLDP MED remote device information entry
 * Input:
 *      port  - port index
 *      index - lldp med entry index
 * Output:
 *      pEntry - data entry from remote device database
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portMedRemoteEntryInfo_get(sys_logic_port_t port, uint8 index ,display_med_entry_t *pEntry);
#endif

/* Function Name:
 *      sal_lldp_portRemoteEntry_clear
 * Description:
 *      Clear LLDP neighbor entry of specific port and index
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
extern int32 sal_lldp_portRemoteEntry_clear(sys_logic_port_t port, uint8 index);

/* Function Name:
 *      sal_lldp_statistic_get
 * Description:
 *      Get LLDP remote device information entry
 * Input:
 *      None
 * Output:
 *      pLldp_statistic - remote device information entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_statistic_get(lldp_statistic_t *pLldp_statistic);


/* Function Name:
 *      sal_lldp_portEntry_get
 * Description:
 *      Get the interface statistics info
 * Input:
 *      logicPort       - logical port view
 * Output:
 *      pLldp_portEntry - lldp interface statistics info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portEntry_get(sys_logic_port_t logicPort, lldp_port_entry_t *pLldp_portEntry);

/* Function Name:
 *      sal_lldp_statistics_clear
 * Description:
 *      Clear global and the interface statistics info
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
extern int32 sal_lldp_statistics_clear(void);

/* Function Name:
 *      sal_lldp_disableAction_set
 * Description:
 *      Set LLDP PDU handling policy when LLDP is disabled
 * Input:
 *      handle - LLDP PDU handling policy when LLDP is disabled
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_lldp_disableAction_set(lldp_disable_action_t action);

/* Function Name:
 *      sal_lldp_disableAction_get
 * Description:
 *      Get the LLDP PDU handling policy when LLDP is disabled
 * Input:
 *      None
 * Output:
 *      pHandle - pointer to LLDP PDU handling policy
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_disableAction_get(lldp_disable_action_t *pAction);

/* Function Name:
 *      sal_lldp_portTlvPvidEnable_set
 * Description:
 *      Set LLDP 802.1 PVID optional TLV enable status for a port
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
extern int32 sal_lldp_portTlvPvidEnable_set(sys_logic_port_t port, sys_enable_t pvidEnable);

/* Function Name:
 *      sal_lldp_portTlvPvidEnable_get
 * Description:
 *      Get LLDP 802.1 PVID optional TLV enable status from a port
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
extern int32 sal_lldp_portTlvPvidEnable_get(sys_logic_port_t port, sys_enable_t *pPvidEnable);

/* Function Name:
 *      sal_lldp_portTlvVlanmask_set
 * Description:
 *      Set VLAN mask of LLDP 802.1 VLAN optional TLV for a port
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
extern int32 sal_lldp_portTlvVlanmask_set(sys_logic_port_t port, sys_vlanmask_t vlanmask);

/* Function Name:
 *      sal_lldp_portTlvVlanmask_get
 * Description:
 *      Get VLAN mask of LLDP 802.1 VLAN optional TLV from a port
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
extern int32 sal_lldp_portTlvVlanmask_get(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_lldp_portTlvSel_set
 * Description:
 *      Select LLDP optional TLV for a port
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
extern int32 sal_lldp_portTlvSel_set(sys_logic_port_t port, lldp_tlv_sel_t lldpTlvSel);

/* Function Name:
 *      sal_lldp_portTlvSel_get
 * Description:
 *      Get LLDP optional TLV selection for a port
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
extern int32 sal_lldp_portTlvSel_get(sys_logic_port_t port, lldp_tlv_sel_t *pLldpTlvSel);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      sal_lldp_medNetworkPolicy_set
 * Description:
 *      Set LLDP MED netowrk policy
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
extern int32 sal_lldp_medNetworkPolicy_set(uint32 idx, lldp_med_networkPolicy_t policy);

/* Function Name:
 *      sal_lldp_medNetworkPolicy_get
 * Description:
 *      Get LLDP MED netowrk policy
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
extern int32 sal_lldp_medNetworkPolicy_get(uint32 idx, lldp_med_networkPolicy_t *pPolicy);

/* Function Name:
 *      sal_lldp_medNetworkPolicyAuto_set
 * Description:
 *      Set LLDP MED netowrk policy auto mode enable status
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
extern int32 sal_lldp_medNetworkPolicyAuto_set(sys_enable_t enable);

/* Function Name:
 *      sal_lldp_medNetworkPolicyAuto_get
 * Description:
 *      Get LLDP MED netowrk policy auto mode enable status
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
extern int32 sal_lldp_medNetworkPolicyAuto_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_lldp_portMedTlvSel_set
 * Description:
 *      Select LLDP MED optional TLV for a port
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
extern int32 sal_lldp_portMedTlvSel_set(sys_logic_port_t port, lldp_med_tlv_sel_t lldpMedTlvSel);

/* Function Name:
 *      sal_lldp_portMedTlvSel_get
 * Description:
 *      Get LLDP MED optional TLV selection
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
extern int32 sal_lldp_portMedTlvSel_get(sys_logic_port_t port, lldp_med_tlv_sel_t *pLldpMedTlvSel);

/* Function Name:
 *      sal_lldp_portMedEnable_set
 * Description:
 *      Set LLDP MED enable status for a port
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
extern int32 sal_lldp_portMedEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_lldp_portMedEnable_get
 * Description:
 *      Get LLDP MED enable status for a port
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
extern int32 sal_lldp_portMedEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_lldp_portMedNetworkPolicyBind_set
 * Description:
 *      Set LLDP MED network policy binding for a port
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
extern int32 sal_lldp_portMedNetworkPolicyBind_set(sys_logic_port_t port, lldp_med_networkPolicy_bind_t policyBind);

/* Function Name:
 *      sal_lldp_portMedNetworkPolicyBind_get
 * Description:
 *      Get LLDP MED network policy binding for a port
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
extern int32 sal_lldp_portMedNetworkPolicyBind_get(sys_logic_port_t port, lldp_med_networkPolicy_bind_t *pPolicyBind);

/* Function Name:
 *      sal_lldp_portMedLocation_set
 * Description:
 *      Set LLDP MED location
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
extern int32 sal_lldp_portMedLocation_set(sys_logic_port_t port, lldp_med_location_t location);

/* Function Name:
 *      sal_lldp_portMedLocation_get
 * Description:
 *      Get LLDP MED location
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
extern int32 sal_lldp_portMedLocation_get(sys_logic_port_t port, lldp_med_location_t *pLocation);
#endif

/* Function Name:
 *      sal_lldp_portTlvOverload_get
 * Description:
 *      Get LLDP tlv overloading information of a port
 * Input:
 *      port        - port id
 * Output:
 *      pOverload     - pointer to LLDP tlv overloading information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_portTlvOverload_get(sys_logic_port_t port, lldp_overLoading_t *pOverload);

/* Function Name:
 *      sal_lldp_remoteTableChangeTime_get
 * Description:
 *      Get LLDP remote entry table last update time since system boot (in unit of 0.01 second)
 * Input:
 *      None
 * Output:
 *      pChangeTime       - pointer to last update time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_remoteTableChangeTime_get(uint32 *pChangeTime);

/* Function Name:
 *      sal_lldp_txOverloadStatus_set
 * Description:
 *      Set LLDP port status
 * Input:
 *      port          - pord id
 *      txOverloadStatus - lldp tx overload status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_lldp_txOverloadStatus_set(sys_logic_port_t port, uint8 txOverloadStatus);

/* Function Name:
 *      sal_lldp_txOverloadStatus_get
 * Description:
 *      Get LLDP tx overload status
 * Input:
 *      port           - port id
 * Output:
 *      pTxOverloadStatus - pointer to the tx overload status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_lldp_txOverloadStatus_get(sys_logic_port_t port, uint8 *pTxOverloadStatus);

/* Function Name:
 *      sal_lldp_txOverload_check
 * Description:
 *      Check LLDP tx overload status & send syslog
 * Input:
 *      port           - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      Should be used after setting the LLDP tlv
 */
extern int32 sal_lldp_txOverload_check(sys_logic_port_t port);

#endif /* __SAL_LLDP_H__ */

