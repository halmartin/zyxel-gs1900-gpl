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
 * $Revision: 16086 $
 * $Date: 2011-03-04 09:41:35 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : RSD SVLAN
 *
 * Feature : RSD SVLAN
 *
 */

#ifndef __RSD_SYS_H__
#define __RSD_SYS_H__

/*
 * Include Files
 */
#include <rtk/switch.h>
#include <rtk/default.h>
#include <common/sys_def.h>

#include <rsd/rsd_acl_rsv.h>
#include <rsd/rsd_trap.h>
#ifdef CONFIG_SYS_TASK_SCHED
#include <common/sys_sched.h>
#endif

/*
 * Symbol Definition
 */
/* CPU Queue Utilization */
#define SYS_CPU_PORT_PRIORITY_ZONE         7
#define SYS_CPU_PORT_PRIORITY_BPDU         7
#define SYS_CPU_PORT_PRIORITY_LACP         7
#define SYS_CPU_PORT_PRIORITY_GVRP         6
#define SYS_CPU_PORT_PRIORITY_DOT1X        6
#define SYS_CPU_PORT_PRIORITY_LLDP         6
#define SYS_CPU_PORT_PRIORITY_IGMP         5
#define SYS_CPU_PORT_PRIORITY_MLD          5
#define SYS_CPU_PORT_PRIORITY_NBS          4
#define SYS_CPU_PORT_PRIORITY_ICMP         4
#define SYS_CPU_PORT_PRIORITY_SNMP         3
#define SYS_CPU_PORT_PRIORITY_TFTP         3
#define SYS_CPU_PORT_PRIORITY_TELNET       3
#define SYS_CPU_PORT_PRIORITY_SSH          3
#define SYS_CPU_PORT_PRIORITY_MYMAC        3
#define SYS_CPU_PORT_PRIORITY_HTTP         2
#define SYS_CPU_PORT_PRIORITY_HTTPS        2
#define SYS_CPU_PORT_PRIORITY_DHCP         1
#define SYS_CPU_PORT_PRIORITY_ARP          1
#define SYS_CPU_PORT_PRIORITY_L2_LIMIT     0
#define SYS_CPU_PORT_PRIORITY_PORT_SEC     SYS_CPU_PORT_PRIORITY_L2_LIMIT
#define SYS_CPU_PORT_PRIORITY_DEFAULT      0

#define SYS_CPU_PORT_ACTION_GVRP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_BPDU           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_LACP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_IGMP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_MLD            SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_DVMRP          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_OSPF           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_MOSPF          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_PIMV2          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_DOT1X          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_LLDP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_ARP            SYS_PKT_ACTION_COPY2CPU
#define SYS_CPU_PORT_ACTION_NBS            SYS_PKT_ACTION_COPY2CPU
#define SYS_CPU_PORT_ACTION_DHCP           SYS_PKT_ACTION_COPY2CPU
#define SYS_CPU_PORT_ACTION_DS_CLIENT      SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_DS_SERVER      SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_DAI            SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_RLDP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_ICMP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_SNMP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_HTTP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_HTTPS          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_TFTP           SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_TELNET         SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_SSH            SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_MYMAC          SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_DEFAULT        SYS_PKT_ACTION_TRAP2CPU
#define SYS_CPU_PORT_ACTION_ASDPM          SYS_PKT_ACTION_REDIRECT
#define SYS_CPU_PORT_ACTION_NONE           SYS_PKT_ACTION_FORWARD

typedef rtk_switch_devInfo_t sys_switch_devInfo_t;
typedef ipaddr_t             sys_ipv4_addr_t;
typedef rtk_ipv6_addr_t      sys_ipv6_addr_t;
typedef rtk_snapMode_t       sys_snapMode_t;

typedef enum sys_reset_act_e
{
    SYS_RESET_ACT_NONE = 0,
    SYS_RESET_ACT_REBOOT,
    SYS_RESET_ACT_RESTORE_ACCOUNT,
    SYS_RESET_ACT_RESTORE_FACTORY,
    SYS_RESET_ACT_RESTORE_BLINKING_LED,
    SYS_RESET_ACT_END,
} sys_reset_act_t;

typedef enum sys_status_e
{
    SYS_STATUS_INITIAL = 0,
    SYS_STATUS_READY,
    SYS_STATUS_END,
} sys_status_t;

/*
 * Data Type Declaration
 */
typedef struct sys_sysinfo_s
{
    char name[SYS_SYSTEM_NAME_LEN + 1];
    char contact[SYS_SYSTEM_CONTACT_LEN + 1];
    char location[SYS_SYSTEM_LOCATION_LEN + 1];
    char description[SYS_SYSTEM_DESCP_LEN + 1];
    char serialnum[SYS_SYSTEM_SERIALNUM_LEN + 1];
    char versionNum[SYS_SYSTEM_VERSIONNUM_LEN + 1];
} sys_sysinfo_t;

typedef struct sys_mgmtProtoAction_s
{
    sys_trap_mgmtType_t mgmtProto;
    sys_action_t        action;
    sys_pri_t           pri;
} sys_mgmtProtoAction_t;

