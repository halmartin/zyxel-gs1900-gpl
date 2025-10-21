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
 * $Revision: 11151 $
 * $Date: 2010-07-19 21:17:25 +0800 (Mon, 19 Jul 2010) $
 *
 * Purpose : RSD Trap
 *
 * Feature : RSD Trap
 *
 */

#ifndef __RSD_TRAP_H__
#define __RSD_TRAP_H__

/*
 * Include Files
 */
#include <rtk/trap.h>

#include <common/sys_def.h>

/*
 * Data Declaration
 */
typedef struct rmaActionLog_s{
    uint8           user_configured;
    uint8           proto_configured;
    sys_action_t    default_action;
    sys_action_t    user_action;
    sys_action_t    proto_action;
} rmaActionLog_t;


extern rmaActionLog_t portRmaActionLog[SYS_LOGICPORT_NUM_MAX][MGMT_TYPE_END];
extern rmaActionLog_t rmaActionLog[0x2f];

/*
 * Symbol Definition
 */
//typedef rtk_switch_maxPktLen_t sys_switch_maxPktLen_t;
typedef rtk_trap_reason_type_t sys_trap_reason_type_t;
typedef rtk_trap_type_t sys_trap_type_t;
typedef rtk_trap_rma_action_t sys_trap_rma_action_t;
typedef rtk_trap_mgmtType_t sys_trap_mgmtType_t;
typedef rtk_trap_userDefinedRma_t sys_trap_userDefinedRma_t;
typedef rtk_trap_userDefinedMgmt_t sys_trap_userDefinedMgmt_t;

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
 *      rsd_trap_portMgmtFrameAction_set
 * Description:
 *      Set forwarding action of management frame on specified port.
 * Input:
 *      port        - port id
 *      frameType   - type of management frame
 *      actoin      - forwarding action
 *      callerType  - the type of caller
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Type of management frame is as following:
 *      - MGMT_TYPE_DHCPV6
 *      - MGMT_TYPE_DHCP
 *      - MGMT_TYPE_DOT1X
 *      - MGMT_TYPE_BPDU
 *
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_portMgmtFrameAction_set(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_action_t action,
    sys_callerType_t callerType);

