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
 * $Revision: 16504 $
 * $Date: 2011-03-28 14:04:13 +0800 (Mon, 28 Mar 2011) $
 *
 * Purpose : Define default configurations
 *
 * Feature : ESW
 *
 */

#ifndef __FDS_DEFAULT_H__
#define __FDS_DEFAULT_H__

#include <common/sys_def.h>
#include <common/sys_version.h>

/*define the company name */
#define DFLT_COMPANY_NAME   "ZyXEL, Inc."

/**********************************************************
 *
 *                           AAA
 *
 **********************************************************/
#define DFLT_AAA_ADMIN_USERNAME                 "admin"
#define DFLT_AAA_ADMIN_PASSWORD                 "1234"
#define DFLT_AAA_ADMIN_PRIVILEGE                15
#define DFLT_AAA_LOGIN_AUTHLIST_NAME            "default"
#define DFLT_AAA_LOGIN_AUTH_TYPE                SYS_AUTH_TYPE_LOCAL
#define DFLT_AAA_ENABLE_AUTHLIST_NAME           "default"
#define DFLT_AAA_ENABLE_AUTH_TYPE               SYS_AUTH_TYPE_ENABLE
#define DFLT_AAA_EXEC_AUTHLIST_NAME             "default"
#define DFLT_AAA_EXEC_AUTH_TYPE                 SYS_AUTH_TYPE_LOCAL
#define DFLT_AAA_COMMANDS_AUTHLIST_NAME         "default"
#define DFLT_AAA_COMMANDS_AUTH_TYPE             SYS_AUTH_TYPE_LOCAL
#define DFLT_AAA_ACCOUT_LIST_NAME               "default"
#define DFLT_AAA_ACCOUT_TYPE                    SYS_ACCT_TYPE_NONE
#define DFLT_AAA_ACCOUT_UPDATE_EBL              DISABLED
#define DFLT_AAA_ACCOUT_UPDATE_TIME             1
#define DFLT_AAA_TACPLUS_TIMEOUT                5

/**********************************************************
 *
 *                           CUSTOM
 *
 **********************************************************/
#define DFLT_CUSTOM_PORT_EBL                    DISABLED

/**********************************************************
*
*                           RLDP
*
**********************************************************/
#define DFLT_RLDP_ENABLE                        DISABLED
#define DFLT_RLDP_PORT_ENABLE                   DISABLED
#define DFLT_RLDP_PORT_TX_ENABLE                ENABLED
#define DFLT_RLDP_LOOP_ACTION                   RLDP_ACTION_SHUTDOWN
#define DFLT_RLDP_SEND_PKT_INTERVAL_TIME        2
#define DFLT_RLDP_PORT_SHUTDOWN_TIME            300

/**********************************************************
 *
 *                           DOS
 *
 **********************************************************/
#define DFLT_DOS_TYPE_EBL                       ENABLED
#define DFLT_DOS_MAXPINGLEN                     (512)
#define DFLT_DOS_MINIPV6FRAGLEN                 (1240)
#define DFLT_DOS_SMURFNETMASKLEN                (24)
#define DFLT_DOS_MINTCPHDRLEN                   (20)
#define DFLT_DOS_PORT_ATTACKPREVENT_EBL         DISABLED
#define DFLT_DOS_PORT_GARP_EBL                  DISABLED

/**********************************************************
 *
 *                           DOT1X
 *
 **********************************************************/
#define DFLT_DOT1X_EBL                          DISABLED
#define DFLT_DOT1X_TIMEOUT_REAUTH_ENABLE        ENABLED
#define DFLT_DOT1X_TIMEOUT_REAUTH_PERIOD        3600
#define DFLT_DOT1X_TIMEOUT_QUIET_PERIOD         60
#define DFLT_DOT1X_TIMEOUT_SUPPLICANT           30
#define DFLT_DOT1X_MAX_REQUEST                  2
#define DFLT_DOT1X_PORT_MODE                    MODE_DISABLE
#define DFLT_DOT1X_GUEST_VLAN                   0               /* default guest VLAN ID */
#define DFLT_DOT1X_GUEST_VLAN_PORT_MODE         DISABLED

