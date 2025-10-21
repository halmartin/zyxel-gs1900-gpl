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
 * $Revision: 10778 $
 * $Date: 2010-07-09 14:23:08 +0800 (Fri, 09 Jul 2010) $
 *
 * Purpose : Port setting Web Page
 *
 * Feature : Port setting Web Page
 *
 */
#ifndef _WEB_PORT_H_
#define _WEB_PORT_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define  WEB_SYS_MIB_PORT_ID    "port_mib_selected"

typedef enum web_port_cmd_e
{
    WEB_PORT_PORTSETTING_GET = (WEB_MOD_PORT * WEB_CORE_MODCMD_TOTAL),
    WEB_PORT_PORTSETTING_EDIT,
    WEB_PORT_PORTSETTING_POST,
    WEB_PORT_POESETTING_GLOBAL_GET,
    WEB_PORT_POESETTING_GLOBAL_POST,
    WEB_PORT_POESETTING_GET,
    WEB_PORT_POESETTING_EDIT,
    WEB_PORT_POESETTING_PORT_POST,
    WEB_PORT_POESTATUS_GET,
    WEB_PORT_NAMEEDIT_GET,
    WEB_PORT_NAMEEDIT_POST,
    WEB_PORT_SECURITY_GET,
    WEB_PORT_SECURITY_GLOBAL_GET,
    WEB_MONITOR_PORT_SECURITY_GET,
    WEB_MONITOR_PORT_SECURITY_GLOBAL_GET,
    WEB_PORT_SECURITY_EDIT,
    WEB_PORT_SECURITY_POST,
    WEB_PORT_SECURITY_GLOBAL_POST,
    WEB_PORT_PROTECTED_GET,
    WEB_PORT_PROTECTED_EDIT,
    WEB_PORT_PROTECTED_POST,
    WEB_PORT_BW_UTILIZ_GET,
    WEB_PORT_BW_UTILIZ_INFO_GET,
    WEB_PORT_ERRDISABLE_GET,
    WEB_PORT_ERRDISABLE_POST,
    WEB_PORT_ERRDISABLE_GLOBAL_STATUS_GET,
    WEB_PORT_ERRDISABLE_PORT_STATUS_GET,
    WEB_PORT_ERRDISABLE_PORT_IFNO_GET,
    WEB_PORT_ERRDISABLE_PORT_RECOVERY_POST,
    WEB_PORT_COUNTERS_GET,
    WEB_PORT_COUNTERS_CLR_POST,

    WEB_PORT_STATUS_GET,
    WEB_PORT_POE_HIDDEN_STATISTICS_GET = 859,
    WEB_PORT_POE_HIDDEN_STATISTICS_PORT_CLEAR,
    WEB_PORT_POE_HIDDEN_STATISTICS_CLEAR,
    WEB_PORT_END,
} web_port_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T portWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_port_portSetting_get
 * Description:
 *      Show port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_portSetting_get(void);

extern int32 web_port_portSetting_edit(void);


