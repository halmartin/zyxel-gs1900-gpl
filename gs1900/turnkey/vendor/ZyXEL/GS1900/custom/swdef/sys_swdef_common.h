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
 * $Revision: 16133 $
 * $Date: 2011-03-07 14:05:01 +0800 (Mon, 07 Mar 2011) $
 *
 * Purpose : System Software Common Definition
 *
 * Feature : System Software Common Definition
 *
 */
#ifndef __SYS_SWDEF_COMMON_RTK_H__
#define __SYS_SWDEF_COMMON_RTK_H__

/*
 * Include Files
 */
#include <common/sys_autoconf.h>

/*
 * Symbol Definition
 */
#define SYS_PRODUCT_NAME            "Intelligent Switch"

#define SYS_NAME_STR_LEN            32
#define SYS_PORT_STR_LEN            32
#define SYS_PORTMASK_STR_LEN        256
#define SYS_PORTDESC_STR_LEN        32
#define SYS_VLANLIST_STR_LEN        1536
#define SYS_QUEUEMASK_STR_LEN       32
#define SYS_FWDATE_STR_LEN          32
#define SYS_BUF8_LEN                8
#define SYS_BUF16_LEN               16
#define SYS_BUF32_LEN               32
#define SYS_BUF64_LEN               64
#define SYS_BUF128_LEN              128
#define SYS_BUF256_LEN              256
#define SYS_BUF512_LEN              512
#define SYS_BUF1024_LEN             1024
#define SYS_BUF1536_LEN             1536
#define SYS_BUF2048_LEN             2048
#define SYS_BUF4096_LEN             4096

/*VLAN*/
#define SYS_VLAN_CTAG_TPID          (0x8100)
#define SYS_VLAN_NAME_PREFIX        "VLAN"
#define SYS_VLAN_NUM                (4094)        /* Max number of VLAN entry */
#define SYS_VLAN_STATIC_NUM         SYS_VLAN_NUM  /* Max number of static VLAN supported */
#define SYS_VLAN_ID_MIN             (1)
#define SYS_VLAN_ID_MAX             (4094)
#define SYS_VLAN_ID_RESERVED        (4095)
#define SYS_SYSTEM_VLAN_ID_MIN      (1)
#define SYS_SYSTEM_VLAN_ID_MAX      (4095)

#define SYS_VLAN_FWD_INNER_MODE     0

#define SYS_SVLAN_NUM               (64)          /* Max number of SVLAN entry */
#define SYS_SVLAN_ID_MIN            (SYS_VLAN_ID_MIN)
#define SYS_SVLAN_ID_MAX            (SYS_VLAN_ID_MAX)

#define SYS_QINQ_TPID_NUM           (4)
#define SYS_QINQ_TPID_MIN           (0)
#define SYS_QINQ_TPID_MAX           (SYS_QINQ_TPID_NUM - 1)

#define SYS_QUEUE_ID_MIN            (0)
#define SYS_QUEUE_ID_MAX            (7)

/*System*/
#define SYS_SYSTEM_NAME_LEN         (64)
#define SYS_SYSTEM_LOCATION_LEN     (128)
#define SYS_SYSTEM_CONTACT_LEN      (128)
#define SYS_SYSTEM_DESCP_LEN        (512)
#define SYS_SYSTEM_SERIALNUM_LEN    (64)
#define SYS_SYSTEM_VERSIONNUM_LEN   (64)
#define SYS_USERNAME_LEN            (32)
#define SYS_PASSWORD_LEN            (64)
#define SYS_CRYPT_PASSWD_LEN        (128)
#define SYS_SALT_LEN                (8)
#define SYS_SHA1_LEN                (20)
#define SYS_SHA1STR_LEN             (40)
#define SYS_FILE_FULLNAME_LEN       (256)
#define SYS_FILE_NAME_LEN           (64)
#define SYS_LOCALUSER_MAX           (8)
#define SYS_LOGIN_IDLE_TIMEOUT      (90)
#define SYS_MAC_NUM_LEN             (6)
#define SYS_MAC_STR_LEN             (24)
#define SYS_IPV4_NUM_LEN            (4)
#define SYS_IPV4_STR_LEN            (16)
#define SYS_IPV6_NUM_LEN            (16)
#define SYS_IPV6_STR_LEN            (46)
#define SYS_HOSTNAME_LEN            (127)
#define SYS_ETHERTYPE_MIN           (0x600)
#define SYS_ETHERTYPE_MAX           (0xFFFE)

