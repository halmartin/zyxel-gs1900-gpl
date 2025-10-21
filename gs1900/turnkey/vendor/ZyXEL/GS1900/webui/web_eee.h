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
 * $Revision: 10319 $
 * $Date: 2010-06-18 13:47:40 +0800 (Fri, 18 Jun 2010) $
 *
 * Purpose : EEE Web Page
 *
 * Feature : EEE Web Page
 *
 */
#ifndef _WEB_EEE_H_
#define _WEB_EEE_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_eee_cmd_e
{
    WEB_EEE_ENABLE_GET = (WEB_MOD_EEE * WEB_CORE_MODCMD_TOTAL),
    WEB_EEE_SETTING_EDIT,
    WEB_EEE_ENABLE_POST,
    WEB_EEE_END,
}web_eee_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T eeeWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_eee_enable_get
 * Description:
 *      Show EEE page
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
extern int32 web_eee_enable_get(void);

/* Function Name:
 *      web_eee_setting_edit
 * Description:
 *      Port EEE setting edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_eee_setting_edit(void);

/* Function Name:
 *      web_eee_enable_post
 * Description:
 *      Setup EEE Enable/Disable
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
extern int32 web_eee_enable_post(void);

#endif /* _WEB_EEE_H_ */