/* Function Name:
 *      rsd_trap_portMgmtFrameAction_release
 * Description:
 *      Release forwarding action of management frame on specified port.
 * Input:
 *      port        - port id
 *      frameType   - type of management frame
 *      callerType  - the type of caller
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Type of management frame is as following:
 *      - MGMT_TYPE_DHCPV6
 *      - MGMT_TYPE_DHCP
 *      - MGMT_TYPE_DOT1X
 *      - MGMT_TYPE_BPDU
 *
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_portMgmtFrameAction_release(sys_logic_port_t port, sys_trap_mgmtType_t frameType, sys_callerType_t callerType);

/* Function Name:
 *      rsd_trap_portMgmtFramePri_set
 * Description:
 *      Set priority of trapped packet on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 *      priority  - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFramePri_set(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_pri_t priority);

/* Function Name:
 *      rsd_trap_portMgmtFramePriEnable_set
 * Description:
 *      Set priority enable status of trapped packet on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 *      enable    - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFramePriEnable_set(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t enable);

/* Function Name:
 *      rsd_trap_mgmtFrameAction_set
 * Description:
 *      Set forwarding action of management frame.
 * Input:
 *      frameType - type of management frame
 *      actoin    - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Type of management frame is as following:
 *      - MGMT_TYPE_RIP
 *      - MGMT_TYPE_ICMP
 *      - MGMT_TYPE_ICMPV6
 *      - MGMT_TYPE_ARP
 *      - MGMT_TYPE_MLD
 *      - MGMT_TYPE_IGMP
 *      - MGMT_TYPE_BGP
 *      - MGMT_TYPE_OSPFV2
 *      - MGMT_TYPE_OSPFV3
 *      - MGMT_TYPE_SNMP
 *      - MGMT_TYPE_SSH
 *      - MGMT_TYPE_FTP
 *      - MGMT_TYPE_TFTP
 *      - MGMT_TYPE_TELNET
 *      - MGMT_TYPE_HTTP
 *      - MGMT_TYPE_HTTPS
 *
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_mgmtFrameAction_set(sys_trap_mgmtType_t frameType, sys_action_t action);

/* Function Name:
 *      rsd_trap_mgmtFramePri_set
 * Description:
 *      Set priority of trapped packet.
 * Input:
 *      frameType - type of management frame
 *      priority  - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFramePri_set(sys_trap_mgmtType_t frameType, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_mgmtFramePriEnable_set
 * Description:
 *      Set priority enable status of trapped packet.
 * Input:
 *      frameType - type of management frame
 *      enable    - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFramePriEnable_set(sys_trap_mgmtType_t frameType, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_rmaAction_set
 * Description:
 *      Set action of reserved multicast address(RMA) frame.
 * Input:
 *      pRma_frame - Reserved multicast address.
 *      rma_action - RMA action
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The supported Reserved Multicast Address frame:
 *      Assignment                                                                  Address
 *      RMA_BRG_GROUP (Bridge Group Address)                                        01-80-C2-00-00-00
 *      RMA_FD_PAUSE (IEEE Std 802.3, 1988 Edition, Full Duplex PAUSE operation)    01-80-C2-00-00-01
 *      RMA_SP_MCAST (IEEE Std 802.3ad Slow Protocols-Multicast address)            01-80-C2-00-00-02
 *      RMA_1X_PAE (IEEE Std 802.1X PAE address)                                    01-80-C2-00-00-03
 *      RMA_RESERVED04 (Reserved)                                                   01-80-C2-00-00-04
 *      RMA_MEDIA_ACCESS_USE (Media Access Method Specific Use)                     01-80-C2-00-00-05
 *      RMA_RESERVED06 (Reserved)                                                   01-80-C2-00-00-06
 *      RMA_RESERVED07 (Reserved)                                                   01-80-C2-00-00-07
 *      RMA_PVD_BRG_GROUP (Provider Bridge Group Address)                           01-80-C2-00-00-08
 *      RMA_RESERVED09 (Reserved)                                                   01-80-C2-00-00-09
 *      RMA_RESERVED0A (Reserved)                                                   01-80-C2-00-00-0A
 *      RMA_RESERVED0B (Reserved)                                                   01-80-C2-00-00-0B
 *      RMA_RESERVED0C (Reserved)                                                   01-80-C2-00-00-0C
 *      RMA_MVRP (Provider Bridge MVRP Address)                                     01-80-C2-00-00-0D
 *      RMA_1ab_LL_DISCOVERY (802.1ab Link Layer Discover Protocol Address)         01-80-C2-00-00-0E
 *      RMA_RESERVED0F (Reserved)                                                   01-80-C2-00-00-0F
 *      RMA_BRG_MNGEMENT (All LANs Bridge Management Group Address)                 01-80-C2-00-00-10
 *      RMA_LOAD_SERV_GENERIC_ADDR (Load Server Generic Address)                    01-80-C2-00-00-11
 *      RMA_LOAD_DEV_GENERIC_ADDR (Loadable Device Generic Address)                 01-80-C2-00-00-12
 *      RMA_RESERVED13 (Reserved)                                                   01-80-C2-00-00-13
 *      RMA_RESERVED14 (Reserved)                                                   01-80-C2-00-00-14
 *      RMA_RESERVED15 (Reserved)                                                   01-80-C2-00-00-15
 *      RMA_RESERVED16 (Reserved)                                                   01-80-C2-00-00-16
 *      RMA_RESERVED17 (Reserved)                                                   01-80-C2-00-00-17
 *      RMA_MANAGER_STA_GENERIC_ADDR (Generic Address for All Manager Stations)     01-80-C2-00-00-18
 *      RMA_RESERVED19 (Reserved)                                                   01-80-C2-00-00-19
 *      RMA_AGENT_STA_GENERIC_ADDR (Generic Address for All Agent Stations)         01-80-C2-00-00-1A
 *      RMA_RESERVED1B (Reserved)                                                   01-80-C2-00-00-1B
 *      RMA_RESERVED1C (Reserved)                                                   01-80-C2-00-00-1C
 *      RMA_RESERVED1D (Reserved)                                                   01-80-C2-00-00-1D
 *      RMA_RESERVED1E (Reserved)                                                   01-80-C2-00-00-1E
 *      RMA_RESERVED1F (Reserved)                                                   01-80-C2-00-00-1F
 *      RMA_GMRP (GMRP Address)                                                     01-80-C2-00-00-20
 *      RMA_GVRP (GVRP address)                                                     01-80-C2-00-00-21
 *      RMA_UNDEF_GARP22~2F (Undefined GARP address)                                01-80-C2-00-00-22
 *                                                                                ~ 01-80-C2-00-00-2F
 *
 *      The supported Reserved Multicast Address action:
 *      - RMA_ACTION_FORWARD
 *      - RMA_ACTION_DROP
 *      - RMA_ACTION_TRAP2CPU
 */
extern int32 rsd_trap_rmaAction_set(sys_mac_t *pRma_frame, sys_trap_rma_action_t rma_action, sys_callerType_t callerType);

