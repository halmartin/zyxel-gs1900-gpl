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
#ifndef __CFG_SYSTEM_H__
#define __CFG_SYSTEM_H__

/*
 * Include Files
 */
#include <libsal/sal_sys.h>
#include <libsal/sal_ssh.h>
#include <libsal/sal_tftp.h>

/*
 * Symbol Definition
 */
 /* syslog config file name (for syslog server IP address) */
//#define SYSLOG_CFG_FILE         "/mnt/.syslogcfg"

#define SAL_SYS_HTPASSWD_FILE   "/etc/htpasswd"
#define SAL_SYS_PASSWD_FILE     "/etc/passwd"

#define MAX_KEY_LEN     10240

#define SAL_VERSION_FIRMWARE_MAJOR   1
#define SAL_VERSION_FIRMWARE_MIDDLE 0
#define SAL_VERSION_FIRMWARE_MINOR   0
#define SAL_VERSION_FIRMWARE_REVISION 0

/*
 * Data Declaration
 */

typedef struct cfg_sys_tftpInfo_s
{
    char   host[SYS_TFTP_FILETYPE_END][SYS_HOSTNAME_LEN + 1];
    char   rmtFilename[SYS_TFTP_FILETYPE_END][SYS_FILE_NAME_LEN];
} cfg_sys_tftpInfo_t;

typedef struct cfg_sys_s
{
    /* Current system compiled time */
    uint32 currSysCompTime;
    /* Current Active image idx */
    uint32 currActImgIdx;

    /* IP setting */
    sys_enable_t dhcp;
    sys_dhcp_status_t dhcpStatus;
    uint32 ip;
    uint32 netmask;
    uint32 gateway;
    sys_dns_t dns;

    /* Time setting */
    sys_time_t systime;

    /*syslog setting*/
    uint32 syslogServer;
    uint32 syslogDetail;

    /* Account */
    sys_userInfo_t   localUser[SYS_LOCALUSER_MAX];

    /* Line */
    sys_line_cli_t lineCli[SYS_LINE_CLI_END];
    sys_line_web_t lineWeb[SYS_LINE_WEB_END];

#ifdef CONFIG_SYS_AAA
    sys_enblPasswd_t enablePassword[SYS_AAA_PRIV_NUM_MAX];
#else
    sys_enblPasswd_t enablePassword[1];
#endif


    sys_sysinfo_t sysinfo;
    cfg_sys_tftpInfo_t tftpInfo;

#ifdef CONFIG_SYS_APP_SSH
  #ifdef CONFIG_USER_SSH_SSH
    sys_ssh_cAuth_t      sshcAuth;
    sys_ssh_cAuthSrvDb_t sshcAuthSrvDb;
  #endif

  #ifdef CONFIG_USER_SSH_SSHD
    sys_enable_t sshd;
  #endif
#endif


#ifdef CONFIG_SYS_APP_TELNETD
    sys_enable_t telnetd;
#endif

#ifdef CONFIG_SYS_APP_HTTPD
    sys_enable_t http;
#endif

#ifdef CONFIG_USER_BOA_WITH_SSL
    sys_enable_t https;
#endif

#ifdef CONFIG_SYS_IPV6

  #ifdef CONFIG_SYS_APP_DHCP6C
    sys_enable_t dhcp6c;
    #ifdef CONFIG_SYS_APP_DHCP6C_STATELESS
    sys_dhcpv6_stateless_t dhcp6cStateless;
    #endif
  #endif

    sys_enable_t ipv6Autoconf;
    char   ipv6Addr[16];
    char   ipv6Gateway[16];
    uint32 ipv6Prefix;
#endif

#ifdef CONFIG_SYS_AUTO_CONFIGURATION
    sys_autocfg_t        autoConfig;
    sys_autocfg_static_t autoConfigStatic;
#endif
} cfg_sys_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_sys_userInfo_init
 * Description:
 *      Create empty local user account
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_userInfo_init(void);