/* System SSH */
#define SYS_SSH_USERNAME_LEN        (70)
#define SYS_SSH_PASSWORD_LEN        (70)
#define SYS_SSH_FP_HEX_NUM          (16)
#define SYS_SSH_FP_STR_LEN          (48)
#define SYS_SSH_CAUTHSRV_NUM        (16)

/*Trunk*/
#define SYS_TRK_NAME_LEN            (64)
#define SYS_TRK_PORT_NUM            (8)           /* Max number of trunk ports */
#define SYS_TRK_ALGO_ID_NUM         (2)
#define SYS_TRK_MBR_PORT_NORMAL_MAX  (8)
#define SYS_TRK_MBR_PORT_DUMB_MAX  (8)
#define SYS_TRK_MBR_PORT_NORMAL_MAX_ERR SYS_ERR_TRUNK_MORE_THAN_8_PORTS
#define SYS_TRK_MBR_PORT_DUMB_MAX_ERR   SYS_ERR_TRUNK_MORE_THAN_8_PORTS
#define SYS_TRK_MBR_PORT_LACP_MAX_ERR   SYS_ERR_TRUNK_MORE_THAN_16_PORTS

/*Mirror*/
#define SYS_MIRROR_GROUP_NUM     (4)           /* Max number of Mirror group*/

/*L2*/
#define SYS_MAC_ENTRY_BATCH         (64)
#define SYS_MAC_ENTRY_MAX           (16*1024)

#define SYS_STTC_MACS_MAX           (256)
#define SYS_FLTR_MACS_MAX           (256)
#define SYS_SECURE_MACS_MAX           (256)

#define SYS_MAC_CAM_ENTRY_MAX       (64)
#define SYS_MAC_HASH_INDEX_MAX      (4096)
#define SYS_MAC_HASH_WAY            (4)
#define SYS_MAC_MCAST_ENTRY_MAX     (512)
#define SYS_MAC_ENTRY_NUM_MAX       (sys_l2_maxEntryNum_ret())
#define SYS_MAC_DYNAMIC_AGING_MIN     (10)
#define SYS_MAC_DYNAMIC_AGING_MAX     (630)


/*QoS*/
#define SYS_QUEUE_WEIGHT_MIN        (1)
#define SYS_QUEUE_WEIGHT_MAX        (127)
#define SYS_PRI_SELECT_WEIGHT_MIN   (1)
#define SYS_PRI_SELECT_WEIGHT_MAX   (8)
#define SYS_PRI_REMAP_GROUP_MIN     (0)
#define SYS_PRI_REMAP_GROUP_MAX     (3)
#define SYS_PRI_REMAP_GROUP_NUM     (4)
#define SYS_DSCP_REMAP_GROUP_MIN    (0)
#define SYS_DSCP_REMAP_GROUP_MAX    (3)
#define SYS_DSCP_REMAP_GROUP_NUM    (4)
#define SYS_PRI_REMARK_GROUP_MIN    (0)
#define SYS_PRI_REMARK_GROUP_MAX    (7)
#define SYS_PRI_REMARK_GROUP_NUM    (8)
#define SYS_DSCP_REMARK_GROUP_MIN   (0)
#define SYS_DSCP_REMARK_GROUP_MAX   (7)
#define SYS_DSCP_REMARK_GROUP_NUM   (8)
#define SYS_PRI_SEL_GROUP_MIN       (0)
#define SYS_PRI_SEL_GROUP_MAX       (7)
#define SYS_PRI_SEL_GROUP_NUM       (8)

/*QoS Advanced*/
#define SYS_QOS_CLASS_NUM_MAX       (512)
#define SYS_QOS_POLICY_NUM_MAX      (512)