/**********************************************************
 *
 *                           EEE
 *
 **********************************************************/
#define DFLT_EEE_PORT_EBL                       DISABLED

/**********************************************************
 *
 *                           IGMP SNOOPING
 *
 **********************************************************/
#define DFLT_MCAST_FILTERING_EBL                ENABLED
#define DFLT_IGMP_EBL                           DISABLED
#define DFLT_IGMP_SUPPRE_EBL                    ENABLED
#define DFLT_IGMP_VLAN_EBL                      DISABLED
#define DFLT_IGMP_FAST_LEAVE                    DISABLED
#define DFLT_IGMP_ROUTER_LEARN                  ENABLED
#define DFLT_IGMP_ROUTER_PIMDVMRP_LEARN         ENABLED
#define DFLT_IGMP_QUERIER                       DISABLED
#define DFLT_IGMP_ROUTER_TIMEOUT                (DFLT_IGMP_ROBUSTNESS_VAR * DFLT_IGMP_QUERY_INTV + DFLT_IGMP_QUERY_RESPONSE_INTV)
#define DFLT_IGMP_ROBUSTNESS_VAR                2
#define DFLT_IGMP_GROUP_MEMBERSHIP_INTV         (DFLT_IGMP_ROBUSTNESS_VAR * DFLT_IGMP_QUERY_INTV + DFLT_IGMP_QUERY_RESPONSE_INTV)
#define DFLT_IGMP_QUERY_RESPONSE_INTV           10
#define DFLT_IGMP_QUERY_INTV                    125
#define DFLT_IGMP_GS_QUERY_RESP_INTV            1
#define DFLT_IGMP_UNKNOWN_MCAST_ACTION          IGMP_UNKNOWN_MCAST_ACTION_FLOOD
#define DFLT_IGMP_LOOKUP_MODE                   IGMP_DMAC_VID_MODE
#define DFLT_IGMP_OPERATION_VER                 IGMP_VERSION_V2
#define DFLT_IGMP_MAX_GROUP_ACT                 IGMP_ACT_DENY
#define DFLT_IGMP_PORT_PROFILE_ID               INVALID_PROFILE_ID

/**********************************************************
 *
 *                           LACP
 *
 **********************************************************/
#define DFLT_LACP_EBL                           DISABLED
#define DFLT_LACP_SYSTEM_PRIORITY               65535
#define DFLT_LACP_PORT_PRIORITY                 1
#define DFLT_LACP_PORT_TIMEOUT                  LACP_TIMEOUT_LONG

/**********************************************************
 *
 *                           LLDP
 *
 **********************************************************/
#define DFLT_LLDP_EBL                           ENABLED
#define DFLT_LLDP_PORT_STATUS                   LLDP_PORT_TXRX
#define DFLT_LLDP_TX_INTERVAL                   30
#define DFLT_LLDP_REINIT_DELAY                  2
#define DFLT_LLDP_HOLDTIME_MUL                  4
#define DFLT_LLDP_TX_DELAY                      2
#define DFLT_LLDP_DISABLE_ACTION                LLDP_DISABLE_ACTION_FILTER
#define DFLT_LLDP_POLICY_AUTO                   DISABLED
#define DFLT_LLDP_PORT_MED_EBL                  DISABLED
#define DFLT_LLDP_PORT_PVID_TLV_EBL             ENABLED
#define DFLT_LLDP_FAST_RETRY                    3
#define DFLT_LLDP_MED_TLV_SEL                   (0)
#define DFLT_LLDP_TLV_PORT_DESC_SEL             ENABLED
#define DFLT_LLDP_TLV_SYS_NAME_SEL              ENABLED
#define DFLT_LLDP_TLV_SYS_DESC_SEL              ENABLED
#define DFLT_LLDP_TLV_SYS_CAP_SEL               ENABLED
#define DFLT_LLDP_TLV_MAC_PHY_SEL               ENABLED
#define DFLT_LLDP_TLV_LINK_AGG_SEL              DISABLED
#define DFLT_LLDP_TLV_MAX_FRAME_SEL             DISABLED
#define DFLT_LLDP_TLV_MANAGEMENT_ADDS_SEL       ENABLED

