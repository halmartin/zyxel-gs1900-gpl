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
 * $Revision: 16374 $
 * $Date: 2011-03-21 15:43:28 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Definition of SYS user APIs and its data type
 *
 * Feature : SYS feature
 *
 */
#ifndef __SAL_SYS_H__
#define __SAL_SYS_H__

/*
 * Include Files
 */
#include <rsd/rsd_sys.h>
#include <libsal/sal_sys_fw.h>
#include <libsal/sal_sys_auth.h>
#include <libsal/sal_sys_line.h>
#include <libsal/sal_ssh.h>
#ifdef CONFIG_SYS_AUTO_CONFIGURATION
#include <libsal/sal_sys_autocfg.h>
#endif

/*
 * Symbol Definition
 */
#define SYS_FW_NAME_IMG0            "image0"
#define SYS_FW_NAME_IMG1            "image1"

/* IPv6 */
#define INTF_NAME                   "eth0"
#define IPV6_EMPTY_ADDR_STR         "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
#define _PATH_PROCNET_IFINET6       "/proc/net/if_inet6"
#define _PATH_PROCNET_IPV6ROUTE     "/proc/net/ipv6_route"

#define _SYS_PATH_PROC_MEMINFO      "/proc/meminfo"
#define _SYS_PATH_PROC_SWAPS        "/proc/swaps"
#define _SYS_PATH_PROC_STAT         "/proc/stat"

/* Total timezone entry, if add more please update here.*/
#define TIMEZONE_ALL                92
#define TIME_CURRENT            "/tmp/currentTime"
#define SNTP_TRY_REASON_FILE    "/tmp/msntp_reason"

/* POLLD actions */
#define SYS_POLLD_ACT_FWLOCK_TIMER "/tmp/_polld_act_fwlock_timer"
#define SYS_POLLD_ACT_WEB_LOGIN    "/tmp/_polld_act_web_login"
#define SYS_POLLD_ACT_MRD_ATSE     "/tmp/_polld_act_mrd_atse"
#define SYS_POLLD_ACT_MRD_ATEN     "/tmp/_polld_act_mrd_aten"
#define SYS_POLLD_ACT_HTTPTMP_RM   "/tmp/_polld_act_httptmp_rm"

#ifdef CONFIG_SYS_TECH_SUPPORT
#define SYS_POLLD_ACT_TECH_SUPPORT_GEN  "/tmp/_polld_act_tech_support"
#define SYS_POLLD_ACT_WEB_TECH_LOCK     "/tmp/_polld_act_tech_lock"
#endif


/* FW Lock Timer Files */
#define SYS_FWLOCK_TIMER_PID_FILE  "/var/run/fwlocktimer.pid"

/* TCP/UDP session proc files */
#define PROC_TCP_FILE "/proc/net/tcp6"
#define PROC_UDP_FILE "/proc/net/udp6"

/* DNS */
#define SYS_DNS_NAMESERVER_MAX          2
#define SYS_DNS_RESOLV_FILE_DHCPCD      "/etc/resolv.conf.dhcpcd"
#define SYS_DNS_RESOLV_FILE_DHCP6C      "/etc/resolv.conf.dhcp6c-new"
#define SYS_DNS_RESOLV_FILE             "/etc/resolv.conf"

/* System */
#define SYS_SYSTEM_READY_FLAG           "/var/system_ready"
#define SYS_SYSTEM_RESTART_FLAG         JFFS2_LOG_TARGET_DIR"/_sys_restart"
#define IS_SYSTEM_READY() (SYS_ERR_OK == sal_util_file_exist(SYS_SYSTEM_READY_FLAG))

typedef enum sys_local_file_type_e
{
    SYS_LOCAL_FILE_CONFIG_STARTUP = 0,
    SYS_LOCAL_FILE_CONFIG_BACKUP,
    SYS_LOCAL_FILE_CONFIG_MIRROR,
    SYS_LOCAL_FILE_CONFIG_RUNNING,
    SYS_LOCAL_FILE_IMAGE_0,
    SYS_LOCAL_FILE_IMAGE_1,
    SYS_LOCAL_FILE_LOG_RAM,
    SYS_LOCAL_FILE_LOG_FLASH,
    SYS_LOCAL_FILE_SSH_RSA1,
    SYS_LOCAL_FILE_SSH_RSA2,
    SYS_LOCAL_FILE_SSH_DSA2,
    SYS_LOCAL_FILE_SSH_CERT,
    SYS_LOCAL_FILE_END
} sys_local_file_type_t;