/*Rate*/
#define SYS_STORM_RATE_MAX          (1000000)
#define SYS_BANDWIDTH_RATE_MAX      (0xFFFF)
#define SYS_BANDWIDTH_BURSTSIZE_MAX (0xFFFF)
#define SYS_POLICER_BURSTSIZE_MAX   (0xFFFF)
#define SYS_QUEUE_BURSTSIZE_MAX     (0xFFFF)
#define SYS_PORT_VLAN_RATE_NUM      (32)
#define SYS_PORT_VLAN_RATE_START    (0)
#define SYS_PORT_VLAN_RATE_MAX      (SYS_PORT_VLAN_RATE_START + SYS_PORT_VLAN_RATE_NUM)
#define SYS_VLAN_RATE_NUM           (32)
#define SYS_VLAN_RATE_START         (SYS_PORT_VLAN_RATE_START + SYS_PORT_VLAN_RATE_NUM)
#define SYS_VLAN_RATE_MAX           (SYS_VLAN_RATE_START + SYS_VLAN_RATE_NUM)

/*SNMP*/
#define SNMP_ENGINE_ENTERPRISE_NUM  "00037a"    /*realtek enterprise num is 006a92, this string length is must be 6 hex chars*/
#define SNMP_COMMUNITY_LEN          20
#define SNMP_VIEW_NAME_LEN          30
#define SNMP_GROUP_NAME_LEN         30  /*group name len must larger than community len 10*/
#define SNMP_SEC_NAME_LEN           32
#define SNMP_SOURCE_NET_LEN         18
#define SNMP_CONTEXT_LEN            16
#define SNMP_USER_NAME_LEN          30

#define SNMP_AUTH_KEY_MIN_LEN           8
#define SNMP_PRIV_KEY_MIN_LEN           8
#define SNMP_AUTH_KEY_LEN           32
#define SNMP_PRIV_KEY_LEN           64
#define SNMP_AUTH_KEY_BUF_LEN       64

#define SYS_SNMP_ENGINEID_LEN       (32 * 2)
#define SYS_SNMP_VIEW_TREE_OID_LEN  (20)
#define SYS_SNMP_OID_STR_LEN        (64)

#define SYS_SNMP_COMMUNITY_NUM_MAX  (8)
#define SYS_SNMP_VIEW_NUM_MAX       (16)
#define SYS_SNMP_USER_NUM_MAX       (8)
#define SYS_SNMP_GROUP_NUM_MAX   (SYS_SNMP_COMMUNITY_NUM_MAX + SYS_SNMP_USER_NUM_MAX)
#define SYS_SNMP_TRAP_HOST_NUM_MAX  (8)

#define SYS_SNMP_REMOTE_ENGINEID_NUM_MAX  (8)


/* RMON */
#define SYS_RMON_EVENT_NUM          (32)
#define SYS_RMON_ALARM_NUM          (32)
#define SYS_RMON_HISTORY_NUM        (32)


#define SYS_RMON_EVENT_MAX_INDEX  65535
#define SYS_RMON_EVENT_OWNER_MAX_LEN  31
#define SYS_RMON_ENENT_DESC_MAX_LEN  127

#define SYS_RMON_ALARM_MAX_INDEX 65535
#define SYS_RMON_ALARM_MAX_INTERVAL  ((0x1UL << 31) -1)
#define SYS_RMON_ALARM_MAX_RISING      ((0x1UL << 31) -1)
#define SYS_RMON_ALARM_MAX_FALL          ((0x1UL << 31) -1)
#define SYS_RMON_ALARM_OWNER_MAX_LEN  31

#define SYS_RMON_HISTORY_MAX_INDEX      65535
#define SYS_RMON_HISTORY_MAX_BUCKET     65535
#define SYS_RMON_HISTORY_MAX_INTERVAL  3600
#define SYS_RMON_HISTORY_OWNER_MAX_LEN    31

/*LLDP*/
#define SYS_LLDP_HOLDTIME_MIN       (2)
#define SYS_LLDP_HOLDTIME_MAX       (10)

#define SYS_LLDP_TX_INTERVAL_MIN    (5)
#define SYS_LLDP_TX_INTERVAL_MAX    (32768)

#define SYS_LLDP_TX_DELAY_MIN       (1)
#define SYS_LLDP_TX_DELAY_MAX       (8192)

#define SYS_LLDP_REINIT_DELAY_MIN   (1)
#define SYS_LLDP_REINIT_DELAY_MAX   (10)

#define SYS_LLDP_FAST_REPEAT_COUNT_MIN  (1)
#define SYS_LLDP_FAST_REPEAT_COUNT_MAX  (10)

#define SYS_LLDP_MED_NETWORK_POLICY_IDX_NUM  (32)

#define SYS_LLDP_USER_PRIORITY_MIN  0
#define SYS_LLDP_USER_PRIORITY_MAX  7

