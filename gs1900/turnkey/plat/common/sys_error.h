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
 * $Revision: 16392 $
 * $Date: 2011-03-22 09:19:30 +0800 (Tue, 22 Mar 2011) $
 *
 * Purpose : Define software error code
 *
 * Feature : Error code definition
 *
 */

#ifndef __COMMON_SYS_ERROR_H__
#define __COMMON_SYS_ERROR_H__

/*
 * Include Files
 */
#include <common/rt_error.h>
#include <common/sys_log.h>

/*
 * Symbol Definition
 */

#define SYS_ERR_STR(errCode)        sys_errStr_ret(errCode)

/*
 * Data Type Declaration
 */

typedef struct ski_sysErr_s
{
    int32   rt_err;
    int32   sys_err;
    char    *errStr;
} ski_sysErr_t;


typedef enum sys_err_code_e
{
    SYS_ERR_FAILED = -1,                             /* General Error */
    SYS_ERR_OK = 0,                                  /* OK */
    SYS_ERR_COMMON_START,                            /* ***** [Common Start] *********************************************** */
    SYS_ERR_ACT_NOT_ALLOWED,                         /* actions not allowed by the function */
    SYS_ERR_ACT_NOT_FINISH,                          /* Action not finish, still need to wait */
    SYS_ERR_BUF_SIZE,
    SYS_ERR_CHIP_NOT_SUPPORTED,                      /* functions not supported by this chip model */
    SYS_ERR_CUSTOM_CODE,                             /* functions need to be implemented by customer */
    SYS_ERR_DROP_PRECEDENCE,                         /* invalid drop precedence */
    SYS_ERR_DSCP_ID,                                 /* invalid dscp id */
    SYS_ERR_DUPLICATE_ENTRY,
    SYS_ERR_DUPLICATE_NAME,
    SYS_ERR_ENTRY_INDEX,                             /* invalid entry index */
    SYS_ERR_ENTRY_NOT_FOUND,                         /* specified entry not found */
    SYS_ERR_ENTRY_IS_EXIST,                          /* entry is exist  */
    SYS_ERR_ENTRY_FULL,                              /* database is full */
    SYS_ERR_ETHER_TYPE,                              /* invalid ether type */
    SYS_ERR_FIBER_CONFIG_PHY,
    SYS_ERR_FIBER_NOT_SUPPORT_10_100,
    SYS_ERR_GATEWAY_NOT_FOUND,
    SYS_ERR_INPUT,                                   /* invalid input parameter */
    SYS_ERR_IPV4_ADDR,                               /* Invalid IPv4 address */
    SYS_ERR_IPV4_SUBNET,                             /* Invalid IPv4 address mask */
    SYS_ERR_IPV4_GATEWAY_MISMATCH,                   /* Ipv4 address and gateway not in the same subnet */
    SYS_ERR_IPV6_ADDR,                               /* Invalid IPv6 address */
    SYS_ERR_IPV6_GATEWAY_MISMATCH,                   /* Ipv6 address and gateway not in the same subnet */
    SYS_ERR_MAC,                                     /* invalid mac address */
    SYS_ERR_OUT_OF_MEMORY,                           /* Out of memory */
    SYS_ERR_OUT_OF_RANGE,                            /* input parameter out of range */
    SYS_ERR_RANGE,                                   /* invalid range  */
    SYS_ERR_PORT_ID,                                 /* invalid port id  */
    SYS_ERR_PRIORITY,                                /* Invalid Priority value */
    SYS_ERR_QUEUE_ID,                                /* invalid queue id */
    SYS_ERR_SNTP_UPDATE_FAIL,
    SYS_ERR_STRING,
    SYS_ERR_TIME_DLS_RANGE_ERR,
    SYS_ERR_STR_LEN_EMPTY,
    SYS_ERR_STR_LEN_EXCEED,                          /* Exceed max string length */
    SYS_ERR_TCPUDP_PORT,                             /* Invalid TCP/UDP port number */
    SYS_ERR_TIMEOUT,                                 /* Time out  */
    SYS_ERR_UNKNOWN_HOST,
    SYS_ERR_CFG_SYNC_OK,                             /* Configuration check failed but synchronize ok */
    SYS_ERR_CFG_SYNC_FAILED,                         /* Configuration check and synchronize failed */
    SYS_ERR_CFG_EXTNAME,                             /* Configuration file extension name is invalid */
    SYS_ERR_CFG_INVALID,                             /* Configuration file is invalid */
    SYS_ERR_IMAGE_INVALID,                           /* Invalid firmware image */
    SYS_ERR_IMAGE_MAGIC_INVALID,                     /* Invalid firmware image magic header */
    SYS_ERR_IMAGE_ERASE_ACTIVE,                      /* Do not allow to earse active image partition */
    SYS_ERR_IMAGE_OUT_OF_MEMORY,                     /* System do not have sufficient memory to do firmware image operation. Please turn off some memory consuming feature such as SNMP to make operation available */
    SYS_ERR_IMAGE_NOT_SUPPORT,                       /* Image does not support */
    SYS_ERR_IMAGE_EXTNAME,                           /* Image extension name is invalid */
    SYS_ERR_IMAGE_PROCESSING,                        /* Image is processing, do not allow to process another image */
    SYS_ERR_INFO_PROCESSING,                         /* Info partition is processing, do not allow to set another variable */
    SYS_ERR_INFO_EMPTY,                              /* Info partition is empty */
    SYS_ERR_INFO_WRITE_FAIL,                         /* Write variable to info partition failed. The flash maybe broken */
    SYS_ERR_HOSTNAME,                                /* Invalid host name */
    SYS_ERR_LANG_PACK_ERROR,                         /* Language image process error. */
    SYS_ERR_LANG_CS_ERROR,                           /* Language image checksum error*/
    SYS_ERR_LANG_MN_ERROR,                           /* Language image magic number not match*/
    SYS_ERR_DNS_RESOLVE,                             /* DNS resolution failed. Please check DNS server setting or host name */
    SYS_ERR_COMMON_END,                              /* ***** [Common End] ************************************************* */
    SYS_ERR_AAA_START,                               /* ***** [AAA Start] ************************************************** */
    SYS_ERR_AAA_AUTHLIST_FULL,                       /* Authentication Lists are full */
    SYS_ERR_AAA_AUTHLIST_NOT_EXIST,                  /* Authentication List not exist */
    SYS_ERR_AAA_AUTHLIST_EMPTY,
    SYS_ERR_AAA_ACCLIST_FULL,                        /* Accounting Lists are full */
    SYS_ERR_AAA_ACCLIST_NOT_EXIST,                   /* Accounting List not exist */
    SYS_ERR_AAA_LOCALUSER_FULL,
    SYS_ERR_AAA_LOCALUSER_NOT_EXIST,
    SYS_ERR_AAA_LOCALUSER_EMPTY,
    SYS_ERR_AAA_LOCALUSER_DEFAULT_DEL,               /* Default user name cannot be deleted. */
    SYS_ERR_AAA_USERNAME_INVALID,
    SYS_ERR_AAA_PASSWORD_INVALID,
    SYS_ERR_AAA_PASSWORD_MINLEN,                     /* Password is too short */
    SYS_ERR_AAA_PASSWORD_MINCLS,                     /* Password too simple */
    SYS_ERR_AAA_PASSWORD_EMPTY,                      /* Password cannot be empty. */
    SYS_ERR_AAA_PASSWORD_NORP,                       /* No character can be repeated so many times */
    SYS_ERR_AAA_PASSWORD_NOTUSER,                    /* Password is not allowed to be as user name */
    SYS_ERR_AAA_PASSWORD_NOTUSER_REV,                /* Password is not allowed to be as reversed user name */
    SYS_ERR_AAA_PASSWORD_NOTCURRPASS,                /* Password cannot repeat current */
    SYS_ERR_AAA_PASSWORD_AGING,                      /* Password is aged out */
    SYS_ERR_AAA_PASSWORD_NEAR_AGING,                 /* Password is almost aged out */
    SYS_ERR_AAA_PASSWORD_DEFAULT,                    /* Password cannot be the same as the default password */
    SYS_ERR_AAA_EXEC,
    SYS_ERR_AAA_CMD_DENY,
    SYS_ERR_AAA_ACCT_FAIL,                           /* Accounting failed */
    SYS_ERR_AAA_TACPLUS_SRV_ERR,
    SYS_ERR_AAA_TACPLUS_SRV_EMPTY,
    SYS_ERR_AAA_TACPLUS_SRV_FULL,
    SYS_ERR_AAA_TACPLUS_SRV_EXIST,
    SYS_ERR_AAA_TACPLUS_SRV_PRIORITY_EXIST,
    SYS_ERR_AAA_RADIUS_SRV_ERR,
    SYS_ERR_AAA_RADIUS_SRV_EMPTY,
    SYS_ERR_AAA_RADIUS_SRV_FULL,
    SYS_ERR_AAA_RADIUS_AUTH_ERR,
    SYS_ERR_AAA_RADIUS_AUTH_REJECT,
    SYS_ERR_AAA_RADIUS_SRV_EXIST,
    SYS_ERR_AAA_RADIUS_SRV_PRIORITY_EXIST,
    SYS_ERR_AAA_END,                                 /* ***** [AAA End] **************************************************** */
    SYS_ERR_ACL_START,                               /* ***** [ACL Start] ************************************************** */
    SYS_ERR_ACL_ENTRY_EMPTY,                         /* ACE does not exist.*/
    SYS_ERR_ACL_ENTRY_EXISTS,                        /* ACE exists already */
    SYS_ERR_ACL_ENTRY_PRIORITY,                      /* MIB Index is out of range.Index must be bigger then 0 and Existing ifindex. */
    SYS_ERR_ACL_LIST_EMPTY,                          /* ACL does not exist.*/
    SYS_ERR_ACL_LIST_EXISTS,                         /* ACL already exists.*/
    SYS_ERR_ACL_LIST_BINDING,                        /* ACL list is binding */
    SYS_ERR_ACL_NOT_BINDING,                         /* ACL list is not binding */
    SYS_ERR_ACL_EMPTY_BINDING,                       /* Empty ACL Can Not be Attached to Class-map or interface. */
    SYS_ERR_ACL_ILLEGAL_BINDING,                     /* Type of ACL is illegal. */
    SYS_ERR_ACL_INSUFF_PIEENTRY,                     /* Insufficient PIE entries */
    SYS_ERR_ACL_DSCP_INVALID,                        /*DSCP value is invalid.*/
    SYS_ERR_ACL_TCPFLAG_INVALID,                     /*Illegal Tcp Flags String.*/
    SYS_ERR_ACL_PRECEDENCE_INVALID,                  /*IP-PRECEDENCE value is invalid.*/
    SYS_ERR_ACL_PORT_RANGE_INVALID,                  /*Port range value is invalid*/
    SYS_ERR_ACL_PORT_HAS_BINDED_TYPE,                /*Can't apply acl since another same type acl already applied.*/
    SYS_ERR_ACL_PORT_HAS_BINDED_ACL,                 /*Can't apply acl since another acl already applied.*/
    SYS_ERR_ACL_PORT_HAS_BINDED_QOS,                 /*It is impossible to bind Policy-Map and ACL on the same ingress interface..*/
    SYS_ERR_ACL_PORT_TRKMBR_BIND_ACL,                /* Port-Channel member port is not allowed to bind/unbind ACL */
    SYS_ERR_ACL_PORT_TRKMBR_BIND_QOS,                /* Port-Channel member port is not allowed to bind/unbind QoS policy */
    SYS_ERR_ACL_L4_PORT_RANGE_CHK_FULL,              /*Cannot create new entry in the Port Range table since the table is full */
    SYS_ERR_ACL_ENTRY_FULL,                          /*Cannot create new entry in acl table since the table is full */
    SYS_ERR_ACE_ENTRY_FULL,                          /*Cannot create new ace entry in acl table since the table is full */
    SYS_ERR_ACE_ENTRY_POOL_FULL,                     /*Cannot create new ace entry since the table is full */
    SYS_ERR_ACL_RATE_ENTRY_ID_INVALID,               /* Rate entry id is invalid */
    SYS_ERR_ACL_RATE_ENTRY_FULL,                     /* Policer table is full */
    SYS_ERR_ACL_VLAN_RANGE_ENTRY_ID_INVALID,         /* VLAN range entry id is invalid */
    SYS_ERR_ACL_VLAN_RANGE_ENTRY_FULL,               /* All vlan range entries are occupied */
    SYS_ERR_ACL_QOS_BINDING,                         /* ACL is used by Class-map or interface */
    SYS_ERR_ACL_QOS_EMPTY_BINDING,                   /* Empty ACL Can Not be Attached to Class-map or interface */
    SYS_ERR_ACL_PHASE_INVALID,                       /* Phase is invalid */
    SYS_ERR_ACL_BLK_FULL,                            /* Block in ACL is full */
    SYS_ERR_ACL_BLK_TYPE_INVALID,                    /* Block type is invalid */
    SYS_ERR_ACL_BLK_AGGTYPE_INVALID,                 /* Block aggregator type is invalid */
    SYS_ERR_ACL_BLK_ID_INVALID,                      /* Block index is invalid */
    SYS_ERR_ACL_TMPLTE_FULL,                         /* Template is fulle */
    SYS_ERR_ACL_TMPLTE_ID_INVALID,                   /* Template id is invalid */
    SYS_ERR_ACL_FIELD_NOT_EXIST,                     /* Field is not exist in the template */
    SYS_ERR_ACL_END,                                 /* ***** [ACL End] **************************************************** */
    SYS_ERR_CMD_START,                               /* ***** [CMD Start] ************************************************** */
    SYS_ERR_CMD_AMBIGUOUS,
    SYS_ERR_CMD_COMPLETE_FULL_MATCH,
    SYS_ERR_CMD_COMPLETE_LIST_MATCH,
    SYS_ERR_CMD_COMPLETE_MATCH,
    SYS_ERR_CMD_EXEED_ARGC_MAX,
    SYS_ERR_CMD_INCOMPLETE,
    SYS_ERR_CMD_NOT_MATCH,
    SYS_ERR_CMD_NOTHING_TODO,
    SYS_ERR_CMD_SLAVE_PORT,
    SYS_ERR_CMD_PORTLIST,
    SYS_ERR_CMD_SUCCESS_DAEMON,
    SYS_ERR_CMD_TRUNK_MBR,
    SYS_ERR_CMD_WARNING,
    SYS_ERR_CMD_NOT_ALLOW,
    SYS_ERR_CMD_VALUE,                               /* Invalid decimal or hex value */
    SYS_ERR_CMD_SEQUENCE_TOKEN,                      /* Invalid sequence token */
    SYS_ERR_CMD_RANGE_FORMAT,                        /* Invalid range syntax */
    SYS_ERR_CMD_RANGE,                               /* Out of range */
    SYS_ERR_CMD_IPMASK,                              /* A.B.C.D/A.B.C.D ip/mask or ip/ ip wildcard*/
    SYS_ERR_CMD_MACMASK,                              /* A.B.C.D.E.F/A.B.C.D.E.F mac/mask or mac/mac wildcard */
    SYS_ERR_CMD_END,                                 /* ***** [CMD End] **************************************************** */
    SYS_ERR_DOT1X_START,                             /* ***** [Dot1x Start] ************************************************ */
    SYS_ERR_DOT1X_VLAN_MODE,                         /* 802.1x is not allowed in VLAN General mode or 802.1q-tunnel mode */
    SYS_ERR_DOT1X_GUEST_VLAN_DEL,                    /* Not allowed to delete Guest VLAN */
    SYS_ERR_DOT1X_GUEST_VLAN_RSPAN_VLAN,             /* An RSPAN VLAN can not be configured as Guest VLAN */
    SYS_ERR_DOT1X_GUEST_VLAN_VOICE_VLAN,             /* A voice VLAN can not be configured as Guest VLAN */
    SYS_ERR_DOT1X_GUEST_VLAN_PORT_VLAN_CONFIG,       /* Not allowed to configure Guest VLAN for Guest VLAN enabled ports */
    SYS_ERR_DOT1X_GUEST_VLAN_PORT_PVID_CONFIG,       /* Not allowed to configure PVID for Guest VLAN enabled ports */
    SYS_ERR_DOT1X_WEBAUTH_ENABLE,                    /* 802.1x and web authentication feature cannot enable at the same time */
    SYS_ERR_DOT1X_END,                               /* ***** [Dot1x End] ************************************************** */
    SYS_ERR_IGMP_START,                              /* ***** [IGMP Start] ************************************************* */
    SYS_ERR_IGMP_REMOVE_PORT_OK,
    SYS_ERR_IGMP_MAX_GROUP_ACT,
    SYS_ERR_IGMP_PROFILE_ID,
    SYS_ERR_IGMP_PROFILE_TYPE,
    SYS_ERR_IGMP_PROFILE_USED,
    SYS_ERR_IGMP_PROFILE_NOT_EXIST,
    SYS_ERR_IGMP_PROFILE_EMPTY,
    SYS_ERR_IGMP_QUERY_INTVL,                        /* IGMP Query interval invalid */
    SYS_ERR_IGMP_QUERIER_CHANGE,                     /* Can't change igmp querier */
    SYS_ERR_IGMP_QUERIER_VERSION,
    SYS_ERR_IGMP_RESPONSE_TIME,                      /* IGMP Response time invalid */
    SYS_ERR_IGMP_ROUTER_TIMEOUT,                     /* IGMP Router timeout invalid */
    SYS_ERR_IGMP_LSTMBRQUERY_INTVL,                  /* IGMP Last member query interval invalid */
    SYS_ERR_IGMP_ROBUSTNESS_VAR,                     /* IGMP Robustness variable invalid */
    SYS_ERR_IGMP_STATIC_ENTRY_EXIST,
    SYS_ERR_IGMP_GROUP_ENTRY_NOT_EXIST,
    SYS_ERR_IGMP_UNKNOWN_ROUTERPORT_ACT,
    SYS_ERR_IGMP_MAC_ADDR,
    SYS_ERR_MVR_ENABLE,
    SYS_ERR_MVR_TYPE,
    SYS_ERR_MVR_PORT_MODE,
    SYS_ERR_MVR_VLAN_PORT_TYPE,
    SYS_ERR_MVR_VLAN_PORT_SOURCE,
    SYS_ERR_MVR_VLAN_PORT_RECEIVER,
    SYS_ERR_MVR_STATIC_GROUP_CONFLICT,
    SYS_ERR_MVR_STATIC_GROUP_PORT_TYPE,
    SYS_ERR_MVR_STATIC_GROUP_SET,
    SYS_ERR_STATIC_GROUP_SET,
    SYS_ERR_IGMP_END,                                /* ***** [IGMP End] *************************************************** */
    SYS_ERR_ISG_START,                               /* ***** [IGMP Start] ************************************************* */
    SYS_ERR_ISG_MAX_ENTRY_REACH,                     /* Maximun number of entries of port has reached. */
    SYS_ERR_ISG_MAX_ENTRY_INVALID,                   /* Maximun number can't smaller than current binding number. */
    SYS_ERR_ISG_DB_FULL,                             /* IP Source Guard database is full */
    SYS_ERR_ISG_SAME_ENTRY,                          /* IP Source Guard Entry is exist */
    SYS_ERR_ISG_MULTI_INVALID,                       /* MAC address can not be multicast address */
    SYS_ERR_ISG_END,
    SYS_ERR_L2_START,                                /* ***** [L2 Start] *************************************************** */
    SYS_ERR_L2_MAC_CLEARTYPE_INVALID,
    SYS_ERR_L2_MAC_CONFIT_WITH_FILTER,
    SYS_ERR_L2_MAC_CONFIT_WITH_STATIC,
    SYS_ERR_L2_MAC_CROSSVLAN,
    SYS_ERR_L2_MAC_FILTER_FULL,
    SYS_ERR_L2_MAC_FILTER_INVALID,
    SYS_ERR_L2_MAC_FULL,
    SYS_ERR_L2_MAC_MCAST_ADDR,
    SYS_ERR_L2_MAC_NOT_EXIST,
    SYS_ERR_L2_MAC_IS_EXIST,
    SYS_ERR_L2_MAC_UCAST_PORT_INVALID,
    SYS_ERR_L2_MAC_UCAST_ADDR,
    SYS_ERR_L2_MAC_VLAN,
    SYS_ERR_L2_FILTER_BCAST_INVALID,
    SYS_ERR_L2_FILTER_MCAST_INVALID,
    SYS_ERR_L2_FILTER_AZERO_INVALID,
    SYS_ERR_L2_MULTI_MODE_INVALID,
    SYS_ERR_L2_MAX_SECURE_ENTRY_REACH,
    SYS_ERR_L2_END,                                  /* ***** [L2 End] ***************************************************** */
    SYS_ERR_LOG_START,                               /* ***** [Log Start] ************************************************** */
    SYS_ERR_LOG_SERVER_IP,
    SYS_ERR_LOG_SERVER_FULL,
    SYS_ERR_LOG_SERVER_NOT_EXIST,
    SYS_ERR_LOG_SEVERITY_ERROR,
    SYS_ERR_LOG_CATEGORY_ERROR,
    SYS_ERR_LOG_END,                                 /* ***** [Log End] **************************************************** */
    SYS_ERR_MIRROR_START,                            /* ***** [Mirror Start] *********************************************** */
    SYS_ERR_MIRROR_GROUP_INVALID,                    /* Invalid mirror session id */
    SYS_ERR_MIRROR_TARGET_EXIST,                     /* A port can not be monitor destination port for multiple sessions */
    SYS_ERR_MIRROR_TARGET_NOT_EXIST,                 /* Monitor destination port does not exist */
    SYS_ERR_MIRROR_TARGET,                           /* Monitor destination port Error */
    SYS_ERR_MIRROR_SELF_MIRROR,                      /* Mirror self */
    SYS_ERR_MIRROR_MONITOR_PORT_MIRRORED,            /* A mirroring port can not be mirrored port */
    SYS_ERR_MIRROR_TRUNK,                            /* Mirror destination port can not trunk */
    SYS_ERR_MIRROR_TRUNK_MEMBER,                     /* Mirror destination port is trunk member port */
    SYS_ERR_MIRROR_GVRP_ENABLE,                      /* Mirror destination port is GVRP Enabled */
    SYS_ERR_MIRROR_NOT_PORTBASED,                    /* mirror session is not in port based enable state */
    SYS_ERR_MIRROR_IS_PORTBASED,                     /* mirror session is in port based enable state */
    SYS_ERR_MIRROR_NOT_VLANBASED,                    /* mirror session is not in vlan based enable state */
    SYS_ERR_MIRROR_IS_VLANBASED,                     /* mirror session is  in vlan based enable state */
    SYS_ERR_MIRROR_VLAN_RANGE_OVERLAP,               /* Have overlapping VLAN-Range mirror session Exist */
    SYS_ERR_MIRROR_NO_SOURCE,                        /* Mirror source is not configured */
    SYS_ERR_MIRROR_NOT_LOCAL_SESSION,                /* Mirror session is not local session */
    SYS_ERR_MIRROR_NOT_REMOTE_SOURCE_SESSION,        /* Mirror session is not remote session */
    SYS_ERR_MIRROR_NOT_REMOTE_DESTINATION_SESSION,   /* Mirror session is not remote destination session */
    SYS_ERR_MIRROR_LOCAL_IS_REMOTE_SOURCE,           /* Can not set as local session for RSPAN source session */
    SYS_ERR_MIRROR_LOCAL_IS_REMOTE_DESTINATION,      /* Can not set ports or VLAN range as source for RSPAN destination session */
    SYS_ERR_MIRROR_REMOTE_DESTINATION_IS_LOCAL,      /* Can not set RSPAN VLAN as source since it is a local session */
    SYS_ERR_MIRROR_REMOTE_DESTINATION_IS_REMOTE_SOURCE, /* RSPAN VLAN already exists as destination. The same session cannnot have RSPAN VLAN both as source and destination */
    SYS_ERR_MIRROR_REMOTE_DESTINATION_EXIST,         /* System can not have more than one RSPAN destination session */
    SYS_ERR_MIRROR_REMOTE_DESTIN_PORT_NOT_HYBRID,   /* Only port in VLAN hybrid mode can be assigned RSPAN destination session destination port */
    SYS_ERR_MIRROR_REMOTE_DESTIN_SOURCE_PORT_TRUNK_MEMBER,  /* RSPAN destination session source port should not be trunk member port */
    SYS_ERR_MIRROR_REMOTE_SAME_SOURCE_DESTIN_PORT,   /* RSPAN destination session source port and destination port can not be the same */
    SYS_ERR_MIRROR_REMOTE_SOURCE_IS_LOCAL,           /* Can not set RSPAN VLAN as destination since it is a local session */
    SYS_ERR_MIRROR_REMOTE_SOURCE_IS_REMOTE_DESTINATION,      /* RSPAN VLAN already exists as source. The same session cannnot have RSPAN VLAN both as source and destination */
    SYS_ERR_MIRROR_REMOTE_SOURCE_EXIST,              /* System can not have more than one RSPAN source session */
    SYS_ERR_MIRROR_REMOTE_SOURCE_REFLECTOR_PORT_TRUNK_MEMBER,  /* RSPAN source session reflector port should not be trunk member port */
    SYS_ERR_MIRROR_REMOTE_VLAN_DEL,                  /* Not allowed to delete remote SPAN VLAN */
    SYS_ERR_MIRROR_REMOTE_VLAN_INVALID,              /* Specified VLAN is not an RSPAN VLAN */
    SYS_ERR_MIRROR_REMOTE_VLAN_NOT_EXIST,             /* RSPAN VLAN does not exist */
    SYS_ERR_MIRROR_END,                              /* ***** [Mirror End] ************************************************* */
    SYS_ERR_MLD_START,                              /* ***** [MLD SNOOPING Start] ************************************************* */
    SYS_ERR_MLD_MAX_GROUP_ACT,
    SYS_ERR_MLD_PROFILE_ID,
    SYS_ERR_MLD_PROFILE_USED,
    SYS_ERR_MLD_PROFILE_NOT_EXIST,
    SYS_ERR_MLD_PROFILE_EMPTY,
    SYS_ERR_MCAST_GROUP_TYPE,
    SYS_ERR_MCAST_ADDR,
    SYS_ERR_MCAST_IPTYPE,
    SYS_ERR_MCAST_VLAN_NOT_EXIST,
    SYS_ERR_MCAST_DATABASE_FULL,
    SYS_ERR_MCAST_PROFILE_IPTYPE_NOT_MATCH,
    SYS_ERR_MCAST_PREVIEW_OVER,
    SYS_ERR_MCAST_GROUP_MAX,
    SYS_ERR_MLD_MAC_ADDR,
    SYS_ERR_MLD_END,                              /* ***** [MLD SNOOPING End] ************************************************* */
    SYS_ERR_LACP_START,                              /* ***** [LACP Start] ************************************************* */
    SYS_ERR_LACP_SYSTEM_PRIORITY,                    /* Invalid LACP system priority */
    SYS_ERR_LACP_ACTIVE_PORTS,                       /* Invalid LACP active ports */
    SYS_ERR_LACP_NOT_MEMBER_PORTS,                   /* Some ports are not LACP member ports */
    SYS_ERR_LACP_STATIC_TRUNK_GROUP,                 /* Can not add LACP trunk member to static trunk */
    SYS_ERR_LACP_END,                                /* ***** [LACP End] *************************************************** */
    SYS_ERR_POE_START,                               /* ***** [PoE Start] ************************************************* */
    SYS_ERR_POE_PORT_INVALID,                        /* Invalid PoE port                                                    */
    SYS_ERR_POE_END,                                 /* ***** [PoE End] *************************************************** */
    SYS_ERR_PORT_START,                              /* ***** [Port Start] ************************************************* */
    SYS_ERR_PORT_DISABLE_BPDUGUARD,
    SYS_ERR_PORT_DISABLE_LOOPBACK,
    SYS_ERR_PORT_LINKDOWN,
    SYS_ERR_PORT_RANGE,
    SYS_ERR_PORT_AUTO_NEGO,
    SYS_ERR_PORT_AUTO_NEGO_NOT_ALLOW,
    SYS_ERR_PORT_SPEED,
    SYS_ERR_PORT_DUPLEX,
    SYS_ERR_PORT_1000M_NOT_SUPPORT,                  /*Fast Ethernet port does not support 1000M*/
    SYS_ERR_PORT_1000M_HALF_NOT_SUPPORT,             /*Giga Ethernet port does not support 1000/Half*/
    SYS_ERR_PORT_FIBER_SPEED,
    SYS_ERR_PORT_FIBER_DUPLEX,
    SYS_ERR_PORT_NOTJOINIVLAN,
    SYS_ERR_PORT_SET_FIBER_TO_COPPER,                /* Port is copper only, do not allow fiber configuration */
    SYS_ERR_PORT_ILLEGAL_ACTION_IN_PORT_MODE,        /* Action is illegal in current Port Mode */
    SYS_ERR_PORT_VLAN_NUMBER,                        /* belongs to a wrong number of VLANs */
    SYS_ERR_PORT_VLAN_PVID_NOT_UNTAGGED,             /* does not belong to PVID VLAN as untagged */
    SYS_ERR_PORT_VLAN_MULTIPLE_UNTAGGED,             /* belongs to multiple untagged VLANs */
    SYS_ERR_PORT_SECURITY_NOT_ENABLED,              /* Port security is not enabled */
    SYS_ERR_PORT_SECURITY_TRUNK,                       /* Secure port can not be in trunk */
    SYS_ERR_PORT_RTCT_NOT_FINISH,                   /* RTCT has not finished yet */
    SYS_ERR_PORT_RTCT_NOT_COPPER,                    /* The cable length test can only be performed on copper cables.  Do not perform this test on combo ports when fiber-optic cables are connected */
    SYS_ERR_PORT_EEE_NOT_FIBER,                      /* Fiber port not support EEE */
    SYS_ERR_PORT_END,                                /* ***** [Port End] *************************************************** */
    SYS_ERR_QOS_START,                               /* ***** [QoS Start] ************************************************** */
    SYS_ERR_QOS_MODE,                                /* Currently not in QoS mode */
    SYS_ERR_QOS_MODE_BASIC,                          /* Currently not in QoS basic mode */
    SYS_ERR_QOS_MODE_ADVANCED,                       /* Currently not in QoS advanced mode */
    SYS_ERR_QOS_PRI_INVALID,                         /* Invalid priority value */
    SYS_ERR_QOS_WEIGHT_INVALID,                      /* Invalid queue weight value */
    SYS_ERR_QOS_COS_INVALID,                         /* Invalid CoS value */
    SYS_ERR_QOS_DSCP_INVALID,                        /* Invalid DSCP value */
    SYS_ERR_QOS_IPP_INVALID,                         /* Invalid IP Precedence value */
    SYS_ERR_QOS_QUEUE_INVALID,                       /* Invalid queue id  */
    SYS_ERR_QOS_REMARK_CONFLICT,                     /* DSCP and IP precedence remarking state conflict */
    SYS_ERR_QOS_CLASS_NOT_FOUND,                     /* Class is not exist */
    SYS_ERR_QOS_CLASS_FULL,                          /* Class table is full */
    SYS_ERR_QOS_CLASS_MATCH_NOT_EXIST,               /* Class match criteria is not exist */
    SYS_ERR_QOS_CLASS_BINDING_POLICY,                /* Class is binding on policy */
    SYS_ERR_QOS_CLASS_BINDING_CURR_POLICY,           /* Class is binding on current policy */
    SYS_ERR_QOS_POLICY_NOT_FOUND,                    /* Policy is not exit */
    SYS_ERR_QOS_POLICY_FULL,                         /* Policy table is full */
    SYS_ERR_QOS_POLICY_BINDING_INTERFACE,            /* Policy is binding on interface */
    SYS_ERR_QOS_INTERFACE_BINDING_POLICY,            /* Interface is already binding to another policy */
    SYS_ERR_QOS_RATE_ENTRY_FULL,                     /* Rate entries is full */
    SYS_ERR_QOS_AGGPOLICER_NOT_FOUND,                /* Aggregate policer is not exist */
    SYS_ERR_QOS_AGGPOLICER_EXIST,                    /* Aggregate policer is already exist */
    SYS_ERR_QOS_AGGPOLICER_FULL,                     /* Aggregate policer table is full */
    SYS_ERR_QOS_AGGPOLICER_BINDING,                  /* Aggregate policer is binding on policy */
    SYS_ERR_QOS_END,                                 /* ***** [QoS End] **************************************************** */
    SYS_ERR_RATE_START,                              /* ***** [Rate Start] ************************************************* */
    SYS_ERR_RATE_NOT_MULTIPLE_OF_16,
    SYS_ERR_RATE_BURSTSIZE_NOT_MULTIPLE_OF_128,
    SYS_ERR_RATE_BURSTSIZE_NOT_MULTIPLE_OF_1024,
    SYS_ERR_RATE_VLAN_NUM_FULL,
    SYS_ERR_RATE_PORT_VLAN_CONFLICT,
    SYS_ERR_RATE_END,                                /* ***** [Rate End] *************************************************** */
    SYS_ERR_RMA_START,
    SYS_ERR_RMA_INVALID_MAC,
    SYS_ERR_RMA_NOT_SUPPORT_MAC,
    SYS_ERR_RMA_END,
    SYS_ERR_SNMP_START,                              /* ***** [SNMP Start] ************************************************* */
    SYS_ERR_SNMP_STR,
    SYS_ERR_SNMP_COMMUNITY_FULL,
    SYS_ERR_SNMP_COMMUNITY_NAME,
    SYS_ERR_SNMP_TRAP_FULL,
    SYS_ERR_SNMP_VIEW_FULL,
    SYS_ERR_SNMP_VIEW_DEFAULT,
    SYS_ERR_SNMP_VIEW_NAME,
    SYS_ERR_SNMP_GROUP_FULL,
    SYS_ERR_SNMP_ACCESS_FULL,
    SYS_ERR_SNMP_ACCESS_GROUP_NAME,
    SYS_ERR_SNMP_COM2SEC_FULL,
    SYS_ERR_SNMP_TARGET_FULL,
    SYS_ERR_SNMP_USER_FULL,
    SYS_ERR_SNMP_REMOTE_FULL,
    SYS_ERR_OID,
    SYS_ERR_OID_LEN,
    SYS_ERR_OID_MASK,
    SYS_ERR_OID_MASK_LEN,
    SYS_ERR_COMNUNITY_NOT_FOUND,
    SYS_ERR_GROUP_EXIST,
    SYS_ERR_GROUP_NOT_EXIST,
    SYS_ERR_GROUP_VIEW_CONFLICT,
    SYS_ERR_READ_VIEW_NOT_EXIST,
    SYS_ERR_WRITE_VIEW_NOT_EXIST,
    SYS_ERR_NOTIFY_VIEW_NOT_EXIST,
    SYS_ERR_ACCESS_GROUP_USED,
    SYS_ERR_ENGINEID_ERR,
    SYS_ERR_ENGINEID_LEN_ERR,
    SYS_ERR_SECURITY_LEVEL,
    SYS_ERR_TRAP_TYPE,
    SYS_ERR_SNMP_INFORM,
    SYS_ERR_USER_NOT_FOUND,
    SYS_ERR_SNMPv3_USERNAME_ERR,
    SYS_ERR_SNMPv3_PASSWORD_ERR,
    SYS_ERR_SNMPv3_AUTH_ERR,
    SYS_ERR_SNMPv3_ENCRYPT_ERR,
    SYS_ERR_SNMP_COMMUNITY_USED,
    SYS_ERR_SNMP_USER_USED,
    SYS_ERR_SNMP_END,                                /* ***** [SNMP End] *************************************************** */
    SYS_ERR_LLDP_START,                              /* ***** [LLDP Start] ************************************************* */
    SYS_ERR_LLDP_DISABLE_ACTION_FLOODING_MSTP,       /* Can not congiure LLDP disable action to flooding when MSTP is running */
    SYS_ERR_LLDP_TX_INTERVAL,                        /* Invalid LLDP Transmission Interval */
    SYS_ERR_LLDP_HOLDTIME_MUL,                       /* Invalid LLDP Holdtme Multiplier */
    SYS_ERR_LLDP_REINIT_DELAY,                       /* Invalid LLDP Reinit Delay */
    SYS_ERR_LLDP_NETWORK_POLICY_NOT_EXIST,           /* Network policy does not exist */
    SYS_ERR_LLDP_NETWORK_POLICY_DUPLICATE,           /* Network policy application type duplicated */
    SYS_ERR_LLDP_NETWORK_POLICY_BINDED,              /* Network policy binded to an interface can not be modified or removed */
    SYS_ERR_LLDP_NETWORK_POLICY_VOICE_WHEN_AUTO,     /* A network policy of type Voice cannot be configured because the Voice VLAN is in automatic update mode */
    SYS_ERR_LLDP_NETWORK_POLICY_AUTO_WHEN_VOICE,     /* Voice VLAN cannot be in automatic update mode because there is a network policy of type VOICE. */
    SYS_ERR_LLDP_LOCATION_FORMAT,                    /* Invalid input. Input should be hexadecimal value without \":\", ex: 1122AB*/
    SYS_ERR_LLDP_NOT_POE_PORT,                       /* POE-PSE TLV can not be selected for a POE un-support port */
    SYS_ERR_LLDP_TLV_FAILED,
    SYS_ERR_LLDP_END,                                /* ***** [LLDP End] *************************************************** */
    SYS_ERR_RLDP_STP_ENABLE,
    SYS_ERR_STP_START,                               /* ***** [STP Start] ************************************************** */
    SYS_ERR_STP_HELLO_TIME,                          /* Invalid STP parameter of hello-time */
    SYS_ERR_STP_FORWARD_DELAY,                       /* Invalid STP parameter of forward-delay */
    SYS_ERR_STP_MAXIMUM_AGE,                         /* Invalid STP parameter of maximum-age */
    SYS_ERR_STP_TIMER_RELATIONSHIPS,                 /* Wrong STP timer value. Timers should comply with the following formula:\n 2*(Forward-Delay - 1) >= Max-Age and Max-Age >= 2*(Hello-Time + 1) */
    SYS_ERR_STP_BRIDGE_PRIORITY,                     /* Invalid STP parameter of bridge priority */
    SYS_ERR_STP_PORT_PRIORITY,                       /* Invalid STP parameter of bridge priority */
    SYS_ERR_STP_CST_DEL,                             /* Not allowed to delete CST */
    SYS_ERR_STP_CST_VLAN_DEL,                        /* Not allowed to delete VLAN from CST */
    SYS_ERR_STP_MSTP_LLDP_FLOODING,                  /* LLDP PDU Flooding Enabled prevents executing MSTP Enable */
    SYS_ERR_STP_RLDP_ENABLE,
    SYS_ERR_STP_ERPS_ENABLE,                         /* The ERPS can not be enabled***************************************** */
    SYS_ERR_STP_END,                                 /* ***** [STP End] **************************************************** */
    SYS_ERR_TFTP_START,                              /* ***** [TFTP Start] ************************************************* */
    SYS_ERR_TFTP_DOWNLOAD_IMAGE,
    SYS_ERR_TFTP_DOWNLOAD_IMAGE_MAGIC,
    SYS_ERR_TFTP_DOWNLOAD_CONFIG,
    SYS_ERR_TFTP_DOWNLOAD_LANGUAGE,
    SYS_ERR_TFTP_UPLOAD_IMAGE,
    SYS_ERR_TFTP_UPLOAD_CONFIG,
    SYS_ERR_TFTP_FILE_NAME,
    SYS_ERR_TFTP_FILE_NOT_FOUND,                     /* TFTP file not found */
    SYS_ERR_TFTP_SERVER_IP,
    SYS_ERR_TFTP_TIMEOUT,
    SYS_ERR_TFTP_UDP,
    SYS_ERR_TFTP_BCAST_NORESP,                       /* TFTP broadcast and no response */
    SYS_ERR_TFTP_END,                                /* ***** [TFTP End] *************************************************** */
    SYS_ERR_SSH_START,                               /* ***** [SSH Start] ************************************************** */
    SYS_ERR_SSH_DOWNLOAD_IMAGE,
    SYS_ERR_SSH_DOWNLOAD_IMAGE_MAGIC,
    SYS_ERR_SSH_DOWNLOAD_CONFIG,
    SYS_ERR_SSH_UPLOAD_IMAGE,
    SYS_ERR_SSH_UPLOAD_CONFIG,
    SYS_ERR_SSH_FILE_NAME,
    SYS_ERR_SSH_SERVER_IP,
    SYS_ERR_SSH_TIMEOUT,
    SYS_ERR_SSH_NOROUTE,                             /* No route to host */
    SYS_ERR_SSH_AUTH_FAIL,                           /* Permission denied */
    SYS_ERR_SSH_FILE_NOT_EXIST,                      /* No such file or directory */
    SYS_ERR_SSH_END,                                 /* ***** [SSH End] **************************************************** */
    SYS_ERR_TRUNK_START,                             /* ***** [Trunk Start] ************************************************ */
    SYS_ERR_TRUNK_MASTER_PORT_INVALID,               /* Invalid master port */
    SYS_ERR_TRUNK_INVALID,                           /* Invalid trunk ID */
    SYS_ERR_TRUNK_MBR,                               /* Invalid trunk member ports */
    SYS_ERR_TRUNK_HASHMASK,                          /* Invalid trunk hash algorithm */
    SYS_ERR_TRUNK_LACP_GROUP,                        /* Can not add static trunk member to LACP trunk */
    SYS_ERR_TRUNK_LESS_THAN_2_PORTS,                 /* 2 trunk member ports at least */
    SYS_ERR_TRUNK_MORE_THAN_4_PORTS,                 /* 4 trunk member ports at most */
    SYS_ERR_TRUNK_MORE_THAN_8_PORTS,                 /* 8 trunk member ports at most */
    SYS_ERR_TRUNK_MORE_THAN_16_PORTS,                /* 16 trunk member ports at most */
    SYS_ERR_TRUNK_PORT_HAS_DOT1X_AUTH,               /* Port should not be 802.1x authorization enabled */
    SYS_ERR_TRUNK_PORT_HAS_WEBAUTH_AUTH,             /* Port should not be web authentication enabled */
    SYS_ERR_TRUNK_PORT_USED_BY_TRK,                  /* Port already in another trunk */
    SYS_ERR_TRUNK_PORT_VLAN_CONFLICT,                /* Joined VLAN/Tag config of trunk member ports are different */
    SYS_ERR_TRUNK_PORT_MIRRORING,                    /* Mirroring port cannot be a trunk member port */
    SYS_ERR_TRUNK_PORT_RATE_LIMITED,                 /* Port should not be ingress/egress rate limited */
    SYS_ERR_TRUNK_PORT_NEGO,                         /* Trunk member ports must all have the same negotiation mode */
    SYS_ERR_TRUNK_PORT_SPEED,                        /* Trunk member ports must all have the same speed */
    SYS_ERR_TRUNK_PORT_DUPLEX,                       /* Trunk member ports must all be full duplex */
    SYS_ERR_TRUNK_TRK_NO_EXIST,                      /* Trunk does not exist */
    SYS_ERR_TRUNK_BACKUPPORT_USED_BY_TRK,            /* Port already used as trunk member */
    SYS_ERR_TRUNK_PORT_HAS_PORT_SECURITY,           /* Port should not be port security enabled                      */
    SYS_ERR_TRUNK_END,                               /* ***** [Trunk End] ************************************************** */
    SYS_ERR_VLAN_START,                              /* ***** [VLAN Start] ************************************************* */
    SYS_ERR_VLAN_DFLTVLAN_DEL,
    SYS_ERR_VLAN_EXIST,
    SYS_ERR_VLAN_FRAMETYPE,
    SYS_ERR_VLAN_ID,
    SYS_ERR_VLAN_VID_MGMTVLAN,
    SYS_ERR_VLAN_VID_GUESTVLAN,
    SYS_ERR_VLAN_VID_RSPANVLAN,
    SYS_ERR_VLAN_VID_VOICEVLAN,
    SYS_ERR_VLAN_MEMBERSHIP,
    SYS_ERR_VLAN_MEMBERSHIP_STATIC,                  /* VLAN membership is static that can't be changed */
    SYS_ERR_VLAN_MEMBER_AND_FORBIDDEN,               /* Port cannot be VLAN Member and Forbidden */
    SYS_ERR_VLAN_MSTI,
    SYS_ERR_VLAN_MVLAN_DEL,
    SYS_ERR_VLAN_MVLAN_EMPTY,
    SYS_ERR_VLAN_NAME_NULL,
    SYS_ERR_VLAN_NAME_EXIST,
    SYS_ERR_VLAN_NOT_EXIST,
    SYS_ERR_VLAN_NOT_STATIC,                         /* VLAN entry is not a staic VLAN */
    SYS_ERR_VLAN_WAS_NOT_CREATED_BY_USER,            /* VLAN was not created by user */
    SYS_ERR_VLAN_TRKMBR_PORT,                        /* Port belongs to a port-channel */
    SYS_ERR_VLAN_PORTMODE_NOT_UPLINK,                /* Port mode is not uplink port */
    SYS_ERR_VLAN_PVID_NOT_UNTAG,                     /* Port does not belong to PVID VLAN as untagged */
    SYS_ERR_VLAN_MULTI_UNTAG,                        /* Port belongs to multiple untagged VLANs */
    SYS_ERR_VLAN_MODE_WRONG_NUM,                     /* Belongs to a wrong number of VLANs */
    SYS_ERR_VLAN_MIRROR_TARGET,
    SYS_ERR_VLAN_MVR_VID_DEL,
    SYS_ERR_VLAN_NUM_NOT_SUPPORT,
    SYS_ERR_VLAN_MAC_MCAST_INVALID,                  /* MAC VLAN entry must be unicast MAC address */
    SYS_ERR_VLAN_MACVLAN_PORT_TRKMBR,                /* Port can not be an  etherchanel member */
    SYS_ERR_VLAN_VOICEVLAN_OUI_EXIST,                /* Voice VLAN OUI entry is exist in database */
    SYS_ERR_VLAN_VOICEVLAN_OUI_MCAST,                /* OUI MAC must be unicast*/
    SYS_ERR_VLAN_VOICEVLAN_OUI_ZERO,                 /* Voice VLAN OUI entry is all zero */
    SYS_ERR_VLAN_VOICEVLAN_AUTO_PORT,                /* Voice VLAN auto mode port can not be edited in Voice VLAN */
    SYS_ERR_VLAN_VOICEVLAN_OUI_PORT,                 /* Voice VLAN State is not OUI-mode */
    SYS_ERR_VLAN_VOICEVLAN_PORT_MODE,                /* Port must be in general or trunk mode */
    SYS_ERR_VLAN_VOICEVLAN_PORT_TRKMBR,              /* Port can not be an  etherchanel member */
    SYS_ERR_VLAN_VOICEVLAN_OUI_ENABLED_PORT,         /* Voice VLAN  has enabled ports */
    SYS_ERR_VLAN_VOICEVLAN_OUI_VID,                  /* Voice VLAN can not be modified when have member port in oui-enabled */
    SYS_ERR_VLAN_VOICEVLAN_OUI_DFLT_VID,             /* The Voice VLAN for OUI cannot be the default VLAN */
    SYS_ERR_VLAN_VOICEVLAN_VID_DEL,                  /* Voice VLAN Can not be allowed to destory */
    SYS_ERR_VLAN_VOICEVLAN_RSPAN_VLAN,               /* An RSPAN VLAN can not be configured as voice VLAN */
    SYS_ERR_VLAN_VOICEVLAN_GUEST_VLAN,               /* A guest VLAN can not be configured as voice VLAN */
    SYS_ERR_VLAN_SUBNETVLAN_CONFLICT,                /* Subnet VLAN entry is conflict with the exist entries */
    SYS_ERR_VLAN_SUBNETVLAN_IPV4_ADDR,               /* Subnet VLAN : invalid IPv4 address */
    SYS_ERR_VLAN_PROVLAN_PORT_REF,                   /* Protocol VLAN : the Protocol VLAN is configured in the port */
    SYS_ERR_VLAN_PROVLAN_PORT_MODE,                  /* Port must be in General Mode*/
    SYS_ERR_VLAN_PROVLAN_ENABLED_PORT,               /* Port has bound Protocol VLAN group*/
    SYS_ERR_VLAN_RSPAN_DEFAULT,                      /* RSPAN VLAN can not be default VLAN */
    SYS_ERR_VLAN_RSPAN_VLAN_USING,                   /* RSPAN VLAN being used by RSPAN source or destination session can not be modified */
    SYS_ERR_VLAN_RSPAN_DESTINATION_BINDED,           /* Can not add member to RSPAN VLAN that is binded to RSPAN destination session */
    SYS_ERR_VLAN_RSPAN_MULTIPLE,                     /* There can be only one RSPAN VLAN in system */
    SYS_ERR_VLAN_RSPAN_NOT,                          /* This is not an RSPAN VLAN */
    SYS_ERR_VLAN_RSPAN_VOICE_VLAN,                   /* A voice VLAN can not be configured as RSPAN VLAN */
    SYS_ERR_VLAN_RSPAN_GUEST_VLAN,                   /* A guest VLAN can not be configured as RSPAN VLAN */
    SYS_ERR_VLAN_END,                                /* ***** [VLAN End] *************************************************** */
    SYS_ERR_QINQ_START,                              /* ***** [QINQ Start] ************************************************* */
    SYS_ERR_QINQ_CHECKRULE_EXIST,                    /* ***** [QINQ Check rule exists] ************************************* */
    SYS_ERR_QINQ_VLANRANGE_TABLE_FULL,               /* ***** [QINQ VLAN range table is full] ****************************** */
    SYS_ERR_QINQ_PORTVLANRANGE_OVERLAP,              /* ***** [QINQ VLAN range overlap at this port ************************ */
    SYS_ERR_QINQ_PORTROLE,                           /* ***** [QINQ the port Role is wrong] **********************************/
    SYS_ERR_QINQ_SELECTIVE_IN_TRUNK,                 /* ***** [QINQ selective in trunk logic port] ************************* */
    SYS_ERR_QINQ_VLANRANGE_OVERLAP,                  /* ***** [QINQ the VLAN range is overlap] **********************************/
    SYS_ERR_QINQ_PORT_NOT_TRUNK,                     /* ***** [Port Mode is not trunk port]*************************************/
    SYS_ERR_QINQ_END,                                /* ***** [QINQ End] ************************************************* */
    SYS_ERR_GVRP_START,                              /* ***** [GVRP  Start] ************************************************* */
    SYS_ERR_GVRP_NOT_ENABLE,
    SYS_ERR_GVRP_DB_FULL,
    SYS_ERR_GVRP_PORT_NOT_TRUNK,
    SYS_ERR_GVRP_MIRROR_TARGET,
    SYS_ERR_GVRP_PORT_MODE,
    SYS_ERR_GVRP_END,                                /* ***** [GVRP  End] ************************************************* */
    SYS_ERR_MGMT_ACL_START,                          /* ***** [Management access list start] *********************************** */
    SYS_ERR_MGMT_ACL_NODORM,                         /* ***** [Cannot modify/delete active list] ********************************* */
    SYS_ERR_MGMT_ACL_NODOADD,
    SYS_ERR_MGMT_ACL_NOSUCHLIST,
    SYS_ERR_MGMT_ACL_NOALLLIST,
    SYS_ERR_MGMT_ACE_PRIEXCEED,
    SYS_ERR_MGMT_ACL_EXISTSUCHACE,
    SYS_ERR_MGMT_ACL_NOSUCHACE,
    SYS_ERR_MGMT_ACE_NOPRi_PRIEXCEED,
    SYS_ERR_MGMT_ACL_ENTRY_FULL,
    SYS_ERR_MGMT_ACL_PORT_WRONG,
    SYS_ERR_MGMT_ACL_SOURCEIP_WRONG,
    SYS_ERR_MGMT_ACL_SOURCVID_WRONG,
    SYS_ERR_MGMT_ACL_CONSOLE_REPEAT,
    SYS_ERR_MGMT_ACL_NAME_EMPTY,
    SYS_ERR_MGMT_ACL_END,                            /* ***** [Management access list End] ************************************ */

#ifdef CONFIG_SYS_TASK_SCHED
    SYS_ERR_SCHED_FULL,                              /* Exceeds a maximum number of time ranges. */
    SYS_ERR_SCHED_REC_FULL,                          /* Exceeds a maximum number of periodic configurations. */
    SYS_ERR_SCHED_REC_SAME,                          /* Exceeds a maximum number of periodic configurations. */
    SYS_ERR_SCHED_ABS_ERR,                           /* Illegal absolute time. */
    SYS_ERR_SCHED_REC_ERR,                            /* Illegal periodic time. */
    SYS_ERR_SCHED_NOT_EXIST,                         /* Time range does not exist. */
    SYS_ERR_SCHED_INUSE,                             /* Time range is occupied */
#endif

    SYS_ERR_SSL_CERT_START, /* ***** [SSL Certificate Start] ************************* */
    SYS_ERR_SSL_CERT_INVALID_PKCS_FILE,
    SYS_ERR_SSL_CERT_INVALID_KEY,
    SYS_ERR_SSL_CERT_KEY_PAIR_MISMATCH,
    SYS_ERR_SSL_CERT_EXTRACT_CERTIFICATE_FAIL,
    SYS_ERR_SSL_CERT_EXTRACT_PRIVATE_KEY_FAIL,
    SYS_ERR_SSL_CERT_FILE_ACCESS,
    SYS_ERR_SSL_CERT_INVALID_X509_FORMAT,
    SYS_ERR_SSL_CERT_UNSUPPORT_KEY_ALGORITHM,
    SYS_ERR_HTTPS_CERTIFICATE_END, /* ***** [SSL Certificate Start] ************************* */

    /**********************************************************************************************
      *
      * INTERNAL error id is using to send information to calling API and will NOT display internal error message for users.
      * This kind of error id always display Unspecified Error(xxx) instead of detail internal error message.
      * Put all INTERNAL error id after SYS_ERR_INTERNAL_START.
      *
      **********************************************************************************************/
    SYS_ERR_INTERNAL_START,
    SYS_ERR_DEV_ID,                                  /* invalid dev id */
    SYS_ERR_DEV_OPEN,                                /* device open fail */
    SYS_ERR_DEV_CLOSE,                               /* device close fail */
    SYS_ERR_DEV_READ,                                /* device read fail */
    SYS_ERR_DEV_WRITE,                               /* device write fail */
    SYS_ERR_FILE_CREATE,
    SYS_ERR_FILE_OPEN,
    SYS_ERR_FILE_READ,
    SYS_ERR_FILE_SEEK,
    SYS_ERR_FILE_SIZE,
    SYS_ERR_FILE_WRITE,
    SYS_ERR_FILE_NOT_EXIST,                          /* file not exist */
    SYS_ERR_INFO_BADCRC,                             /* INFO partition CRC error */
    SYS_ERR_INFO_NOT_EXIST,                          /* Variable is not exist in this INFO partition */
    SYS_ERR_IOCTL,
    SYS_ERR_KSI_CMD_NOT_FOUND,                       /* Execute an empty ksi command */
    SYS_ERR_KSI_DATA_EMPTY,                          /* No data in ksi message */
    SYS_ERR_MODULE_NOT_INIT,                         /* The module is not initial */
    SYS_ERR_NULL_POINTER,                            /* input parameter is null pointer */
    SYS_ERR_SEM_LOCK,                                /* Failed to lock semaphore */
    SYS_ERR_SEM_UNLOCK,                              /* Failed to unlock semaphore */
    SYS_ERR_SOCKET,
    SYS_ERR_INTERNAL_END,
    SYS_ERR_UNKNOWN,                                 /* Unknown error */
    /**********************************************************************************************
      *
      * INFO error id is using to send information to calling API and is not a real error.
      * This kind of error id may not need to print error message when we enable debug line feature.
      * Put all INFO error id after SYS_ERR_INFO_START.
      *
      **********************************************************************************************/
    SYS_ERR_INFO_START,
    SYS_ERR_ACL_PIE_FULL,                            /* all pie is in using */
    SYS_ERR_TRUNK_EMPTY,                             /* No member ports in trunk */
    SYS_ERR_TRUNK_MEMBER_SKIP,                       /* Skip configuring on trunk member */
    SYS_ERR_PORT_AUTO_SPEED,                         /* Port speed capability invalid */
    SYS_ERR_PORT_STR_FMT,                            /* Invalid user port string format */
    SYS_ERR_QOS_CLASS_EXIST,                         /* Class is already exist */
    SYS_ERR_QOS_POLICY_EXIST,                        /* Policy is already exist */
    SYS_ERR_QOS_CLASS_MATCH_EXIST,                   /* Class match criteria is already exist */
    SYS_ERR_QINQ_ENTRY_NOT_EXIST,                    /* QinQ entry doest not exsit */
    SYS_ERR_ISG_ENTRY_NOT_EXIST,                    /* QinQ entry doest not exsit */
    SYS_ERR_MGMT_ACL_EXIST,
    SYS_ERR_MGMT_ACL_IP_FRAG,
    SYS_ERR_MGMT_ACL_TCP_NONE,
    SYS_ERR_MGMT_ACL_UDP_NONE,
    SYS_ERR_MGMT_ACL_ACTION_PERMIT,
    SYS_ERR_MGMT_ACL_ACTION_DENY,
    SYS_ERR_MGMT_ACL_CLASS_DISABLE,
    SYS_ERR_INFO_END,
    SYS_ERR_END                                      /* End of error code */
} sys_err_code_t;