typedef enum sys_time_dls_type_e
{
    SYS_TIME_DLS_TYPE_DISABLED = 0,
    SYS_TIME_DLS_TYPE_RECURRING,
    SYS_TIME_DLS_TYPE_NON_RECURRING,
    SYS_TIME_DLS_TYPE_USA,
    SYS_TIME_DLS_TYPE_EUROPEAN,
    SYS_TIME_DLS_TYPE_END,
} sys_time_dls_type_t;

typedef enum sys_reboot_type_e
{
    SYS_REBOOT_TYPE_SYSTEM = 0,
    SYS_REBOOT_TYPE_CLI,
    SYS_REBOOT_TYPE_WEBUI,
    SYS_REBOOT_TYPE_BUTTON,
    SYS_REBOOT_TYPE_SNMP,
    SYS_REBOOT_TYPE_ZON,
    SYS_REBOOT_TYPE_AUTOCFG,
    SYS_REBOOT_TYPE_MONITOR,
    SYS_REBOOT_TYPE_END
} sys_reboot_type_t;

typedef struct sys_time_str_s
{
    char tstr[SYS_BUF64_LEN];
    char tzstr[SYS_BUF16_LEN];
}sys_time_str_t;

typedef struct sys_time_dls_s
{
    /* daylight saving */
    sys_time_dls_type_t dlsType;
    char dlsAcronym[SYS_BUF8_LEN];
    uint32 dls_start_time;
    uint32 dls_end_time;
    uint16 dls_offset;          /* by minutes */

    /* Recurring */
    uint8 dls_rec_week_start;    /* 1 - 5 */
    uint8 dls_rec_day_start;     /* 0 - 6 */
    uint8 dls_rec_month_start;   /* 1 - 12 */
    uint8 dls_rec_hour_start;    /* 0 - 23 */
    uint8 dls_rec_min_start;     /* 0 - 59 */

    uint8 dls_rec_week_end;    /* 1 - 5 */
    uint8 dls_rec_day_end;     /* 0 - 6 */
    uint8 dls_rec_month_end;   /* 1 - 12 */
    uint8 dls_rec_hour_end;    /* 0 - 23 */
    uint8 dls_rec_min_end;     /* 0 - 59 */

    /* Non-Recurring */
    uint16 dls_non_year_start;   /* 2000 - 2097 */
    uint8 dls_non_month_start;   /* 1 - 12 */
    uint8 dls_non_date_start;    /* 1 - 31 */
    uint8 dls_non_hour_start;    /* 0 - 23 */
    uint8 dls_non_min_start;     /* 0 - 59 */

    uint16 dls_non_year_end;   /* 2000 - 2097 */
    uint8 dls_non_month_end;   /* 1 - 12 */
    uint8 dls_non_date_end;    /* 1 - 31 */
    uint8 dls_non_hour_end;    /* 0 - 23 */
    uint8 dls_non_min_end;     /* 0 - 59 */
}sys_time_dls_t;

typedef struct sys_time_s
{
    /* sntp */
    sys_enable_t sntpEnable;
    char sntpServer[SYS_HOSTNAME_LEN + 1];
    uint32 sntpPort;
    uint32 timeformat;
    uint32 sntp_time;
    uint32 sntp_attemps;
    uint32 sntp_failures;

    /* timezone */
    int32   tzdiff;     /* by minutes */
    uint32  tzIdx;
    char    tzAcronym[8];

    sys_time_dls_t dls;

    /* Configured local time */
    time_t localTime; /* Without DLS offset */
} sys_time_t;

/*system memory related information*/
typedef struct sys_mem_info_s
{
    unsigned long mem_total;
    unsigned long mem_used;
    unsigned long mem_free;
    unsigned long mem_shared;
    unsigned long mem_buffer;
    unsigned long mem_cached;

    unsigned long swap_total;
    unsigned long swap_used;
} sys_mem_info_t;

/* TCP/UDP session information */
typedef struct sys_session_info_s
{
    char type[SYS_BUF8_LEN];
    char name[SYS_BUF16_LEN];
    char localIp[SYS_IPV6_STR_LEN];
    char localPort[SYS_BUF8_LEN];
    char remoteIp[SYS_IPV6_STR_LEN];
    char remotePort[SYS_BUF8_LEN];
    char tcpState[SYS_BUF16_LEN];
    uint32 isIPv6;
} sys_session_info_t;

/* DHCPv6 stateless client */
typedef struct sys_dhcpv6_stateless_s
{
    sys_enable_t enable;
    uint32       refreshtime;
    uint32       min_refreshtime;
} sys_dhcpv6_stateless_t;

/* DNS */
typedef enum sys_dns_src_s
{
    SYS_DNS_SRC_STATIC = 0,
    SYS_DNS_SRC_DHCPV4,
    SYS_DNS_SRC_DHCPV6,
    SYS_DNS_SRC_END,
} sys_dns_src_t;

