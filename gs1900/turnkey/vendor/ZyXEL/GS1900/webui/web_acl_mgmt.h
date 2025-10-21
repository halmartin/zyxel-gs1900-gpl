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
 * $Revision: 9406 $
 * $Date: 2012-02-09 09:16:46 +0800 (Thu, 09 Feb 2012) $
 *
 * Purpose : MGMT_ACL Web Page
 *
 * Feature : MGMT_ACL Web Page
 *
 */
#ifndef _WEB_ACL_MGMT_H__
#define _WEB_ACL_MGMT_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_acl_mgmt_cmd_e
{
    WEB_MGMT_ACL_PROFILE_GET = (WEB_MOD_MGMT_ACL * WEB_CORE_MODCMD_TOTAL),
    WEB_MGMT_ACL_PROFILE_APPLY_POST,
    WEB_MGMT_ACL_PROFILE_LISTDEL_POST,
    WEB_MGMT_ACL_RULES_GET,
    WEB_MGMT_ACL_RULEAPPLY_POST,
    WEB_MGMT_ACL_RULES_DEL_POST,
    WEB_MGMT_ACL_RULES_EDIT_GET,
    WEB_MGMT_ACL_RULES_EDIT_POST,
    WEB_MGMT_ACL_RULES_EDIT,
    WEB_MGMT_ACL_MONITOR_PROFILE_GET,
    WEB_MGMT_ACL_MONITOR_RULES_GET,
    WEB_MGMT_ACL_END,
}web_acl_mgmt_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T aclMgmtWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *     web_acl_mgmt_Profile_get
 * Description:
 *      Show acl_mgmt Profile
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
extern int32 web_acl_mgmt_Profile_get(void);

/* Function Name:
 *     web_acl_mgmt_Profile_monitor_get
 * Description:
 *      monitor acl_mgmt Profile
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
extern int32 web_acl_mgmt_Profile_monitor_get(void);

/* Function Name:
 *     web_acl_mgmt_Profile_Apply_post
 * Description:
 *     apply  acl_mgmt Profile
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
extern int32 web_acl_mgmt_Profile_Apply_post(void);

/* Function Name:
 *     web_acl_mgmt_Profile_ListDelete_post
 * Description:
 *      Delete  acl_mgmt Profile list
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
extern int32 web_acl_mgmt_Profile_ListDelete_post(void);

/* Function Name:
 *     web_acl_mgmt_Rules_get
 * Description:
 *      Show acl_mgmt rules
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
extern int32 web_acl_mgmt_Rules_get(void);

/* Function Name:
 *     web_acl_mgmt_Rules_monitor_get
 * Description:
 *      Monitor acl_mgmt rules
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
extern int32 web_acl_mgmt_Rules_monitor_get(void);

/* Function Name:
 *     web_acl_mgmt_Rules_Apply_post
 * Description:
 *      apply acl_mgmt rules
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
extern int32 web_acl_mgmt_Rules_Apply_post(void);

/* Function Name:
 *     web_acl_mgmt_Rules_Del_post
 * Description:
 *      Delete acl_mgmt Rules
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
extern int32 web_acl_mgmt_Rules_Del_post(void);

/* Function Name:
 *     web_acl_mgmt_Rules_Edit_get
 * Description:
 *      get edit of acl_mgmt rule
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
extern int32 web_acl_mgmt_Rules_Edit_get(void);

/* Function Name:
 *     web_acl_mgmt_Rules_Edit_post
 * Description:
 *      Set edit of acl_mgmt rule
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
extern int32 web_acl_mgmt_Rules_Edit_post(void);

/* Function Name:
 *     web_acl_mgmt_Rules_Edit
 * Description:
 *      Edit acl_mgmt rule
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
extern int32 web_acl_mgmt_Rules_Edit(void);


#endif /* _WEB_MGMT_ACL_H_ */