/* Function Name:
 *      rsd_trap_rmaAction_release
 * Description:
 *      Release previous forwarding action setting of management frame.
 * Input:
 *      pRma_frame - Reserved multicast address.
 *      rma_action - RMA action
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The supported Reserved Multicast Address frame:
 *      Assignment                                                                  Address
 *      RMA_BRG_GROUP (Bridge Group Address)                                        01-80-C2-00-00-00
 *      RMA_FD_PAUSE (IEEE Std 802.3, 1988 Edition, Full Duplex PAUSE operation)    01-80-C2-00-00-01
 *      RMA_SP_MCAST (IEEE Std 802.3ad Slow Protocols-Multicast address)            01-80-C2-00-00-02
 *      RMA_1X_PAE (IEEE Std 802.1X PAE address)                                    01-80-C2-00-00-03
 *      RMA_RESERVED04 (Reserved)                                                   01-80-C2-00-00-04
 *      RMA_MEDIA_ACCESS_USE (Media Access Method Specific Use)                     01-80-C2-00-00-05
 *      RMA_RESERVED06 (Reserved)                                                   01-80-C2-00-00-06
 *      RMA_RESERVED07 (Reserved)                                                   01-80-C2-00-00-07
 *      RMA_PVD_BRG_GROUP (Provider Bridge Group Address)                           01-80-C2-00-00-08
 *      RMA_RESERVED09 (Reserved)                                                   01-80-C2-00-00-09
 *      RMA_RESERVED0A (Reserved)                                                   01-80-C2-00-00-0A
 *      RMA_RESERVED0B (Reserved)                                                   01-80-C2-00-00-0B
 *      RMA_RESERVED0C (Reserved)                                                   01-80-C2-00-00-0C
 *      RMA_MVRP (Provider Bridge MVRP Address)                                     01-80-C2-00-00-0D
 *      RMA_1ab_LL_DISCOVERY (802.1ab Link Layer Discover Protocol Address)         01-80-C2-00-00-0E
 *      RMA_RESERVED0F (Reserved)                                                   01-80-C2-00-00-0F
 *      RMA_BRG_MNGEMENT (All LANs Bridge Management Group Address)                 01-80-C2-00-00-10
 *      RMA_LOAD_SERV_GENERIC_ADDR (Load Server Generic Address)                    01-80-C2-00-00-11
 *      RMA_LOAD_DEV_GENERIC_ADDR (Loadable Device Generic Address)                 01-80-C2-00-00-12
 *      RMA_RESERVED13 (Reserved)                                                   01-80-C2-00-00-13
 *      RMA_RESERVED14 (Reserved)                                                   01-80-C2-00-00-14
 *      RMA_RESERVED15 (Reserved)                                                   01-80-C2-00-00-15
 *      RMA_RESERVED16 (Reserved)                                                   01-80-C2-00-00-16
 *      RMA_RESERVED17 (Reserved)                                                   01-80-C2-00-00-17
 *      RMA_MANAGER_STA_GENERIC_ADDR (Generic Address for All Manager Stations)     01-80-C2-00-00-18
 *      RMA_RESERVED19 (Reserved)                                                   01-80-C2-00-00-19
 *      RMA_AGENT_STA_GENERIC_ADDR (Generic Address for All Agent Stations)         01-80-C2-00-00-1A
 *      RMA_RESERVED1B (Reserved)                                                   01-80-C2-00-00-1B
 *      RMA_RESERVED1C (Reserved)                                                   01-80-C2-00-00-1C
 *      RMA_RESERVED1D (Reserved)                                                   01-80-C2-00-00-1D
 *      RMA_RESERVED1E (Reserved)                                                   01-80-C2-00-00-1E
 *      RMA_RESERVED1F (Reserved)                                                   01-80-C2-00-00-1F
 *      RMA_GMRP (GMRP Address)                                                     01-80-C2-00-00-20
 *      RMA_GVRP (GVRP address)                                                     01-80-C2-00-00-21
 *      RMA_UNDEF_GARP22~2F (Undefined GARP address)                                01-80-C2-00-00-22
 *                                                                                ~ 01-80-C2-00-00-2F
 *
 *      The supported Reserved Multicast Address action:
 *      - RMA_ACTION_FORWARD
 *      - RMA_ACTION_DROP
 *      - RMA_ACTION_TRAP2CPU
 */
extern int32 rsd_trap_rmaAction_release(sys_mac_t *pRma_frame, sys_callerType_t callerType);

/* Function Name:
 *      rsd_trap_rmaPri_set
 * Description:
 *      Set priority of packets trapped to CPU.
 * Input:
 *      pRma_frame - Reserved multicast address.
 *      priority   - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaPri_set(sys_mac_t *pRma_frame, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_rmaPriEnable_set
 * Description:
 *      Set priority enable status of packets trapped to CPU.
 * Input:
 *      pRma_frame - Reserved multicast address.
 *      enable     - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaPriEnable_set(sys_mac_t *pRma_frame, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_userDefineRma_set
 * Description:
 *      Set user defined RMA.
 * Input:
 *      userDefine_idx  - index of user defined RMA entry
 *      pUserDefinedRma - to content of user defined RMA
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRma_set(uint32 userDefine_idx, sys_trap_userDefinedRma_t *pUserDefinedRma);

/* Function Name:
 *      rsd_trap_userDefineRmaAction_set
 * Description:
 *      Set forwarding action of user defined RMA.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      actoin         - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 */
extern int32 rsd_trap_userDefineRmaAction_set(uint32 userDefine_idx, sys_trap_rma_action_t action);

/* Function Name:
 *      rsd_trap_userDefineRmaPri_set
 * Description:
 *      Set priority of packets trapped to CPU.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      priority       - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaPri_set(uint32 userDefine_idx, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_userDefineRmaPriEnable_set
 * Description:
 *      Set priority enable status of packets trapped to CPU.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      enable         - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaPriEnable_set(uint32 userDefine_idx, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_userDefineRmaVlanCheckEnable_set
 * Description:
 *      Set enable status of vlan checking on specified user defined RMA frame.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      enable         - enable status of vlan checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaVlanCheckEnable_set(uint32 userDefine_idx, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_userDefineRmaStpBlockEnable_set
 * Description:
 *      Set enable status of STP status checking on specified user defined RMA frame.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      enable         - enable status of STP status checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaStpBlockEnable_set(uint32 userDefine_idx, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_userDefineRmaEnable_set
 * Description:
 *      Set enable status of user defined RMA.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 *      enable         - enable status of user defined RMA
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      80
 */
