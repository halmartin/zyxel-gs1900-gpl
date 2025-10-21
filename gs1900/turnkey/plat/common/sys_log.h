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
 * $Revision: 9419 $
 * $Date: 2010-05-06 13:56:24 +0800 (Thu, 06 May 2010) $
 *
 * Purpose : Define software type definition
 *
 * Feature : Type definition
 *
 */

#ifndef __COMMON_SYS_LOG_H__
#define __COMMON_SYS_LOG_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

/*
 * Symbol Definition
 */
#define SYS_LOG_BUF_SIZE            512
#define SYS_LOG_KERN_KEY            "<RKERN>"
#define SYS_LOG_DAEMON_PID_FILE     "/var/run/syslogd.pid"  /* userspace */
#define SYS_LOG_BOOT_SHOW_FILE      "/mnt/boot_show"
#define SYS_LOG_USER_MASK_FILE      "/tmp/mask"
#define SYS_LOG_USER_PORT_FILE      "/tmp/userport"
#define SYS_LOG_JUNK_MSG            "dont remove"
#define SYS_LOG_SYSTEM_NAME         "<UPDATE-SYSNAME>"      /* VSZA-309, don't change it. */

#define SYS_LOG_DBG_MSK_KEY         "dbg_mask_str"

/* Reboot Logs Definition */
#define SYS_LOG_NREBOOT_LOG_FILE             "/mntlog/nreboot_log"
#define SYS_LOG_ABNREBOOT_LOG_FILE_PREFIX    "/mntlog/abnreboot"

typedef enum log_severity_e
{
    LOG_SEV_EMERG = 0,  /* system is unusable */
    LOG_SEV_ALERT,      /* action must be taken immediately */
    LOG_SEV_CRIT,       /* critical conditions */
    LOG_SEV_ERR,        /* error conditions */
    LOG_SEV_WARNING,    /* warning conditions */
    LOG_SEV_NOTICE,     /* normal but significant condition */
    LOG_SEV_INFO,       /* informational */
    LOG_SEV_DEBUG,      /* debug-level messages */
    LOG_SEV_ALL,        /* all level */
} log_severity_t;

typedef enum log_category_e
{
#ifdef CONFIG_SYS_AAA
    LOG_CAT_AAA,
#endif

    LOG_CAT_ACL,

#ifdef CONFIG_SYS_CABLE_DIAG
    LOG_CAT_CABLE_DIAG,
#endif
#ifdef CONFIG_SYS_PROTO_DOT1X
    LOG_CAT_DOT1X,
#endif
#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
    LOG_CAT_IGMP,
#endif
    LOG_CAT_L2,
#ifdef CONFIG_SYS_PROTO_LLDP
    LOG_CAT_LLDP,
#endif
#ifdef CONFIG_SYS_MIRROR
    LOG_CAT_MIRROR,
#endif
    LOG_CAT_PLATFORM,   /* This is for driver or platform-related. such as EEE, POE . */
#ifdef CONFIG_SYS_POE
    LOG_CAT_POE,
#endif
    LOG_CAT_PM,
    LOG_CAT_PORT,
#ifdef CONFIG_SYS_PORT_SECURITY
    LOG_CAT_PORT_SECURITY,
#endif
    LOG_CAT_QOS,
    LOG_CAT_RATE,
#ifdef CONFIG_SYS_UI_SNMP
    LOG_CAT_SNMP,
#endif
#ifdef CONFIG_SYS_PROTO_RLDP
    LOG_CAT_RLDP,
#endif
#ifdef CONFIG_SYS_PROTO_STP
    LOG_CAT_STP,
#endif
    LOG_CAT_RMA,
    LOG_CAT_SECURITY,
    LOG_CAT_SYSTEM,     /* This is for all related to device self */
    LOG_CAT_TRUNK,
    LOG_CAT_VLAN,
    LOG_CAT_ALL,/*Total:31. Always keep it at last */
} log_category_t;

typedef enum log_dbg_category_e
{
    LOG_DBG_AAA,
    LOG_DBG_ACL,
    LOG_DBG_DOS,
    LOG_DBG_DOT1X,
    LOG_DBG_IGMP,
    LOG_DBG_LLDP,
    LOG_DBG_MLD,
    LOG_DBG_NIC,
    LOG_DBG_POE,
    LOG_DBG_PORT,
    LOG_DBG_RMON,
    LOG_DBG_RLDP,
    LOG_DBG_STP,
    LOG_DBG_SYS,
    LOG_DBG_TRUNK,
    LOG_DBG_VLAN,
    LOG_DBG_VOICE_VLAN,
    LOG_DBG_ACL_MGMT,
#ifdef CONFIG_SYS_TASK_SCHED
    LOG_DBG_SCHED,
#endif
    LOG_DBG_ALL, /*Always keep it at last */
} log_dbg_category_t;

typedef enum log_dbg_acl_category_e
{
    LOG_DBG_ACL_RSV,
    LOG_DBG_ACL_USER_DEF,
    LOG_DBG_ACL_API,
    LOG_DBG_ACL_ALL,
} log_dbg_acl_category_t;

typedef enum log_dbg_poe_category_e
{
    LOG_DBG_POE_COMMON,
    LOG_DBG_POE_CONTROLLER,
    LOG_DBG_POE_EVENT,
    LOG_DBG_POE_LLDP,
    LOG_DBG_POE_PLATFORM,
    LOG_DBG_POE_PM,
    LOG_DBG_POE_PORT,
    LOG_DBG_POE_SMI,
#ifdef CONFIG_SYS_POE_SCHED
    LOG_DBG_POE_SCHED,
#endif
    LOG_DBG_POE_ALL,
} log_dbg_poe_category_t;

