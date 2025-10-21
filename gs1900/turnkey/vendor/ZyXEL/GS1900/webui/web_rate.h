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
 * $Revision: 14150 $
 * $Date: 2010-11-12 16:20:21 +0800 (Fri, 12 Nov 2010) $
 *
 * Purpose : Rate setting Web Page
 *
 * Feature : Rate setting Web Page
 *
 */
#ifndef _WEB_RATE_H_
#define _WEB_RATE_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_rate_cmd_e
{
    WEB_RATE_STORM_CTRL_GET = (WEB_MOD_RATE * WEB_CORE_MODCMD_TOTAL),
    WEB_RATE_STORM_CTRL_POST,
    WEB_RATE_STORM_CTRL_EDIT,
    WEB_RATE_STORM_CTRL_GLOBAL_GET,
    WEB_RATE_STORM_CTRL_GLOBAL_POST,
    WEB_MONITOR_RATE_STORM_CTRL_GET,
#if 0
    WEB_RATE_BW_CTRL_GET,
    WEB_RATE_BW_CTRL_PREAMBLE_POST,
    WEB_RATE_IGR_BW_CTRL_RATE_GET,
    WEB_RATE_IGR_BW_CTRL_BURSTSIZE_POST,
    WEB_RATE_IGR_BW_CTRL_PORTRATE_EDIT,
    WEB_RATE_IGR_BW_CTRL_PORTRATE_POST,
    WEB_RATE_EGR_BW_CTRL_RATE_GET,
    WEB_RATE_EGR_BW_CTRL_BURSTSIZE_POST,
    WEB_RATE_EGR_BW_CTRL_PORTRATE_EDIT,
    WEB_RATE_EGR_BW_CTRL_PORTRATE_POST,
    WEB_RATE_QUEUE_CTRL_RATE_GET,
    WEB_RATE_QUEUE_CTRL_BURSTSIZE_POST,
    WEB_RATE_QUEUE_CTRL_PORTRATE_EDIT,
    WEB_RATE_QUEUE_CTRL_PORTRATE_POST,
    WEB_RATE_IGR_VLAN_RATE_GET,
    WEB_RATE_IGR_VLAN_RATE_POST,
#endif
    WEB_RATE_BW_CTRL_RATE_GET,
    WEB_RATE_BW_CTRL_PORTRATE_EDIT,
    WEB_RATE_EGR_BW_CTRL_BURSTSIZE_POST,
    WEB_RATE_BW_CTRL_PORTRATE_POST,
    WEB_MONITOR_RATE_BW_CTRL_GET,
//    WEB_MONITOR_RATE_EGR_BW_CTRL_GET,
    WEB_RATE_END,
} web_rate_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T rateWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
#ifdef CONFIG_SYS_STORM_CTRL
/* Function Name:
 *      web_monitor_rate_stormCtrl_get
 * Description:
 *      Show rate storm control page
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
extern int32 web_monitor_rate_stormCtrl_get(void);

/* Function Name:
 *      web_rate_stormCtrl_get
 * Description:
 *      Show rate storm control page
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
extern int32 web_rate_stormCtrl_get(void);

/* Function Name:
 *      web_rate_stormCtrl_edit
 * Description:
 *      Edit rate storm control page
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
extern int32 web_rate_stormCtrl_edit(void);

/* Function Name:
 *      web_rate_stormCtrl_post
 * Description:
 *      Setup rate storm control page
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
extern int32 web_rate_stormCtrl_post(void);

/* Function Name:
 *      web_rate_stormCtrlGlobal_get
 * Description:
 *      Setup global storm control page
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
extern int32 web_rate_stormCtrlGlobal_get(void);

/* Function Name:
 *      web_rate_stormCtrlGlobal_post
 * Description:
 *      Setup global storm control page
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
extern int32 web_rate_stormCtrlGlobal_post(void);
#endif /* CONFIG_SYS_STORM_CTRL */

