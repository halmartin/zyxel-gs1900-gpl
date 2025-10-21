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
 * Purpose : Switch Web Page
 *
 * Feature : Switch Web Page
 *
 */
#ifndef _WEB_SWITCH_H_
#define _WEB_SWITCH_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_switch_cmd_e
{
    WEB_SWITCH_JUMBO_FRAME_GET = (WEB_MOD_SWITCH * WEB_CORE_MODCMD_TOTAL),
    WEB_SWITCH_JUMBO_FRAME_POST,
    WEB_SWITCH_END,
}web_switch_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T switchWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#ifdef CONFIG_SYS_JUMBO_FRAME
/* Function Name:
 *      web_switch_jumboFrame_get
 * Description:
 *      Show Jumbo Frame page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_switch_jumboFrame_get(void);

/* Function Name:
 *      web_switch_jumboFrame_post
 * Description:
 *      Setup Jumbo Frame Size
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
extern int32 web_switch_jumboFrame_post(void);
#endif /* CONFIG_SYS_JUMBO_FRAME */

#endif /* _WEB_SWITCH_H_ */
