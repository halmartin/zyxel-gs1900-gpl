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
 * Purpose : AAA Web Page
 *
 * Feature : AAA Web Page
 *
 */
#ifndef _WEB_AAA_H_
#define _WEB_AAA_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_aaa_cmd_e
{
    WEB_AAA_LOGIN_AUTHLIST_GET = (WEB_MOD_AAA * WEB_CORE_MODCMD_TOTAL),
    WEB_AAA_LOGIN_AUTHLIST_EDIT,
    WEB_AAA_LOGIN_AUTHLIST_POST,
    WEB_AAA_LOGIN_AUTHLISTDEL_POST,
    WEB_AAA_MONITOR_LOGIN_AUTHLIST_GET,
    WEB_AAA_ENABLE_AUTHLIST_GET,
    WEB_AAA_ENABLE_AUTHLIST_EDIT,
    WEB_AAA_ENABLE_AUTHLIST_POST,
    WEB_AAA_ENABLE_AUTHLISTDEL_POST,
    WEB_AAA_EXEC_AUTHLIST_GET,
    WEB_AAA_EXEC_AUTHLIST_EDIT,
    WEB_AAA_EXEC_AUTHLIST_POST,
    WEB_AAA_EXEC_AUTHLISTDEL_POST,
    WEB_AAA_COMMANDS_AUTHLIST_GET,
    WEB_AAA_COMMANDS_AUTHLIST_POST,
    WEB_AAA_COMMANDS_AUTHLISTEDIT_GET,
    WEB_AAA_COMMANDS_AUTHLISTEDIT_POST,
    WEB_AAA_COMMANDS_AUTHLISTDEL_POST,
    WEB_AAA_EXEC_ACCLIST_GET,
    WEB_AAA_EXEC_ACCLIST_POST,
    WEB_AAA_EXEC_ACCLISTEDIT_GET,
    WEB_AAA_EXEC_ACCLISTEDIT_POST,
    WEB_AAA_EXEC_ACCLISTDEL_POST,
    WEB_AAA_TACPLUSSRV_GET,
    WEB_AAA_TACPLUSSRV_EDIT,
    WEB_AAA_TACPLUSSRV_POST,
    WEB_AAA_TACPLUSSRV_DFTPARAM_POST,
    WEB_AAA_TACPLUSSRVEDIT_GET,
    WEB_AAA_TACPLUSSRVEDIT_POST,
    WEB_AAA_TACPLUSSRVDEL_POST,
    WEB_AAA_END,
}web_aaa_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T aaaWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_aaa_loginAuthlist_get
 * Description:
 *      Show AAA authentication login list edit page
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
extern int32 web_aaa_loginAuthlist_get(void);