/* Function Name:
 *      cfg_sys_currSysCompiledTime_set
 * Description:
 *      Set config to shared memory - current system compiled time
 * Input:
 *      time - current system compiled time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_currSysCompiledTime_set(uint32 time);

/* Function Name:
 *      cfg_sys_currSysCompiledTime_set
 * Description:
 *      Get config from shared memory - current system compiled time
 * Input:
 *      None
 * Output:
 *      pTime - pointer of current system compiled time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_currSysCompiledTime_get(uint32 *pTime);

/* Function Name:
 *      cfg_sys_info_set
 * Description:
 *      Set config to shared memory - system information
 * Input:
 *      pSysinfo - pointer of system information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_info_set(sys_sysinfo_t *pSysinfo);

/* Function Name:
 *      cfg_sys_currActiveImageIdx_set
 * Description:
 *      Set config to shared memory - current active image flash partition index
 * Input:
 *      idx - current active image flash partition index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_currActiveImageIdx_set(uint32 idx);

/* Function Name:
 *      cfg_sys_info_get
 * Description:
 *      Get config from shared memory - system information
 * Input:
 *      None
 * Output:
 *      pSysinfo - pointer of system information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_info_get(sys_sysinfo_t *pSysinfo);

/* Function Name:
 *      cfg_sys_dhcp_set
 * Description:
 *      Set config to shared memory - DHCP
 * Input:
 *      dhcp - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp_set(sys_enable_t dhcp);

/* Function Name:
 *      cfg_sys_dhcp_get
 * Description:
 *      Get config from shared memory - DHCP
 * Input:
 *      None
 * Output:
 *      pDhcp - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp_get(sys_enable_t *pDhcp);

/* Function Name:
 *      cfg_sys_dhcp_status_set
 * Description:
 *      Set config to shared memory - DHCP
 * Input:
 *      status - Success/inProgress/Fail
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp_status_set(sys_dhcp_status_t status);

/* Function Name:
 *      cfg_sys_dhcp_status_get
 * Description:
 *      Get config from shared memory - DHCP
 * Input:
 *      None
 * Output:
 *      pStatus - Success/inProgress/Fail
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp_status_get(sys_dhcp_status_t *pStatus);

/* Function Name:
 *      cfg_sys_ipAddress_set
 * Description:
 *      Set config to shared memory - IP Address
 * Input:
 *      ip - IP address
 *      netmask - netmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */

extern int32 cfg_sys_ipAddress_set(uint32 ip, uint32 netmask);

