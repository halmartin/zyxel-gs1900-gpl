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
 * $Revision: 13859 $
 * $Date: 2010-11-04 12:47:59 +0800 (Thu, 04 Nov 2010) $
 *
 * Purpose : Switch Panel Web Page
 *
 * Feature : Switch Panel Web Page
 *
 */
#ifndef _WEB_PANEL_H_
#define _WEB_PANEL_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_panel_cmd_e
{
    WEB_PANEL_GET = (WEB_MOD_PANEL * WEB_CORE_MODCMD_TOTAL),
    WEB_PANEL_SWITCHSTATUS_GET,
    WEB_PANEL_END,
}web_panel_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T panelWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_panel_get
 * Description:
 *      Show logo, switch panel and tool bar in top frame
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_panel_get(void);

/* Function Name:
 *      web_panel_switchStatus_get
 * Description:
 *      Get switch link status for panel show
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_panel_switchStatus_get(void);

#endif /* _WEB_PANEL_H_ */