/* Function Name:
 *      web_aaa_monitor_loginAuthlist_get
 * Description:
 *     Monitor AAA authentication login list edit page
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
extern int32 web_aaa_monitor_loginAuthlist_get(void);

/* Function Name:
 *      web_aaa_loginAuthlist_post
 * Description:
 *      Setup AAA authentication login list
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
extern int32 web_aaa_loginAuthlist_post(void);

/* Function Name:
 *      web_aaa_loginAuthlistEdit_edit
 * Description:
 *      Edit AAA authentication login list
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
extern int32 web_aaa_loginAuthlist_edit(void);

/* Function Name:
 *      web_aaa_loginAuthlistDel_post
 * Description:
 *      Delete AAA authentication login list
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
extern int32 web_aaa_loginAuthlistDel_post(void);



/* Function Name:
 *      web_aaa_enableAuthlist_get
 * Description:
 *      Show AAA authentication enable list edit page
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
extern int32 web_aaa_enableAuthlist_get(void);

/* Function Name:
 *      web_aaa_enableAuthlist_edit
 * Description:
 *      Edit AAA authentication enablelist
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
extern int32 web_aaa_enableAuthlist_edit(void);

/* Function Name:
 *      web_aaa_enableAuthlist_post
 * Description:
 *      Setup AAA authentication enable list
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
extern int32 web_aaa_enableAuthlist_post(void);

/* Function Name:
 *      web_aaa_enableAuthlistEdit_get
 * Description:
 *      Show AAA authentication enable list edit dialog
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
extern int32 web_aaa_enableAuthlistEdit_get(void);

/* Function Name:
 *      web_aaa_enableAuthlistEdit_post
 * Description:
 *      Edit AAA authentication enable list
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
extern int32 web_aaa_enableAuthlistEdit_post(void);

/* Function Name:
 *      web_aaa_enableAuthlistDel_post
 * Description:
 *      Delete AAA authentication enable list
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
extern int32 web_aaa_enableAuthlistDel_post(void);

/* Function Name:
 *      web_aaa_execAuthlist_get
 * Description:
 *      Show AAA authorization exec list edit page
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
extern int32 web_aaa_execAuthlist_get(void);


/* Function Name:
 *      web_aaa_execAuthlist_edit
 * Description:
 *      Edit AAA authorization exec list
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
extern int32 web_aaa_execAuthlist_edit(void);

/* Function Name:
 *      web_aaa_execAuthlist_post
 * Description:
 *      Setup AAA authentication exec list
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
extern int32 web_aaa_execAuthlist_post(void);

/* Function Name:
 *      web_aaa_execAuthlistEdit_get
 * Description:
 *      Show AAA authorization exec list edit dialog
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
extern int32 web_aaa_execAuthlistEdit_get(void);

/* Function Name:
 *      web_aaa_execAuthlistEdit_post
 * Description:
 *      Edit AAA authorization exec list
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
extern int32 web_aaa_execAuthlistEdit_post(void);

/* Function Name:
 *      web_aaa_execAuthlistDel_post
 * Description:
 *      Delete AAA authorization exec list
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
extern int32 web_aaa_execAuthlistDel_post(void);

/* Function Name:
 *      web_aaa_commandsAuthlist_get
 * Description:
 *      Show AAA authorization commands list edit page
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
extern int32 web_aaa_commandsAuthlist_get(void);

/* Function Name:
 *      web_aaa_commandsAuthlist_post
 * Description:
 *      Setup AAA authentication commands list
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
extern int32 web_aaa_commandsAuthlist_post(void);

/* Function Name:
 *      web_aaa_commandsAuthlistEdit_get
 * Description:
 *      Show AAA authorization commands list edit dialog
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
extern int32 web_aaa_commandsAuthlistEdit_get(void);

/* Function Name:
 *      web_aaa_commandsAuthlistEdit_post
 * Description:
 *      Edit AAA authorization commands list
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
extern int32 web_aaa_commandsAuthlistEdit_post(void);

/* Function Name:
 *      web_aaa_commandsAuthlistDel_post
 * Description:
 *      Delete AAA authorization commands list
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
extern int32 web_aaa_commandsAuthlistDel_post(void);








extern int32 web_aaa_execAcclist_get(void);

/* Function Name:
 *      web_aaa_loginAuthlist_post
 * Description:
 *      Setup AAA authentication login list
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
extern int32 web_aaa_execAcclist_post(void);

/* Function Name:
 *      web_aaa_loginAuthlistEdit_get
 * Description:
 *      Show AAA authentication login list edit dialog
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
extern int32 web_aaa_execAcclistEdit_get(void);

/* Function Name:
 *      web_aaa_loginAuthlistEdit_post
 * Description:
 *      Edit AAA authentication login list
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
extern int32 web_aaa_execAcclistEdit_post(void);

/* Function Name:
 *      web_aaa_loginAuthlistDel_post
 * Description:
 *      Delete AAA authentication login list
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
extern int32 web_aaa_execAcclistDel_post(void);


/* Function Name:
 *      web_aaa_tacplusSrv_get
 * Description:
 *      Show tacacs+ server web page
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
extern int32 web_aaa_tacplusSrv_get(void);

/* Function Name:
 *      web_aaa_tacplusSrv_edit
 * Description:
 *      edit tacacs+ server web page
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
extern int32 web_aaa_tacplusSrv_edit(void);

/* Function Name:
 *      web_aaa_tacplusSrv_post
 * Description:
 *      Add tacacs+ server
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
extern int32 web_aaa_tacplusSrv_post(void);

/* Function Name:
 *      web_aaa_tacplusSrv_dftParam_post
 * Description:
 *      Add tacacs+ server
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
extern int32 web_aaa_tacplusSrv_dftParam_post(void);

/* Function Name:
 *      web_aaa_tacplusSrvEdit_get
 * Description:
 *      Show tacacs+ server edit dialog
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
extern int32 web_aaa_tacplusSrvEdit_get(void);

/* Function Name:
 *      web_aaa_tacplusSrvEdit_post
 * Description:
 *      Edit tacacs+ server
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
extern int32 web_aaa_tacplusSrvEdit_post(void);

/* Function Name:
 *      web_aaa_tacplusSrvDel_post
 * Description:
 *      Delete tacacs+ server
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
extern int32 web_aaa_tacplusSrvDel_post(void);

#endif /* _WEB_AAA_H_ */
