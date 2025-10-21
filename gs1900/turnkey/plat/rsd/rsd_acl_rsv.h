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
 * $Revision: 16319 $
 * $Date: 2011-03-17 13:37:50 +0800 (Thu, 17 Mar 2011) $
 *
 * Purpose : RSD Reserve ACL Header File
 *
 * Feature : RSD Reserve ACL Header File
 *
 */
#ifndef __RSD_ACL_RSV_H__
#define __RSD_ACL_RSV_H__

#include <rsd/rsd_acl.h>

typedef enum sys_acl_rsvRuleType_e
{
    ACL_RSV_ARP_MYMAC_CPU_PERMIT = 0,   /* 89 only, For make sure taht device can send out arp packet*/
    ACL_RSV_ARP_MYMAC_DROP,             /* For avoid self loop packet */
    ACL_RSV_ARP_MYMAC,                  /* 89, 28 for system trap sys mac unicast arp (ARP reply). */
    ACL_RSV_ARP_BCAST,                  /* 89, 28 for system trap broadcast arp */
    ACL_RSV_ARP_DAI,                    /* 89, 28 for system trap broadcast arp */

    ACL_RSV_BPDU,                       /* 28/80/90 trap + priority */

    ACL_RSV_CFM,                        /*CFM packet flood*/

    ACL_RSV_CUSTOM1,                    /* For custom private use. Reserve entry index */
    ACL_RSV_CUSTOM2,                    /* For custom private use. Reserve entry index */
    ACL_RSV_CUSTOM3,                    /* For custom private use. Reserve entry index */
    ACL_RSV_CUSTOM4,                    /* For custom private use. Reserve entry index */

    ACL_RSV_DHCP_SERVER_BCAST,          /* 89, 28 for system DHCP client */
    ACL_RSV_DHCP_MYMAC_CPU_PERMIT,      /* 89 only, For make sure taht device can send out dhcp packe */
    ACL_RSV_DHCP_CLIENT_SNOOPING,       /* 89, 28 for DHCP snooping*/
    ACL_RSV_DHCP_SERVER_SNOOPING,       /* 89, 28 for DHCP snooping*/

    ACL_RSV_DOT1X_MYMAC,                /* 28 use to drop packets which send to cpu from port that is unauth*/
    ACL_RSV_DOS_TCP_SYN,                /* All ASIC use to drop packets which has TCP SYN flag on.*/

    ACL_RSV_EAPOL,                      /* for 80, 90 per port trap EAPOL */

    ACL_RSV_GVRP,                       /* 28 for gvrp*/

    ACL_RSV_HTTP,                       /* 89 priority, 28 tarp + priority */
    ACL_RSV_HTTPS,                      /* 89 priority, 28 tarp + priority */

    ACL_RSV_ICMP,                       /* 89 priority, 28 tarp + priority */
    ACL_RSV_ICMP_DOS,                   /* 89 only, For 89 DoS */
    ACL_RSV_IGMP,                       /* 89 priority only, 28 use RMA */
    ACL_RSV_IGMP_FLOOD,
    ACL_RSV_IGMP_DVMRP_04,              /* 28 only, 89 use RMA */
    ACL_RSV_IGMP_MOSPF_05,              /* 28 only, 89 use RMA */
    ACL_RSV_IGMP_MOSPF_06,              /* 28 only, 89 use RMA */
    ACL_RSV_IGMP_PIMV2_13,              /* 28 only, 89 use RMA */
    ACL_RSV_IGMP_ALL_IP_224,            /* 28 only */

    ACL_RSV_LACP,                       /* 28/80/90 trap + priority */
    ACL_RSV_LLDP,                       /* 28/80/90 trap + priority */

    ACL_RSV_MYMAC,                      /* For 28 only, 89 use default vlan */

    ACL_RSV_MLD,                        /* 28,80  */
    ACL_RSV_MLD_FLOOD,                  /* 28,80  */
    ACL_RSV_MLD_DVMRP_04,               /* 28,80  */
    ACL_RSV_MLD_MOSPF_05,               /* 28 80 */
    ACL_RSV_MLD_MOSPF_06,               /* 28  80*/
    ACL_RSV_MLD_PIMV2_13,               /* 28 80 */

    ACL_RSV_NBS_MYMAC_CPU_PERMIT,       /* 89 only, For avoid self loop packet */
    ACL_RSV_NBS_MYMAC_DROP,             /* For avoid self loop packet */
    ACL_RSV_NBS,                        /* 89, 28 copy + priority */
    ACL_RSV_FF0X_FLOOD,                 /* 28 flood, for flooding all dip ff0x:: packets */

    ACL_RSV_RLDP,                       /* 28 tarp + priority */
    ACL_RSV_RMA_0X,
    ACL_RSV_RMA_1X_1,
    ACL_RSV_RMA_1X_2,
    ACL_RSV_RMA_1X_4,
    ACL_RSV_RMA_1X_8,
    ACL_RSV_RMA_2X,
    ACL_RSV_RMA_3X,
    ACL_RSV_RMA_4_7X,
    ACL_RSV_RMA_8_FX,
    ACL_RSV_RMA_IPV6_102,
    ACL_RSV_RMA_IPV6_16,

    ACL_RSV_SNMP,                       /* 89 priority, 28 tarp + priority */
    ACL_RSV_SSH,                        /* 89 priority, 28 tarp + priority */

    ACL_RSV_TELNET,                     /* 89 priority, 28 tarp + priority */
    ACL_RSV_TFTP,                       /* 89 priority, 28 tarp + priority */

    ACL_RSV_UNKNOWN_IPV4_DROP,          /*28 use for ipv4 unknown mulitcast drop ,for action router-port function*/
    ACL_RSV_UNKNOWN_IPV6_DROP,          /*28 use for ipv6 unknown mulitcast drop ,for action router-port function*/

    ACL_RSV_VLAN_MIR1,                  /* 28 use for vlan mirror */
    ACL_RSV_VLAN_MIR2,                  /* 28 use for vlan mirror */
    ACL_RSV_VLAN_MIR3,                  /* 28 use for vlan mirror */
    ACL_RSV_VLAN_MIR4,                  /* 28 use for vlan mirror */

    ACL_RSV_END
}sys_acl_rsvRuleType_t;