/* Function Name:
 *      web_port_portSetting_post
 * Description:
 *      Setup Port settings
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
extern int32 web_port_portSetting_post(void);

#ifdef CONFIG_SYS_PORT_DESCRIPTION
/* Function Name:
 *      web_port_nameEdit_get
 * Description:
 *      Port name Edit block page get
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
extern int32 web_port_nameEdit_get(void);

/* Function Name:
 *      web_port_nameEdit_post
 * Description:
 *      Edit port name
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
extern int32 web_port_nameEdit_post(void);
#endif

//#ifdef CONFIG_SYS_POE
/* Function Name:
 *      web_port_poeSetting_global_get
 * Description:
 *      Show port POE global setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_poeSetting_global_get(void);

/* Function Name:
 *      web_port_poeSetting_global_post
 * Description:
 *      POE global set
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_poeSetting_global_post(void);

/* Function Name:
 *      web_port_poeSetting_get
 * Description:
 *      Show port POE setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 web_port_poeSetting_get(void);

/* Function Name:
 *      web_port_poeSetting_edit
 * Description:
 *      port POE edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 web_port_poeSetting_edit(void);

/* Function Name:
 *      web_port_poeSettingPort_post
 * Description:
 *      port POE setting post
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 web_port_poeSettingPort_post(void);

/* Function Name:
 *      web_port_poeStatus_get
 * Description:
 *      Show port POE status page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 web_port_poeStatus_get(void);

/* Function Name:
 *      web_port_poe_hidden_statistics_get
 * Description:
 *      Show port POE statistics page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_poe_hidden_statistics_get(void);

/* Function Name:
 *      web_port_poe_portStat_clear
 * Description:
 *      clear POE statistics by port
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_poe_portStat_clear(void);

/* Function Name:
 *      web_port_poe_statictics_clear
 * Description:
 *      clear POE statistics for all port
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_poe_statictics_clear(void);
//#endif


#ifdef CONFIG_SYS_PORT_SECURITY
/* Function Name:
 *      web_portSecurity_global_get
 * Description:
 *      Show port security global set page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_portSecurity_global_get(void);

/* Function Name:
 *      web_portSecurity_global_post
 * Description:
 *      Setup Port security globally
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
extern int32 web_portSecurity_global_post(void);

/* Function Name:
 *      web_monitor_portSecurity_global_get
 * Description:
 *      Monitor port security page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_monitor_portSecurity_global_get(void);

/* Function Name:
 *      web_port_security_get
 * Description:
 *      Show port security page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_security_get(void);

/* Function Name:
 *      web_monitor_port_security_get
 * Description:
 *      Monitor port security page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_monitor_port_security_get(void);

/* Function Name:
 *      web_port_security_edit
 * Description:
 *      Edit port security
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_security_edit(void);

/* Function Name:
 *      web_port_security_post
 * Description:
 *      Setup Port security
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
extern int32 web_port_security_post(void);
#endif /* CONFIG_SYS_PORT_SECURITY */
#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      web_port_protected_get
 * Description:
 *      Show port protected page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_protected_get(void);

/* Function Name:
 *      web_port_protected_edit
 * Description:
 *      edit port protected page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_protected_edit(void);

/* Function Name:
 *      web_port_protected_post
 * Description:
 *      Setup Port protected settings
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
extern int32 web_port_protected_post(void);
#endif /* CONFIG_SYS_PORT_ISOLATION */

#ifdef CONFIG_SYS_BW_UTILIZATION
/* Function Name:
 *      web_port_bwUtiliz_get
 * Description:
 *      Show port bandwidth utilization
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_bwUtiliz_get(void);

/* Function Name:
 *      web_port_bwUtilizInfo_get
 * Description:
 *      Get  port Utilization   info
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_bwUtilizInfo_get(void);
#endif /* CONFIG_SYS_BW_UTILIZATION */

#ifdef CONFIG_SYS_PORT_ERR_DISABLED
/* Function Name:
 *      web_port_errDisable_get
 * Description:
 *      Show port error disabled page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_errDisable_get(void);

/* Function Name:
 *      web_port_errDisable_post
 * Description:
 *      Recover error disabled ports
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_errDisable_post(void);

/* Function Name:
 *      web_port_errDisableGlobalStatus_get
 * Description:
 *      Show global error disabled status page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_errDisableGlobalStatus_get(void);

/* Function Name:
 *      web_port_errDisablePortStatus_get
 * Description:
 *      Show port error disabled status page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_errDisablePortStatus_get(void);

/* Function Name:
 *      web_port_errDisablePortInfo_get
 * Description:
 *      Get port error disable information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_errDisablePortInfo_get(void);

/* Function Name:
 *      web_port_errDisablePortRecovery_post
 * Description:
 *      post port error disabled recovery
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 web_port_errDisablePortRecovery_post(void);
#endif /* CONFIG_SYS_PORT_ERR_DISABLED */

/* Function Name:
 *      web_port_counters_get
 * Description:
 *      Show port counters page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_counters_get(void);

/* Function Name:
 *      web_port_countersClr_post
 * Description:
 *      Clear port mib counters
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
extern int32 web_port_countersClr_post(void);

/*
 * Function Declaration
 */
/* Function Name:
 *      web_port_status_get
 * Description:
 *      Show port status page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_port_status_get(void);

#endif /* _WEB_PORT_H_ */
