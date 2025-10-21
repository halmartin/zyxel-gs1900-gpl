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
 * $Revision: 16314 $
 * $Date: 2011-03-16 19:52:18 +0800 (Wed, 16 Mar 2011) $
 *
 * Purpose : Cable Diag Page
 *
 * Feature : Cable Diag Page
 *
 */
#ifndef _WEB_CABLEDIAG_H_
#define _WEB_CABLEDIAG_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_cablediag_cmd_e
{
    WEB_CABLEDIAG_COPPER_GET = (WEB_MOD_CABLEDIAG * WEB_CORE_MODCMD_TOTAL),
    WEB_CABLEDIAG_COPPER_POST,
#if defined(CONFIG_SYS_OPTICALMOD_STATUS)
    WEB_CABLEDIAG_OPTICAL_GET,
    WEB_CABLEDIAG_OPTICAL_POST,
#endif
    WEB_CABLEDIAG_END,
}web_cablediag_cmd_t;


/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T cablediagWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_cablediag_copper_get
 * Description:
 *      Show copper test results
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_cablediag_copper_get(void);

/* Function Name:
 *      web_cablediag_copper_post
 * Description:
 *      Start RTCT for user specified copper port.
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
extern int32 web_cablediag_copper_post(void);

#if defined(CONFIG_SYS_OPTICALMOD_STATUS)

/*
 * Function Declaration
 */
/* Function Name:
 *      web_cablediag_optical_get
 * Description:
 *      Show optical module status
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_cablediag_optical_get(void);

/* Function Name:
 *      web_cablediag_optical_post
 * Description:
 *      Start RTCT for user specified fiber port.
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
extern int32 web_cablediag_optical_post(void);

#endif

#endif /* _WEB_CABLEDIAG_H_ */