/**********************************************************
 *
 *                           MAC Address Table
 *
 **********************************************************/
 #define DFLT_L2_AGING_TIME                     300


/**********************************************************
 *
 *                          PoE
 *
 **********************************************************/
#define DFLT_POE_POWER_LIMIT_MODE               SYS_POE_PM_PORT
#define DFLT_POE_EXT_POWER_PREALLOC_EBL         DISABLED
#define DFLT_POE_EXT_POWERUP_STAGGERED_EBL      ENABLED

#define DFLT_POE_PORT_EBL                       ENABLED
#define DFLT_POE_PORT_LEGACY_EBL                DISABLED
#define DFLT_POE_PORT_PRI                       SYS_POE_PRI_LOW
#define DFLT_POE_PORT_POWER_LIMIT_MODE          SYS_POE_PM_CLASS
#define DFLT_POE_PORT_POWER_LIMIT               31200
#define DFLT_POE_PORT_POWER_MODE                SYS_POE_POWER_MODE_IEEE_AT

/**********************************************************
 *
 *                           PORT
 *
 **********************************************************/
#define DFLT_PORT_EBL                           ENABLED
#define DFLT_PORT_FLOW_CTRL                     DISABLED
#define DFLT_PORT_SECURITY_GLOBAL               DISABLED
#define DFLT_PORT_SECURITY_EBL                  DISABLED
#define DFLT_PORT_SECURITY_MODE                 SYS_PORT_LEARNING_MODE_DYNAMIC
#define DFLT_PORT_SECURITY_MAXADDR              16
#define DFLT_PORT_SECURITY_VIOLATION_ACTION     SYS_PORT_SECURITYACTION_DROP
#define DFLT_PORT_SECURITY_TRAPFREQ             10
#define DFLT_PORT_PROTECTED_EBL                 DISABLED
#define DFLT_PORT_ERRDISABLE_RECOVERY           DISABLED
#define DFLT_PORT_ERRDISABLE_RECOVERY_INTERVAL  300
#define DFLT_PORT_DESCRIPTION                   ""
#define DFLT_PORT_FIBER_MEDIA_1000_MODE         PORT_FIBER_MEDIA_AUTO

/**********************************************************
 *
 *                           QOS
 *
 **********************************************************/