/*
 * Macro Definition
 */
#define IS_RT_ERR_INVALID(rtErr)      \
    ((((rtErr) >= RT_ERR_END) || ((rtErr) < RT_ERR_FAILED)) ? 1: 0)

#define IS_SYS_ERR_INVALID(sysErr)    \
    ((((sysErr) >= SYS_ERR_END) || ((sysErr) < SYS_ERR_FAILED)) ? 1: 0)

#define SYS_PRINTF_FILE_LINE        do {}while (0)
#define SYS_PRINTF_FILE_LINE_STR(_str)   do {}while (0)

#define SYS_INIT_CHK(state)                                 \
do {                                                        \
    if (SYS_INIT_COMPLETED != (state)) {                    \
        return SYS_ERR_MODULE_NOT_INIT;                     \
    }                                                       \
} while (0)

#define SYS_ERR_CONTINUE(op)                                \
    if ((op) != SYS_ERR_OK) continue;

#define SYS_ERR_CHK(op)                                     \
do {                                                        \
    int32 errCode;                                          \
    if ((errCode = (op)) != SYS_ERR_OK)                    \
        return errCode;                                     \
} while(0)

#define SYS_ERR_TRK_CHK(op)                                 \
do {                                                        \
    int32 errCode = (op);                                   \
    if ((errCode != SYS_ERR_OK) &&                          \
        (errCode != SYS_ERR_TRUNK_EMPTY) &&                 \
        (errCode != SYS_ERR_TRUNK_MEMBER_SKIP))             \
        return errCode;                                     \
} while(0)