typedef struct sys_dns_ns_s
{
    char ip[SYS_IPV6_STR_LEN];
}sys_dns_ns_t;

typedef struct sys_dns_s
{
    sys_enable_t enable;
    sys_dns_ns_t nameserver[SYS_DNS_SRC_END][SYS_DNS_NAMESERVER_MAX];
} sys_dns_t;

/*
 * Data Declaration
 */
extern const sys_text_t text_tcp_state[];

/*
 * Macro Definition
 */
#define DO_POLLD_ACT(action)             \
do {                                     \
    sal_util_file_touch(action);         \
    system("killall -q -SIGUSR1 polld"); \
} while(0)

#define DO_POLLD_ACT_SIG()               \
do {                                     \
    system("killall -q -SIGUSR1 polld"); \
} while(0)


#define IS_BOARD_SUPPORT_POE() (TRUE == sal_sys_boardPoe_ret())

 /*
 * Function Declaration
 */

/* Function Name:
 *      sal_sys_init
 * Description:
 *      Init System module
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
extern int32 sal_sys_init(void);

/* Function Name:
 *      sal_sys_sn_get
 * Description:
 *      Get the serial number
 * Input:
 *      sn      - the buffer to store the serial number
 *      size    - size of the input buffer 'sn'
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_sn_get(char *sn, int size);

/* Function Name:
 *      sal_sys_devGeComboPortNum_get
 * Description:
 *      Get switch ge combo port number
 * Input:
 *      unit    - unit id
 * Output:
 *      portnum - Total port number of GE Combo
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_devGeComboPortNum_get(uint32 unit, uint32 *pPortnum);

/* Function Name:
 *      sal_sys_devGeComboMinPortNum_get
 * Description:
 *      Get switch ge combo minimum port number
 * Input:
 *      unit    - unit id
 * Output:
 *      portnum - Minimum port number of GE Combo
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_devGeComboMinPortNum_get(uint32 unit, uint32 *pPortnum);

/* Function Name:
 *      sal_sys_boardModel_get
 * Description:
 *      Get switch board model configuration
 * Input:
 *      None
 * Output:
 *      pBoardModel - pointer of Board Model
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardModel_get(sys_boardModel_t *pBoardModel);

/* Function Name:
 *      sal_sys_boardConf_get
 * Description:
 *      Get switch board configuration
 * Input:
 *      None
 * Output:
 *      pBoardId - Board Model ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardConf_get(sys_board_conf_t *pBoardConf);

/* Function Name:
 *      sal_sys_boardModelId_get
 * Description:
 *      Get switch board model id
 * Input:
 *      None
 * Output:
 *      pBoardId - Board Model ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardModelId_get(sys_boardModel_Id_t *pBoardId);

/* Function Name:
 *      sal_sys_boardModelName_get
 * Description:
 *      Get switch board model name
 * Input:
 *      None
 * Output:
 *      pBoardName - Board Model Name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardModelName_get(char *pBoardName);

/* Function Name:
 *      sal_sys_boardRevision_get
 * Description:
 *      Get switch board revison
 * Input:
 *      None
 * Output:
 *      pBoardRevison - Board Revision
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardRevision_get(char *pBoardRevison);

/* Function Name:
 *      sal_sys_boardHwVersion_get
 * Description:
 *      Get switch board HW version
 * Input:
 *      None
 * Output:
 *      pBoardHwVer - Board HW Version
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardHwVersion_get(char *pBoardHwVer);

/* Function Name:
 *      sal_sys_boardPoeChip_ret
 * Description:
 *      Return the PoE chip supports
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      True  - This board is PoE board
 *      False - This board is not PoE board
 */
extern uint32 sal_sys_boardPoeChip_ret(void);

/* Function Name:
 *      sal_sys_boardPoe_ret
 * Description:
 *      Check the board support poe or not
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      True  - This board is PoE board
 *      False - This board is not PoE board
 */
extern uint32 sal_sys_boardPoe_ret(void);

/* Function Name:
 *      sal_sys_boardFlshLayout_get
 * Description:
 *      Get switch board flash layout
 * Input:
 *      None
 * Output:
 *      pBoardId - Board Model ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardFlshLayout_get(sys_flsh_layout_t *pFlshLayout);

/* Function Name:
 *      sal_sys_boardPortConf_get
 * Description:
 *      Get switch board port configuration
 * Input:
 *      port      - port id
 * Output:
 *      pPortConf - port conf pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_boardPortConf_get(sys_logic_port_t port, sys_port_conf_t *pPortConf);

/* Function Name:
 *      sal_sys_boardBootmsgLevel_ret
 * Description:
 *      Return boot message print level
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      0 - not print boot messages
 *      1 - print boot messages if return failed
 *      2 - print all boot messages
 * Note:
 *      None
 */