#define DFLT_QOS_MODE                           SYS_QOS_MODE_BASIC
#define DFLT_QOS_STRICT_PRI_QUEUE_NUM           SYS_QUEUE_NUM_MAX
#define DFLT_QOS_TRUST_TYPE                     SYS_QOS_TRUST_COS
#define DFLT_QOS_PORT_TRUST_STATE               DISABLED
#define DFLT_QOS_SCHEDULING_ALGORITHM           SYS_QOS_SCHED_WFQ
#define DFLT_QOS_PORT_COS                       SYS_QOS_COS_BE
#define DFLT_QOS_QUEUE0_WEIGHT                  1
#define DFLT_QOS_QUEUE1_WEIGHT                  2
#define DFLT_QOS_QUEUE2_WEIGHT                  3
#define DFLT_QOS_QUEUE3_WEIGHT                  4
#define DFLT_QOS_QUEUE4_WEIGHT                  5
#define DFLT_QOS_QUEUE5_WEIGHT                  9
#define DFLT_QOS_QUEUE6_WEIGHT                  13
#define DFLT_QOS_QUEUE7_WEIGHT                  15
#define DFLT_QOS_ADV_TRUST_STATE                DISABLED
#define DFLT_QOS_ADV_TRUST_TYPE                 SYS_QOS_TRUST_COS
#define DFLT_QOS_COS0_QUEUE                     1
#define DFLT_QOS_COS1_QUEUE                     0
#define DFLT_QOS_COS2_QUEUE                     2
#define DFLT_QOS_COS3_QUEUE                     3
#define DFLT_QOS_COS4_QUEUE                     4
#define DFLT_QOS_COS5_QUEUE                     5
#define DFLT_QOS_COS6_QUEUE                     6
#define DFLT_QOS_COS7_QUEUE                     7
#define DFLT_QOS_IPP0_QUEUE                     0
#define DFLT_QOS_IPP1_QUEUE                     1
#define DFLT_QOS_IPP2_QUEUE                     2
#define DFLT_QOS_IPP3_QUEUE                     3
#define DFLT_QOS_IPP4_QUEUE                     4
#define DFLT_QOS_IPP5_QUEUE                     5
#define DFLT_QOS_IPP6_QUEUE                     6
#define DFLT_QOS_IPP7_QUEUE                     7
#define DFLT_QOS_DSCP0_QUEUE                    0
#define DFLT_QOS_DSCP1_QUEUE                    0
#define DFLT_QOS_DSCP2_QUEUE                    0
#define DFLT_QOS_DSCP3_QUEUE                    0
#define DFLT_QOS_DSCP4_QUEUE                    0
#define DFLT_QOS_DSCP5_QUEUE                    0
#define DFLT_QOS_DSCP6_QUEUE                    0
#define DFLT_QOS_DSCP7_QUEUE                    0
#define DFLT_QOS_DSCP8_QUEUE                    1
#define DFLT_QOS_DSCP9_QUEUE                    1
#define DFLT_QOS_DSCP10_QUEUE                   1
#define DFLT_QOS_DSCP11_QUEUE                   1
#define DFLT_QOS_DSCP12_QUEUE                   1
#define DFLT_QOS_DSCP13_QUEUE                   1
#define DFLT_QOS_DSCP14_QUEUE                   1
#define DFLT_QOS_DSCP15_QUEUE                   1
#define DFLT_QOS_DSCP16_QUEUE                   2
#define DFLT_QOS_DSCP17_QUEUE                   2
#define DFLT_QOS_DSCP18_QUEUE                   2
#define DFLT_QOS_DSCP19_QUEUE                   2
#define DFLT_QOS_DSCP20_QUEUE                   2
#define DFLT_QOS_DSCP21_QUEUE                   2
#define DFLT_QOS_DSCP22_QUEUE                   2
#define DFLT_QOS_DSCP23_QUEUE                   2
#define DFLT_QOS_DSCP24_QUEUE                   3
#define DFLT_QOS_DSCP25_QUEUE                   3
#define DFLT_QOS_DSCP26_QUEUE                   3
#define DFLT_QOS_DSCP27_QUEUE                   3
#define DFLT_QOS_DSCP28_QUEUE                   3
#define DFLT_QOS_DSCP29_QUEUE                   3
#define DFLT_QOS_DSCP30_QUEUE                   3
#define DFLT_QOS_DSCP31_QUEUE                   3
#define DFLT_QOS_DSCP32_QUEUE                   4
#define DFLT_QOS_DSCP33_QUEUE                   4
#define DFLT_QOS_DSCP34_QUEUE                   4
#define DFLT_QOS_DSCP35_QUEUE                   4
#define DFLT_QOS_DSCP36_QUEUE                   4
#define DFLT_QOS_DSCP37_QUEUE                   4
#define DFLT_QOS_DSCP38_QUEUE                   4
#define DFLT_QOS_DSCP39_QUEUE                   4
#define DFLT_QOS_DSCP40_QUEUE                   5
#define DFLT_QOS_DSCP41_QUEUE                   5
#define DFLT_QOS_DSCP42_QUEUE                   5
#define DFLT_QOS_DSCP43_QUEUE                   5
#define DFLT_QOS_DSCP44_QUEUE                   5
#define DFLT_QOS_DSCP45_QUEUE                   5
#define DFLT_QOS_DSCP46_QUEUE                   5
#define DFLT_QOS_DSCP47_QUEUE                   5
#define DFLT_QOS_DSCP48_QUEUE                   6
#define DFLT_QOS_DSCP49_QUEUE                   6
#define DFLT_QOS_DSCP50_QUEUE                   6
#define DFLT_QOS_DSCP51_QUEUE                   6
#define DFLT_QOS_DSCP52_QUEUE                   6
#define DFLT_QOS_DSCP53_QUEUE                   6
#define DFLT_QOS_DSCP54_QUEUE                   6
#define DFLT_QOS_DSCP55_QUEUE                   6
#define DFLT_QOS_DSCP56_QUEUE                   7
#define DFLT_QOS_DSCP57_QUEUE                   7
#define DFLT_QOS_DSCP58_QUEUE                   7
#define DFLT_QOS_DSCP59_QUEUE                   7
#define DFLT_QOS_DSCP60_QUEUE                   7
#define DFLT_QOS_DSCP61_QUEUE                   7
#define DFLT_QOS_DSCP62_QUEUE                   7
#define DFLT_QOS_DSCP63_QUEUE                   7

