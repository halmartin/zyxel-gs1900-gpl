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
 * $Revision: 13829 $
 * $Date: 2010-11-03 11:10:51 +0800 (Wed, 03 Nov 2010) $
 *
 * Purpose : DOS Web Page
 *
 * Feature : DOS Web Page
 *
 */
#ifndef _WEB_DOS_H_
#define _WEB_DOS_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_dos_cmd_e
{
    WEB_DOS_GLOBAL_SETTING_GET = (WEB_MOD_DOS * WEB_CORE_MODCMD_TOTAL),
    WEB_DOS_GLOBAL_SETTING_POST,
    WEB_DOS_PORT_SETTING_GET,
    WEB_DOS_PORT_SETTING_EDIT,
    WEB_DOS_PORT_SETTING_POST,
    WEB_DOS_MONITOR_SETTING_GET,

    WEB_DOS_END,
}web_dos_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T dosWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_dos_global_setting_get
 * Description:
 *      Show DoS global setting page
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
extern int32 web_dos_global_setting_get(void);
/* Function Name:
 *      web_dos_global_setting_post
 * Description:
 *      Setup DoS global setting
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
extern int32 web_dos_global_setting_post(void);

/* Function Name:
 *      web_dos_port_setting_get
 * Description:
 *      Show DoS port setting page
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
extern int32 web_dos_port_setting_get(void);

/* Function Name:
 *      web_dos_port_setting_edit
 * Description:
 *      Edit DoS port setting page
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
extern int32 web_dos_port_setting_edit(void);

/* Function Name:
 *      web_dos_port_setting_post
 * Description:
 *      Setup DoS port setting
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
extern int32 web_dos_port_setting_post(void);
extern int32 web_dos_monitor_setting_get(void);

#if 0
/* Function Name:
 *      web_dos_enable_get
 * Description:
 *      Show DoS port enable page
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
extern int32 web_dos_enable_get(void);

/* Function Name:
 *      web_dos_enable_post
 * Description:
 *      Setup DoS port enable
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
extern int32 web_dos_enable_post(void);

/* Function Name:
 *      web_dos_port_state_post
 * Description:
 *      Setup DoS port state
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
extern int32 web_dos_port_state_post(void);
#endif

#endif /* _WEB_DOS_H_ */

