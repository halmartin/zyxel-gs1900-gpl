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
 * Purpose : Mirror setting Web Page
 *
 * Feature : Mirror setting Web Page
 *
 */
#ifndef _WEB_MIRROR_H_
#define _WEB_MIRROR_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_mirror_cmd_e
{
    WEB_MIRROR_MIRRORSETTING_GET = (WEB_MOD_MIRROR * WEB_CORE_MODCMD_TOTAL),
    WEB_MIRROR_MONITOR_MIRRORSETTING_GET,
    WEB_MIRROR_MIRRORSETTING_POST,
    WEB_MIRROR_RSPAN_GET,
    WEB_MIRROR_RSPAN_VID_POST,
    WEB_MIRROR_RSPAN_SOURCE_SESSION_POST,
    WEB_MIRROR_RSPAN_DESTINATION_SESSION_POST,
    WEB_MIRROR_RSPAN_SRC_DEL_POST,
    WEB_MIRROR_RSPAN_DESTIN_DEL_POST,
    WEB_MIRROR_END,
} web_mirror_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T mirrorWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_mirror_mirrorSetting_get
 * Description:
 *      Show mirror setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_mirror_mirrorSetting_get(void);

/*
 * Function Declaration
 */
/* Function Name:
 *      web_mirror_monitor_mirrorSetting_get
 * Description:
 *      Show mirror setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_mirror_monitor_mirrorSetting_get(void);


/* Function Name:
 *      web_mirror_mirrorSetting_post
 * Description:
 *      Add Mirror settings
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
extern int32 web_mirror_mirrorSetting_post(void);


#endif /* _WEB_MIRROR_H_ */