extern int32 rsd_trap_userDefineRmaEnable_set(uint32 userDefine_idx, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_bypassStp_set
 * Description:
 *      Set enable status of bypassing spanning tree ingress filtering for specified frame type
 * Input:
 *      frameType - frame type
 *      enable    - enable status of bypassing STP
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 *      RT_ERR_UNIT_ID  - invalid unit id
 *      RT_ERR_NOT_INIT - The module is not initial
 *      RT_ERR_INPUT    - invalid input parameter
 * Applicable:
 *      8390, 8380
 * Note:
 *      The frame type selection is as following:
 *      - BYPASS_STP_TYPE_USER_DEF_0
 *      - BYPASS_STP_TYPE_USER_DEF_1
 *      - BYPASS_STP_TYPE_USER_DEF_2 (Applicable to 8380)
 *      - BYPASS_STP_TYPE_USER_DEF_3 (Applicable to 8380)
 *      - BYPASS_STP_TYPE_USER_DEF_4 (Applicable to 8380)
 *      - BYPASS_STP_TYPE_USER_DEF_5 (Applicable to 8380)
 *      - BYPASS_STP_TYPE_RMA_0X
 *      - BYPASS_STP_TYPE_SLOW_PROTO
 *      - BYPASS_STP_TYPE_EAPOL
 *      - BYPASS_STP_TYPE_PTP
 *      - BYPASS_STP_TYPE_LLDP
 */
extern int32 rsd_trap_bypassStp_set(sys_trap_bypassStpType_t frameType, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_bypassVlan_set
 * Description:
 *      Set enable status of bypassing ingress VLAN filtering for specified frame type
 * Input:
 *      frameType - frame type
 *      enable    - enable status of bypassing STP
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 *      RT_ERR_UNIT_ID  - invalid unit id
 *      RT_ERR_NOT_INIT - The module is not initial
 *      RT_ERR_INPUT    - invalid input parameter
 * Applicable:
 *      8390, 8380
 * Note:
 *      The frame type selection is as following:
 *      - BYPASS_VLAN_TYPE_USER_DEF_0
 *      - BYPASS_VLAN_TYPE_USER_DEF_1
 *      - BYPASS_VLAN_TYPE_USER_DEF_2 (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_USER_DEF_3 (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_USER_DEF_4 (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_USER_DEF_5 (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_RMA_00
 *      - BYPASS_VLAN_TYPE_RMA_02
 *      - BYPASS_VLAN_TYPE_RMA_0E
 *      - BYPASS_VLAN_TYPE_RMA_0X
 *      - BYPASS_VLAN_TYPE_OAM   (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_GMRP  (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_GVRP  (Applicable to 8380)
 *      - BYPASS_VLAN_TYPE_EAPOL
 *      - BYPASS_VLAN_TYPE_PTP
 *      - BYPASS_VLAN_TYPE_LLDP
 */
extern int32 rsd_trap_bypassVlan_set(sys_trap_bypassVlanType_t frameType, sys_enable_t enable);

#if 0
/* Function Name:
 *      rsd_trap_1xMacChangePort2CpuEnable_get
 * Description:
 *      Get the configuration about when 802.1x MAC-based authenticated MAC address changes port
 *      whether it need be trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pEnable - status of authenticated MAC address change port trap to CPU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_1xMacChangePort2CpuEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_1xMacChangePort2CpuEnable_set
 * Description:
 *      Set the configuration about when 802.1x MAC-based authenticated MAC address changes port
 *      whether it need be trapped to CPU.
 * Input:
 *      enable - status of authenticated MAC address change port trap to CPU
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of authenticated MAC address change port trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_1xMacChangePort2CpuEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_igmpCtrlPkt2CpuEnable_get
 * Description:
 *      Get the configuration about whether IGMP control packets need be trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pEnable - status of IGMP control packet trap to CPU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of IGMP control packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_igmpCtrlPkt2CpuEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_igmpCtrlPkt2CpuEnable_set
 * Description:
 *      Set the configuration about whether IGMP control packets need be trapped to CPU.
 * Input:
 *      enable - status of IGMP control packet trap to CPU
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of IGMP control packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_igmpCtrlPkt2CpuEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_l2McastPkt2CpuEnable_get
 * Description:
 *      Get the configuration about whether L2 multicast packets lookup miss need be trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pEnable - status of L2 multicast packet trap to CPU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of L2 multicast packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_l2McastPkt2CpuEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_l2McastPkt2CpuEnable_set
 * Description:
 *      Set the configuration about whether L2 multicast packets lookup miss need be trapped to CPU.
 * Input:
 *      enable - status of L2 multicast packet trap to CPU
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of L2 multicast packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_l2McastPkt2CpuEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_ipMcastPkt2CpuEnable_get
 * Description:
 *      Get the configuration about whether IP multicast packet lookup miss need be trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pEnable - status of IP multicast packet trap to CPU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of IP multicast packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_ipMcastPkt2CpuEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_ipMcastPkt2CpuEnable_set
 * Description:
 *      Set the configuration about whether IP multicast packet lookup miss need be trapped to CPU.
 * Input:
 *      enable - status of IP multicast packet trap to CPU
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of IP multicast packet trap to CPU:
 *      - DISABLED
 *      - ENABLED
 */
extern int32 rsd_trap_ipMcastPkt2CpuEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_reasonTrapToCPUPriority_get
 * Description:
 *      Get priority value of a packet that trapped to CPU port according to specific reason.
 * Input:
 *      type      - reason that trap to CPU port.
 * Output:
 *      pPriority - configured internal priority for such reason.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Currently the trap reason that supported are listed as follows:
 *      - TRAP_REASON_RMA
 *      - TRAP_REASON_IPV4IGMP
 *      - TRAP_REASON_IPV6MLD
 *      - TRAP_REASON_1XEAPOL
 *      - TRAP_REASON_VLANERR
 *      - TRAP_REASON_SLPCHANGE
 *      - TRAP_REASON_MULTICASTDLF
 *      - TRAP_REASON_CFI
 *      - TRAP_REASON_1XUNAUTH
 */
extern int32 rsd_trap_reasonTrapToCPUPriority_get(sys_trap_reason_type_t type, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_reasonTrapToCPUPriority_set
 * Description:
 *      Set priority value of a packet that trapped to CPU port according to specific reason.
 * Input:
 *      type     - reason that trap to CPU port.
 *      priority - internal priority that is going to be set for specific trap reason.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Currently the trap reason that supported are listed as follows:
 *      - TRAP_REASON_RMA
 *      - TRAP_REASON_IPV4IGMP
 *      - TRAP_REASON_IPV6MLD
 *      - TRAP_REASON_1XEAPOL
 *      - TRAP_REASON_VLANERR
 *      - TRAP_REASON_SLPCHANGE
 *      - TRAP_REASON_MULTICASTDLF
 *      - TRAP_REASON_CFI
 *      - TRAP_REASON_1XUNAUTH
 */
extern int32 rsd_trap_reasonTrapToCPUPriority_set(sys_trap_reason_type_t type, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_pkt2CpuEnable_get
 * Description:
 *      Get the configuration about whether specific packet type needed to be trapped to CPU.
 * Input:
 *      type    - packet type that trapped to CPU port.
 * Output:
 *      pEnable - status of special packet type trap to CPU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Currently the trap packet type that supported are listed as follows:
 *      - TRAP_TYPE_1XMAC_PORTCHG
 *      - TRAP_TYPE_IPV4_IGMP
 *      - TRAP_TYPE_IPMC_DLF
 *      - TRAP_TYPE_L2MC_DLF
 *      - TRAP_TYPE_IPV6_MLD
 *      - TRAP_TYPE_CFI_1
 */
extern int32 rsd_trap_pkt2CpuEnable_get(sys_trap_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_pkt2CpuEnable_set
 * Description:
 *      Set the configuration about whether specific packet type needed to be trapped to CPU.
 * Input:
 *      type   - packet type that trapped to CPU port.
 *      enable - status of specific packet type trap to CPU
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Currently the trap packet type that supported are listed as follows:
 *      - TRAP_TYPE_1XMAC_PORTCHG
 *      - TRAP_TYPE_IPV4_IGMP
 *      - TRAP_TYPE_IPMC_DLF
 *      - TRAP_TYPE_L2MC_DLF
 *      - TRAP_TYPE_IPV6_MLD
 *      - TRAP_TYPE_CFI_1
 */
extern int32 rsd_trap_pkt2CpuEnable_set(sys_trap_type_t type, sys_enable_t enable);

/* Module Name    : Trap     */
/* Sub-module Name: RMA      */

/* Function Name:
 *      rsd_trap_rmaAction_get
 * Description:
 *      Get action of reserved multicast address(RMA) frame.
 * Input:
 *      pRma_frame  - Reserved multicast address.
 * Output:
 *      pRma_action - RMA action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaAction_get(sys_mac_t *pRma_frame, sys_trap_rma_action_t *pRma_action);

/* Function Name:
 *      rsd_trap_rmaPri_get
 * Description:
 *      Get priority of packets trapped to CPU.
 * Input:
 *      unit       - unit id
 *      pRma_frame - Reserved multicast address.
 * Output:
 *      pPriority  - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaPri_get(sys_mac_t *pRma_frame, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_rmaPriEnable_get
 * Description:
 *      Get priority enable status of packets trapped to CPU.
 * Input:
 *      pRma_frame - Reserved multicast address.
 * Output:
 *      pEnable    - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaPriEnable_get(sys_mac_t *pRma_frame, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_rmaCpuTagAddEnable_get
 * Description:
 *      Get enable status of CPU tag adding for trapped packet.
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to enable status of CPU tag adding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaCpuTagAddEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_rmaCpuTagAddEnable_set
 * Description:
 *      Set enable status of CPU tag adding for trapped packet.
 * Input:
 *      enable - enable status of CPU tag adding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaCpuTagAddEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_rmaVlanCheckEnable_get
 * Description:
 *      Get enable status of vlan checking on specified RMA frame.
 * Input:
 *      pRma_frame - Reserved multicast address.
 * Output:
 *      pEnable    - pointer to enable status of vlan checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaVlanCheckEnable_get(sys_mac_t *pRma_frame, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_rmaVlanCheckEnable_set
 * Description:
 *      Set enable status of vlan checking on specified RMA frame.
 * Input:
 *      pRma_frame - Reserved multicast address.
 *      enable     - enable status of vlan checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_rmaVlanCheckEnable_set(sys_mac_t *pRma_frame, sys_enable_t enable);



/* Module Name    : Trap     */
/* Sub-module Name: User defined RMA */

/* Function Name:
 *      rsd_trap_userDefineRma_get
 * Description:
 *      Get user defined RMA.
 * Input:
 *      userDefine_idx  - index of user defined RMA entry
 * Output:
 *      pUserDefinedRma - pointer to content of user defined RMA
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRma_get(uint32 userDefine_idx, sys_trap_userDefinedRma_t *pUserDefinedRma);

/* Function Name:
 *      rsd_trap_userDefineRmaAction_get
 * Description:
 *      Get forwarding action of user defined RMA.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 * Output:
 *      pActoin        - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 */
extern int32 rsd_trap_userDefineRmaAction_get(uint32 userDefine_idx, sys_trap_rma_action_t *pAction);

/* Function Name:
 *      rsd_trap_userDefineRmaPri_get
 * Description:
 *      Get priority of packets trapped to CPU.
 * Input:
 *      userDefine_idx  - index of user defined RMA entry
 * Output:
 *      pPriority       - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaPri_get(uint32 userDefine_idx, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_userDefineRmaPriEnable_get
 * Description:
 *      Get priority enable status of packets trapped to CPU.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 * Output:
 *      pEnable        - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaPriEnable_get(uint32 userDefine_idx, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_userDefineRmaVlanCheckEnable_get
 * Description:
 *      Get enable status of vlan checking on specified user defined RMA frame.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 * Output:
 *      pEnable        - pointer to enable status of vlan checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaVlanCheckEnable_get(uint32 userDefine_idx, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_userDefineRmaStpBlockEnable_get
 * Description:
 *      Get enable status of STP status checking on specified user defined RMA frame.
 * Input:
 *      userDefine_idx - index of user defined RMA entry
 * Output:
 *      pEnable        - pointer to enable status of STP status checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineRmaStpBlockEnable_get(uint32 userDefine_idx, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_mgmtFrameAction_get
 * Description:
 *      Get forwarding action of management frame.
 * Input:
 *      frameType - type of management frame
 * Output:
 *      pActoin   - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Type of management frame is as following:
 *      - MGMT_TYPE_RIP
 *      - MGMT_TYPE_ICMP
 *      - MGMT_TYPE_ICMPV6
 *      - MGMT_TYPE_ARP
 *      - MGMT_TYPE_MLD
 *      - MGMT_TYPE_IGMP
 *      - MGMT_TYPE_BGP
 *      - MGMT_TYPE_OSPFV2
 *      - MGMT_TYPE_OSPFV3
 *      - MGMT_TYPE_SNMP
 *      - MGMT_TYPE_SSH
 *      - MGMT_TYPE_FTP
 *      - MGMT_TYPE_TFTP
 *      - MGMT_TYPE_TELNET
 *      - MGMT_TYPE_HTTP
 *      - MGMT_TYPE_HTTPS
 *
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_mgmtFrameAction_get(sys_trap_mgmtType_t frameType, sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_mgmtFramePri_get
 * Description:
 *      Get priority of trapped packet.
 * Input:
 *      frameType - type of management frame
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFramePri_get(sys_trap_mgmtType_t frameType, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_mgmtFramePriEnable_get
 * Description:
 *      Get priority enable status of trapped packet.
 * Input:
 *      frameType - type of management frame
 * Output:
 *      pEnable   - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFramePriEnable_get(sys_trap_mgmtType_t frameType, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_mgmtFrameVlanCheck_get
 * Description:
 *      Get enable status of vlan checking on management frame.
 * Input:
 *      frameType - type of management frame
 * Output:
 *      pEnable   - pointer to enable status of vlan checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFrameVlanCheck_get(sys_trap_mgmtType_t frameType, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_mgmtFrameVlanCheck_set
 * Description:
 *      Set enable status of vlan checking on management frame.
 * Input:
 *      frameType - type of management frame
 *      enable    - enable status of vlan checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_mgmtFrameVlanCheck_set(sys_trap_mgmtType_t frameType, sys_enable_t enable);



/* Module Name    : Trap                                      */
/* Sub-module Name: System-wise user defined management frame */

/* Function Name:
 *      rsd_trap_userDefineMgmt_get
 * Description:
 *      Get user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 * Output:
 *      pUserDefine    - pointer to user defined management frame
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmt_get(uint32 mgmt_idx, sys_trap_userDefinedMgmt_t *pUserDefine);

/* Function Name:
 *      rsd_trap_userDefineMgmt_set
 * Description:
 *      Set user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 *      pUserDefine    - user defined management frame
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmt_set(uint32 mgmt_idx, sys_trap_userDefinedMgmt_t *pUserDefine);

/* Function Name:
 *      rsd_trap_userDefineMgmtAction_get
 * Description:
 *      Get forwarding action of user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 * Output:
 *      pActoin        - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 */
extern int32 rsd_trap_userDefineMgmtAction_get(uint32 mgmt_idx, sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_userDefineMgmtAction_set
 * Description:
 *      Set forwarding action of user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 *      actoin         - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 */
extern int32 rsd_trap_userDefineMgmtAction_set(uint32 mgmt_idx, sys_action_t action);

/* Function Name:
 *      rsd_trap_userDefineMgmtPri_get
 * Description:
 *      Get priority of packets trapped to CPU.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 * Output:
 *      pPriority      - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtPri_get(uint32 mgmt_idx, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_userDefineMgmtPri_set
 * Description:
 *      Set priority of packets trapped to CPU.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 *      priority       - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtPri_set(uint32 mgmt_idx, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_userDefineMgmtPriEnable_get
 * Description:
 *      Get priority enable status of packets trapped to CPU.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 * Output:
 *      pEnable        - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtPriEnable_get(uint32 mgmt_idx, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_userDefineMgmtPriEnable_set
 * Description:
 *      Set priority enable status of packets trapped to CPU.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 *      enable         - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtPriEnable_set(uint32 mgmt_idx, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_userDefineMgmtVlanCheck_get
 * Description:
 *      Get enable status of vlan checking on specified user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 * Output:
 *      pEnable        - pointer to enable status of vlan checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtVlanCheck_get(uint32 mgmt_idx, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_userDefineMgmtVlanCheck_set
 * Description:
 *      Set enable status of vlan checking on specified user defined management frame.
 * Input:
 *      mgmt_idx       - index of user defined management frame entry
 *      enable         - enable status of vlan checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_userDefineMgmtVlanCheck_set(uint32 mgmt_idx, sys_enable_t enable);



/* Module Name    : Trap                                   */
/* Sub-module Name: Per port user defined management frame */

/* Function Name:
 *      rsd_trap_portMgmtFrameAction_get
 * Description:
 *      Get forwarding action of management frame on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 * Output:
 *      pActoin   - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Type of management frame is as following:
 *      - MGMT_TYPE_DHCPV6
 *      - MGMT_TYPE_DHCP
 *      - MGMT_TYPE_DOT1X
 *      - MGMT_TYPE_BPDU
 *
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 *      - ACTION_DROP
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_portMgmtFrameAction_get(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_portMgmtFramePri_get
 * Description:
 *      Get priority of trapped packet on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFramePri_get(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_portMgmtFramePriEnable_get
 * Description:
 *      Get priority enable status of trapped packet on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 * Output:
 *      pEnable   - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFramePriEnable_get(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_portMgmtFrameVlanCheck_get
 * Description:
 *      Get enable status of vlan checking on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 * Output:
 *      pEnable   - pointer to enable status of vlan checking
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFrameVlanCheck_get(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_portMgmtFrameVlanCheck_set
 * Description:
 *      Set enable status of vlan checking on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 *      enable    - enable status of vlan checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFrameVlanCheck_set(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t enable);

/* Function Name:
 *      rsd_trap_portMgmtFrameCrossVlan_get
 * Description:
 *      Get enable status of cross vlan forwarding on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 * Output:
 *      pEnable   - pointer to enable status of cross vlan forwarding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFrameCrossVlan_get(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_portMgmtFrameCrossVlan_set
 * Description:
 *      Set enable status of cross vlan forwarding on specified port.
 * Input:
 *      port      - port id
 *      frameType - type of management frame
 *      enable    - enable status of cross vlan forwarding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_portMgmtFrameCrossVlan_set(
    sys_logic_port_t port,
    sys_trap_mgmtType_t frameType,
    sys_enable_t enable);



/* Module Name    : Trap                               */
/* Sub-module Name: Packet with special flag or option */

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderAction_get
 * Description:
 *      Get forwarding action of IP packet with IP option header.
 * Input:
 *      port     - port id
 *      ipFamily - IP family(IPv4 or IPv6)
 * Output:
 *      pActoin  - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 */
extern int32 rsd_trap_ipWithOptionHeaderAction_get(
    sys_logic_port_t port,
    sys_ip_family_t  ipFamily,
    sys_action_t     *pAction);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderAction_set
 * Description:
 *      Set forwarding action of IP packet with IP option header.
 * Input:
 *      port     - port id
 *      ipFamily - IP family(IPv4 or IPv6)
 *      actoin   - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 */
extern int32 rsd_trap_ipWithOptionHeaderAction_set(
    sys_logic_port_t port,
    sys_ip_family_t  ipFamily,
    sys_action_t     action);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderPri_get
 * Description:
 *      Get priority of packets trapped to CPU.
 * Input:
 *      port      - port id
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderPri_get(sys_logic_port_t port, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderPri_set
 * Description:
 *      Set priority of packets trapped to CPU.
 * Input:
 *      port     - port id
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderPri_set(sys_logic_port_t port, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderPriEnable_get
 * Description:
 *      Get priority enable status of packets trapped to CPU.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderPriEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderPriEnable_set
 * Description:
 *      Set priority enable status of packets trapped to CPU.
 * Input:
 *      port   - port id
 *      enable - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderPriEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderAddCPUTagEnable_get
 * Description:
 *      Get enable status of CPU tag adding for trapped packet.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to enable status of CPU tag adding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderAddCPUTagEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_ipWithOptionHeaderAddCPUTagEnable_set
 * Description:
 *      Set enable status of CPU tag adding for trapped packet.
 * Input:
 *      port   - port id
 *      enable - enable status of CPU tag adding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_ipWithOptionHeaderAddCPUTagEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_pktWithCFIAction_get
 * Description:
 *      Get forwarding action of ethernet packet with CFI set.
 * Input:
 *      port    - port id
 * Output:
 *      pActoin - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 */
extern int32 rsd_trap_pktWithCFIAction_get(sys_logic_port_t port, sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_pktWithCFIAction_set
 * Description:
 *      Set forwarding action of ethernet packet with CFI set.
 * Input:
 *      port   - port id
 *      actoin - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following:
 *      - ACTION_FORWARD
 *      - ACTION_TRAP2CPU
 */
extern int32 rsd_trap_pktWithCFIAction_set(sys_logic_port_t port, sys_action_t action);

/* Function Name:
 *      rsd_trap_pktWithCFIPri_get
 * Description:
 *      Get priority of packets trapped to CPU.
 * Input:
 *      port      - port id
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIPri_get(sys_logic_port_t port, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_pktWithCFIPri_set
 * Description:
 *      Set priority of packets trapped to CPU.
 * Input:
 *      port     - port id
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIPri_set(sys_logic_port_t port, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_pktWithCFIPriEnable_get
 * Description:
 *      Get priority enable status of packets trapped to CPU.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIPriEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_pktWithCFIPriEnable_set
 * Description:
 *      Set priority enable status of packets trapped to CPU.
 * Input:
 *      port   - port id
 *      enable - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIPriEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_pktWithCFIAddCPUTagEnable_get
 * Description:
 *      Get enable status of CPU tag adding for trapped packet.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to enable status of CPU tag adding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIAddCPUTagEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_pktWithCFIAddCPUTagEnable_set
 * Description:
 *      Set enable status of CPU tag adding for trapped packet.
 * Input:
 *      port   - port id
 *      enable - enable status of CPU tag adding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_pktWithCFIAddCPUTagEnable_set(sys_logic_port_t port, sys_enable_t enable);



/* Module Name    : Trap       */
/* Sub-module Name: CFM and OAM packet */

/* Function Name:
 *      rsd_trap_cfmFrameAction_get
 * Description:
 *      Get forwarding action of CFM frame on specified MD level.
 * Input:
 *      level   - MD level
 * Output:
 *      pAction - pointer to forwarding action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following
 *      - ACTION_FORWARD
 *      - ACTION_DROP
 *      - ACTION_TRAP2CPU
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_cfmFrameAction_get(uint32 level, sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_cfmFrameAction_set
 * Description:
 *      Set forwarding action of CFM frame on specified MD level.
 * Input:
 *      level  - MD level
 *      action - forwarding action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following
 *      - ACTION_FORWARD
 *      - ACTION_DROP
 *      - ACTION_TRAP2CPU
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_cfmFrameAction_set(uint32 level, sys_action_t action);

/* Function Name:
 *      rsd_trap_cfmFrameTrapPri_get
 * Description:
 *      Get priority of CFM packets trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapPri_get(sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_cfmFrameTrapPri_set
 * Description:
 *      Set priority of CFM packets trapped to CPU.
 * Input:
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapPri_set(sys_pri_t priority);

/* Function Name:
 *      rsd_trap_cfmFrameTrapPriEnable_get
 * Description:
 *      Get priority enable status of CFM packets trapped to CPU.
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapPriEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_cfmFrameTrapPriEnable_set
 * Description:
 *      Set priority enable status of CFM packets trapped to CPU.
 * Input:
 *      enable - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapPriEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_cfmFrameTrapAddCPUTagEnable_get
 * Description:
 *      Get enable status of CPU tag adding for trapped packet.
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to enable status of CPU tag adding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapAddCPUTagEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_cfmFrameTrapAddCPUTagEnable_set
 * Description:
 *      Set enable status of CPU tag adding for trapped packet.
 * Input:
 *      enable - enable status of CPU tag adding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_cfmFrameTrapAddCPUTagEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_trap_oamPDUAction_get
 * Description:
 *      Get forwarding action of trapped oam PDU on specified port.
 * Input:
 *      port    - port id
 * Output:
 *      pAction - pointer to forwarding action of trapped oam PDU
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following
 *      - ACTION_FORWARD
 *      - ACTION_DROP
 *      - ACTION_TRAP2CPU
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_oamPDUAction_get(sys_logic_port_t port, sys_action_t *pAction);

/* Function Name:
 *      rsd_trap_oamPDUAction_set
 * Description:
 *      Set forwarding action of trapped oam PDU on specified port.
 * Input:
 *      port   - port id
 *      action - forwarding action of trapped oam PDU
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Forwarding action is as following
 *      - ACTION_FORWARD
 *      - ACTION_DROP
 *      - ACTION_TRAP2CPU
 *      - ACTION_COPY2CPU
 */
extern int32 rsd_trap_oamPDUAction_set(sys_logic_port_t port, sys_action_t action);

/* Function Name:
 *      rsd_trap_oamPDUPri_get
 * Description:
 *      Get priority of trapped OAM PDU on specified port.
 * Input:
 *      port      - port id
 * Output:
 *      pPriority - pointer to priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUPri_get(sys_logic_port_t port, sys_pri_t *pPriority);

/* Function Name:
 *      rsd_trap_oamPDUPri_set
 * Description:
 *      Set priority of trapped OAM PDU on specified port.
 * Input:
 *      port     - port id
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUPri_set(sys_logic_port_t port, sys_pri_t priority);

/* Function Name:
 *      rsd_trap_oamPDUPriEnable_get
 * Description:
 *      Get priority enable status of trapped OAM PDU on specified port.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to priority enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUPriEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_oamPDUPriEnable_set
 * Description:
 *      Set priority enable status of trapped OAM PDU on specified port.
 * Input:
 *      port   - port id
 *      enable - priority enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUPriEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_trap_oamPDUTrapAddCPUTagEnable_get
 * Description:
 *      Get enable status of CPU tag adding for trapped OAM PDU.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer to enable status of CPU tag adding
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUTrapAddCPUTagEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_trap_oamPDUTrapAddCPUTagEnable_set
 * Description:
 *      Set enable status of CPU tag adding for trapped OAM PDU.
 * Input:
 *      port   - port id
 *      enable - enable status of CPU tag adding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trap_oamPDUTrapAddCPUTagEnable_set(sys_logic_port_t port, sys_enable_t enable);
#endif
#endif /* __RSD_TRAP_H__ */

