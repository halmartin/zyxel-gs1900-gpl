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
 * $Revision: 12930 $
 * $Date: 2010-09-24 17:54:29 +0800 (Fri, 24 Sep 2010) $
 *
 * Purpose : Define software type definition
 *
 * Feature : Type definition
 *
 */

#ifndef __COMMON_SYS_TYPE_H__
#define __COMMON_SYS_TYPE_H__

/*
 * Include Files
 */
#include <common/rt_type.h>
#include <common/swdef/sys_swdef.h>
#include <rtk/trap.h>
/*
 * Symbol Definition
 */
#define SYS_BITS_PER_BYTE       (8)
#define SYS_BITS_PER_LONG       (32)
#define SYS_BITS_TO_LONGS(bits) (((bits) + SYS_BITS_PER_LONG - 1) / SYS_BITS_PER_LONG)
#define SYS_STR_CONST(text)         SYS_STR_CONST_PREPROCESS(text)
#define SYS_STR_CONST_PREPROCESS(s) #s

#define SYS_DEV_NUM_MAX         (RTK_MAX_NUM_OF_UNIT)  /* Maximum number of stacked devices */
#define SYS_PORT_NUM_MAX        (RTK_MAX_NUM_OF_PORTS)
#define SYS_LOGICPORT_NUM_MAX   ((SYS_DEV_NUM_MAX * SYS_PORT_NUM_MAX) + SYS_TRK_PORT_NUM)
#define SYS_NORMALPORT_NUM_MAX  ((SYS_DEV_NUM_MAX * SYS_PORT_NUM_MAX))
#define SYS_USERPORT_NUM_MAX    (1024) /* 1~24,49~52,1000~1007 */
#define SYS_VLAN_NUM_MAX        (4096)
#define SYS_PRIORITY_NUM_MAX    (RTK_MAX_NUM_OF_PRIORITY)
#define SYS_DSCP_NUM_MAX        (64)
#define SYS_COS_NUM_MAX         (8)
#define SYS_QUEUE_NUM_MAX       (RTK_MAX_NUM_OF_QUEUE)
#define SYS_IPPRECEDENCE_NUM_MAX (8)

typedef uint32 sys_ipv4_t;      /* ip address      */
typedef uint32 sys_ipv6_prefix_t;      /* ipv6 prefix      */
typedef uint32 sys_vid_t;       /* vlan id          */
typedef uint32 sys_fid_t;       /* filter id        */
typedef uint32 sys_stg_t;       /* spanning tree group instance */
typedef uint32 sys_pri_t;       /* priority         */
typedef uint32 sys_qid_t;       /* queue id         */
typedef uint32 sys_pieid_t;     /* PIE id           */
typedef int32  sys_nodeid_t;    /* list node id     */
typedef uint32 sys_gid_t;         /* mirror group id */

typedef enum sys_init_state_e
{
    SYS_INIT_NOT_COMPLETED = 0,
    SYS_INIT_COMPLETED,
    SYS_INIT_STATE_END
} sys_init_state_t;

typedef struct sys_namestr_s
{
    char str[SYS_NAME_STR_LEN + 1];
} sys_namestr_t;

typedef enum sys_vlan_type_e
{
    SYS_VLAN_ALL = 0,
    SYS_VLAN_STATIC,
    SYS_VLAN_DYNAMIC,
    SYS_VLAN_TYPE_END
} sys_vlan_type_t;

typedef enum sys_vlan_entryType_e
{
    SYS_VLAN_ENTRY_TYPE_NONE = 0,
    SYS_VLAN_ENTRY_TYPE_DEFAULT,
    SYS_VLAN_ENTRY_TYPE_STATIC,
    SYS_VLAN_ENTRY_TYPE_DYNAMIC,
    SYS_VLAN_ENTRY_TYPE_END
} sys_vlan_entryType_t;

typedef enum sys_vlan_portMode_e
{
    SYS_VLAN_PORT_MODE_GENERAL = 0,         /* generic port mode */
    SYS_VLAN_PORT_MODE_ACCESS,              /* vlan unaware port */
    SYS_VLAN_PORT_MODE_TRUNK,               /* vlan aware port */
    SYS_VLAN_PORT_MODE_DOT1QTUNNEL,         /* Dot1Q tunnel port */
    SYS_VLAN_PORT_MODE_END
} sys_vlan_portMode_t;

typedef enum sys_vlan_membership_e
{
    SYS_VLAN_EXCLUDED = 0,
    SYS_VLAN_FORBIDDEN,
    SYS_VLAN_TAGGED,
    SYS_VLAN_UNTAGGED,
    SYS_VLAN_MEMBERSHIP_END
} sys_vlan_membership_t;

typedef struct sys_portStr_s
{
    char str[SYS_PORT_STR_LEN];
} sys_portStr_t;