#define SYS_ERR_CHK_RET(op, errCode)                        \
do {                                                        \
    if ((op) != SYS_ERR_OK)                                 \
        return errCode;                                     \
} while(0)

#define SYS_ERR_LOG(op, str)                                \
do {                                                        \
    int32 errCode;                                          \
    if ((errCode = (op)) != SYS_ERR_OK)                     \
    {                                                       \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_LOG_ES(errCode, str);                           \
        return errCode;                                     \
    }                                                       \
} while(0)

#define SYS_ERR_PRINTF(op, str)                             \
do {                                                        \
    int32 errCode;                                          \
    if ((errCode = (op)) != SYS_ERR_OK)                     \
    {                                                       \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_PRINTF("%s [%s]\n", str, SYS_ERR_STR(errCode)); \
        return errCode;                                     \
    }                                                       \
} while(0)

#define SYS_PARAM_CHK(expr, errCode)                        \
do {                                                        \
    if ((int32)(expr)) {                                    \
        return errCode;                                     \
    }                                                       \
} while (0)

#define SYS_PARAM_LOG(expr, errCode, str)                   \
do {                                                        \
    if ((int32)(expr)) {                                    \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_LOG_ES((errCode), str);                         \
        return (errCode);                                   \
    }                                                       \
} while (0)