typedef enum rsd_acl_rsv_fieldTyep_e
{
    ACL_RSV_FIELD_SPM,
    ACL_RSV_FIELD_DMAC,
    ACL_RSV_FIELD_SMAC,
    ACL_RSV_FIELD_MGMT_VID,
    ACL_RSV_FIELD_DMAC_SWITCH_MAC,
    ACL_RSV_FIELD_SMAC_SWITCH_MAC,
    ACL_RSV_FIELD_IP4,
    ACL_RSV_FIELD_IP6,
    ACL_RSV_FIELD_ETHERTYPE,
    ACL_RSV_FIELD_DIP,
    ACL_RSV_FIELD_IPPROTO,
    ACL_RSV_FIELD_L4DPORT,
    ACL_RSV_FIELD_VID,
    ACL_RSV_FIELD_VLANRNG,
    ACL_RSV_FIELD_PHASE,
    ACL_RSV_FIELD_TCPFLAG,
    ACL_RSV_FIELD_END,
} rsd_acl_rsv_fieldType_t;

#define ACL_RSV_FIELDMASK_SPM               SYS_SHIFT_BIT(ACL_RSV_FIELD_SPM)
#define ACL_RSV_FIELDMASK_DMAC              SYS_SHIFT_BIT(ACL_RSV_FIELD_DMAC)
#define ACL_RSV_FIELDMASK_SMAC              SYS_SHIFT_BIT(ACL_RSV_FIELD_SMAC)
#define ACL_RSV_FIELDMASK_MGMT_VID          SYS_SHIFT_BIT(ACL_RSV_FIELD_MGMT_VID)
#define ACL_RSV_FIELDMASK_DMAC_SWITCH_MAC   SYS_SHIFT_BIT(ACL_RSV_FIELD_DMAC_SWITCH_MAC)
#define ACL_RSV_FIELDMASK_SMAC_SWITCH_MAC   SYS_SHIFT_BIT(ACL_RSV_FIELD_SMAC_SWITCH_MAC)
#define ACL_RSV_FIELDMASK_IP4               SYS_SHIFT_BIT(ACL_RSV_FIELD_IP4)
#define ACL_RSV_FIELDMASK_IP6               SYS_SHIFT_BIT(ACL_RSV_FIELD_IP6)
#define ACL_RSV_FIELDMASK_ETHERTYPE         SYS_SHIFT_BIT(ACL_RSV_FIELD_ETHERTYPE)
#define ACL_RSV_FIELDMASK_DIP               SYS_SHIFT_BIT(ACL_RSV_FIELD_DIP)
#define ACL_RSV_FIELDMASK_IPPROTO           SYS_SHIFT_BIT(ACL_RSV_FIELD_IPPROTO)
#define ACL_RSV_FIELDMASK_L4DPORT           SYS_SHIFT_BIT(ACL_RSV_FIELD_L4DPORT)
#define ACL_RSV_FIELDMASK_VID               SYS_SHIFT_BIT(ACL_RSV_FIELD_VID)
#define ACL_RSV_FIELDMASK_VLANRNG           SYS_SHIFT_BIT(ACL_RSV_FIELD_VLANRNG)
#define ACL_RSV_FIELDMASK_PHASE             SYS_SHIFT_BIT(ACL_RSV_FIELD_PHASE)
#define ACL_RSV_FIELDMASK_TCPFLAG           SYS_SHIFT_BIT(ACL_RSV_FIELD_TCPFLAG)