extern uint32 sal_sys_boardBootmsgLevel_ret(void);

/* Function Name:
 *      sal_sys_currSysCompiledTime_set
 * Description:
 *      Set current system compiled time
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
extern int32 sal_sys_currSysCompiledTime_set(void);

/* Function Name:
 *      sal_sys_currSysCompiledTimeStr_get
 * Description:
 *      Set current system compiled time string
 * Input:
 *      None
 * Output:
 *      timestr - current system compiled time string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_currSysCompiledTimeStr_get(char *timestr);

/* Function Name:
 *      sal_sys_systemName_set
 * Description:
 *      Set system-name
 * Input:
 *      pName - system name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemName_set(char *pName);

/* Function Name:
 *      sal_sys_systemName_get
 * Description:
 *      Get snmp system-name
 * Input:
 *      None
 * Output:
 *      pName - system name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemName_get(char *pName);

/* Function Name:
 *      sal_sys_systemLocation_set
 * Description:
 *      Set system-location
 * Input:
 *      pLocation - system location
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemLocation_set(char *pLocation);

/* Function Name:
 *      sal_sys_systemLocation_get
 * Description:
 *      Get system-location
 * Input:
 *      None
 * Output:
 *      pLocation - system location
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemLocation_get(char *pLocation);

/* Function Name:
 *      sal_sys_systemContact_set
 * Description:
 *      Set system-contact
 * Input:
 *      pContact - system contact
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemContact_set(char *pContact);

/* Function Name:
 *      sal_sys_systemContact_get
 * Description:
 *      Get system-contact
 * Input:
 *      None
 * Output:
 *      pContact - system contact
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_systemContact_get(char *pContact);

/* Function Name:
 *      sal_sys_macAddr_get
 * Description:
 *      Get System Mac Address
 * Input:
 *      None
 * Output:
 *      pMac - mac address of switch
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_macAddr_get(sys_mac_t *pMac);

/* Function Name:
 *      sal_sys_macAddrRangeStr_get
 * Description:
 *      Get System Mac Address Range String
 * Input:
 *      None
 * Output:
 *      pMacStart - mac address start of switch
 *      pMacEnd - mac address end of switch
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_macAddrRangeStr_get(char *pMacStart, char *pMacEnd);

/* Function Name:
 *      sal_sys_dhcp_set
 * Description:
 *      Set DHCP client daemon Enable/Disable
 * Input:
 *      enable - Enable/Disable DHCP client daemon
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_dhcp_get
 * Description:
 *      Get DHCP client daemon current running status
 * Input:
 *      None
 * Output:
 *      pEnable - enable/disable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_dhcp_renew
 * Description:
 *      Renew dhcp client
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
extern int32 sal_sys_dhcp_renew(void);

/* Function Name:
 *      sal_sys_dhcp_status_set
 * Description:
 *      Set DHCP client daemon Success/inProgress/Fail status
 * Input:
 *      status - DHCP query IP Success/inProgress/Fail
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp_status_set(sys_dhcp_status_t status);

/* Function Name:
 *      sal_sys_dhcp_status_get
 * Description:
 *      Get DHCP client daemon current running status
 * Input:
 *      None
 * Output:
 *      pStatus - Success/inProgress/Fail
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp_status_get(sys_dhcp_status_t *pStatus);

/* Function Name:
 *      sal_sys_ip_set
 * Description:
 *      Set system ip address
 * Input:
 *      ip      - IP Address
 *      netmask - Network mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IPV4_ADDR
 * Note:
 *      None
 */
extern int32 sal_sys_ip_set(uint32 ip, uint32 netmask);

/* Function Name:
 *      sal_sys_ip_get
 * Description:
 *      Get system ip address
 * Input:
 *      None
 * Output:
 *      pIp      - IP Address
 *      pNetmask - Network mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 *      SYS_ERR_IOCTL
 * Note:
 *      None
 */
extern int32 sal_sys_ip_get(uint32 *pIp, uint32 *pNetmask);