#define SYS_LLDP_DSCP_PRIORITY_MIN  0
#define SYS_LLDP_DSCP_PRIORITY_MAX  63

/*AAA*/
#define SYS_AAA_PRIV_NUM_MAX         (16)
#define SYS_AAA_PRIV_MIN             (0)
#define SYS_AAA_PRIV_USER            (1)
#define SYS_AAA_PRIV_ADMIN           (15)
#define SYS_AAA_PRIV_MAX             (15)
#define SYS_AAA_AUTHLIST_MAX         (20)
#define SYS_AAA_ACCLIST_MAX          (30)
#define SYS_AAA_AUTHLIST_NAME_LEN    (32)
#define SYS_AAA_ACCLIST_NAME_LEN     (32)
#define SYS_AAA_AUTHTYPE_PRIO_MAX    (6)
#define SYS_AAA_ACCTYPE_PRIO_MAX     (2)
#define SYS_AAA_KEY_LEN              (64)
#define SYS_AAA_TACPLUS_SRVNUM_MAX   (8)
#define SYS_AAA_RADIUS_SRVNUM_MAX    (8)
#define SYS_AAA_CONFIGCMD_NUM_MAX    (1600)
#define SYS_AAA_EXECCMD_NUM_MAX      (50)
#define SYS_AAA_ACCTCMD_SESSION_MAX  (128)

/*Protocol based VLAN*/
#define SYS_VLAN_PROVLAN_GROUP_NUM     (8)      /* group number of Protocol based VLAN */
#define SYS_VLAN_PROVLAN_GROUP_MIN     (0)
#define SYS_VLAN_PROVLAN_GROUP_MAX     (SYS_VLAN_PROVLAN_GROUP_NUM - 1)

/*Mac based VLAN*/
#ifdef CONFIG_SYS_MAC_VLAN
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_2K     (128)   /* entry number of Mac based VLAN in 2K acl rules*/
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_1K     (64)    /* entry number of Mac based VLAN in 1K acl rules*/
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_512    (32)    /* entry number of Mac based VLAN in 512 acl rules*/
  #define SYS_VLAN_MACVLAN_ENTRY_NUM        (SYS_VLAN_MACVLAN_ENTRY_NUM_2K)    /* for allocate array */
  #define SYS_VLAN_MACVLAN_ENTRY_MAX        (sys_vlan_mbVlanMaxEntryNum_ret())
#else
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_2K     (0)
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_1K     (0)
  #define SYS_VLAN_MACVLAN_ENTRY_NUM_512    (0)
  #define SYS_VLAN_MACVLAN_ENTRY_NUM        (0)
  #define SYS_VLAN_MACVLAN_ENTRY_MAX        (0)
#endif

/*Voice VLAN*/
#define SYS_VLAN_VOICEVLAN_AGING_MIN     (30)
#define SYS_VLAN_VOICEVLAN_AGING_MAX     (65536)
#ifdef CONFIG_SYS_PROTO_VOICEVLAN
  #define SYS_VLAN_VOICEVLAN_ACL_NUM     (64)
  #define SYS_VLAN_VOICEVLAN_ENTRY_NUM   (16)     /* entry number of Voice VLAN */
  #define SYS_VLAN_VOICEVLAN_ENTRY_MIN   (0)
  #define SYS_VLAN_VOICEVLAN_ENTRY_MAX   (SYS_VLAN_VOICEVLAN_ENTRY_NUM - 1)
  #define SYS_VLAN_VOICEVLAN_ENTRY_START (0)      /*entry start position in reserved PIE*/
#else
  #define SYS_VLAN_VOICEVLAN_ACL_NUM            (0)
  #define SYS_VLAN_VOICEVLAN_ENTRY_NUM          (0)
  #define SYS_VLAN_VOICEVLAN_ENTRY_MIN          (0)
  #define SYS_VLAN_VOICEVLAN_ENTRY_MAX          (0)
  #define SYS_VLAN_VOICEVLAN_ENTRY_START        (0)
#endif

/*Protocol VLAN*/
  #define SYS_VLAN_PROTOVLAN_ENTRY_NUM   (0)
  #define SYS_VLAN_PROTOVLAN_ENTRY_MIN   (0)
  #define SYS_VLAN_PROTOVLAN_ENTRY_MAX   (0)