/* For system event notifier */
typedef struct sys_system_event_s
{
    union
    {
        uint32 ip;
        char name[SYS_SYSTEM_NAME_LEN + 1];
        char description[SYS_SYSTEM_DESCP_LEN + 1];

        sys_status_t status;

        struct
        {
            uint8 isAllPort;
            sys_logic_port_t port;
            uint32 size;
        }portMaxFrame;

#ifdef CONFIG_SYS_TASK_SCHED
        sys_task_scheduler_stat_t sched;
#endif
    };
} sys_system_event_t;

/*
 * Macro Definition
 */
#define IS_RESET_ACT_VALID(action)    \
    ((((action) > SYS_RESET_ACT_NONE) && ((action) < SYS_RESET_ACT_END)) ? 1 : 0)

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_sys_init
 * Description:
 *      Initialize the system module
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
extern int32 rsd_sys_init(void);

/* Function Name:
 *      rsd_sys_chip_init
 * Description:
 *      Initialize the system module of specific chip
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
extern int32 rsd_sys_chip_init(void);

/* Function Name:
 *      rsd_sys_mgmtMac_set
 * Description:
 *      add mgmt mac to static mac entry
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
extern int32 rsd_sys_mgmtMac_set(void);

/* Function Name:
 *      rsd_sys_devInfo_get
 * Description:
 *      Get switch device information
 * Input:
 *      unit  - unit id
 *      pInfo - Swich device information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_devInfo_get(uint32 unit, sys_switch_devInfo_t *pInfo);

/* Function Name:
 *      rsd_sys_macAddr_get
 * Description:
 *      Get switch base mac address
 * Input:
 *      unit - unit id
 * Output:
 *      pMac - mac address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_macAddr_get(uint32 unit, sys_mac_t *pMac);

/* Function Name:
 *      rsd_sys_portMacAddr_get
 * Description:
 *      Get switch port mac address
 * Input:
 *      port - port id
 * Output:
 *      pMac - mac address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 *
 * Note:
 *      None
 */
extern int32 rsd_sys_portMacAddr_get(sys_logic_port_t port, sys_mac_t *pMac);

/* Function Name:
 *      rsd_sys_ipAddr_set
 * Description:
 *      Set switch ip address to ASIC
 * Input:
 *      ip - IPv4 address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_sys_ipAddr_set(uint32 ip);

/* Function Name:
 *      rsd_sys_ipAddr_get
 * Description:
 *      Get switch ip address of device
 * Input:
 *      devName  - net device name
 * Output:
 *      pIp      - ip address
 *      pNetmask - ip netmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_ipAddr_get(char *devName, sys_ipv4_addr_t *pIp, sys_ipv4_addr_t *pNetmask);

#ifdef CONFIG_SYS_IPV6
/* Function Name:
 *      rsd_sys_ipv6Addr_set
 * Description:
 *      Set switch ipv6 address to ASIC
 * Input:
 *      Ipv6Addr - IPv6 address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_sys_ipv6Addr_set(sys_ipv6_addr_t Ipv6Addr);

/* Function Name:
 *      rsd_sys_ipv6Addr_get
 * Description:
 *      Get switch ipv6 address from ASIC
 * Input:
 *      Ipv6Addr - IPv6 address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_sys_ipv6Addr_get(sys_ipv6_addr_t *pIpv6Addr);

#endif

/* Function Name:
 *      rsd_sys_jiffies_get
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
extern int32 rsd_sys_jiffies_get(uint32 *pJiffies);

/* Function Name:
 *      rsd_sys_hz_get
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
extern int32 rsd_sys_hz_get(int32 *pHz);

/* Function Name:
 *      rsd_sys_firmwareDate_get
 * Description:
 *      Get linux kernel buiding date
 * Input:
 *      None
 * Output:
 *      pDate - date string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_firmwareDate_get(char *pDate);

/* Function Name:
 *      rsd_sys_resetStatus_get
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
extern int32 rsd_sys_resetStatus_get(uint32 *pResetStatus);

/* Function Name:
 *      rsd_sys_resetStatus_set
 * Description:
 *      Set reset button status
 * Input:
 *      action - action after detecting reset button
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_sys_resetStatus_set(sys_reset_act_t action);

/* Function Name:
 *      rsd_sys_cpuQueueUltz_set
 * Description:
 *      set CPU Utilization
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
extern int32 rsd_sys_cpuQueueUltz_set(void);

/* Function Name:
 *      rsd_sys_info_set
 * Description:
 *      Set system information
 * Input:
 *      pSysinfo - pointer of sys info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_info_set(sys_sysinfo_t *pSysinfo);

/* Function Name:
 *      rsd_sys_info_get
 * Description:
 *      Set system information
 * Input:
 *      None
 * Output:
 *      pSysinfo - pointer of sys info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_sys_info_get(sys_sysinfo_t *pSysinfo);

/* Function Name:
 *      rsd_sys_status_set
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
extern int32 rsd_sys_status_set(sys_status_t status);

/* Function Name:
 *      rsd_sys_status_get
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
extern int32 rsd_sys_status_get(sys_status_t *pStatus);

#endif /* __RSD_SYS_H__ */