#define SYS_PARAM_PRINTF(expr, errCode, str)                \
do {                                                        \
    if ((int32)(expr)) {                                    \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_PRINTF("%s [%s]\n", str, SYS_ERR_STR(errCode)); \
        return (errCode);                                   \
    }                                                       \
} while (0)

#define SYS_ERR_XLATE(rtErr, sysErr)                        \
do {                                                        \
    (sysErr) = sys_errXlate_ret((rtErr));                   \
} while (0)

#define SYS_ERR_XLATE_CHK(op)                               \
do {                                                        \
    int32 sysErr = sys_errXlate_ret((op));                  \
    if (sysErr == SYS_ERR_CHIP_NOT_SUPPORTED)               \
        SYS_PRINTF_FILE_LINE_STR("SYS_ERR_CHIP_NOT_SUPPORTED"); \
    if ((sysErr != SYS_ERR_OK) &&                           \
        (sysErr != SYS_ERR_PORT_ID))                        \
        return sysErr;                                      \
} while(0)

#define SYS_ERR_CHIP_XLATE_CHK(op)                               \
    do {                                                        \
        int32 sysErr = sys_errXlate_ret((op));                  \
        if ((sysErr != SYS_ERR_OK) &&                           \
            (sysErr != SYS_ERR_PORT_ID)&&                       \
            (sysErr != SYS_ERR_CHIP_NOT_SUPPORTED))             \
            return sysErr;                                      \
    } while(0)