/*IP Source Guard*/
  #define SYS_IPSG_ACL_NUM_2K    (0)
  #define SYS_IPSG_ACL_NUM_1K    (0)
  #define SYS_IPSG_ACL_NUM_512   (0)
  #define SYS_IPSG_ENTRY_MAX     (0)

/*DAI*/
#define SYS_DAI_ARP_ENTRY_NUM               (127)
#define SYS_DAI_ARP_ENTRY_MIN               (0)
#define SYS_DAI_ARP_ENTRY_MAX               (SYS_DAI_ARP_ENTRY_NUM - 1)

/* ACL Rate/Policer Entries */
#define SYS_ACL_METER_BLK_MAX               (16)
#define SYS_ACL_METER_BLK_ENTRY_NUM_MAX     (32)    /* only support 16 block */
#define SYS_ACL_METER_ENTRY_MAX             (SYS_ACL_METER_BLK_MAX * SYS_ACL_METER_BLK_ENTRY_NUM_MAX)
#define SYS_ACL_RATE_ENTRY_NUM_MAX          (256)
/* ACL VLAN Range Entries */
#define SYS_ACL_VLAN_RANGE_ENTRY_NUM_MAX    (16)
#define SYS_ACL_VLAN_RANGE_NUM_PER_TEMPLATE (16)

/* ACL BLOCK */
#define SYS_ACL_ENTRYNUM_PER_UNIT           (1)
#define SYS_ACL_TEMPLATE_MAX                (8)     /*Chip support ACL template number*/
#define SYS_ACL_ENTRYNUM_PER_BLOCK          (128)   /*Chip support entry number of one physical block*/
#define SYS_ACL_CUTLINE                     (16)     /* cutline need is 2N, for AND2 */
#define SYS_ACL_BLOCK_MAX                   (18)
#define SYS_ACL_FIX_TEMPLATE_MAX            (5)
#define SYS_ACL_USR_TEMPLATE_MAX            (SYS_ACL_TEMPLATE_MAX - SYS_ACL_FIX_TEMPLATE_MAX)

#define SYS_ACL_BLK_TEMPLATE_MAX            (2)
#define SYS_ACL_METER_RATE_UNIT             (16)

#define SYS_ACL_BYTE_SLB0_BURST             (65535)
#define SYS_ACL_BYTE_SLB1_BURST             SYS_ACL_BYTE_SLB0_BURST
#define SYS_ACL_BYTE_DLB0_BURST             (65535)
#define SYS_ACL_BYTE_DLB1_BURST             SYS_ACL_BYTE_DLB0_BURST
#define SYS_ACL_BYTE_SRTCMLB0_BURST         (65535)
#define SYS_ACL_BYTE_SRTCMLB1_BURST         SYS_ACL_BYTE_SRTCMLB0_BURST
#define SYS_ACL_BYTE_TRTCMLB0_BURST         (65535)
#define SYS_ACL_BYTE_TRTCMLB1_BURST         SYS_ACL_BYTE_TRTCMLB0_BURST

#define SYS_ACL_PKT_SLB0_BURST              (10)
#define SYS_ACL_PKT_SLB1_BURST              (10)
#define SYS_ACL_PKT_DLB0_BURST              (10)
#define SYS_ACL_PKT_DLB1_BURST              (10)
#define SYS_ACL_PKT_SRTCMLB0_BURST          (10)
#define SYS_ACL_PKT_SRTCMLB1_BURST          (10)
#define SYS_ACL_PKT_TRTCMLB0_BURST          (10)
#define SYS_ACL_PKT_TRTCMLB1_BURST          (10)

/* ACL Range Entries */
#define SYS_ACL_L4PORT_RANGE_MAX            (8)

/* suggestion if type priority is same, the type double block has higher
   for block integrate has optimal usage */
#define SYS_ACL_BLK_PRIO_IP6                (3)
#define SYS_ACL_BLK_PRIO_MAC                (2)
#define SYS_ACL_BLK_PRIO_IP                 (2)
#define SYS_ACL_BLK_PRIO_QOS                (2)
#define SYS_ACL_BLK_PRIO_VOICEVLAN          (1)
#define SYS_ACL_BLK_PRIO_BWCTRL             (1)
#define SYS_ACL_BLK_PRIO_ISG                (1)
#define SYS_ACL_BLK_PRIO_PROTOVLAN          (1)
#define SYS_ACL_BLK_PRIO_SYS                (0)