/* Function Name:
 *      cfg_sys_ipAddress_get
 * Description:
 *      Get config from shared memory - IP Address
 * Input:
 *      None
 * Output:
 *      pIp - IP address
 *      pNetmask - netmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipAddress_get(uint32 *pIp, uint32 *pNetmask);

/* Function Name:
 *      cfg_sys_gateway_set
 * Description:
 *      Set config to shared memory - Gateway
 * Input:
 *      gateway - gateway address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_gateway_set(uint32 gateway);

/* Function Name:
 *      cfg_sys_gateway_get
 * Description:
 *      Get config from shared memory - Gateway
 * Input:
 *      None
 * Output:
 *      pGateway - gateway address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_gateway_get(uint32 *pGateway);

/* Function Name:
 *      cfg_sys_dnsEnable_set
 * Description:
 *      Set config to shared memory - enable/disable of dns client
 * Input:
 *      enable - enable/disable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dnsEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_dnsEnable_get
 * Description:
 *      Get config from shared memory - enable/disable of dns client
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
extern int32 cfg_sys_dnsEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_sys_dnsNameServer_set
 * Description:
 *      Set config to shared memory - DNS server 1
 * Input:
 *      src     - DNS source type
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
extern int32 cfg_sys_dnsNameServer_set(sys_dns_src_t src, uint32 i, sys_dns_ns_t *pServer);

/* Function Name:
 *      cfg_sys_dnsNameServer_get
 * Description:
 *      Get config from shared memory - DNS server 1
 * Input:
 *      src     - DNS source type
 *      i       - index of dns server
 * Output:
 *      pServer - DNS server IP address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dnsNameServer_get(sys_dns_src_t src, uint32 i, sys_dns_ns_t *pServer);

/* Function Name:
 *      cfg_sys_time_set
 * Description:
 *      Set config to shared memory - Time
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
extern int32 cfg_sys_time_set(sys_time_t *systime);

/* Function Name:
 *      cfg_sys_time_sntp_reason_set
 * Description:
 *      Set sntp try reason to shared memory - Time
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
extern int32 cfg_sys_time_sntp_reason_set(sys_time_t *systime);

/* Function Name:
 *      cfg_sys_time_get
 * Description:
 *      Get config from shared memory - Time
 * Input:
 *      None
 * Output:
 *      *systime - system time info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_time_get(sys_time_t *systime);
/* Function Name:
 *      cfg_sys_localUser_set
 * Description:
 *      Set config to shared memory - local user information
 * Input:
 *      index     - local user index
 *      userInfo  - local user information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_localUser_set(uint32 index, sys_userInfo_t userInfo);

/* Function Name:
 *      cfg_sys_localUser_get
 * Description:
 *      Get config from shared memory - local user information
 * Input:
 *      index     - local user index
 * Output:
 *      pUserInfo - local user information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_localUser_get(uint32 index, sys_userInfo_t *pUserInfo);

/* Function Name:
 *      cfg_sys_enablePassword_set
 * Description:
 *      Set config to shared memory - enable password
 * Input:
 *      priv      - privilege level
 *      password  - local enable password
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_enablePassword_set(int32 priv, sys_enblPasswd_t password);

/* Function Name:
 *      cfg_sys_enablePassword_get
 * Description:
 *      Set config to shared memory - enable password
 * Input:
 *      priv      - privilege level
 * Output:
 *      pPassword - local enable password
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_enablePassword_get(int32 priv, sys_enblPasswd_t *pPassword);


/* Function Name:
 *      cfg_sys_tftpServerHost_set
 * Description:
 *      Set config to shared memory - TFTP Server Host
 * Input:
 *      type  - File type
 *      pHost - TFTP server host name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_tftpServerHost_set(uint32 type, char *pHost);

/* Function Name:
 *      cfg_sys_tftpServerIp_get
 * Description:
 *      Get config from shared memory - TFTP Server Host
 * Input:
 *      type - File type
 * Output:
 *      pHost - TFTP server host name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_tftpServerHost_get(uint32 type, char *pHost);

/* Function Name:
 *      cfg_sys_tftpRmtFilename_set
 * Description:
 *      Set config to shared memory - TFTP Server IP
 * Input:
 *      type     - File type
 *      filename - TFTP server remote file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_tftpRmtFilename_set(uint32 type, char *filename);

/* Function Name:
 *      cfg_sys_tftpRmtFilename_get
 * Description:
 *      Get config from shared memory - TFTP Server IP
 * Input:
 *      type     - File type
 * Output:
 *      filename - TFTP server remote file name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_tftpRmtFilename_get(uint32 type, char *filename);

/* Function Name:
 *      cfg_sys_lineCli_set
 * Description:
 *      Set config to shared memory - Line CLI
 * Input:
 *      type  - line type
 *      pLine - pointer of line configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_lineCli_set(sys_line_cliType_t type, sys_line_cli_t *pLine);

/* Function Name:
 *      cfg_sys_lineCli_get
 * Description:
 *      Get config from shared memory - Line CLI
 * Input:
 *      type  - line type
 * Output:
 *      pLine - pointer of line configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_lineCli_get(sys_line_cliType_t type, sys_line_cli_t *pLine);

#ifdef CONFIG_SYS_UI_WEB
/* Function Name:
 *      cfg_sys_lineWeb_set
 * Description:
 *      Set config to shared memory - Line WEB
 * Input:
 *      type  - line type
 *      pLine - pointer of line configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_lineWeb_set(sys_line_webType_t type, sys_line_web_t *pLine);

/* Function Name:
 *      cfg_sys_lineWeb_get
 * Description:
 *      Get config from shared memory - Line CLI
 * Input:
 *      type  - line type
 * Output:
 *      pLine - pointer of line configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_lineWeb_get(sys_line_webType_t type, sys_line_web_t *pLine);
#endif

#ifdef CONFIG_SYS_APP_SSH
#ifdef CONFIG_USER_SSH_SSH
/* Function Name:
 *      cfg_sys_sshcAuth_set
 * Description:
 *      Set config to shared memory - SSH client authentication info
 * Input:
 *      pAuth - pointer of ssh client authentication info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuth_set(sys_ssh_cAuth_t *pAuth);

/* Function Name:
 *      cfg_sys_sshcAuth_get
 * Description:
 *      Get config from shared memory - SSH client authentication info
 * Input:
 *      pAuth - pointer of ssh client authentication info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuth_get(sys_ssh_cAuth_t *pAuth);

/* Function Name:
 *      cfg_sys_sshcAuthSrvEnbl_set
 * Description:
 *      Set config to shared memory - SSH client authenticat server enable state
 * Input:
 *      enable - ssh client authenticat server enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuthSrvEnbl_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_sshcAuthSrvEnbl_get
 * Description:
 *      Get config from shared memory - SSH client authenticat server enable state
 * Input:
 *      pEnable - pointer of ssh client authenticat server enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuthSrvEnbl_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_sys_sshcAuthSrvEntry_set
 * Description:
 *      Set config to shared memory - SSH client authentication servers info
 * Input:
 *      pAuth - pointer of ssh client authentication servers info
 *      index - database index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuthSrvEntry_set(sys_ssh_cAuthSrv_t *pAuthSrv, uint32 index);

/* Function Name:
 *      cfg_sys_sshcAuthSrvEntry_get
 * Description:
 *      Get config from shared memory - SSH client authentication server info
 * Input:
 *      pAuth - pointer of ssh client authentication servers info
 *      index - database index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_sshcAuthSrvEntry_get(sys_ssh_cAuthSrv_t *pAuthSrv, uint32 index);
#endif

#ifdef CONFIG_USER_SSH_SSHD
/* Function Name:
 *      cfg_sys_sshdEnable_set
 * Description:
 *      Set config to shared memory - SSH daemon enable
 * Input:
 *       *      enable - SSH daemon enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_sshdEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_sshdEnable_get
 * Description:
 *      Get config from shared memory - SSH daemon Enable/Diable
 * Input:
 *      None
 * Output:
 *      pEnable - SSH daemon enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_sshdEnable_get(sys_enable_t *pEnable);
#endif /* CONFIG_USER_SSH_SSHD */
#endif /* CONFIG_SYS_APP_SSH */