/* Function Name:
 *      sal_sys_staticIp_get
 * Description:
 *      Get system static ip address configuration
 * Input:
 *      None
 * Output:
 *      pIp      - IP Address
 *      pNetmask - Network mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_staticIp_get(uint32 *pIp, uint32 *pNetmask);


/* Function Name:
 *      sal_sys_gateway_set
 * Description:
 *      Set system gateway address
 * Input:
 *      gateway - Gateway IP Address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IPV4_ADDR
 *      SYS_ERR_GATEWAY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 sal_sys_gateway_set(uint32 gateway);

/* Function Name:
 *      sal_sys_gateway_get
 * Description:
 *      Get system gateway address
 * Input:
 *      None
 * Output:
 *      gateway - Gateway IP Address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_GATEWAY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 sal_sys_gateway_get(uint32 *pGateway);

/* Function Name:
 *      sal_sys_staticGateway_get
 * Description:
 *      Get system static gateway configuration
 * Input:
 *      None
 * Output:
 *      pGateway - Gateway IP Address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_GATEWAY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 sal_sys_staticGateway_get(uint32 *pGateway);

/* Function Name:
 *      sal_sys_dnsDhcpConf_refresh
 * Description:
 *      Refresh dns nameserver and search list from dhcp client.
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
extern int32 sal_sys_dnsDhcpConf_refresh(sys_dns_src_t src);

/* Function Name:
 *      sal_sys_dnsEnable_set
 * Description:
 *      Enable dns client
 * Input:
 *      enable - enable/disable dns client
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_dnsEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_dnsEnable_get
 * Description:
 *      Get enable/disable status of dns client
 * Input:
 *      None
 * Output:
 *      pEnable - enable/disable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_dnsEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_dnsNameServer_set
 * Description:
 *      Set static DNS server
 * Input:
 *      i       - index of dns server
 *      pServer - DNS server IP address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_dnsNameServer_set(uint32 i, sys_dns_ns_t *pServer);

/* Function Name:
 *      sal_sys_dnsNameServer_get
 * Description:
 *      Get static DNS server
 * Input:
 *      i       - index of dns server
 * Output:
 *      pServer - DNS server IP address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dnsNameServer_get(uint32 i, sys_dns_ns_t *pServer);

/* Function Name:
 *      sal_sys_dnsResolvConf_create
 * Description:
 *      Create DNS /etc/resolv.conf file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 * Note:
 *      None
 */
extern int32 sal_sys_dnsResolvConf_create(void);

/* Function Name:
 *      sal_sys_time_set
 * Description:
 *      Set system time information
 * Input:
 *      *systime - system time info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_time_set(sys_time_t *systime);

/* Function Name:
 *      sal_sys_time_get
 * Description:
 *      Get system time information
 * Input:
 *      *systime - system time info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_time_get(sys_time_t *systime);

/* Function Name:
 *      sal_sys_time_update
 * Description:
 *      update system time by sntp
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
extern int32 sal_sys_time_update(void);

/* Function Name:
 *      sal_sys_time_sntp_reason_set
 * Description:
 *      Set system time information
 * Input:
 *      *systime - system time info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_time_sntp_reason_set(sys_time_t *systime);

/* Function Name:
 *      sal_sys_timezoneStr_get
 * Description:
 *      Get system timezone String
 * Input:
 *      tzStr - time zone string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_timezoneStr_get(char *tzStr);

/* Function Name:
 *      sal_sys_staticTimeInt_get
 * Description:
 *      Get static time interger with tz and dls. seconds since 1970/1/1
 * Input:
 *      inTime - original time in interger.
 * Output:
 *      pOutTime - compute with tz and dls.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_staticTimeInt_get(uint32 inTime, uint32 *pOutTime);

/* Function Name:
 *      sal_sys_currentTimeInt_get
 * Description:
 *      Get system time interger. seconds since 1970/1/1
 * Input:
 *      *pTime - interger buffer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_currentTimeInt_get(uint32 *pTime);

/* Function Name:
 *      sal_sys_currentTimeStr_get
 * Description:
 *      Get system time String
 * Input:
 *      *str - string buffer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_currentTimeStr_get(sys_time_str_t *str);

/* Function Name:
 *      sal_sys_dls_convert
 * Description:
 *      convert daylight saving time to UTC seconds
 * Input:
 *      *systime      -- systime data pointer
 * Output:
 *          None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_sys_dls_convert(sys_time_t *systime);

/* Function Name:
 *      sal_sys_reboot
 * Description:
 *      Reboot the system
 * Input:
 *      type - reboot type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_reboot(sys_reboot_type_t type);

/* Function Name:
 *      sal_sys_restore_defaults
 * Description:
 *      Restore to default or factory default
 * Input:
 *      isFactory - restore factory default
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_restore_defaults(sys_enable_t isFactory);

/* Function Name:
 *      sal_sys_htpasswd_create
 * Description:
 *      Create htpasswd for httpd authentication
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 * Note:
 *      None
 */
extern int32 sal_sys_htpasswd_create(void);