#define SYS_ACL_ENTRY_FIELD_MAX             (RTK_MAX_NUM_OF_ACL_TEMPLATE_FIELD)
#define SYS_ACL_ENTRY_FIELD_BYTESIZE        (2)
#define SYS_ACL_ENTRY_FIELD_BYTEMAX         (SYS_ACL_ENTRY_FIELD_MAX * SYS_ACL_ENTRY_FIELD_BYTESIZE)

/* The number of entries of each block type must equals the multiples of SYS_ACL_ENTRYNUM_PER_BLOCK */
/* 2K ACL Rules */
/* group 0 and 1 */
#define SYS_ACL_UD_GP_CNT_2K           2

/* group 2 */
#define SYS_ACL_SYS_GP_2K               GROUP_LBLOCK_8_11
#define SYS_ACL_SYS_BLK_NUM_2K          (2) /* 128 */

#define SYS_ACL_SYS_BLK_NUM             (2)
#define SYS_ACL_UD_BLK_NUM              (12)

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
#define SYS_ACL_VOICE_VLAN_GROUP_2K      GROUP_LBLOCK_8_11
#define SYS_ACL_VOICE_VLAN_BLOCK_NUM_2K (SYS_VLAN_VOICEVLAN_ACL_NUM / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif

#ifdef CONFIG_SYS_BW_CTRL
#define SYS_ACL_VLAN_RL_GROUP_2K         GROUP_LBLOCK_8_11
#define SYS_ACL_VLAN_RL_BLOCK_NUM_2K     (1) /* 64 */
#endif

#ifdef CONFIG_SYS_PROTO_VLANXLATE
#define ACL_ACL_VLAN_TRANS_UP_GROUP_2K   GROUP_LBLOCK_8_11
#define ACL_ACL_VLAN_TRANS_DOWN_GROUP_2K GROUP_LBLOCK_8_11
#define SYS_ACL_VLAN_TRANS_BLOCK_NUM_2K     (SYS_VLAN_TXLATE_ENTRY_NUM_2K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif

/* group 3 */


#ifdef CONFIG_SYS_MAC_VLAN
#define SYS_ACL_MAC_VLAN_GROUP_2K        GROUP_LBLOCK_12_15
#define SYS_ACL_MAC_VLAN_BLOCK_NUM_2K        (SYS_VLAN_MACVLAN_ENTRY_NUM_2K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif
#ifdef CONFIG_SYS_SUBNET_VLAN
#define SYS_ACL_SUBNET_VLAN_GROUP_2K     GROUP_LBLOCK_12_15
#define SYS_ACL_SUBNET_VLAN_BLOCK_NUM_2K     (SYS_VLAN_SUBNETVLAN_ENTRY_NUM_2K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif

/* The number of entries of each block type must equals the multiples of SYS_ACL_ENTRYNUM_PER_BLOCK */
/* 1K ACL Rules */
/* group 0*/
#define SYS_ACL_UD_GP_CNT_1K           1

/* group 1 */
#define SYS_ACL_SYS_GP_1K               GROUP_LBLOCK_4_7
#define SYS_ACL_SYS_BLK_NUM_1K          (2) /* 128 */

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
#define SYS_ACL_VOICE_VLAN_GROUP_1K      GROUP_LBLOCK_4_7
#define SYS_ACL_VOICE_VLAN_BLOCK_NUM_1K (SYS_VLAN_VOICEVLAN_ACL_NUM / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif

#ifdef CONFIG_SYS_BW_CTRL
#define SYS_ACL_VLAN_RL_GROUP_1K         GROUP_LBLOCK_4_7
#define SYS_ACL_VLAN_RL_BLOCK_NUM_1K     (1) /* 64 */
#endif

#ifdef CONFIG_SYS_PROTO_VLANXLATE
#define ACL_ACL_VLAN_TRANS_UP_GROUP_1K      GROUP_LBLOCK_4_7
#define ACL_ACL_VLAN_TRANS_DOWN_GROUP_1K    GROUP_LBLOCK_4_7
#define SYS_ACL_VLAN_TRANS_BLOCK_NUM_1K     (SYS_VLAN_TXLATE_ENTRY_NUM_1K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif



#ifdef CONFIG_SYS_MAC_VLAN
#define SYS_ACL_MAC_VLAN_GROUP_1K           GROUP_LBLOCK_4_7
#define SYS_ACL_MAC_VLAN_BLOCK_NUM_1K        (SYS_VLAN_MACVLAN_ENTRY_NUM_1K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif
#ifdef CONFIG_SYS_SUBNET_VLAN
#define SYS_ACL_SUBNET_VLAN_GROUP_1K        GROUP_LBLOCK_4_7
#define SYS_ACL_SUBNET_VLAN_BLOCK_NUM_1K     (SYS_VLAN_SUBNETVLAN_ENTRY_NUM_1K / SYS_ACL_ENTRYNUM_PER_BLOCK)
#endif

/*CPU Queue Ultilization Config*/
#define SYS_CPU_PORT_ULTI_QUEUE0_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE1_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE2_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE3_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE4_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE5_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE6_WEIGHT     (1)
#define SYS_CPU_PORT_ULTI_QUEUE7_WEIGHT     (1)
#define SYS_CPU_PORT_SCHEDULE_ALGO          (WRR)

/* Thread Priority */
#define SYS_THREAD_PRI_BOARD_EXTGPIO        SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_ISG_TIMER            SYS_THREAD_PRI_DFLT
#define SYS_THREAD_PRI_DHCP_RL_TIMER        SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_ARP_RL_TIMER         SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_DOT1X_TX             SYS_THREAD_PRI_LOW
#define SYS_THREAD_PRI_ERPS_TIMER           SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_IGMP_TIMER           SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_LACP_TIMER           SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_LLDP_TX              SYS_THREAD_PRI_LOW
#define SYS_THREAD_PRI_LLDP_TIMER           SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_MSTP_FSM             SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_MSTP_ROUTINE         SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_MSTP_TIMER           SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_RLDP_TX              SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_RLDP_ENABLE          SYS_THREAD_PRI_HIGH
#define SYS_THREAD_PRI_VOICEVLAN_TIMER      SYS_THREAD_PRI_HIGH
#ifdef CONFIG_SYS_TASK_SCHED
#define SYS_THREAD_PRI_SCHED                SYS_THREAD_PRI_DFLT
#endif

/* IGMP */
#define SYS_MCAST_MAX_DB_NUM                   1024

#define SYS_MCAST_MAX_DB_1K                      1024
#define SYS_MCAST_MAX_DB_512                  512
#define SYS_MCAST_MAX_DB_256                  256

#define SYS_IGMP_MAX_DB_1K                      1024
#define SYS_IGMP_MAX_DB_512                      512
#define SYS_IGMP_MAX_DB_256                      256

#define SYS_MLD_MAX_DB_1K                      1024
#define SYS_MLD_MAX_DB_512                      512
#define SYS_MLD_MAX_DB_256                      256

#define SYS_MCAST_MAX_GROUP_NUM              (rsd_mcast_entryNum_ret())
#define SYS_IGMP_MAX_GROUP_NUM                (rsd_igmp_entryNum_ret())

#define SYS_IGMP_PORT_LIMIT_ENTRY_NUM       SYS_MCAST_MAX_GROUP_NUM

#define SYS_IGMP_PROFILE_SIZE       128
#define SYS_IGMP_MIN_PROFILE_ID   1

#define SYS_IGMP_PREVIEW_NUM       256

/*MVR*/
#define SYS_IGMP_MVR_GROUP_NUM    256       /*note: the num must less than SYS_MCAST_MAX_GROUP_NUM*/

/*MLD*/
#define SYS_MLD_MAX_GROUP_NUM               (rsd_mld_entryNum_ret())
#define SYS_MLD_PROFILE_SIZE       128
#define SYS_MLD_MIN_PROFILE_ID   1
#define SYS_MLD_PORT_LIMIT_ENTRY_NUM       SYS_MCAST_MAX_GROUP_NUM

#define SYS_MLD_PREVIEW_NUM       256

/* STP */
#define SYS_STP_MSTP_INSTANCE_NUM           (16)

/* RMA */
#define SYS_RMA_NUM                         (48)