#ifdef CONFIG_SYS_APP_TELNETD
/* Function Name:
 *      cfg_sys_telnetdEnable_set
 * Description:
 *      Set config to shared memory - telnet daemon enable
 * Input:
 *       *      enable - telnet daemon enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_telnetdEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_telnetdEnable_get
 * Description:
 *      Get config from shared memory - telnet daemon Enable/Diable
 * Input:
 *      None
 * Output:
 *      pEnable - telnet daemon enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_telnetdEnable_get(sys_enable_t *pEnable);
#endif /* CONFIG_SYS_APP_TELNETD */

/* Function Name:
 *      cfg_sys_httpEnable_set
 * Description:
 *      Set config to shared memory - http daemon enable
 * Input:
 *      enable - http enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_httpEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_telnetdEnable_get
 * Description:
 *      Get config from shared memory - http Enable/Diable
 * Input:
 *      None
 * Output:
 *      pEnable - http enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_httpEnable_get(sys_enable_t *pEnable);

#ifdef CONFIG_USER_BOA_WITH_SSL
/* Function Name:
 *      cfg_sys_httpsEnable_set
 * Description:
 *      Set config to shared memory - telnet daemon enable
 * Input:
 *       *      enable - https enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_httpsEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_telnetdEnable_get
 * Description:
 *      Get config from shared memory - https Enable/Diable
 * Input:
 *      None
 * Output:
 *      pEnable - https enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_httpsEnable_get(sys_enable_t *pEnable);
#endif

#ifdef CONFIG_SYS_IPV6

#ifdef CONFIG_SYS_APP_DHCP6C
/* Function Name:
 *      cfg_sys_dhcp6c_set
 * Description:
 *      Set config to shared memory - DHCPv6 Client
 * Input:
 *      dhcp6c - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp6c_set(sys_enable_t dhcp6c);

/* Function Name:
 *      cfg_sys_dhcp6c_get
 * Description:
 *      Get config from shared memory - DHCPv6 Client
 * Input:
 *      None
 * Output:
 *      pDhcp - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp6c_get(sys_enable_t *pDhcp6c);

#ifdef CONFIG_SYS_APP_DHCP6C_STATELESS
/* Function Name:
 *      cfg_sys_dhcp6cStateless_set
 * Description:
 *      Set config to shared memory - DHCPv6 Stateless Client
 * Input:
 *      pDhcp6c - pointer of stateless client information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp6cStateless_set(sys_dhcpv6_stateless_t *pDhcp6c);

/* Function Name:
 *      cfg_sys_dhcp6cStateless_get
 * Description:
 *      Get config from shared memory - DHCPv6 Stateless Client
 * Input:
 *      None
 * Output:
 *      pDhcp6c - pointer of stateless client information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_dhcp6cStateless_get(sys_dhcpv6_stateless_t *pDhcp6c);
#endif
#endif /* CONFIG_SYS_APP_DHCP6C */