/* Function Name:
 *      sal_sys_passwd_create
 * Description:
 *      Create passwd for ssh authentication
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_SEEK
 *      SYS_ERR_FILE_SIZE
 *      SYS_ERR_FILE_READ
 * Note:
 *      None
 */
extern int32 sal_sys_passwd_create(void);

/* Function Name:
 *      sal_sys_jiffies_get
 * Description:
 *      Get linux kernel current jiffies
 * Input:
 *      None
 * Output:
 *      pJiffies - current jiffies
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_jiffies_get(uint32 *pJiffies);

/* Function Name:
 *      sal_sys_hz_get
 * Description:
 *      Get linux kernel timer interrupt HZ
 * Input:
 *      None
 * Output:
 *      pHz - timer interrupts per second
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_hz_get(int32 *pHz);

/* Function Name:
 *      sal_sys_serviceSessionProc_parse
 * Description:
 *      Get linux kernel timer interrupt HZ
 * Input:
 *      line - line in /proc/net/tcp6 or /proc/net/udp6
 * Output:
 *      pInfo - pointer of tcp/udp session info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_serviceSessionProc_parse(char *line, sys_session_info_t *pInfo);

#ifdef CONFIG_SYS_BACKUP_CONFIGURATION
/* Function Name:
 *      sal_sys_backupConfig_sync
 * Description:
 *      Syncronize configuration files into backup partition
 * Input:
 *      action - Configuration file syncronize action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      SYS_CONF_SYNC_STARTUP: sync startup config
 *      SYS_CONF_SYNC_MIRROR: sync mirror config
 *      SYS_CONF_SYNC_BACKUP: sync backup config
 *      SYS_CONF_SYNC_ALL: syncronize all configs
 */
extern int32 sal_sys_backupConfig_sync(sys_conf_syncAction_t action);

/* Function Name:
 *      sal_sys_backupConfig_restore
 * Description:
 *      Restore configuration files from backup partition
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
extern int32 sal_sys_backupConfig_restore(void);
#endif

#ifndef CONFIG_FLASH_LAYOUT_TYPE1
/* Function Name:
 *      sal_sys_sysinfoVar_init
 * Description:
 *      Initial SYSINFO partition variables
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_IOCTL
 * Note:
 *    None
 */
extern int32 sal_sys_sysinfoVar_init(void);


/* Function Name:
 *      sal_sys_sysinfoVar_get
 * Description:
 *      Get SYSINFO partition variables
 * Input:
 *      name   - SYSINFO variable name
 * Output:
 *      pValue - SYSINFO variable value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_IOCTL
 *      SYS_ERR_INFO_BADCRC
 *      SYS_ERR_INFO_NOT_EXIST
 * Note:
 *    None
 */
extern int32 sal_sys_sysinfoVar_get(char *name, char *pValue);

/* Function Name:
 *      sal_sys_sysinfoVar_set
 * Description:
 *      Set SYSINFO partition variables
 * Input:
 *      name  - SYSINFO variable name
 *      value - SYSINFO variable value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_DEV_WRITE
 *      SYS_ERR_IOCTL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_sys_sysinfoVar_set(char *name, char *value);
#endif /* !CONFIG_FLASH_LAYOUT_TYPE1 */

/* Function Name:
 *      sal_sys_systemUptime_get
 * Description:
 *      get the system up time
 * Input:
 *      None
 * Output:
 *      pTime - the systime uptime.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_NOT_EXIST
 * Note:
 *    None
 */
extern int32 sal_sys_systemUptime_get(uint32 *pTime);

