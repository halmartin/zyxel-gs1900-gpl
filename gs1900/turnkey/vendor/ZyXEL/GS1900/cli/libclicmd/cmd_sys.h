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
 * $Revision: 16373 $
 * $Date: 2011-03-21 15:34:20 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Operate Configuration --- System
 *
 * Feature :
 *
 */

#ifndef __CMD_SYS_H__
#define __CMD_SYS_H__

/*
 * Include Files
 */
#include <libclicmd/cmd_sys_auth.h>
#include <libclicmd/cmd_sys_line.h>

/*
 * Symbol Definition
 */


/*
 * Data Declaration
 */
/* System information */


/* System information */


/*
 * Macro Definition
 */

/* (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) */
#define GET_MONTH(str , mon)                \
do{                                         \
    switch(str[0])                          \
    {                                       \
        case 'j':                           \
            if ('a' == str[1])              \
                mon = 0;                    \
            else if ('n' == str[2])         \
                mon = 5;                    \
            else if ('l' == str[2])         \
                mon = 6;                    \
            break;                          \
        case 'f':                           \
            mon = 1;                        \
            break;                          \
        case 'm':                           \
            if ('r' == str[2])              \
                mon = 2;                    \
            else if ('y' == str[2])         \
                mon = 4;                    \
            break;                          \
        case 'a':                           \
            if ('r' == str[2])              \
                mon = 3;                    \
            else if ('g' == str[2])         \
                mon = 7;                    \
            break;                          \
        case 's':                           \
            mon = 8;                        \
            break;                          \
        case 'o':                           \
            mon = 9;                        \
            break;                          \
        case 'n':                           \
            mon = 10;                       \
            break;                          \
        case 'd':                           \
            mon = 11;                       \
            break;                          \
        default:                            \
            break;                          \
    }                                       \
}while(0);

/* (sun|mon|tue|wed|thu|fri|sat) */
#define GET_WEEKDAY(str , wd)               \
do{                                         \
    switch(str[0])                          \
    {                                       \
        case 's':                           \
            if ('u' == str[1])              \
                wd = 0;                     \
            else if ('a' == str[1])         \
                wd = 6;                     \
            break;                          \
        case 'm':                           \
            wd = 1;                         \
            break;                          \
        case 't':                           \
            if ('u' == str[1])              \
                wd = 2;                     \
            else if ('h' == str[1])         \
                wd = 4;                     \
            break;                          \
        case 'w':                           \
                wd = 3;                     \
            break;                          \
        case 'f':                           \
            wd = 5;                         \
            break;                          \
        default:                            \
            break;                          \
    }                                       \
}while(0);

/* HH:MM */
#define GET_HM(str , min, hour)         \
do{                                     \
    uint8 __i = 0;                      \
    char *__tmp = NULL;                 \
    char *__ridx = NULL;                \
    __tmp = str;                        \
    __ridx = rindex(__tmp, ':');        \
    if (NULL == __ridx)                 \
        return SYS_ERR_INPUT;           \
    *__ridx = '\0';                     \
    __ridx++;                           \
    for (__i = 0; __i < osal_strlen(__ridx) ; __i++)    \
    {                                   \
        if (!isdigit(__ridx[__i]))      \
            return SYS_ERR_INPUT;        \
    }                                    \
    min = SYS_STR2UINT(__ridx);          \
    if ( min > 59 )                      \
        return SYS_ERR_INPUT;            \
    for (__i = 0; __i < osal_strlen(__tmp) ; __i++)     \
    {                                    \
        if (!isdigit(__tmp[__i]))        \
            return SYS_ERR_INPUT;        \
    }                                    \
    hour = SYS_STR2UINT(__tmp);          \
    if ( hour > 23 )                     \
        return SYS_ERR_INPUT;            \
}while(0);

/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_version_show
 * Description:
 *      Common command - Show system version
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show version
 */
extern int32 cmd_sys_version_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_info_show
 * Description:
 *      Common command - Show system information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show info
 */
extern int32 cmd_sys_info_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ip_show
 * Description:
 *      Common command - Show ip
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ip
 */
