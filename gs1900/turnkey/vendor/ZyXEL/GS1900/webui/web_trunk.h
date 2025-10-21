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
 * $Revision: 10359 $
 * $Date: 2010-06-21 21:14:51 +0800 (Mon, 21 Jun 2010) $
 *
 * Purpose : Link Aggregation Web Page
 *
 * Feature : Link Aggregation Web Page
 *
 */
#ifndef _WEB_TRUNK_H_
#define _WEB_TRUNK_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_trunk_cmd_e
{
    WEB_TRUNK_CONFIG_GLOBAL_GET = (WEB_MOD_TRUNK * WEB_CORE_MODCMD_TOTAL),
    WEB_TRUNK_CONFIG_GLOBAL_POST,
    WEB_TRUNK_CONFIG_LAG_MGMT_GET,
    WEB_TRUNK_CONFIG_LAG_MGMT_ADD_GET,
    WEB_TRUNK_CONFIG_LAG_MGMT_EDIT_GET,
    WEB_TRUNK_CONFIG_LAG_MGMT_EDIT_POST,
    WEB_TRUNK_CONFIG_LAG_MGMT_ADD_POST,
    WEB_TRUNK_GROUP_DEL_POST,
    WEB_TRUNK_CONFIG_LAG_MGMT_DEL_POST,
    WEB_TRUNK_GROUP_EDIT_POST,
    WEB_TRUNK_CONFIG_LAG_PORT_GET,
    WEB_TRUNK_CONFIG_LAG_PORT_EDIT_GET,
    WEB_TRUNK_CONFIG_LAG_PORT_EDIT_POST,
#if 0
    WEB_TRUNK_LACP_GET,
    WEB_TRUNK_LACP_POST,
#endif
    WEB_TRUNK_CONFIG_LACP_PORT_GET,
    WEB_TRUNK_CONFIG_LACP_PORT_EDIT_GET,
    WEB_TRUNK_CONFIG_LACP_PORT_EDIT_POST,
    WEB_TRUNK_BACKUPPORT_GET,
    WEB_TRUNK_BACKUPPORT_POST,
    WEB_TRUNK_BACKUPPORTDEL_POST,
    WEB_TRUNK_MONITOR_LAG_STATUS_GET,
    WEB_TRUNK_END
} web_trunk_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T trunkWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_trunk_config_global_get
 * Description:
 *      Show Trunk global setting page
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
extern int32 web_trunk_config_global_get(void);

/* Function Name:
 *      web_trunk_config_global_post
 * Description:
 *      Setup Trunk global setting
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
extern int32 web_trunk_config_global_post(void);


/* Function Name:
 *      web_trunk_config_lag_mgmt_get
 * Description:
 *      Show trunk group setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_trunk_config_lag_mgmt_get(void);

/* Function Name:
 *      web_trunk_config_lag_mgmt_edit_get
 * Description:
 *      Edit trunk group configuration settings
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
int32 web_trunk_config_lag_mgmt_edit_get(void);

/* Function Name:
 *      web_trunk_config_lag_mgmt_edit_post
 * Description:
 *      Setup trunk group form
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
int32 web_trunk_config_lag_mgmt_edit_post(void);

/* Function Name:
 *      web_trunk_config_lag_mgmt_del_post
 * Description:
 *      Del trunk group configuration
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
int32 web_trunk_config_lag_mgmt_del_post(void);

/* Function Name:
 *      web_trunk_groupContent_get
 * Description:
 *      Show trunk group content
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_trunk_groupContent_get(void);

/* Function Name:
 *      web_trunk_config_lag_mgmt_add_post
 * Description:
 *      Setup trunk group form
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 web_trunk_config_lag_mgmt_add_post(void);

/* Function Name:
 *      web_trunk_config_lag_mgmt_add_get
 * Description:
 *      Trunk group edit page get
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
extern int32 web_trunk_config_lag_mgmt_add_get(void);

/* Function Name:
 *      web_trunk_monitor_lag_status_get
 * Description:
 *      Show trunk status page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_trunk_monitor_lag_status_get(void);

/* Function Name:
 *      web_trunk_config_lag_port_get
 * Description:
 *      Show LAG port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_trunk_config_lag_port_get(void);

/* Function Name:
 *      web_trunk_config_lag_port_edit_get
 * Description:
 *      Edit LAG port settings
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
int32 web_trunk_config_lag_port_edit_get(void);

/* Function Name:
 *      web_trunk_config_lag_port_edit_post
 * Description:
 *      Setup LAG port settings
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
extern int32 web_trunk_config_lag_port_edit_post(void);

#ifdef CONFIG_SYS_PROTO_LACP
#if 0
/* Function Name:
 *      web_trunk_lacp_get
 * Description:
 *      Show LACP setting page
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
extern int32 web_trunk_lacp_get(void);

/* Function Name:
 *      web_trunk_lacp_post
 * Description:
 *      Setup LACP setting form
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
extern int32 web_trunk_lacp_post(void);
#endif
/* Function Name:
 *      web_trunk_config_lacp_port_get
 * Description:
 *      Show LACP port setting page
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
extern int32 web_trunk_config_lacp_port_get(void);

/* Function Name:
 *      web_trunk_config_lacp_port_edit_get
 * Description:
 *      Edit LACP port setting form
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
extern int32 web_trunk_config_lacp_port_edit_get(void);

/* Function Name:
 *      web_trunk_config_lacp_port_edit_post
 * Description:
 *      Setup LACP port setting form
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
extern int32 web_trunk_config_lacp_port_edit_post(void);

#endif /*end of #ifdef CONFIG_SYS_PROTO_LACP*/

#endif /* _WEB_TRUNK_H_ */