#define DFLT_QOS_PORT_REMARK_COS                DISABLED
#define DFLT_QOS_PORT_REMARK_DSCP               DISABLED
#define DFLT_QOS_PORT_REMARK_IPP                DISABLED
#define DFLT_QOS_QUEUE0_COS                     1
#define DFLT_QOS_QUEUE1_COS                     0
#define DFLT_QOS_QUEUE2_COS                     2
#define DFLT_QOS_QUEUE3_COS                     3
#define DFLT_QOS_QUEUE4_COS                     4
#define DFLT_QOS_QUEUE5_COS                     5
#define DFLT_QOS_QUEUE6_COS                     6
#define DFLT_QOS_QUEUE7_COS                     7
#define DFLT_QOS_QUEUE0_DSCP                    0
#define DFLT_QOS_QUEUE1_DSCP                    8
#define DFLT_QOS_QUEUE2_DSCP                    16
#define DFLT_QOS_QUEUE3_DSCP                    24
#define DFLT_QOS_QUEUE4_DSCP                    32
#define DFLT_QOS_QUEUE5_DSCP                    40
#define DFLT_QOS_QUEUE6_DSCP                    48
#define DFLT_QOS_QUEUE7_DSCP                    56
#define DFLT_QOS_QUEUE0_IPP                     0
#define DFLT_QOS_QUEUE1_IPP                     1
#define DFLT_QOS_QUEUE2_IPP                     2
#define DFLT_QOS_QUEUE3_IPP                     3
#define DFLT_QOS_QUEUE4_IPP                     4
#define DFLT_QOS_QUEUE5_IPP                     5
#define DFLT_QOS_QUEUE6_IPP                     6
#define DFLT_QOS_QUEUE7_IPP                     7

/**********************************************************
 *
 *                           RADIUS
 *
 **********************************************************/
#define DFLT_RADIUS_RETRY                       3
#define DFLT_RADIUS_TIMEOUT                     3
#define DFLT_RADIUS_DEADTIME                    0

/**********************************************************
 *
 *                           RATE
 *
 **********************************************************/
#define DFLT_FWD_INGRS_PREABMLE                 DISABLED
#define DFLT_FWD_EGRS_PREAMBLE                  DISABLED
#define DFLT_RATE_STRM_PORT_ENABLE              DISABLED
#define DFLT_RATE_STRM_BCAST_ENABLE             DISABLED
#define DFLT_RATE_STRM_MCAST_ENABLE             DISABLED
#define DFLT_RATE_STRM_UMCAST_ENABLE            DISABLED
#define DFLT_RATE_STRM_UUCAST_ENABLE            DISABLED
#define DFLT_RATE_STRM_CTRL_RATE                10000
#define DFLT_RATE_STRM_CTRL_PREABMLE            DISABLED
#define DFLT_RATE_STRM_CTRL_MODE                BASED_ON_PKT
#define DFLT_RATE_STRM_CTRL_ACTION              STRM_ACTION_NONE
#define DFLT_RATE_PORT_INGRS                    0xFFFF
#define DFLT_RATE_PORT_INGRS_ENABLE             DISABLED
#define DFLT_RATE_PORT_VLAN_ENABLE              DISABLED
#define DFLT_RATE_PORT_EGRS_FE                  0x186a
#define DFLT_RATE_PORT_EGRS_GE                  0xF424
#define DFLT_RATE_PORT_EGRS                     0xF424
#define DFLT_RATE_PORT_EGRS_ENABLE              DISABLED
#define DFLT_RATE_PORT_EGRS_BURST_THRESH        0x9C40      /*default WFQ threshold*/
#define DFLT_RATE_QUEUE_EGRS_BURST_THRESH       0x8000      /*default APR threshold*/