typedef struct sys_text_s
{
    char text[64];
} sys_text_t;

typedef struct sys_ipv4Str_s
{
    char str[SYS_IPV4_STR_LEN];
} sys_ipv4Str_t;

typedef struct sys_ipv6Str_s
{
    char str[SYS_IPV6_STR_LEN];
} sys_ipv6Str_t;

typedef struct sys_ipv6_s
{
    uint8 hex[16];
} sys_ipv6_t;

typedef rtk_mac_t sys_mac_t;
typedef rtk_enable_t sys_enable_t;
typedef rtk_portmask_t sys_portmask_t;
typedef rtk_port_fiber_media_t sys_port_fiber_media_t;
typedef rtk_port_media_t sys_port_media_t;
typedef rtk_ip_family_t sys_ip_family_t;
typedef rtk_action_t sys_action_t;
typedef rtk_trap_bypassStpType_t sys_trap_bypassStpType_t;
typedef rtk_trap_bypassVlanType_t sys_trap_bypassVlanType_t;

typedef enum sys_pkt_action_e
{
    SYS_PKT_ACTION_FORWARD              = ACTION_FORWARD,
    SYS_PKT_ACTION_DROP                 = ACTION_DROP,
    SYS_PKT_ACTION_TRAP2CPU             = ACTION_TRAP2CPU,
    SYS_PKT_ACTION_COPY2CPU             = ACTION_COPY2CPU,
    SYS_PKT_ACTION_GUESTVLAN            = ACTION_TO_GUESTVLAN,
    SYS_PKT_ACTION_FLOOD_IN_VLAN        = ACTION_FLOOD_IN_VLAN,
    SYS_PKT_ACTION_FLOOD_IN_ALL_PORT    = ACTION_FLOOD_IN_ALL_PORT,
    SYS_PKT_ACTION_FLOOD_IN_ROUTER_PORTS= ACTION_FLOOD_IN_ROUTER_PORTS,
    SYS_PKT_ACTION_WITHDRAW_DROP,

    /* remian some space for sdk expands */
    SYS_PKT_ACTION_REDIRECT             = 16,
    SYS_PKT_ACTION_MIRROR,
    SYS_PKT_ACTION_RATELIMIT,
    SYS_PKT_ACTION_PRIORITY,
    SYS_PKT_ACTION_LOG,
    SYS_PKT_ACTION_ASCVID,
    SYS_PKT_ACTION_ASSVID,
    SYS_PKT_ACTION_TAGCVID,
    SYS_PKT_ACTION_TAGSVID,
    SYS_PKT_ACTION_UNTAGCVID,
    SYS_PKT_ACTION_UNTAGSVID,
    SYS_PKT_ACTION_DSCPREMARK,
    SYS_PKT_ACTION_POLICER,
    SYS_PKT_ACTION_SHUTDOWN_PORT,
    SYS_PKT_ACTION_HIT_INDICATION,
    SYS_PKT_ACTION_OUTTER_PRI_REMARK,
    SYS_PKT_ACTION_END,
} sys_pkt_action_t;

typedef enum sys_proto_e
{
    SYS_PROTO_START = 0,
    SYS_PROTO_QINQ,
    SYS_PROTO_VLAN_XLATE,
    SYS_PROTO_END
} sys_proto_t;

typedef enum sys_callerType_e
{
    SYS_CALLER_USER = 0,
    SYS_CALLER_PROTO,
    SYS_CALLER_END
} sys_callerType_t;

#if 0
typedef struct sys_user_port_s
{
    uint32 unit;
    uint32 port;
} sys_user_port_t;
#endif

typedef uint32 sys_user_port_t;
typedef uint32 sys_logic_port_t;

typedef struct sys_physic_port_s
{
    uint32 dev;
    uint32 port;
} sys_physic_port_t;

typedef struct sys_user_portmask_s
{
    uint32 bits[SYS_BITS_TO_LONGS(SYS_USERPORT_NUM_MAX)];
} sys_user_portmask_t;

typedef struct sys_logic_portmask_s
{
    uint32 bits[SYS_BITS_TO_LONGS(SYS_LOGICPORT_NUM_MAX)];
} sys_logic_portmask_t;

typedef struct sys_physic_portmask_s
{
    sys_portmask_t portmask[SYS_DEV_NUM_MAX];
} sys_physic_portmask_t;

typedef enum sys_dhcp_status_e
{
    SYS_DHCP_STATUS_SUCCESS = 0,
    SYS_DHCP_STATUS_IN_PROGRESS,
    SYS_DHCP_STATUS_FAIL,
    SYS_DHCP_STATUS_END
} sys_dhcp_status_t;


/*
 * Data Type Declaration
 */


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#endif /* __COMMON_SYS_TYPE_H__ */