typedef struct rsd_acl_rsvField_s
{
    uint32  fieldMask;
    uint32  dip;
    uint32  care_dip;
    uint32  vlanRngIdx;
    uint16  ethertype;
    uint16  dstPort;
    uint16  vid;
    uint8   ipProto;
    uint8   tcpFlag;
    uint8   tcpFlagMask;
    uint8   dmac[MAC_ADDR_LEN];
    uint8   care_dmac[MAC_ADDR_LEN];
    uint8   smac[MAC_ADDR_LEN];
    uint8   care_smac[MAC_ADDR_LEN];
    sys_acl_phase_t phase;
    sys_logic_portmask_t spm;
} rsd_acl_rsv_field_t;

typedef struct rsd_acl_rsvEntry_s
{
    sys_enable_t            status;
    sys_acl_rsvRuleType_t   type;
    rsd_acl_rsv_field_t     field;
    sys_acl_action_t        act_ebl;
    sys_acl_action_t        act_dbl;
} rsd_acl_rsvEntry_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_acl_rsv_ruleEnable_set
 * Description:
 *      Set reserve ACL by type.
 * Input:
 *      type        - reserve ACL rule type
 *      enable      - enable/disable a reserve ACL state. It will change acl action.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
rsd_acl_rsv_ruleEnable_set(sys_acl_rsvRuleType_t type, sys_enable_t enable);

/* Function Name:
 *      rsd_acl_rsv_ruleAction_set
 * Description:
 *      Set action of reserve rule
 * Input:
 *      ruleType       - reserve rule type
 *      pRuleAction    - pointer to action structure returned
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      Only change action.
 */
extern int32 rsd_acl_rsv_ruleAction_set(sys_acl_rsvRuleType_t ruleType, sys_acl_action_t* pRuleAction);

/* Function Name:
 *      rsd_acl_rsv_rule_update
 * Description:
 *      update exist reserve ACL rule field by type.
 * Input:
 *      ruleType        - reserve ACL rule type
 *      pRuleField      - user defined reserve acl rule field.
 *      pRuleEnAction   - user defined reserve acl rule enable action.
 *      pRuleDisAction  - user defined reserve acl rule disable action.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      If action pointer is NULL, the related reserve ACL action will do nothing.
 */
extern int32 rsd_acl_rsv_rule_update(sys_acl_rsvRuleType_t ruleType,
    rsd_acl_rsv_field_t *pRuleField, sys_acl_action_t *pRuleEnAction,
    sys_acl_action_t *pRuleDisAction);

/* Function Name:
 *      rsd_acl_rsv_type2Idx_get
 * Description:
 *      Get entry idx by rsv rule type
 * Input:
 *      ruleType   - reserve ACL rule type
 * Output:
 *      pIdx       - return Index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_acl_rsv_type2Idx_get(sys_acl_rsvRuleType_t ruleType, uint16 *pIdx);

/* Function Name:
 *      rsd_acl_rsv_init
 * Description:
 *      Init reserved ACL
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_rsv_init(void);
#endif

