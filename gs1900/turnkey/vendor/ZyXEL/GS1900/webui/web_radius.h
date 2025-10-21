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
 * $Revision: 16667 $
 * $Date: 2011-04-07 20:13:26 +0800 (Thu, 07 Apr 2011) $
 *
 * Purpose : RADIUS Web Page
 *
 * Feature : RADIUS Web Page
 *
 */
#ifndef _WEB_RADIUS_H_
#define _WEB_RADIUS_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */


typedef enum web_radius_cmd_e
{
    WEB_RADIUSSRV_DFTPARAM_POST = (WEB_MOD_RADIUS * WEB_CORE_MODCMD_TOTAL),
    WEB_RADIUSSRV_GET,
    WEB_RADIUSSRV_MONITOR_GET,
    WEB_RADIUSSRV_EDIT,
    WEB_RADIUSSRV_POST,
    WEB_RADIUSSRVEDIT_GET,
    WEB_RADIUSSRVEDIT_POST,
    WEB_RADIUSSRVDEL_POST,
    WEB_RADIUSSR_INDEX_PRI_POST,
    WEB_RADIUS_END,
}web_radius_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T radiusWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */



/* Function Name:
 *      web_radiusSrv_get
 * Description:
 *      Show radius server web page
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
extern int32 web_radiusSrv_get(void);

/* Function Name:
 *      web_radiusSrv_monitor_get
 * Description:
 *     monitor radius server web page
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
extern int32 web_radiusSrv_monitor_get(void);

/* Function Name:
 *      web_radiusSrv_edit
 * Description:
 *      Edit radius server web page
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
extern int32 web_radiusSrv_edit(void);

/* Function Name:
 *      web_radiusSrv_post
 * Description:
 *      Add radius server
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
extern int32 web_radiusSrv_post(void);

/* Function Name:
 *      web_radiusSrv_dftParam_post
 * Description:
 *      Edit radius server default parameter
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
extern int32 web_radiusSrv_dftParam_post(void);

/* Function Name:
 *      web_radiusSrvDel_post
 * Description:
 *      Delete radius server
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
extern int32 web_radiusSrvDel_post(void);


#endif /* _WEB_RADIUS_H_ */