/**********************************************************
 *
 *                           SNMP
 *
 **********************************************************/
#define DFLT_SNMP_EBL                           ENABLED
#define DFLT_SNMP_CLASS_TRAP_EBL                ENABLED
#define DFLT_SNMP_VIEWTYPE                      SNMP_VIEWTYPE_INCLUDE
#define DFLT_SNMP_COMMUNITY_RO_STR              "public"
#define DFLT_SNMP_COMMUNITY_RW_STR              "private"
#define DFLT_SNMP_VIEW_STR                      "all"
#define DFLT_SNMP_VIEW_SUBTREE_STR              "1"
#define DFLT_SNMP_NOTIFACTION_PORT              162
#define DFLT_SNMP_INFORM_TIME_OUT               15
#define DFLT_SNMP_INFORM_RETRY                  3

/**********************************************************
 *
 *                           SSH
 *
 **********************************************************/
#define DFLT_SSH_CLT_AUTH_TYPE                  SYS_SSH_AUTHTYPE_PASSWD
#define DFLT_SSH_CLT_ACCT_USERNAME              "anonymous"
#define DFLT_SSH_CLT_ACCT_PASSWORD              "anonymous"
#define DFLT_SSH_CLT_AUTHSRV_ENBL               DISABLED

/**********************************************************
 *
 *                           STP
 *
 **********************************************************/
#define DFLT_STP_EBL                            DISABLED
#define DFLT_STP_FORWARD_BPDU_EBL               ENABLED
#define DFLT_STP_FORCE_VERSION                  RSTP_OPERATION  /* STP_COMPATIBLE or MSTP_OPERATION */
#define DFLT_STP_HELLO_TIME                     2
#define DFLT_STP_MAX_HOPS                       20
#define DFLT_STP_FORWARD_DELAY                  15
#define DFLT_STP_MAXIMUM_AGE                    20
#define DFLT_STP_TX_HOLD_COUNT                  6
#define DFLT_STP_PATHCOST_METHOD                STP_PATHCOST_METHOD_LONG
#define DFLT_STP_PORT_ADMIN_EBL                 ENABLED
#define DFLT_STP_PORT_FORWARD_BPDU_EBL          DFLT_STP_FORWARD_BPDU_EBL
#define DFLT_STP_PORT_PRIORITY                  128
#define DFLT_STP_PORT_PATH_COST                 0
#define DFLT_STP_PORT_EDGE_PORT                 STP_PORT_CONF_TRUE
#define DFLT_STP_PORT_POINT_TO_POINT_MAC        STP_PORT_CONF_AUTO
#define DFLT_STP_PORT_BPDU_FILTER               STP_PORT_CONF_FALSE
#define DFLT_STP_PORT_BPDU_GUARD                STP_PORT_CONF_FALSE
#define DFLT_STP_MST_CONFIG_NAME                ""
#define DFLT_STP_MST_CONFIG_REVISION            0
#define DFLT_STP_MST_VLAN_INSTANCE              0
#define DFLT_STP_MST_PRIORITY                   32768
#define DFLT_STP_MST_PORT_PATH_COST             0
#define DFLT_STP_MST_PORT_PRIORITY              128

/**********************************************************
 *
 *                           SWITCH
 *
 **********************************************************/
#define DFLT_SWITCH_MAX_FRAME_SIZE              10000

/**********************************************************
 *
 *                           SYSLOG
 *
 **********************************************************/
#define DFLT_LOG_EBL                            ENABLED
#define DFLT_LOG_BUFFERED_EBL                   ENABLED
#define DFLT_LOG_FILE_EBL                       DISABLED
#define DFLT_LOG_HOST_PORT                      514
#define DFLT_LOG_BUFFERED_SEVERITY              5   /* Emerg/Alert/Crit/Err/warning/notice */
#define DFLT_LOG_FILE_SEVERITY                  5   /* Emerg/Alert/Crit/Err/warning/notice */
#define DFLT_LOG_HOST_SEVERITY                  5   /* Emerg/Alert/Crit/Err/warning/notice */
#define DFLT_LOG_TMP_TO_FLASH_TIME              30  /* seconds */