/* Function Name:
 *      sal_sys_resetStatus_get
 * Description:
 *      Get reset button status
 * Input:
 *      None
 * Output:
 *      pResetStatus - reset status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_resetStatus_get(uint32 *pResetStatus);



/* Function Name:
 *      sal_sys_memInfo_get
 * Description:
 *      Get system memory information
 * Input:
 *      None
 * Output:
 *      pMemInfo - memory information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_memInfo_get(sys_mem_info_t* pMemInfo);


/* Function Name:
 *      sal_sys_cpuUtilz_get
 * Description:
 *      Get system CPU utilization information
 * Input:
 *      None
 * Output:
 *      pResult - CPU utilization information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz_get(double* pResult);


#ifdef CONFIG_SYS_IPV6

#ifdef CONFIG_SYS_APP_DHCP6C
/* Function Name:
 *      sal_sys_dhcp6c_set
 * Description:
 *      Set DHCPv6 client daemon Enable/Disable
 * Input:
 *      enable - Enable/Disable DHCPv6 client daemon
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6c_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_dhcp6c_get
 * Description:
 *      Get DHCPv6 client daemon current running status
 * Input:
 *      None
 * Output:
 *      pEnable - enable/disable DHCPv6 client status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6c_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_dhcp6c_restart
 * Description:
 *      Restart dhcp6c client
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
extern int32 sal_sys_dhcp6c_restart(void);

/* Function Name:
 *      sal_sys_dhcp6cDUID_get
 * Description:
 *      Get DHCPv6 client DUID value
 * Input:
 *      None
 * Output:
 *      pDuid - DUID value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cDUID_get(char *pDuid);

/* Function Name:
 *      sal_sys_dhcp6cIpv6Address_get
 * Description:
 *      Get IPv6 Address getting from DHCPv6 client
 * Input:
 *      None
 * Output:
 *      pIp     - IP address
 *      pPrefix - prefix length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_IPV6_ADDR
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cIpv6Address_get(uint8 *pIp, uint32 *pPrefix);

#ifdef CONFIG_SYS_APP_DHCP6C_STATELESS
/* Function Name:
 *      sal_sys_dhcp6cStatelessEnable_set
 * Description:
 *      Set DHCPv6 stateless client daemon Enable/Disable
 * Input:
 *      enable - Enable/Disable DHCPv6 stateless client daemon
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_dhcp6cStatelessEnable_get
 * Description:
 *      Get DHCPv6 stateless client daemon Enable/Disable
 * Input:
 *      None
 * Output:
 *      pEnable - enable/disable DHCPv6 stateless client status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_dhcp6cStateless_restart
 * Description:
 *      Restart dhcp6c stateless client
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
extern int32 sal_sys_dhcp6cStateless_restart(void);

/* Function Name:
 *      sal_sys_dhcp6cStatelessRefreshtime_set
 * Description:
 *      Set DHCPv6 stateless client daemon refresh time
 * Input:
 *      enable - DHCPv6 stateless refresh time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessRefreshtime_set(uint32 time);

/* Function Name:
 *      sal_sys_dhcp6cStatelessRefreshtime_get
 * Description:
 *      Get DHCPv6 stateless client daemon refresh time
 * Input:
 *      None
 * Output:
 *      pEnable - pointer of DHCPv6 stateless refresh time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessRefreshtime_get(uint32 *pTime);

/* Function Name:
 *      sal_sys_dhcp6cStatelessMinRefreshtime_set
 * Description:
 *      Set DHCPv6 stateless client daemon minimum refresh time
 * Input:
 *      enable - DHCPv6 stateless refresh minimum time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessMinRefreshtime_set(uint32 time);

/* Function Name:
 *      sal_sys_dhcp6cStatelessMinRefreshtime_get
 * Description:
 *      Get DHCPv6 stateless client daemon minimum refresh time
 * Input:
 *      None
 * Output:
 *      pEnable - pointer of DHCPv6 stateless minimum refresh time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_dhcp6cStatelessMinRefreshtime_get(uint32 *pTime);
#endif /* CONFIG_SYS_APP_DHCP6C_STATELESS */
#endif /* CONFIG_SYS_APP_DHCP6C */

/* Function Name:
 *      sal_sys_ipv6Autoconf_set
 * Description:
 *      Set IPv6 auto-conf
 * Input:
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Autoconf_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_ipv6Autoconf_get
 * Description:
 *      Get  IPv6 auto-conf
 * Input:
 *      None
 * Output:
 *      pEnable - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Autoconf_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_ipv6Address_set
 * Description:
 *      Set IPv6 Address
 * Input:
 *      pIp    - IPv6 address
 *      prefix - prefix
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Address_set(char *pIp, uint32 prefix);

/* Function Name:
 *      sal_sys_ipv6Address_get
 * Description:
 *      Get  IPv6 Address
 * Input:
 *      None
 * Output:
 *      pIp     - IP address
 *      pPrefix - prefix length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_IPV6_ADDR
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Address_get(char *pIp, uint32 *pPrefix);

/* Function Name:
 *      sal_sys_staticIpv6Address_get
 * Description:
 *      Get static IPv6 Address
 * Input:
 *      None
 * Output:
 *      pIp     - IP address
 *      pPrefix - prefix length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_staticIpv6Address_get(char *pIp, uint32 *pPrefix);

/* Function Name:
 *      sal_sys_staticIpv6Address_set
 * Description:
 *      Set static IPv6 Address
 * Input:
 *      pIp    - IP address
 *      prefix - prefix length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_sys_staticIpv6Address_set(char *pIp, uint32 prefix);

/* Function Name:
 *      sal_sys_ipv6Gateway_set
 * Description:
 *      Set IPv6 Gateway
 * Input:
 *      pGateway - IPv6 Gateway
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_IPV6_ADDR
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Gateway_set(char *pGateway);

/* Function Name:
 *      sal_sys_ipv6Gateway_get
 * Description:
 *      Get IPv6 Gateway
 * Input:
 *      None
 * Output:
 *      pGateway - IPv6 Gateway
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_IPV6_ADDR
 * Note:
 *      None
 */