#ifdef CONFIG_SYS_TASK_SCHED
typedef enum log_dbg_time_category_e
{
    LOG_DBG_TIME_RANGE_STATE,
    LOG_DBG_TIME_RANGE_CONF,
    LOG_DBG_TIME_RANGE_TIMING,
    LOG_DBG_TIME_ALL,
} log_dbg_time_category_t;
#endif

typedef struct sys_dbgmask_s
{
    uint32 bits[SYS_BITS_TO_LONGS(LOG_DBG_ALL)];
} sys_dbgmask_t;

typedef struct sys_dbgCategory_s
{
    char text[32];
    uint32 submask;
    uint32 totalSubCategory;
    sys_text_t *subCategory;
} sys_dbgCategory_t;

/*
* Data Declaration
*/
extern sys_dbgCategory_t text_dbg_category[];
extern sys_text_t text_category[];
extern sys_text_t text_severity[];
extern const sys_text_t text_enable[];
extern const sys_text_t text_mcast[];

/*
 * Macro Definition
 */
/* Anyone want to print dbg message, please use this MACRO */
#define SYS_DBG(category, fmt, args...)             sys_dbg(category, -1, __FUNCTION__, __LINE__, fmt , ## args)
#define SYS_SUB_DBG(category, sub, fmt, args...)    sys_dbg(category, sub, __FUNCTION__, __LINE__, fmt , ## args)

/* Anyone want to dump packet content, please use this MACRO */
#define SYS_PKT_DUMP(category, data, len)   sys_pkt_dump(category,__FUNCTION__, __LINE__, data, len)

/* Anyone want to send syslog message, please use this MACRO */
#define SYS_LOG(level, category, fmt, args...)   sys_log(level, category, fmt , ## args)

/* Anyone want to send syslog message by SYS_ERROR code, please use this MACRO */
#define SYS_LOG_ES(errCode, str)            sys_logErrStr_set(errCode, str)

#define SYS_PRINTF(fmt, args...)            osal_printf(fmt, ## args)

/*
* Function Declaration
*/

/* Function Name:
 *      sys_log
 * Description:
 *      Log function
 * Input:
 *      severity - severity id
 *      category - category id
 *      fmt - log message
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
int32 sys_log(uint32 severity, uint32 category, const char* fmt, ...);

/* Function Name:
 *      sys_dbg
 * Description:
 *      DBG function
 * Input:
 *      category - category id
 *      subCategory - sub category id
 *      funcname - pass __FUNCTION__
 *      line     - pass __LINE__
 *      fmt      - dbg message
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
int32 sys_dbg(uint32 category, int32 subCategory, const char* funcname, const int line, char* fmt,...);

/* Function Name:
 *      sys_dbg_pm2str
 * Description:
 *      DBG function
 * Input:
 *      category    - category id
 *      pm          - portmask convert to string
 * Output:
 *      str         - string buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
 int32 sys_dbg_pm2str(uint32 category, char *pm, char *str);

/* Function Name:
 *      sys_pkt_dump
 * Description:
 *      DBG function
 * Input:
 *      category - category id
 *      funcname - pass __FUNCTION__
 *      line     - pass __LINE__
 *      pktData  - packet content
 *      pktLen   - packet len
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
int32 sys_pkt_dump(uint32 category, const char* funcname, const int line, char *pktData, uint32 pktLen);

/* Function Name:
 *      sys_logErrStr_set
 * Description:
 *      Log with specific error code and string
 * Input:
 *      errCode - error id
 *      pStr - string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
int32 sys_logErrStr_set(int32 errCode, char *str);

/* Function Name:
 *      sys_printSyslogMask_set
 * Description:
 *      set log message filter mask
 * Input:
 *      is_set     - true for direct set to variable or false for ioctl to kernel
 *      category_mask  - category mask
 *      severity_mask  - severity mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    set kernel print CATEGORY SEVERITY
 */
extern int32 sys_printSyslogMask_set(uint32 is_set, uint32 category_mask, uint32 severity_mask);

/* Function Name:
 *      sys_printSyslogMask_get
 * Description:
 *      get log message filter mask
 * Input:
 *      is_set     - true for direct set to variable or false for ioctl to kernel
 * Output:
 *      *pcat_mask  - category mask
 *      *psev_mask  - severity mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    set user print CATEGORY SEVERITY
 */
extern int32 sys_printSyslogMask_get(uint32 is_set, uint32 *pcat_mask, uint32 *psev_mask);


/* Function Name:
 *      sys_printDbgMask_set
 * Description:
 *      set show dbg message filter mask
 * Input:
 *      is_set     - true for direct set to variable or false for ioctl to kernel
 *      category_mask  - category mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sys_printDbgMask_set(uint32 is_set, uint32 isAdd, log_dbg_category_t category, uint32 subcategory);

/* Function Name:
 *      sys_printDbgMask_get
 * Description:
 *      get show dbg message filter mask
 * Input:
 *      is_set     - true for direct set to variable or false for ioctl to kernel
 * Output:
 *      *pcat_mask  - category mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sys_printDbgMask_get(uint32 is_set,log_dbg_category_t category, sys_dbgmask_t *pcat_mask, uint32 *submask);

/* Function Name:
 *      sys_printDbgMask_init
 * Description:
 *      Init dbg message filter mask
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
extern int32 sys_printDbgMask_init(void);

/* Function Name:
 *      sys_log_restart_set
 * Description:
 *      tell sys_log system, syslogd has restart. Then generate three junk message.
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
extern int32 sys_log_restart_set(void);
#endif /* __COMMON_SYS_LOG_H__ */