/**********************************************************
 *
 *                           SYSTEM
 *
 **********************************************************/
#define DFLT_SYS_VERSION_NUM                    "2.10" "." SYS_VERSION_BETA
#define DFLT_SYS_PLATFORM_NAME                  "ZyXEL"
#define DFLT_SYS_COPYRIGHT                      "Copyright (C) 2013-2015 ZyXEL Communications Corp. All rights reserved."
#define DFLT_SYS_VENDOR_URL                     "http://www.zyxel.com"
#define DFLT_SYS_MANUFACTURER                   ""
#define DFLT_SYS_NAME                           "GS1900"
#define DFLT_SYS_LOCATION                       "Location"
#define DFLT_SYS_CONTACT                        "Contact"
#define DFLT_SYS_DESCRIPTION                    ""
#define DFLT_SYS_IP_DHCP                        DISABLED
#define DFLT_SYS_IP_IP                          0xC0A80101      /* 192.168.1.1   */
#define DFLT_SYS_IP_NETMASK                     0xFFFFFF00      /* 255.255.255.0 */
#define DFLT_SYS_IP_GATEWAY                     0x00000000      /* 0.0.0.0 */
#define DFLT_SYS_IP_DNS_EBL                     ENABLED
#define DFLT_SYS_IP_DNS1                        ""
#define DFLT_SYS_IP_DNS2                        ""
#define DFLT_SYS_IPV6_AUTOCONF                  ENABLED
#define DFLT_SYS_DHCP6C_EBL                     DISABLED
#define DFLT_SYS_SNTP_EBL                       DISABLED
#define DFLT_SYS_SNTP_PORT                      123
#define DFLT_SYS_TIME_FORMAT                    24
#define DFLT_SYS_TIME_ZONE                      0
#define DFLT_SYS_TIME_ZONE_ACRONYM              ""
#define DFLT_SYS_ACCOUT_USERNAME                ""              /* empty         */
#define DFLT_SYS_ACCOUT_PASSWORD                ""              /* empty         */
#define DFLT_SYS_ACCOUT_PRIV                    15              /* admin         */
#define DFLT_SYS_ENABLE_PASSWORD                ""              /* empty         */
#define DFLT_SYS_CONFIG_NAME                    "startup-config.cfg"
#define DFLT_SYS_CONFIG_FILE_EXT                ".cfg"
#define DFLT_SYS_FW_NAME                        "vmlinux.bin"
#define DFLT_SYS_FW_FILE_EXT                    ""
#define DFLT_SYS_TFTP_IMG_IP                    "192.168.1.111"
#define DFLT_SYS_TFTP_CFG_IP                    "192.168.1.111"
#define DFLT_SYS_TFTP_IMG_NAME                  "vmlinux.bix"
#define DFLT_SYS_TFTP_CFG_NAME                  "startup-config.cfg"
#define DFLT_SYS_REMOTE_DEBUG                   ENABLED         /* Enable/Disable remote user to enter CLI debug mode*/
#define DFLT_SYS_TELNETD_EBL                    DISABLED
#define DFLT_SYS_SSHD_EBL                       DISABLED
#define DFLT_SYS_HTTP_EBL                       ENABLED
#define DFLT_SYS_HTTPS_EBL                      ENABLED
#define DFLT_SYS_SESSION_TIMEOUT_CLI_CONSOLE    10              /* minutes (0 means no timeout) */
#define DFLT_SYS_SESSION_TIMEOUT_CLI_TELNET     10              /* minutes (0 means no timeout) */
#define DFLT_SYS_SESSION_TIMEOUT_CLI_SSH        10              /* minutes (0 means no timeout) */
#define DFLT_SYS_SESSION_TIMEOUT_WEB_HTTP       3              /* minutes (0 means no timeout) */
#define DFLT_SYS_SESSION_TIMEOUT_WEB_HTTPS      3              /* minutes (0 means no timeout) */
#define DFLT_SYS_PASSRETRY_CLI_CONSOLE          3               /* 0 means no limit */
#define DFLT_SYS_PASSRETRY_CLI_TELNET           3               /* 0 means no limit */
#define DFLT_SYS_PASSRETRY_CLI_SSH              3               /* 0 means no limit */
#define DFLT_SYS_SILENTTIME_CLI_CONSOLE         0               /* seconds */
#define DFLT_SYS_SILENTTIME_CLI_TELNET          0               /* seconds */
#define DFLT_SYS_SILENTTIME_CLI_SSH             0               /* seconds */
#define DFLT_SYS_CLI_HISTORY_MAX_ENTRY          128             /* recode 128 entries */
#define DFLT_SYS_CLI_MAX_LINES                  24              /* 0 means no limit */
#define DFLT_SYS_AUTO_CONFIGURATION_ENBL        DISABLED