#define SYS_ERR_XLATE_LOG(op, str)                          \
do {                                                        \
    int32 sysErr;                                           \
    if ((sysErr = sys_errXlate_ret((op))) != SYS_ERR_OK)   \
    {                                                       \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_LOG_ES(sysErr, str);                            \
        return sysErr;                                      \
    }                                                       \
} while(0)

#define SYS_ERR_XLATE_PRINTF(op, str)                       \
do {                                                        \
    int32 sysErr;                                           \
    if ((sysErr = sys_errXlate_ret((op))) != SYS_ERR_OK)   \
    {                                                       \
        SYS_PRINTF_FILE_LINE;                               \
        SYS_PRINTF("%s [%s]\n", str, SYS_ERR_STR(sysErr));  \
        return sysErr;                                      \
    }                                                       \
} while(0)

#define SYS_ERR_HDL(op, errHandle, ret) \
do {                                    \
    if ((ret = (op)) != SYS_ERR_OK){   \
        goto errHandle;}                \
} while(0)


#define SYS_SNMP_ERR_CHK(op, errorCode)     \
do {                                                        \
    if ((op) != SYS_ERR_OK)                    \
        return errorCode;      \
} while(0)

#define SYS_STR_LENGTH_CHK(strLen, threshold)   \
do {                                           \
    if ((strLen) > threshold)                    \
        return SYS_ERR_STR_LEN_EXCEED;      \
} while(0)

/*
 * Function Declaration
 */

/* Function Name:
 *      sys_errStr_ret
 * Description:
 *      return error string
 * Input:
 *      sysErr - error id
 * Output:
 *      None
 * Return:
 *      Error string
 * Note:
 *      None
 */
extern char *sys_errStr_ret(int32 sysErr);

/* Function Name:
 *      sys_errXlate_ret
 * Description:
 *      RT error id to SYS error id
 * Input:
 *      rtErr - RT error id
 * Output:
 *      None
 * Return:
 *      SYS error id
 * Note:
 *      None
 */
extern int32 sys_errXlate_ret(int32 rtErr);

#endif  /* __COMMON_SYS_ERROR_H__ */