/* Port Prefix */
#define SYS_PORT_PREFIX_BRIEF_FA    ""
#define SYS_PORT_PREFIX_BRIEF_GE    ""
#define SYS_PORT_PREFIX_BRIEF_10GE  ""
#define SYS_PORT_PREFIX_BRIEF_LAG   "lag"
#define SYS_PORT_PREFIX_WEB_FA      ""
#define SYS_PORT_PREFIX_WEB_GE      ""
#define SYS_PORT_PREFIX_WEB_10GE    ""
#define SYS_PORT_PREFIX_WEB_LAG     "LAG"
#define SYS_PORT_PREFIX_FA          "FastEthernet"
#define SYS_PORT_PREFIX_GE          "GigabitEthernet"
#define SYS_PORT_PREFIX_10GE        "10GigabitEthernet"
#define SYS_PORT_PREFIX_LAG         "LAG"
#define SYS_PORT_PREFIX_LOWER_FA    "fastethernet"
#define SYS_PORT_PREFIX_LOWER_GE    "gigabitethernet"
#define SYS_PORT_PREFIX_LOWER_10GE  "10gigabitethernet"
#define SYS_PORT_PREFIX_LOWER_LAG   "lag"

#define SYS_PORT_PREFIX_VLAN        "Vlan"
#define SYS_PORT_PREFIX_LOWER_VLAN  "vlan"

/* SYSLOG */
#define SYS_LOG_REMOTE_MAX              2       /* 1-8 */
#define SYS_LOG_HOST_DELAY_TIME         60      /* seconds */

/* PoE */
#define SYS_POE_PORT_POWER_LIMIT_MIN    1000
#define SYS_POE_PORT_POWER_LIMIT_MAX    33000

/* CLI Node Description */
#define SYS_CLI_NODE_DESC_VIEW          "%s> "
#define SYS_CLI_NODE_DESC_ENABLE        "%s# "
#define SYS_CLI_NODE_DESC_CONFIG        "%s(config)# "
#define SYS_CLI_NODE_DESC_IF            "%s(config-if)# "
#define SYS_CLI_NODE_DESC_IF_RANGE      "%s(config-if-range)# "
#define SYS_CLI_NODE_DESC_VTY           "%s(config-line)# "
#define SYS_CLI_NODE_DESC_ACL_MAC       "%s(mac-al)# "
#define SYS_CLI_NODE_DESC_ACL_IPV4      "%s(ip-al)# "
#define SYS_CLI_NODE_DESC_ACL_IPV6      "%s(ipv6-al)# "
#define SYS_CLI_NODE_DESC_CLASSMAP      "%s(config-cmap)# "
#define SYS_CLI_NODE_DESC_POLICYMAP     "%s(config-pmap)# "
#define SYS_CLI_NODE_DESC_POLICYCLASS   "%s(config-pmap-c)# "
#define SYS_CLI_NODE_DESC_IGMP_PROFILE  "%s(config-igmp-profile)# "
#define SYS_CLI_NODE_DESC_MLD_PROFILE   "%s(config-mld-profile)# "
#define SYS_CLI_NODE_DESC_MGMT_ACL      "%s(config-macl)# "
#define SYS_CLI_NODE_DESC_VLAN          "%s(config-vlan)# "
#define SYS_CLI_NODE_DESC_MST           "%s(config-mst)# "
#define SYS_CLI_NODE_DESC_DEBUG         "%s(debug)# "
#ifdef CONFIG_SYS_TASK_SCHED
#define SYS_CLI_NODE_DESC_SCHED         "%s(config-time-range)# "
#endif

/* CLI Interface keys */
#define SYS_CLI_IF_KEY_FA_PORTS  "IF_FA_PORTS_"     /* String length should equal FastEthernet */
#define SYS_CLI_IF_KEY_FA_PORT   "IF_FA_PORT_X"     /* String length should equal FastEthernet */
#define SYS_CLI_IF_KEY_GI_PORTS  "IF_GI_PORTS_XXX"  /* String length should equal GigbetEthernet */
#define SYS_CLI_IF_KEY_GI_PORT   "IF_GI_PORT_XXXX"  /* String length should equal GigbetEthernet */
#define SYS_CLI_IF_KEY_PO_PORTS  "LAS"              /* String length should equal LAG */
#define SYS_CLI_IF_KEY_PO_PORT   "LAG"              /* String length should equal LAG */

#ifdef CONFIG_SYS_TASK_SCHED
#define CAPA_TIME_SCHED_NUM       20
#define CAPA_TIME_SCHED_REC_NUM   50
#endif
/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#endif