/**********************************************************
 *
 *                           TRUNK
 *
 **********************************************************/
#define DFLT_TRUNK_HASH_ALGO                    TRUNK_HASH_ALGO_IP_MAC

/**********************************************************
 *
 *                           VLAN
 *
 **********************************************************/
#define DFLT_VLAN_PORT_MODE                     SYS_VLAN_PORT_MODE_GENERAL
#define DFLT_VLAN_PORT_ROLE_UPLINK_EN           DISABLED
#define DFLT_VLAN_PORT_TRUNK_ALLOWED_VLANLIST   ""
#define DFLT_VLAN_IFILTER_EN                    DISABLED
#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
#define DFLT_VLAN_PORT_VLAN_TRUNKING_EN         DISABLED
#endif
#define DFLT_VLAN_LEAKY_EN                      DISABLED
#define DFLT_VLAN_TAG_MODE                      VLAN_TAG_MODE_ORIGINAL
#define DFLT_VLAN_VID                           1
#define DFLT_VLAN_NAME                          "default"
#define DFLT_VLAN_MEMBERSHIP                    SYS_VLAN_UNTAGGED
#define DFLT_VLAN_PVID                          DFLT_VLAN_VID
#define DFLT_VLAN_ACCEPT_FRAME_TYPE             ACCEPT_FRAME_TYPE_ALL
#define DFLT_VLAN_DOT1QTUNNEL_TPID_0            0x8100
#define DFLT_VLAN_DOT1QTUNNEL_TPID_1            0x88A8
#define DFLT_VLAN_DOT1QTUNNEL_TPID_2            0x9100
#define DFLT_VLAN_DOT1QTUNNEL_TPID_3            0x9200
#define DFLT_VLAN_PORT_DOT1QTUNNEL_TPID         (DFLT_VLAN_DOT1QTUNNEL_TPID_0)
#define DFLT_VLAN_VOICE_ENABLE                  VOICE_VLAN_DISABLED
#define DFLT_VLAN_VOICE_PORT_ENABLE             DISABLED
#define DFLT_VLAN_VOICE_PORT_MODE               VOICE_VLAN_MODE_MANUAL
#define DFLT_VLAN_VOICE_PORT_COS_MODE           VOICE_VLAN_COS_SRC
#define DFLT_VLAN_VOICE_REMARK_ENABLE           DISABLED
#define DFLT_VLAN_VOICE_VID                     SYS_VLAN_ID_RESERVED
#define DFLT_VLAN_VOICE_PRI                     5
#define DFLT_VLAN_VOICE_AGING                   1440
#define DFLT_VLAN_MGMVLAN_VID                   DFLT_VLAN_VID

/**********************************************************
 *
 *                         MGMT ACL
 *
 **********************************************************/
#define DFLT_ACL_MGMT_PROFILE                   "default"
#define DFLT_ACL_MGMT_AUXPROFILE                "default_test"
#define DFLT_ACL_MGMT_RULE_IPV6_PRIO_SET        TRUE
#define DFLT_ACL_MGMT_RULE_IPV6_PRIO_VALUE      17

#endif /* __FDS_DEFAULT_H__ */