#ifdef CONFIG_SYS_BW_CTRL
/* Function Name:
 *      web_monitor_rate_igrBwCtrlRate_get
 * Description:
 *      Show ingress rate bandwidth control port rate page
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
 #if 0
extern int32 web_monitor_rate_igrBwCtrlRate_get(void);

/* Function Name:
 *      web_monitor_rate_egrBwCtrlRate_get
 * Description:
 *      Show egress rate bandwidth control port rate page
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
extern int32 web_monitor_rate_egrBwCtrlRate_get(void);

/* Function Name:
 *      web_rate_bwCtrl_get
 * Description:
 *      Show rate bandwidth control page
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
extern int32 web_rate_bwCtrl_get(void);

/* Function Name:
 *      web_rate_bwCtrlPreamble_post
 * Description:
 *      Setup rate bandwidth control Preamble page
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
extern int32 web_rate_bwCtrlPreamble_post(void);

/* Function Name:
 *      web_rate_igrBwCtrlRate_get
 * Description:
 *      Show ingress rate bandwidth control port rate page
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
extern int32 web_rate_igrBwCtrlRate_get(void);
extern int32 web_rate_igrBwCtrlBurstSize_post(void);
extern int32 web_rate_igrBwCtrlPortRate_edit(void);
extern int32 web_rate_igrBwCtrlPortRate_post(void);
extern int32 web_rate_egrBwCtrlRate_get(void);
extern int32 web_rate_egrBwCtrlBurstSize_post(void);
extern int32 web_rate_egrBwCtrlPortRate_edit(void);
extern int32 web_rate_egrBwCtrlPortRate_post(void);

extern int32 web_rate_egrQueueCtrlRate_get(void);
extern int32 web_rate_egrQueueCtrlBurstSize_post(void);
extern int32 web_rate_egrQueueCtrlPortRate_edit(void);
extern int32 web_rate_egrQueueCtrlPortRate_post(void);
#endif

extern int32 web_rate_bwCtrlRate_get(void);
extern int32 web_rate_bwCtrlPortRate_edit(void);
extern int32 web_rate_egrBwCtrlBurstSize_post(void);
extern int32 web_rate_bwCtrlPortRate_post(void);
extern int32 web_monitor_rate_bwCtrlRate_get(void);

#if 0
/* Function Name:
 *      web_rate_igrBwCtrlRate_post
 * Description:
 *      Setup ingress rate bandwidth control Rate page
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
extern int32 web_rate_igrBwCtrlRate_post(void);

/* Function Name:
 *      web_rate_egrBwCtrlPortRate_get
 * Description:
 *      Show egress rate bandwidth control port rate page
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
extern int32 web_rate_egrBwCtrlPortRate_get(void);

/* Function Name:
 *      web_rate_egrBwCtrlRate_post
 * Description:
 *      Setup egress rate bandwidth control Rate page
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
extern int32 web_rate_egrBwCtrlRate_post(void);

/* Function Name:
 *      web_rate_egrQueueCtrlRate_get
 * Description:
 *      Show Egress queue control port rate page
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
extern int32 web_rate_egrQueueCtrlRate_get(void);


/* Function Name:
 *      web_rate_egrQueueCtrlRate_post
 * Description:
 *      Setup Egress queue control port rate page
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
extern int32 web_rate_egrQueueCtrlRate_post(void);
#endif
/* Function Name:
 *      web_rate_igrVlanCtrlRate_get
 * Description:
 *      Show Ingress vlan rate limit  page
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
extern int32 web_rate_igrVlanCtrlRate_get(void);

/* Function Name:
 *      web_rate_igrVlanCtrlRate_post
 * Description:
 *      Setup Ingress vlan rate limit page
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
extern int32 web_rate_igrVlanCtrlRate_post(void);

#endif /* CONFIG_SYS_BW_CTRL */
#endif /* _WEB_RATE_H_ */