extern int32 sal_sys_ipv6Gateway_get(char *pGateway);

/* Function Name:
 *      sal_sys_staticIpv6Gateway_get
 * Description:
 *      Get static IPv6 Address
 * Input:
 *      None
 * Output:
 *      pGateway - IP address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_staticIpv6Gateway_get(char *pGateway);

/* Function Name:
 *      sal_sys_staticIpv6Gateway_set
 * Description:
 *      Set static IPv6 Address
 * Input:
 *      pGateway - IP address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_staticIpv6Gateway_set(char *pGateway);

/* Function Name:
 *      sal_sys_ipv6_rebuild
 * Description:
 *      call this function after any change of ipv6 settings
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
extern int32 sal_sys_ipv6_rebuild(void);
#endif

/* Function Name:
 *      sal_sys_status_set
 * Description:
 *      Set system status state
 * Input:
 *      status - system status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_status_set(sys_status_t status);

/* Function Name:
 *      sal_sys_status_get
 * Description:
 *      Get system status state
 * Input:
 *      None
 * Output:
 *      pStatus - system status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_status_get(sys_status_t *pStatus);

#ifdef CONFIG_SYS_TASK_SCHED
#include <common/sys_sched.h>

/* Function Name:
 *      sal_time_sched_entry_create
 * Description:
 *      Create time range entry
 * Input:
 *      name  - name of time range entry to create
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_FULL
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_create(char *name);

/* Function Name:
 *      sal_time_sched_entry_del
 * Description:
 *      Get time range entry
 * Input:
 *      name  - name of time range entry to delete
 *      cnt   - count of how many entry to delete
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_del(char *name);

/* Function Name:
 *      sal_time_sched_entry_get
 * Description:
 *      Get time range entry
 * Input:
 *      ts    - time range entry by name key.
 * Output:
 *      ts    - time range entry.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_NOT_EXIST
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_get(sys_task_scheduler_t *ts);

/* Function Name:
 *      sal_time_sched_entry_stat_get
 * Description:
 *      Get time range entry status. Is on or off.
 * Input:
 *      stat    - status of time range entry.
 * Output:
 *      stat    - status of time range entry.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_NOT_EXIST
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_stat_get(sys_task_scheduler_stat_t *stat);

/* Function Name:
 *      sal_time_sched_entry_set
 * Description:
 *      Set time range entry. Update settings
 * Input:
 *      ts  - time range entry.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_set(sys_task_scheduler_t *ts);

/* Function Name:
 *      sal_time_sched_entry_register
 * Description:
 *      Register time range entry when other protocol used
 * Input:
 *      name  - time range entry.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_register(sys_namestr_t *name);

/* Function Name:
 *      sal_time_sched_entry_unregister
 * Description:
 *      Unregister time range entry when other protocol not use
 * Input:
 *      tsname  - time range entry.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_unregister(sys_namestr_t *name);

/* Function Name:
 *      sal_time_sched_entry_rec_set
 * Description:
 *      Set recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 *      rec     - Recurssive entry of time range entry to set
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_REC_SAME
 *      SYS_ERR_SCHED_REC_FULL
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_rec_set(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sal_time_sched_entry_rec_del
 * Description:
 *      Delete recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 *      rec     - Recurssive entry of time range entry to delete
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_rec_del(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sal_time_sched_entry_rec_get
 * Description:
 *      Get recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 * Output:
 *      rec     - List of recurssive entry of time range entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entry_rec_get(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sal_time_sched_entryNameList_get
 * Description:
 *      Get names list of all time range entry
 * Input:
 *      diff    - Difference of time zone.
 * Output:
 *      names   - names list of all time range entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_entryNameList_get(sys_namestr_t *names);

/* Function Name:
 *      sal_time_sched_tz_set
 * Description:
 *      Set time zone difference settings to shceduler module.
 * Input:
 *      diff    - Difference of time zone.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_tz_set(int32 diff);

/* Function Name:
 *      sal_time_sched_dls_set
 * Description:
 *      Set daylight saving settings to shceduler module.
 * Input:
 *      start   - start time of daylight saving, by seconds since 1900.
 *      end     - end time of daylight saving, by seconds since 1900.
 *      diff    - Difference of daylight saving.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SOCKET
 * Note:
 *      None
 */
extern int32 sal_time_sched_dls_set(uint32 start, uint32 end, int32 diff);
#endif

#endif /* __SAL_SYS_H__ */