extern int32 cmd_sys_ip_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipDhcp_show
 * Description:
 *      Common command - Show ip dhcp
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ip dhcp
 */
extern int32 cmd_sys_ipDhcp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipDns_show
 * Description:
 *      Common command - Show ip dns
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ip dns
 */
extern int32 cmd_sys_ipDns_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PING_TEST
/* Function Name:
 *      cmd_sys_ping_exec
 * Description:
 *      Common command - Execute ping command
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ping HOSTNAME [count <1-999999999>]
 */
extern int32 cmd_sys_ping_exec(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_TRACE_ROUTE
/* Function Name:
 *      cmd_sys_traceroute_exec
 * Description:
 *      Common command - Execute traceroute command
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      traceroute HOSTNAME [max_hop <2-255>]
 */
extern int32 cmd_sys_traceroute_exec(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_sys_arp_clear
 * Description:
 *      Common command - Clear ARP
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      clear arp [A.B.C.D]
 */
extern int32 cmd_sys_arp_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_arp_show
 * Description:
 *      Common command - Show ARP
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show arp
 */
extern int32 cmd_sys_arp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_time_set
 * Description:
 *      Common command - Set switch time
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      clock set HH:MM:SS (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) <1-31> <2000-2037>
 */
extern int32 cmd_sys_time_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_time_show
 * Description:
 *      Common command - Show system time
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show clock [detail]
 */
extern int32 cmd_sys_time_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_sntp_show
 * Description:
 *      Common command - Show SNTP
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show sntp
 */
extern int32 cmd_sys_sntp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_reboot_exec
 * Description:
 *      Common command - Execute reboot
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      reboot
 */
extern int32 cmd_sys_reboot_exec(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ssl_exec
 * Description:
 *      Common command - Execute SSL
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ssl
 */
extern int32 cmd_sys_ssl_exec(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dhcp6c_show
 * Description:
 *      Common command - Show DHCP6c state
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ipv6 dhcp
 */
extern int32 cmd_sys_dhcp6c_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipv6_show
 * Description:
 *      Common command - Show ipv6 address
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ipv6
 */
int32 cmd_sys_ipv6_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_board_show
 * Description:
 *      Common command - Show board information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show board [(configuration|gpio)]
 */
extern int32 cmd_sys_board_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_process_show
 * Description:
 *      Common command - Show process information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show process
 */
extern int32 cmd_sys_process_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_processAct_show
 * Description:
 *      Common command - Show process activity
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show process activity [interval <1-30>]
 */
extern int32 cmd_sys_processAct_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_sys_show_environment
 * Description:
 *      Show environment, such as fan speed
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_sys_show_environment(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_TASK_SCHED
/* Function Name:
 *      cmd_time_sched_show
 * Description:
 *      Common command - Show time scheduler
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show time-range [NAME]
 */
extern int32 cmd_time_sched_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_systemName_set
 * Description:
 *      Use parsed argv to set config - system name
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 * Note:
 *      system name NAME
 */
extern int32 cmd_sys_systemName_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_systemLocation_set
 * Description:
 *      Use parsed argv to set config - system location
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 * Note:
 *      system location LOCATION
 */
extern int32 cmd_sys_systemLocation_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_systemContact_set
 * Description:
 *      Use parsed argv to set config - system contact
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 * Note:
 *      system contact CONTACT
 */
extern int32 cmd_sys_systemContact_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dhcp_set
 * Description:
 *      Set command - DHCP enabled
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip dhcp
 */
extern int32 cmd_sys_dhcp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipAddr_set
 * Description:
 *      Set command - IP Address
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip address A.B.C.D [mask A.B.C.D]
 */
extern int32 cmd_sys_ipAddr_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipDfltGateway_set
 * Description:
 *      Set command - Gateway
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip default-gateway A.B.C.D
 *      no ip default-gateway
 */
extern int32 cmd_sys_ipDfltGateway_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dnsEnable_set
 * Description:
 *      Set command - Enable/disable DNS client
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip domain lookup
 */
extern int32 cmd_sys_dnsEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dnsServer_set
 * Description:
 *      Set command - DNS Server
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip dns A.B.C.D [A.B.C.D]
 *      no ip dns A.B.C.D
 */
extern int32 cmd_sys_dnsServer_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_sntpEnable_set
 * Description:
 *      Set command - SNTP information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      clock source (local|sntp)
 */
extern int32 cmd_sys_sntpEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_sntp_set
 * Description:
 *      Set command - SNTP information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      sntp host HOSTNAME [port <1-65535>]
 *      no sntp
 */
extern int32 cmd_sys_sntp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_timezone_set
 * Description:
 *      Set command - timezone information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      timezone <0-91> (0|1) DIFF ACRONYM
 */
extern int32 cmd_sys_timezone_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dls_date_set
 * Description:
 *      Set command - daylight saving information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      clock summer-time ACRONYM date (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) <1-31> <2000-2037> HH:MM (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) <1-31> <2000-2037> HH:MM [<1-1440>]
 */
extern int32 cmd_sys_dls_date_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dls_rec_set
 * Description:
 *      Set command - daylight saving information
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_sys_dls_rec_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_tftpServerIp_set
 * Description:
 *      Set command - System tftp server ip address
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      tftp-server (firmware|config) ip A.B.C.D
 */
extern int32 cmd_sys_tftpServerIp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_tftpRmtFilename_set
 * Description:
 *      Set command - System tftp server remote file name
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      tftp-server (firmware|config) filename FILENAME
 */
extern int32 cmd_sys_tftpRmtFilename_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dhcp6c_set
 * Description:
 *      Set command - DHCPv6 client enabled
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ipv6 dhcp
 */
extern int32 cmd_sys_dhcp6c_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      sal_sys_ipv6Autoconf_set
 * Description:
 *      Enable IPv6 auto-conf
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ipv6 autoconfig
 */
extern int32 cmd_sys_ipv6Autoconf_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipv6Addr_set
 * Description:
 *      Set command - IPv6 Address
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ipv6 address X:X::X:X prefix <0-128>
 */
extern int32 cmd_sys_ipv6Addr_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_ipv6Gateway_set
 * Description:
 *      Set command - IPv6 Gateway
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ipv6 default-gateway X:X::X:X
 */
extern int32 cmd_sys_ipv6Gateway_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_multiLang_set
 * Description:
 *      set multiple language
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      multilang VALUE
 */
extern int32 cmd_sys_multiLang_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_multiLangFile_set
 * Description:
 *      set multiple language file
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      multilang file STRING
 */
extern int32 cmd_sys_multiLangFile_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_TASK_SCHED
/* Function Name:
 *      cmd_time_sched_enter_set
 * Description:
 *      Set command - time range entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_time_sched_enter_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_time_sched_abs_set
 * Description:
 *      Set command - time range absolute entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_time_sched_abs_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_time_sched_rec_set
 * Description:
 *      Set command - time range recurssive entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_time_sched_rec_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_time_sched_rec_list_set
 * Description:
 *      Set command - time range recurssive entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_time_sched_rec_list_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_save
 * Description:
 *      Print command string - Save system commands
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      system name NAME
 *      system location LOCATION
 *      system contact CONTACT
 *      [no] ip dhcp
 *      ip address A.B.C.D [mask A.B.C.D]
 *      ip default-gateway A.B.C.D
 *      no ip default-gateway
 *      ip dns A.B.C.D [A.B.C.D]
 *      clock source sntp
 *      no clock source
 *      sntp host HOSTNAME [port <1-65535>]
 *      clock timezone ACRONYM HOUR-OFFSET [minutes <0-59>]
 *      clock summer-time ACRONYM date (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) <1-31> <2000-2037> HH:MM (jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec) <1-31> <2000-2037> HH:MM [<1-1440>]
 *      [no] ipv6 dhcp
 *      [no] ipv6 autoconfig
 *      ipv6 address X:X::X:X prefix <0-128>
 *      ipv6 default-gateway X:X::X:X
 *      multilang VALUE
 *      multilang file STRING
 */
extern int32 cmd_sys_save(FILE *fp);

#endif /* __CMD_SYS_H__ */