/* Function Name:
 *      cfg_sys_ipv6Autoconf_set
 * Description:
 *      Set config to shared memory - IPv6 auto-conf
 * Input:
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Autoconf_set(sys_enable_t enable);

/* Function Name:
 *      cfg_sys_ipv6Autoconf_get
 * Description:
 *      Get config from shared memory - IPv6 auto-conf
 * Input:
 *      None
 * Output:
 *      pEnable - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Autoconf_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_sys_ipv6Address_set
 * Description:
 *      Set config to shared memory - IPv6 Address
 * Input:
 *      pIp - IP address
 *      prefix - prefix
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Address_set(char *pIp, uint32 prefix);

/* Function Name:
 *      cfg_sys_ipv6Address_get
 * Description:
 *      Get config from shared memory - IPv6 Address
 * Input:
 *      None
 * Output:
 *      pIp - IP address
 *      pNetmask - netmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Address_get(char *pIp, uint32 *pPrefix);

/* Function Name:
 *      cfg_sys_ipv6Gateway_set
 * Description:
 *      Set config to shared memory - IPv6 Gateway
 * Input:
 *      pGateway - IPv6 Gateway
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Gateway_set(char *pGateway);

/* Function Name:
 *      cfg_sys_ipv6Gateway_get
 * Description:
 *      Get config from shared memory - IPv6 Gateway
 * Input:
 *      None
 * Output:
 *      pGateway - IPv6 Gateway
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_ipv6Gateway_get(char *pGateway);
#endif /* CONFIG_SYS_IPV6 */

#ifdef CONFIG_SYS_AUTO_CONFIGURATION
/* Function Name:
 *      cfg_sys_autoConfig_set
 * Description:
 *      Set config to shared memory - Auto Configuration
 * Input:
 *      pAutoCfg - pointer of auto config config
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_autoConfig_set(sys_autocfg_t *pAutoCfg);

/* Function Name:
 *      cfg_sys_autoConfig_get
 * Description:
 *      Get config from shared memory - Auto Configuration
 * Input:
 *      None
 * Output:
 *      pAutoCfg - pointer of auto config config
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_autoConfig_get(sys_autocfg_t *pAutoCfg);

/* Function Name:
 *      cfg_sys_autoConfigStatic_set
 * Description:
 *      Set config to shared memory - Auto Configuration
 * Input:
 *      pAutoStatic - pointer of auto config static info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_autoConfigStatic_set(sys_autocfg_static_t *pAutoStatic);

/* Function Name:
 *      cfg_sys_autoConfigStatic_get
 * Description:
 *      Get config from shared memory - Auto Configuration
 * Input:
 *      None
 * Output:
 *      pAutoStatic - pointer of auto config static info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_autoConfigStatic_get(sys_autocfg_static_t *pAutoStatic);
#endif

#endif /* __CFG_SYSTEM_H__ */

