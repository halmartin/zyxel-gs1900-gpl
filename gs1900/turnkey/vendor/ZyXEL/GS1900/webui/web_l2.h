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
 * Purpose : Layer2 setting Web Page
 *
 * Feature : Layer2 setting Web Page
 *
 */
#ifndef _WEB_L2_H_
#define _WEB_L2_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_l2_cmd_e
{
    WEB_L2_MAC_GET = (WEB_MOD_L2 * WEB_CORE_MODCMD_TOTAL),
    WEB_L2_DYNAMIC_MAC_PAGE_GET,
    WEB_L2_MAC_DY2ST_POST,
    WEB_L2_MAC_CLEAR_POST,
    WEB_L2_MAC_REFRESH_POST,
    WEB_L2_DYNAMIC_MAC_AGING_GET,
    WEB_L2_DYNAMIC_MAC_AGING_POST,
    WEB_L2_STATIC_MAC_GET,
    WEB_L2_STATIC_MAC_ADD_GET,
    WEB_L2_STATIC_MAC_ADD_POST,
    WEB_L2_STATIC_MAC_DEL_POST,
    WEB_L2_FILTER_MAC_GET,
    WEB_L2_FILTER_MAC_ADD_GET,
    WEB_L2_FILTER_MAC_ADD_POST,
    WEB_L2_FILTER_MAC_DEL_POST,
    WEB_L2_STATIC_MAC_STATUS,
    WEB_L2_FILTER_MAC_STATUS,
    WEB_L2_DYNAMIC_MAC_STATUS,
    WEB_L2_END,
} web_l2_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T l2Wrapper;

/*
 * Macro Definition
 */

/* Function Name:
 *      web_l2_mac_get
 * Description:
 *      Show l2 mac table page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_l2_mac_get(void);

/* Function Name:
 *      web_l2_dynamic_mac_to_static_post
 * Description:
 *      Remove static mac entries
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
extern int32 web_l2_dynamic_mac_to_static_post(void);

/* Function Name:
 *      web_l2_dynamic_mac_clear_post
 * Description:
 *      Cleat Dynamic mac entries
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
extern int32 web_l2_dynamic_mac_clear_post(void);

/* Function Name:
 *      web_l2_dynamic_mac_refresh_post
 * Description:
 *      refill the mac table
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
extern int32 web_l2_dynamic_mac_refresh_post(void);


/* Function Name:
 *      web_l2_dynamic_mac_aging_post
 * Description:
 *      Show dynamic mac aging setting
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
extern int32 web_l2_dynamic_mac_aging_get(void);

/* Function Name:
 *      web_l2_dynamic_mac_aging_post
 * Description:
 *      Set dynamic mac aging time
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
extern int32 web_l2_dynamic_mac_aging_post(void);

/* Function Name:
 *      web_l2_static_mac_get
 * Description:
 *      Show static mac entries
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
extern int32 web_l2_static_mac_get(void);

/* Function Name:
 *      web_l2_static_mac_add_get
 * Description:
 *      add static mac entries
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
int32 web_l2_static_mac_add_get(void);

/* Function Name:
 *      web_l2_static_mac_add_post
 * Description:
 *      Add static mac entries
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
extern int32 web_l2_static_mac_add_post(void);

/* Function Name:
 *      web_l2_static_mac_del_post
 * Description:
 *      Remove static mac entries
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
extern int32 web_l2_static_mac_del_post(void);

/* Function Name:
 *      web_l2_filter_mac_get
 * Description:
 *      Show filter mac entries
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
extern int32 web_l2_filter_mac_get(void);

/* Function Name:
 *      web_l2_filter_mac_add_get
 * Description:
 *      add filter mac entries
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
int32 web_l2_filter_mac_add_get(void);

/* Function Name:
 *      web_l2_filter_mac_add_post
 * Description:
 *      Add filter mac entries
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
extern int32 web_l2_filter_mac_add_post(void);

/* Function Name:
 *      web_l2_filter_mac_del_post
 * Description:
 *      Remove filter mac entries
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
extern int32 web_l2_filter_mac_del_post(void);

/* Function Name:
 *      web_l2_static_mac_status_get
 * Description:
 *      show static mac entries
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
int32 web_l2_static_mac_status_get(void);

/* Function Name:
 *      web_l2_filter_mac_status_get
 * Description:
 *      show filter mac entries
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
int32 web_l2_filter_mac_status_get(void);

/* Function Name:
 *      web_l2_dynamic_mac_status_get
 * Description:
 *      show dynamic mac entries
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
int32 web_l2_dynamic_mac_status_get(void);

/* Function Name:
 *      web_l2_dynamic_mac_page_get
 * Description:
 *      Show l2 mac table page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_l2_dynamic_mac_page_get(void);

#endif /* _WEB_L2_H_ */
