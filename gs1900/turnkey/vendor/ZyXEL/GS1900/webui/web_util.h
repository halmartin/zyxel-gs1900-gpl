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
 * $Revision: 16388 $
 * $Date: 2011-03-21 20:04:28 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Provide utilities for web cgi
 *
 * Feature :
 *
 */

#ifndef _WEB_UTIL_H_
#define _WEB_UTIL_H_

/*
 * Include Files
 */
#include <common/sys_log.h>
#include <libsal/sal_type.h>
#include <libsal/sal_util.h>
#include <libfds/fds_default.h>

/*
 * Symbol Definition
 */
#define CNC_STARTUP_BACKUP  "STARTUP_BACKUP"
#define CNC_RUNNING_BACKUP  "RUNNING_BACKUP"
#define CNC_STARTUP_RESTORE "STARTUP_RESTORE"
#define CNC_IMAGE_UPGRADE   "IMG_UPGRADE"
#define CNC_IMAGE_STATUS    "IMG_STATUS"

#define CNC_IMAGE_WRITE_FLAG "/tmp/cnc_img_write"

typedef enum cnc_err_code_e
{
    CNC_ERR_OK              = 0,   /* OK */
    CNC_ERR_FAIL            = 1,   /* FAIL */
    CNC_ERR_AUTH_FAIL       = 100, /* Authentication fail */
    CNC_ERR_CFG_READ        = 200, /* Real config file error */
    CNC_ERR_CFG_WRITE       = 201, /* Write config file error */
    CNC_ERR_IMG_PROCESSING  = 300, /* Image is under processing */
    CNC_ERR_IMG_CRC         = 301, /* Image CRC error */
    CNC_ERR_IMG_MAGIC       = 302, /* Image signature invalid */
    CNC_ERR_IMG_LOCK        = 303, /* Another image is already processing  */
    CNC_ERR_IMG_MEM_INSUFF  = 304, /* System memory insufficient */
    CNC_ERR_IMG_WRITE       = 305, /* Write image failed */
    CNC_ERR_END
} cnc_err_code_e;

#define HTML_SPACE1   "&nbsp;"
#define HTML_SPACE2   "&nbsp;&nbsp;"
#define HTML_SPACE3   "&nbsp;&nbsp;&nbsp;"
#define HTML_SPACE4   "&nbsp;&nbsp;&nbsp;&nbsp;"
#define HTML_TAB      HTML_SPACE4

#define HTTP_PARAM_FIELD_LEN_MAX 512    /* Max lengeht of each field in the HTTP form */
#define HTTP_PARAM_LEN_MAX 4096         /* Max lengeht of query string transmited by http protocol */
#define HTTP_PARAM_NUM_MAX 140          /* Max number of fields in the HTTP form */

#define WEB_NOT_EXIST 0
#define WEB_EXIST 1

#define WEB_ROOT_DIR            "/home/web/tmp"
#define PRINT_FILE_PATH         "/home/web/"
#define CGI_URL_PREFIX          "/cgi-bin/dispatcher.cgi?cmd="
#define CGI_EDIT_KEY            "_edit"
#define CGI_DEL_KEY             "_del"
#define CGI_DETAIL_KEY          "_detail"
#define CGI_EMPTY_KEY           "_(empty)"
#define WEB_PORT_ID             "port"
#define WEB_VLANKEY_ID          "vlanid"
#define WEB_PORTLIST_ID         "portlist"

#define WEB_LISTBOX_LEFTBOX_ID  "_LeftBox"
#define WEB_LISTBOX_RIGHTBOX_ID "_RightBox"
#define WEB_LISTBOX_ADDBTN_ID   "_AddBtn"
#define WEB_LISTBOX_DELBTN_ID   "_delBtn"

/* Session ID */
#define WEB_SESSID_LEN          32
#define WEB_AUTHID_LEN          32
#define WEB_CSRF_LEN            32
#define WEB_HTTP_SESSID_NAME    "HTTP_XSSID"
#define WEB_HTTPS_SESSID_NAME   "HTTPS_XSSID"

#define WEB_AUTH_INFO_FMT       "%d\n%u\n%u\n%s\n%s\n%u\n"

#define WEB_EDIT_TBALE          1
#define WEB_ADD_TBALE           2
#define WEB_DETAIL_TBALE        3
#define WEB_PAGER_TABLE         4

typedef struct cgi_paramPair_s
{
    char name[HTTP_PARAM_FIELD_LEN_MAX];
    char val[HTTP_PARAM_FIELD_LEN_MAX];
}cgi_paramPair_t;

typedef struct cgi_requestParameter_s
{
    cgi_paramPair_t pair[HTTP_PARAM_NUM_MAX];
    int num;
}cgi_requestParameter_t;

/* Define some default html parameters */
#define WEB_DFT_PORT_MULTISEL_WIDTH     150
#define WEB_DFT_PORT_MULTISEL_HEIGHT    450
#define WEB_DFT_MULTISEL_WIDTH          220
#define WEB_DFT_MULTISEL_HEIGHT         450
#define WEB_REBOOT_TIMER                60
#define WEB_PAGER_INDEX_KEY_DATA        "pageindex"

#define WEB_DFL_TBL_WIDTH 560
#define WEB_DFL_TBL_HUGE_TITLE_WIDTH 200
#define WEB_DFL_TBL_LONG_TITLE_WIDTH 160
#define WEB_DFL_TBL_NORMAL_TITLE_WIDTH 80
#define WEB_DFL_ENTRY_TBL_WIDTH 560
#define WEB_DFL_ENTRY_PORT_WIDTH 65

#define WEB_DFL_TBL_1STCOL_WIDTH 200

typedef struct cgi_session_csrfXsidStr_s
{
    char str[SYS_CRYPT_PASSWD_LEN + 1];
} sys_session_csrfXsidStr_t;

typedef struct cgi_session_info_s
{
    int32 priv;
    uint32 last;
    uint32 refresh;
    uint8 shouldChgPwd;
    char username[SYS_USERNAME_LEN + 1];
    sys_session_csrfXsidStr_t csrfXsidStr;
    uint8 valid;    /* A bit to indicate this sessInfo is valid . */
} web_session_info_t;

/*
 * Data Declaration
 */
extern int32 errMsgFlag;

/*
 * Macro Definition
 */

#define WEB_CHK_INUPT_VAL_EXIST(val) \
    { \
        if ((val) != NULL && *(val) != '\0') \
            return WEB_EXIST; \
        else \
            return WEB_NOT_EXIST; \
    }

#define WEB_CHK_INUPT_STR_NUMBER(val, str, msg, type) \
    { \
        (val) = (type)web_str2ul(str,0); \
        if (val == 0 && ((osal_strcmp(str, "0") != 0) && (osal_strcmp(str, "0x0") != 0))) \
        { \
            printmsg(#msg); \
            return SYS_ERR_INPUT; \
        } \
    }

#define WEB_IS_FORM_PARAM_IS_NULL(param, value) \
    (web_util_inputVal_chkIsNull(value = web_util_paramVal_ret(param)))

#define WEB_IS_FORM_PARAM_EXIST(param, value) \
    (web_util_inputVal_chkExist(value = web_util_paramVal_ret(param)))

#define WEB_IS_FORM_PARAM_NOT_EXIST(param, value) \
    !(web_util_inputVal_chkExist(value = web_util_paramVal_ret(param)))

#define WEB_GET_FORM_PARAM_ARRAY_DATA(param, value, num) \
    (NULL != (value = web_util_paramValArray_ret(param, num)))

#define WEB_GET_FORM_PARAM_ARRAY_PIDX(param, value, num) \
    (NULL != (value = web_util_partialMatchedParamIdxArray_ret(param, num)))

#define WEB_GET_FORM_PARAM_ARRAY_PDATA(param, value, num) \
    (NULL != (value = web_util_partialMatchedParamArray_ret(param, num)))

#define WEB_GET_LPORTMSK_FROM_PARAM_ARRAY(param, array, lPortmask) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    LOGIC_PORTMASK_CLEAR_ALL(lPortmask); \
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(param, array, &_len)) \
    { \
        sys_logic_portmask_t _tmpPortmask; \
        for (_i = 0; _i < _len; _i++) \
        { \
            LOGIC_PORTMASK_CLEAR_ALL(_tmpPortmask); \
            STR2LPM(array[_i], &_tmpPortmask); \
            LOGIC_PORTMASK_OR(lPortmask, lPortmask, _tmpPortmask); \
        } \
        free(array); \
    } \
} while (0)

#define WEB_GET_LPM_FROM_PORT_ARRAY(array, lpm, lp) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    sys_logic_port_t _lp = 0;\
    lp = 0; \
    LOGIC_PORTMASK_CLEAR_ALL(lpm); \
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(WEB_PORT_ID, array, &_len)) \
    { \
        sys_logic_portmask_t _tmpPortmask; \
        for (_i = 0; _i < _len; _i++) \
        { \
            LOGIC_PORTMASK_CLEAR_ALL(_tmpPortmask); \
            STR2LPM(array[_i], &_tmpPortmask); \
            LOGIC_PORTMASK_OR(lpm, lpm, _tmpPortmask); \
        } \
        FOR_EACH_PORT_IN_LOGIC_PORTMASK(_lp, lpm) \
        { \
            lp = _lp; \
            break; \
        } \
        free(array); \
    } \
} while (0)

#define WEB_GET_VMSK_FROM_VLAN_ARRAY(array, vmsk, vid) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    sys_vid_t _vid = 1;\
    vid = 1;\
    VLANMASK_CLEAR_ALL(vmsk);\
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(WEB_VLANKEY_ID, array, &_len)) \
    { \
        sys_vlanmask_t _tmpVlanmask; \
        for (_i = 0; _i < _len; _i++) \
        { \
            VLANMASK_CLEAR_ALL(_tmpVlanmask); \
            VLANMASK_SET_VID(_tmpVlanmask, (SYS_STR2UINT(array[_i])));\
            VLANMASK_OR(vmsk, vmsk, _tmpVlanmask);\
        } \
        FOR_EACH_SYSTEM_VID_IN_VLANMASK(_vid, vmsk)\
        { \
            vid = _vid; \
            break; \
        } \
        free(array); \
    } \
} while (0)

#define WEB_GET_LPM_FROM_PORTLIST(lpm) \
do { \
    char *_pStrValue; \
    LOGIC_PORTMASK_CLEAR_ALL(lpm); \
    if (WEB_IS_FORM_PARAM_EXIST(WEB_PORTLIST_ID, _pStrValue)) \
    {\
        STR2LPM(_pStrValue,&lpm);\
    }\
} while(0)

#define WEB_PORTLIST_EDIT_PRINT(_lpm) \
do { \
    char _lpmWebStr[SYS_PORTMASK_STR_LEN]; \
    char _lpmStr[SYS_PORTMASK_STR_LEN]; \
    LPM2WEBSTR(&_lpm, _lpmWebStr); \
    LPM2STR(&_lpm, _lpmStr); \
    web_util_hiddenInputStrPrint_ret(WEB_PORTLIST_ID, _lpmStr); \
    WEB_PRINTF("%s", _lpmWebStr); \
} while(0)


#define WEB_GET_LPORTMSK_NOME_FROM_PARAM_ARRAY(param, array, lPortmask) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    LOGIC_PORTMASK_CLEAR_ALL(lPortmask); \
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(param, array, &_len)) \
    { \
        sys_logic_portmask_t _tmpPortmask; \
        for (_i = 0; _i < _len; _i++) \
        { \
            LOGIC_PORTMASK_CLEAR_ALL(_tmpPortmask); \
            STR2LPM(array[_i], &_tmpPortmask); \
            LOGIC_PORTMASK_OR(lPortmask, lPortmask, _tmpPortmask); \
        } \
        free(array); \
    } \
} while (0)


#define WEB_PRINTF(fmt, args...) printf(fmt"\n", ##args)
#define WEB_SECURE_PRINTF(fmt, args...) web_util_entrySecureFmtPrint_ret(fmt, ## args)
#define WEB_UTIL_CHAR_ENCODE(__src, __dst) web_util_specialChar_encode(__src, __dst, sizeof(__dst))

#define WEB_ERR_CONTINUE_PORT(op, lport)            \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        char portStr[4];                            \
        osal_memset(portStr, 0, sizeof(portStr));    \
        LP2WEBSTR(lport, portStr);                  \
        WEB_PRINTF("Port %s: %s \\n ", portStr, SYS_ERR_STR(errCode));\
        continue;                                   \
    }                                               \
}

#define WEB_ERR_CHK_PORT(op, lport)                 \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        char portStr[4];                            \
        web_util_multilineErrorMsgTop_print("Warning");       \
        osal_memset(portStr, 0, sizeof(portStr));    \
        LP2WEBSTR(lport, portStr);                  \
        WEB_PRINTF("Port %s: %s", portStr, SYS_ERR_STR(errCode));\
        web_util_multilineErrorMsgBot_print(-1);     \
        return SYS_ERR_OK;                          \
    }                                               \
}

#define WEB_ERR_CONTINUE_VLAN(op, vid)              \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        WEB_PRINTF("VLAN %d: %s", vid, SYS_ERR_STR(errCode));\
        continue;                                   \
    }                                               \
}

#define WEB_ERR_CONTINUE_IGMP_ROUTER_VLAN(op, vid)              \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        WEB_PRINTF("VLAN %d static or forbidden router: %s", vid, SYS_ERR_STR(errCode));\
        continue;                                   \
    }                                               \
}

#define WEB_ERR_CHK_VLAN(op, vid)                   \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        web_util_multilineErrorMsgTop_print("Warning");       \
        WEB_PRINTF("VLAN %s: %s", vid, SYS_ERR_STR(errCode));\
        web_util_multilineErrorMsgBot_print(-1);     \
        return SYS_ERR_OK;                          \
    }                                               \
}

#define WEB_ERR_CONTINUE_VLAN_EXIST(vid)            \
{                                                   \
    if (TRUE == sal_vlan_operEntryExist_ret(vid))   \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        WEB_PRINTF("VLAN %d: %s", vid, SYS_ERR_STR(SYS_ERR_VLAN_EXIST)); \
        continue;                                   \
    }                                               \
}

#define WEB_ERR_CONTINUE_VLAN_NOTEXIST(vid)         \
{                                                   \
    if (FALSE == sal_vlan_operEntryExist_ret(vid))  \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        SYS_PRINTF("VLAN %d: %s", vid, SYS_ERR_STR(SYS_ERR_VLAN_NOT_EXIST)); \
        continue;                                   \
    }                                               \
}

#define WEB_ERR_CONTINUE_VLAN_NAME_EXIST(vid, name) \
{                                                   \
    if (TRUE == sal_vlan_nameExist_ret(name))       \
    {                                               \
        if (0 == errMsgFlag)                        \
        {                                           \
            web_util_multilineErrorMsgTop_print("Warning");   \
            errMsgFlag = 1;                         \
        }                                           \
        WEB_PRINTF("VLAN %d: %s", vid, SYS_ERR_STR(SYS_ERR_VLAN_NAME_EXIST)); \
        continue;                                   \
    }                                               \
}

#define WEB_ERR_HASMSG_CHK(gotoId)                  \
do {                                                \
    if (errMsgFlag)                                 \
    {                                               \
        web_util_multilineErrorMsgBot_print(gotoId); \
        errMsgFlag = 0;                             \
        return SYS_ERR_OK;                          \
    }                                               \
} while (0)

#define WEB_EDIT_ERR_CHK(op)                \
do {                                        \
    int32 errCode;                          \
    if ((errCode = (op)) != SYS_ERR_OK)    \
    {                                       \
        WEB_PRINTF("%d", errCode);          \
        return SYS_ERR_OK;                  \
    }                                       \
} while(0)

#define WEB_EDIT_ERR_RET(errCode)       \
do {                                    \
    WEB_PRINTF("%d", errCode);          \
    return SYS_ERR_OK;                  \
} while(0)

#define WEB_ERR_RET_CHK(op, url) \
do {                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        web_util_multilineErrorMsgTop_print("Warning");   \
        WEB_PRINTF("%s", SYS_ERR_STR(errCode));\
        web_util_ErrorMsgBot_print(url); \
        return SYS_ERR_OK;                          \
    }                                               \
}while(0)

#define WEB_ERR_CHK(op, gotoId)    \
do {                            \
    int32 errCode;                                                  \
    if ((errCode = (op)) != SYS_ERR_OK)                             \
    {                                                               \
        web_util_errorMsg_print(SYS_ERR_STR(errCode), gotoId, NULL);\
        return SYS_ERR_OK;                                         \
    }                                                               \
} while (0)


/* =============== Print HTML Marcos =============== */
/* WEBUI 2.0 */
#define WEB_PAGE_TOP_TITLE_PRINT(title, tabid, width) web_util_pageTopPrint_ret(title, tabid, width)

#define WEB_CFG_TABLE_TOP_PRINT() web_util_cfgTableTopPrint_ret(WEB_DFL_TBL_WIDTH, NULL)
#define WEB_CFG_TABLE_BOT_PRINT() web_util_cfgTableBotPrint_ret(WEB_DFL_TBL_WIDTH)
#define WEB_CFG_TABLE_TITLE_TOP_PRINT(title) web_util_cfgTableTopPrint_ret(WEB_DFL_TBL_WIDTH, title)
#define WEB_CFG_TABLE_ID_TITLE_TOP_PRINT(id, title) web_util_cfgTableWithIdTopPrint_ret(WEB_DFL_TBL_WIDTH, id, title)
#define WEB_CFG_TABLE_ID_BOT_PRINT() web_util_cfgTableWithIdBotPrint_ret(WEB_DFL_TBL_WIDTH)
#define WEB_CFG_TABLE_ROW_TOP_PRINT(title) web_util_cfgTableRowTopPrint_ret(title, WEB_DFL_TBL_WIDTH, WEB_DFL_TBL_1STCOL_WIDTH)
#define WEB_CFG_TABLE_ROW_BOT_PRINT() web_util_cfgTableRowBotPrint_ret(WEB_DFL_TBL_WIDTH, FALSE)
#define WEB_CFG_TABLE_ROW_BOTLAST_PRINT() web_util_cfgTableRowBotPrint_ret(WEB_DFL_TBL_WIDTH, TRUE)
#define WEB_CFG_TABLE_ROW_MSG_PRINT(msg) web_util_cfgTableRowLineMsgPrint_ret(WEB_DFL_TBL_WIDTH, 2, msg, FALSE)

#define WEB_CFG_TABLE_WIDTH_TOP_PRINT(tblWdith) web_util_cfgTableTopPrint_ret(tblWdith, NULL)
#define WEB_CFG_TABLE_WIDTH_BOT_PRINT(tblWdith) web_util_cfgTableBotPrint_ret(tblWdith)
#define WEB_CFG_TABLE_WIDTH_TITLE_TOP_PRINT(title, tblWdith) web_util_cfgTableTopPrint_ret(tblWdith, title)
#define WEB_CFG_TABLE_WIDTH_ROW_TOP_PRINT(title, tblWdith, width) web_util_cfgTableRowTopPrint_ret(title, tblWdith, width)
#define WEB_CFG_TABLE_WIDTH_ROW_BOT_PRINT(tblWdith) web_util_cfgTableRowBotPrint_ret(tblWdith, FALSE)
#define WEB_CFG_TABLE_WIDTH_ROW_BOTLAST_PRINT(tblWdith) web_util_cfgTableRowBotPrint_ret(tblWdith, TRUE)
#define WEB_CFG_TABLE_WIDTH_ROW_MSG_PRINT(tblWidth, msg) web_util_cfgTableRowLineMsgPrint_ret(tblWidth, 2, msg, FALSE)

#define WEB_CFG_TABLE_LONG_TOP_PRINT() WEB_CFG_TABLE_WIDTH_TOP_PRINT(760)
#define WEB_CFG_TABLE_LONG_BOT_PRINT() WEB_CFG_TABLE_WIDTH_BOT_PRINT(760)
#define WEB_CFG_TABLE_LONG_TITLE_TOP_PRINT(title) WEB_CFG_TABLE_WIDTH_TITLE_TOP_PRINT(title, 760)
#define WEB_CFG_TABLE_LONG_ROW_TOP_PRINT(title) WEB_CFG_TABLE_WIDTH_ROW_TOP_PRINT(title, 760, WEB_DFL_TBL_1STCOL_WIDTH)
#define WEB_CFG_TABLE_LONG_ROW_BOT_PRINT() WEB_CFG_TABLE_WIDTH_ROW_BOT_PRINT(760)
#define WEB_CFG_TABLE_LONG_ROW_BOTLAST_PRINT() WEB_CFG_TABLE_WIDTH_ROW_BOTLAST_PRINT(760)

#define WEB_TABLE_HR_PRINT() web_util_tableHrPrint_ret()

#define WEB_ENTRY_TABLE_TOP_PRINT(tblWidth) web_util_entryTableTopPrint_ret(tblWidth, NULL)
#define WEB_ENTRY_TABLE_TOP_WITH_TITLE_PRINT(title, tblWidth) web_util_entryTableTopPrint_ret(tblWidth, title)
#define WEB_ENTRY_TABLE_BOT_PRINT(tblWidth) web_util_entryTableBotPrint_ret(tblWidth)
#define WEB_ENTRY_TABLE_TITLE_TOP_PRINT() web_util_entryTableTitleTopPrint_ret(-1)
#define WEB_ENTRY_TABLE_TITLE_BOT_PRINT() web_util_entryTableTitleBotPrint_ret(-1)
#define WEB_ENTRY_TABLE_TITLE_PRINTF(width, rowspan, colspan, fmt, args...) web_util_entryTableTitleFmtPrint_ret(width, rowspan, colspan, fmt, ## args)
#define WEB_ENTRY_TABLE_TITLE_PRINT(title, width) WEB_ENTRY_TABLE_TITLE_PRINTF(width, -1, -1, "%s", title)
#define WEB_ENTRY_TABLE_TITLE_TOP_2ROW_PRINT() web_util_entryTableTitleTopPrint_ret(2)
#define WEB_ENTRY_TABLE_TITLE_BOT_2ROW_PRINT() web_util_entryTableTitleBotPrint_ret(2)
#define WEB_ENTRY_TABLE_TITLE_2ROWTOP_PRINT(width, colspan) web_util_entryTable2RowTopPrint_ret(width, colspan)
#define WEB_ENTRY_TABLE_TITLE_2ROW1ST_PRINT(title, colspan) WEB_ENTRY_TABLE_TITLE_PRINTF(-1, -1, colspan, "%s", title)
#define WEB_ENTRY_TABLE_TITLE_2ROWMID_PRINT() web_util_entryTable2RowBotPrint_ret(TRUE)
#define WEB_ENTRY_TABLE_TITLE_2ROWBOT_PRINT() web_util_entryTable2RowBotPrint_ret(FALSE)
#define WEB_ENTRY_TABLE_TITLE_ROWSPAN_PRINT(title, width, rowspan) WEB_ENTRY_TABLE_TITLE_PRINTF(width, rowspan, -1, "%s", title)
#define WEB_ENTRY_TABLE_TITLE_COLSPAN_PRINT(title, width, colspan) WEB_ENTRY_TABLE_TITLE_PRINTF(width, -1, colspan, "%s", title)
#define WEB_ENTRY_TABLE_PORTCHKBOX_PRINT(lp) web_util_entryTablePortChkboxPrint_ret(lp)
#define WEB_ENTRY_TABLE_PORTALLCHKBOX_PRINT() web_util_entryTablePortChkboxPrint_ret(-1)
#define WEB_ENTRY_TABLE_PORTALLCHKBOX_2ROW_PRINT() web_util_entryTablePortChkboxPrint_ret(-2)
#define WEB_ENTRY_TABLE_VLANCHKBOX_PRINT(vid) web_util_entryTableVlanChkboxPrint_ret(vid)
#define WEB_ENTRY_TABLE_VLANALLCHKBOX_PRINT() web_util_entryTableVlanChkboxPrint_ret(-1)
#define WEB_ENTRY_TABLE_VLANALLCHKBOX_2ROW_PRINT() web_util_entryTableVlanChkboxPrint_ret(-2)
#define WEB_ENTRY_TABLE_ENTRY_TOP_PRINT() web_util_entryTableEntryTopPrint_ret()
#define WEB_ENTRY_TABLE_ENTRY_BOT_PRINT() web_util_entryTableEntryBotPrint_ret()
#define WEB_ENTRY_TOP_PRINT() web_util_entryTopPrint_ret(-1)
#define WEB_ENTRY_BOT_PRINT() web_util_entryBotPrint_ret()
#define WEB_ENTRY_TOP_WIDTH_PRINT(width) web_util_entryTopPrint_ret(width)
#define WEB_ENTRY_BOT_WIDTH_PRINT() web_util_entryBotPrint_ret()
#define WEB_ENTRY_TABLE_PRINTF(fmt, args...) web_util_entryFmtPrint_ret(-1, TRUE, fmt, ## args)
#define WEB_ENTRY_TABLE_PRINTF_NO_ESCAPE(fmt, args...) web_util_entryFmtPrint_ret(-1, FALSE, fmt, ## args)
#define WEB_ENTRY_TABLE_WIDTH_PRINTF(width, fmt, args...) web_util_entryFmtPrint_ret(width, TRUE, fmt, ## args)
#define WEB_ENTRY_TABLE_WIDTH_PRINTF_NO_ESCAPE(width, fmt, args...) web_util_entryFmtPrint_ret(width, FALSE, fmt, ## args)
#define WEB_ENTRY_TABLE_PRINT(str) WEB_ENTRY_TABLE_PRINTF("%s", str)
#define WEB_ADD_BTN_PRINT(cmd) web_util_addBtnPrint_ret(cmd)
#define WEB_PORTEDIT_BTN_PRINT(cmd) web_util_portEditBtnPrint_ret(cmd)

/* HTML Basic */
#define WEB_HTML_TOP_PRINT(bodyargv) web_util_htmlTopPrint_ret(bodyargv)
#define WEB_HTML_BOT_PRINT() web_util_htmlBotPrint_ret()
#define WEB_DTREE_MENU_ROOT_PRINT() web_util_dtreeMenuEntryPrint_ret(0, -1, NULL, TRUE)
#define WEB_DTREE_MENU_PARENT_PRINT(id, pid, text) web_util_dtreeMenuEntryPrint_ret(id, pid, text, TRUE)
#define WEB_DTREE_MENU_ENTRY_PRINT(id, pid, text) web_util_dtreeMenuEntryPrint_ret(id, pid, text, FALSE)
#define WEB_TABS_TOP_PRINT() web_util_tabsTopPrint_ret()
#define WEB_TABS_BOT_PRINT() web_util_tabsBotPrint_ret()
#define WEB_TAB_HIGHLIGHT_PRINT(name) web_util_tabPrint_ret(name, 0, TRUE)
#define WEB_TAB_PRINT(name, cmd) web_util_tabPrint_ret(name, cmd, FALSE)
#define WEB_PAGE_TOP_PRINT() web_util_pageTopPrint_ret("", -1, 0)
#define WEB_PAGE_BOT_PRINT() web_util_pageBotPrint_ret()
#define WEB_ROW_TABLE_TOP_PRINT(leftDesc) web_util_rowTableTopPrint_ret(leftDesc)
#define WEB_ROW_TABLE_BOT_PRINT() web_util_rowTableBotPrint_ret()
#define WEB_ROW_TABLE_RIGHT_TOP_PRINT() web_util_rowTableColTopPrint_ret()
#define WEB_ROW_TABLE_RIGHT_BOT_PRINT() web_util_tdBotPrint_ret()
#define WEB_APPLY_AREA_PRINT(cmd) web_util_applyBtnPrint_ret(cmd)
#define WEB_CLR_REFRESH_AREA_PRINT(cmd1, cmd2) web_util_twoApplyAreaPrint_ret(cmd1, "  Clear  ", cmd2, " Refresh ")
#define WEB_REFRESH_AREA_PRINT(cmd) web_util_oneApplyAreaPrint_ret(cmd, " Refresh ")
#define WEB_APPLY_TWO_AREA_PRINT(cmd1, name1,cmd2, name2) web_util_twoApplyAreaPrint_ret(cmd1, name1, cmd2, name2)

#define WEB_PORTEDITTBL_TOP_PRINT(cmd) web_util_tableTopPrint_ret(cmd, WEB_EDIT_TBALE, 0, -1)
#define WEB_PORTEDITTBL_FORMIDX_TOP_PRINT(cmd, idx) web_util_tableTopPrint_ret(cmd, WEB_EDIT_TBALE, idx, -1)
#define WEB_PORTEDITTBL_BOT_PRINT() web_util_tableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_PORTEDITTBL_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(TRUE)
#define WEB_PORTEDITTBL_TWO_LINE_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(2)
#define WEB_PORTEDITTBL_ROOT_BOT_PRINT() web_util_trBotPrint_ret()
#define WEB_PORTEDITTBL_ENTRY_TOP_PRINT(lp) web_util_portEditTableEntryTopPrint_ret(lp)
#define WEB_PORTEDITTBL_ENTRY_BOT_PRINT() web_util_trBotPrint_ret()

#define WEB_VLANEDITTBL_ENTRY_TOP_PRINT(vid) web_util_vlanEditTableEntryTopPrint_ret(vid)
#define WEB_VLANEDITTBL_ENTRY_BOT_PRINT() web_util_trBotPrint_ret()

#define WEB_ADDTBL_TOP_PRINT(cmd) web_util_tableTopPrint_ret(cmd, WEB_ADD_TBALE, 0, -1)
#define WEB_ADDTBL_FORMIDX_TOP_PRINT(cmd, idx) web_util_tableTopPrint_ret(cmd, WEB_ADD_TBALE, idx, WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_ADDTBL_BOT_PRINT() web_util_tableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_ADDTBL_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(FALSE)
#define WEB_ADDTBL_ROOT_BOT_PRINT() web_util_trBotPrint_ret()
#define WEB_ADDTBL_ENTRY_TOP_PRINT() web_util_tableEntryTopPrint_ret()
#define WEB_ADDTBL_ENTRY_BOT_PRINT() web_util_trBotPrint_ret()

#define WEB_PORTDETAILTBL_TOP_PRINT(cmd) web_util_tableTopPrint_ret(cmd, WEB_DETAIL_TBALE, 0, WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_PORTDETAILTBL_BOT_PRINT() web_util_tableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_PORTDETAILTBL_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(TRUE)
#define WEB_PORTDETAILTBL_TWO_LINE_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(2)
#define WEB_PORTDETAILTBL_ROOT_BOT_PRINT() web_util_trBotPrint_ret()
#define WEB_PORTDETAILTBL_ENTRY_TOP_PRINT(lp) web_util_portEditTableEntryTopPrint_ret(lp)
#define WEB_PORTDETAILTBL_ENTRY_BOT_PRINT() web_util_trBotPrint_ret()

#define WEB_TABLE_TOP_PRINT() web_util_tableTopPrint_ret(0, 0, 0, WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_TABLE_BOT_PRINT() web_util_tableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_TABLE_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(FALSE)
#define WEB_TABLE_ROOT_BOT_PRINT() web_util_trBotPrint_ret()
#define WEB_TABLE_ENTRY_TOP_PRINT() web_util_tableEntryTopPrint_ret()
#define WEB_TABLE_ENTRY_BOT_PRINT() web_util_trBotPrint_ret()
#define WEB_TABLE_ENTRY_EDITBTN_VAL_PRINT(cmd, val, idx) web_util_tableEntryModifyButtonPrint_ret(cmd, val, NULL, TRUE, idx)
#define WEB_TABLE_ENTRY_EDITBTN_STRVAL_PRINT(cmd, val, idx) web_util_tableEntryModifyButtonPrint_ret(cmd, 0, val, TRUE, idx)
#define WEB_TABLE_ENTRY_DELBTN_VAL_PRINT(cmd, val, idx) web_util_tableEntryModifyButtonPrint_ret(cmd, val, NULL, FALSE, idx)
#define WEB_TABLE_ENTRY_DELBTN_STRVAL_PRINT(cmd, val, idx) web_util_tableEntryModifyButtonPrint_ret(cmd, 0, val, FALSE, idx)
#define WEB_TABLE_ENTRY_DETAILBTN_VAL_PRINT(cmd, val, idx) web_util_tableEntryDetailButtonPrint_ret(cmd, val, NULL, idx)
#define WEB_TABLE_ENTRY_CLEARBTN_VAL_PRINT(cmd, val, idx) web_util_tableEntryClearButtonPrint_ret(cmd, val, NULL, idx)
#define WEB_TABLE_ENTRY_DETAILBTN_STRVAL_PRINT(cmd, val, idx) web_util_tableEntryModifyButtonPrint_ret(cmd, 0, val, idx)
#define WEB_TABLE_ENTRY_SUBMITBTN_VAL_PRINT(cmd,str, val, idx, activity) web_util_tableEntrySubmitButtonPrint_ret(cmd, val, NULL, str, idx, activity)

#define WEB_TABLE_PAGER_TOP_PRINT() web_util_tableTopPrint_ret(0, WEB_PAGER_TABLE, 0, WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_TABLE_PAGER_BOT_PRINT() web_util_tableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH)
#define WEB_TABLE_PAGER_WIDTH_TOP_PRINT(width) web_util_tableTopPrint_ret(0, WEB_PAGER_TABLE, 0, width)
#define WEB_TABLE_PAGER_WIDTH_BOT_PRINT(width) web_util_tableBotPrint_ret(width)
#define WEB_ADDTBL_PAGER_TOP_PRINT(cmd) web_util_addTableTopPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, cmd, 0)
#define WEB_ADDTBL_PAGER_BOT_PRINT() web_util_addTableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, FALSE, -1)
#define WEB_ADDTBL_PAGER_ENTRYNUM_BOT_PRINT(num) web_util_addTableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, FALSE, num)
#define WEB_ADDTBL_PAGER_WIDTH_TOP_PRINT(tblWidth, cmd) web_util_addTableTopPrint_ret(tblWidth, cmd, 0)
#define WEB_ADDTBL_PAGER_WIDTH_BOT_PRINT(tblWidth) web_util_addTableBotPrint_ret(tblWidth, FALSE, -1)
#define WEB_ADDTBL_PAGER_WIDTH_ENTRYNUM_BOT_PRINT(tblWidth, num) web_util_addTableBotPrint_ret(tblWidth, FALSE, num)
#define WEB_EDITTBL_PAGER_TOP_PRINT(cmd) web_util_editTableTopPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, cmd,0)
#define WEB_EDITTBL_PAGER_BOT_PRINT() web_util_addTableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, TRUE, -1)
#define WEB_EDITTBL_PAGER_ENTRYNUM_BOT_PRINT(num) web_util_addTableBotPrint_ret(WEB_DFL_ENTRY_TBL_WIDTH, TRUE, num)
#define WEB_EDITTBL_PAGER_WIDTH_TOP_PRINT(tblWidth, cmd) web_util_editTableTopPrint_ret(tblWidth, cmd,0)
#define WEB_EDITTBL_PAGER_WIDTH_BOT_PRINT(tblWidth) web_util_addTableBotPrint_ret(tblWidth, TRUE, -1)
#define WEB_EDITTBL_PAGER_ENTRYNUM_WIDTH_BOT_PRINT(tblWidth, num) web_util_addTableBotPrint_ret(tblWidth, TRUE, num)

#define WEB_EDITTBL_ROOT_TOP_PRINT() web_util_tableRootTopPrint_ret(2)
#define WEB_EDITTBL_ROOT_BOT_PRINT() web_util_trBotPrint_ret()

#define WEB_SELECT_TOP_PRINT(id) web_util_selectTopPrint_ret(id, "")
#define WEB_SELECT_BOT_PRINT() web_util_selectBotPrint_ret()
#define WEB_SELECT_OPT_TOP_PRINT(id, opt) web_util_selectTopPrint_ret(id, opt)
#define WEB_SELECT_OPT_BOT_PRINT() web_util_selectBotPrint_ret()
#define WEB_LISTBOX_TOP_PRINT(idPrefix, width, size) web_util_listboxTopPrint_ret(idPrefix, width, size, FALSE)
#define WEB_LISTBOX_MIDDLE_PRINT(idPrefix, width, size) web_util_listboxTopPrint_ret(idPrefix, width, size, TRUE)
#define WEB_LISTBOX_MIDDLE_TWO_PRINT(idPrefix1, idPrefix2, width, size) web_util_listboxTwoTopPrint_ret(idPrefix1, idPrefix2, width, size, TRUE)
#define WEB_LISTBOX_BOT_PRINT() web_util_listboxBotPrint_ret()

#define WEB_PORTLISTBOX_TOP_PRINT(idPrefix) WEB_LISTBOX_TOP_PRINT(idPrefix, 80, 8)
#define WEB_PORTLISTBOX_MIDDLE_PRINT(idPrefix) WEB_LISTBOX_MIDDLE_PRINT(idPrefix, 80, 8)
#define WEB_PORTLISTBOX_MIDDLE_TWO_PRINT(idPrefix1,idPrefix2) WEB_LISTBOX_MIDDLE_TWO_PRINT(idPrefix1, idPrefix2, 80, 8)
#define WEB_PORTLISTBOX_BOT_PRINT() web_util_listboxBotPrint_ret()
#define WEB_PORTLISTBOX_ALLPORT_PRINT(idPrefix) \
do{ \
    char __portStr[SYS_PORT_STR_LEN];\
    sys_logic_port_t __lp; \
    WEB_PORTLISTBOX_TOP_PRINT(idPrefix);\
    FOR_EACH_LOGIC_PORT(__lp)\
    {\
        SYS_MEM_CLEAR(__portStr);\
        LP2STR(__lp, __portStr);\
        WEB_PRINTF("<option value='%u'>%s</option>", __lp, __portStr);\
    }\
    WEB_PORTLISTBOX_MIDDLE_PRINT(idPrefix);\
    WEB_PORTLISTBOX_BOT_PRINT();\
}while(0)
#define WEB_PORTLISTBOX_NMLPORT_PRINT(idPrefix) \
do{ \
    char __portStr[SYS_PORT_STR_LEN];\
    sys_logic_port_t __lp; \
    WEB_PORTLISTBOX_TOP_PRINT(idPrefix);\
    FOR_EACH_NORMAL_LOGIC_PORT(__lp)\
    {\
        SYS_MEM_CLEAR(__portStr);\
        LP2STR(__lp, __portStr);\
        WEB_PRINTF("<option value='%u'>%s</option>", __lp, __portStr);\
    }\
    WEB_PORTLISTBOX_MIDDLE_PRINT(idPrefix);\
    WEB_PORTLISTBOX_BOT_PRINT();\
}while(0)

#define WEB_GET_LPM_FROM_PORTLISTBOX(idPrefix, lPortmask) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    char **__pStrAry; \
    char __param[SYS_BUF128_LEN];\
    SYS_MEM_CLEAR(__param);\
    osal_sprintf(__param, "%s%s", idPrefix, WEB_LISTBOX_RIGHTBOX_ID);\
    LOGIC_PORTMASK_CLEAR_ALL(lPortmask); \
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(__param, __pStrAry, &_len)) \
    { \
        for (_i = 0; _i < _len; _i++) \
        { \
            LOGIC_PORTMASK_SET_PORT(lPortmask,SYS_STR2UINT(__pStrAry[_i]));\
        } \
        free(__pStrAry); \
    } \
} while (0)

#define WEB_GET_VMSK_FROM_LISTBOX(idPrefix, vlanMsk)\
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    char **__pStrAry; \
    char __param[SYS_BUF128_LEN];\
    SYS_MEM_CLEAR(__param);\
    osal_sprintf(__param, "%s%s", idPrefix, WEB_LISTBOX_RIGHTBOX_ID);\
    VLANMASK_CLEAR_ALL(vlanMsk);\
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(__param, __pStrAry, &_len)) \
    { \
        for (_i = 0; _i < _len; _i++) \
        { \
            VLANMASK_SET_VID(vlanMsk, SYS_STR2UINT(__pStrAry[_i]));\
        } \
        free(__pStrAry); \
    } \
} while (0)

#define WEB_GET_MASK32BIT_FROM_LISTBOX(idPrefix, mask32bit) \
do { \
    uint32 _i = 0; \
    int32 _len = 0; \
    char **__pStrAry; \
    char __param[SYS_BUF128_LEN];\
    SYS_MEM_CLEAR(__param);\
    osal_sprintf(__param, "%s%s", idPrefix, WEB_LISTBOX_RIGHTBOX_ID);\
    mask32bit = 0; \
    if (WEB_GET_FORM_PARAM_ARRAY_DATA(__param, __pStrAry, &_len)) \
    { \
        for (_i = 0; _i < _len; _i++) \
        { \
            mask32bit |= 1 << SYS_STR2UINT(__pStrAry[_i]);\
        } \
        free(__pStrAry); \
    } \
} while (0)


#define WEB_PAGE_TITLE_PRINT(title) web_util_pageTitlePrint_ret(title)
#define WEB_TBL_TOP_PRINT(type, title) web_util_tblTopPrint_ret(type, title)
#define WEB_TBL_BOT_PRINT() web_util_tblBotPrint_ret()
#define WEB_PAGE_GET(cmd) web_util_page_getByCmd(cmd)
#define WEB_PAGE_GETBYURL(url) web_util_get_page(url)
#define WEB_ERRIDTOMSG_DIALOG_PRINT(errCode, gotoId, funName) web_util_errorId2Msg_print(errCode, gotoId, funName)
#define WEB_ERRMSG_DIALOG_PRINT(errCode, gotoId, funName) web_util_errorMsg_print(errCode, gotoId, funName)
#define WEB_TEXT_PRINT(key) web_util_textBufPrisnt_ret(key)
#define WEB_WIZARDENTRY_PRINT(gotoId, iconTitle) web_util_wizardEntry_print(gotoId, iconTitle);
#define WEB_WIZARDICONENTRY_PRINT(gotoId, icon) web_util_wizardIconEntry_print(gotoId, icon);


/* Menu component */
#define WEB_MENU_PARENT_TOP_PRINT(name) web_util_menuParentTopPrint_ret(name)
#define WEB_MENU_PARENT_BOT_PRINT() web_util_menuParentBotPrint_ret()
#define WEB_MENU_ENTRY_PRINT(name, cmd) web_util_menuEntryPrint_ret(name, cmd)
#define WEB_MENU_URL_ENTRY_PRINT(name, url) web_util_menuUrlEntryPrint_ret(name, url)

/* Form component */
#define WEB_FORM_TOP_PRINT(formargv) web_util_formTopPrint_ret(NULL, formargv)
#define WEB_FORM_BOT_PRINT() web_util_formBotPrint_ret()
#define WEB_FORM_METHODGET_TOP_PRINT(id, formargv) web_util_formTopPrint_ret(id, formargv)
#define WEB_FORM_METHODGET_BOT_PRINT() web_util_formBotPrint_ret()
#define WEB_FORM_COMMON_TOP_PRINT(id, formargv) web_util_formTopPrint_ret(id, formargv)
#define WEB_FORM_COMMON_BOT_PRINT() web_util_formBotPrint_ret()
/** Hidden Value **/
#define WEB_HIDDEN_NUMVAL_PRINT(name, val) web_util_hiddenInputNumPrint_ret(name, val)
#define WEB_HIDDEN_STRVAL_PRINT(name, val) web_util_hiddenInputStrPrint_ret(name, val)
/** Submit Button **/
#define WEB_SUBMIT_BUTTON_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, -1, "")
#define WEB_SUBMIT_BUTTON0_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 0, "")
#define WEB_SUBMIT_BUTTON1_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 1, "")
#define WEB_SUBMIT_BUTTON2_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 2, "")
#define WEB_SUBMIT_BUTTON3_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 3, "")
#define WEB_SUBMIT_BUTTON4_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 4, "")
#define WEB_SUBMIT_BUTTON5_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 5, "")
#define WEB_SUBMIT_BUTTON6_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 6, "")
#define WEB_SUBMIT_BUTTON7_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 7, "")
#define WEB_SUBMIT_BUTTON8_PRINT(val, cmd) web_util_submitButtonPrint_ret(val, cmd, 8, "")
#define WEB_SUBMIT_BUTTON_OPT_PRINT(val, cmd, opt) web_util_submitButtonPrint_ret(val, cmd, -1, opt)
/** Text Input **/
#define WEB_TEXT_NUM_PRINT(id, val, maxlen, opt) web_util_inputTextNumPrint_ret(id, val, maxlen, opt)
#define WEB_TEXT_STR_PRINT(id, val, maxlen, opt) web_util_inputTextStrPrint_ret(id, val, maxlen, opt)
#define WEB_TEXT_STR_HIDDEN(id, val, maxlen, opt) web_util_inputTextStrHidden_ret(id, val, maxlen, opt)
#define WEB_TEXT_PWD_PRINT(id, val, maxlen, opt) web_util_inputTextPwdPrint_ret(id, val, maxlen, opt)
/** Single Select **/
#define WEB_SINGLE_SELECT_TOP_PRINT(id, width) web_util_singleSelectTopPrint_ret(id, width, "")
#define WEB_SINGLE_SELECT_BOT_PRINT() web_util_selectBotPrint_ret()
#define WEB_SINGLE_SELECT_OPT_TOP_PRINT(id, width, opt) web_util_singleSelectTopPrint_ret(id, width, opt)
#define WEB_SINGLE_SELECT_OPT_BOT_PRINT() web_util_selectBotPrint_ret()
/** Radio Button with label **/
#define WEB_RADIO_LABEL_BUTTON_PRINT(id, val, label, opt) web_util_radioLabelButtonPrint_ret(id, val, label, opt)
/** Checkbot with label **/
#define WEB_CHKBOX_LABEL_BUTTON_PRINT(id, val, label, opt) web_util_chkboxLabelButtonPrint_ret(id, val, label, opt)
/** Button Goto Url **/
#define WEB_GOTOURL_BUTTON_PRINT(val, url) web_util_buttonGotoUrl_ret(val, url)

/* Accordion widget from jQuery-UI */
#define WEB_CONTAINER_TOP_PRINT() web_util_accordionTopPrint_ret(__LINE__)
#define WEB_CONTAINER_BOT_PRINT() web_util_divBotPrint_ret()
#define WEB_CONTAINER_MEMBER_TOP_PRINT(title) web_util_accordionSectionTopPrint_ret(title)
#define WEB_CONTAINER_MEMBER_BOT_PRINT() web_util_divBotPrint_ret()
/* Table Sorter widget from jQuery-UI */
#define WEB_TBL_STATUS_TOP_PRINT() web_util_tblStatusTopPrint_ret(__LINE__)
#define WEB_TBL_STATUS_BOT_PRINT() web_util_tblBotPrint_ret()

/* Delete function */
#define WEB_DEL_BUTTON_PRINT(val, label) web_util_editDelButtonPrint_ret(val, NULL, -1, label, "delClick(this);")
#define WEB_DEL_BUTTON_STRVAL_PRINT(val, label) web_util_editDelButtonPrint_ret(0, val, -1, label, "delClick(this);")
#define WEB_MULTIDEL_BUTTON_STRVAL_PRINT(cmd, val, label) web_util_editDelButtonPrint_ret(0, val, cmd, label, "delClick")
#define WEB_JS_DEL_ACTION_PRINT(cmd, name) web_util_jsDeleteClickActionPrint_ret(cmd, name)
#define WEB_JS_DEL_GOTO_PRINT(cmd, name, gotoCmd) web_util_jsDeleteClickGotoPrint_ret(cmd, name, gotoCmd, FALSE)
#define WEB_JS_MULTIDEL_GOTO_PRINT(cmd, name, gotoCmd) web_util_jsDeleteClickGotoPrint_ret(cmd, name, gotoCmd, TRUE)

/* Edit function */
#define WEB_JS_EDIT_ACTION_PRINT(cmd, name, blockId) web_util_jsEditClickActionPrint_ret(cmd, name, blockId)
#define WEB_EDIT_BUTTON_PRINT(val, label) web_util_editDelButtonPrint_ret(val, NULL, -1, label, "editClick(this);")
#define WEB_EDIT_BUTTON_STRVAL_PRINT(val, label) web_util_editDelButtonPrint_ret(0, val, -1, label, "editClick(this);")
#define WEB_EDIT_DIALOG_PRINT(blockId, formId, gotoCmd, width, height, opt) web_util_jsEditDialogPrint_ret(blockId, formId, gotoCmd, width, height, opt)
#define WEB_EDIT_FORM_TOP_PRINT(id, cmd, formargv) web_util_editFormTopPrint_ret(id, cmd, formargv)
#define WEB_EDIT_FORM_BOT_PRINT() web_util_formBotPrint_ret()
/* Normal Action function */
#define WEB_ACTION_BUTTON_PRINT(label, cmd, formId, blockId) web_util_actionButtonPrint_ret(cmd, label, formId, blockId)

/* Pager function */
#define WEB_PAGER_INIT_PRINT(id, clickPageCmd) web_util_pagerTopPrint_ret(id, 1, 1, clickPageCmd, FALSE, TRUE)
#define WEB_PAGER_PRINT(id, curr, total, clickPageCmd) web_util_pagerTopPrint_ret(id, curr, total, clickPageCmd, FALSE, FALSE)

/* Pager function with skip button */
#define WEB_PAGER_SKIP_INIT_PRINT(id, clickPageCmd) web_util_pagerTopPrint_ret(id, 1, 1, clickPageCmd, TRUE, TRUE)
#define WEB_PAGER_SKIP_PRINT(id, curr, total, clickPageCmd) web_util_pagerTopPrint_ret(id, curr, total, clickPageCmd, TRUE, FALSE)

/* onSubmit valid check */
#define WEB_FORM_ONSUBMIT_VALID_STR "onsubmit=\"return submitValidate();\""
#define WEB_JS_ALERT_PRINT(msg) web_util_jsAlertPrint_ret(msg)
#define WEB_JS_VALID_TOP_PRINT() web_util_jsSubmitValidTopPrint_ret()
#define WEB_JS_VALID_BOT_PRINT() web_util_jsSubmitValidBotPrint_ret()
#define WEB_JS_VALID_RANGE_CHECK_PRINT(id, min, max, diagId) web_util_jsValidRangeCheckPrint_ret(id, min, max, diagId)
#define WEB_JS_VALID_MULTIPLENUM_CHECK_PRINT(id, unit, diagId) web_util_jsValidMultipleNumCheckPrint_ret(id, unit, diagId)
#define WEB_JS_VALID_IPV4_ADDRESS_PRINT(id, diagId) web_util_jsValidIpv4AddressPrint_ret(id, diagId)
#define WEB_JS_VALID_IPV6_ADDRESS_PRINT(id, diagId) web_util_jsValidIpv6AddressPrint_ret(id, diagId)
#define WEB_JS_VALID_IPV4ORV6_ADDRESS_PRINT(id, diagId) web_util_jsValidIpv4orv6AddressPrint_ret(id, diagId)
#define WEB_JS_VALID_HOSTNAME_PRINT(id, diagId) web_util_jsValidHostnamePrint_ret(id, diagId)
#define WEB_JS_VALID_MAC_ADDRESS_PRINT(id, diagId) web_util_jsValidMacAddressPrint_ret(id, diagId)
#define WEB_JS_VALID_OUI_ADDRESS_PRINT(id, diagId) web_util_jsValidOuiAddressPrint_ret(id, diagId)
#define WEB_JS_VALID_STRING_PRINT(id,maxlen, diagId) WEB_JS_VALID_STRING_PRINT2(id,0 , maxlen, diagId)
#define WEB_JS_VALID_STRING_PRINT2(id, minlen, maxlen, diagId) web_util_jsValidStringPrint_ret(id, minlen, maxlen, diagId)
#define WEB_JS_VALID_STRING_PRINT3(id, maxlen, diagId) web_util_jsValidStringPrint3_ret(id, maxlen, diagId)
#define WEB_JS_VALID_STRING_PRINT4(id, maxlen, diagId) web_util_jsValidStringPrint4_ret(id, 0, maxlen, diagId)
#define WEB_JS_VALID_STRING_SNMP(id, minlen, maxlen, diagId) web_util_jsValidStringPrint2_ret(id, minlen, maxlen, diagId)
#define WEB_JS_VALID_HTTP_FILENAME_PRINT(id, minlen,maxlen,diagId) web_util_jsValidHttpfilenamePrint_ret(id, minlen,maxlen,diagId)


#define WEB_REBOOT_BUTTON_PRINT(cmd) web_util_reboot_ret(cmd)
#define WEB_RESET_BUTTON_PRINT(cmd) web_util_reset_ret(cmd)

/* count down reboot page print */
#define WEB_STATUS_PAGE_PRINT(msg) web_util_statusPagePring_ret(msg)


/* You must send this line first for AJAX response with BOA http server */
#if 0 /* web_util_ajaxMandatoryLinePrint_ret */
#define WEB_AJAX_MANDATORY_LINE_PRINT() web_util_ajaxMandatoryLinePrint_ret()
#else
#define WEB_AJAX_MANDATORY_LINE_PRINT() WEB_PRINTF("\r")
#endif

/* Others */
#define WEB_NORMAL_PORT_MULTISEL_OPTION_PRINT() \
do { \
    uint32 _lport; \
    char _portstr[SYS_PORT_STR_LEN]; \
    FOR_EACH_NORMAL_LOGIC_PORT(_lport) \
    { \
        osal_memset(_portstr, 0, sizeof(_portstr));\
        LP2WEBSTR(_lport, _portstr);\
        WEB_PRINTF("<option value=\"%s\">%s</option>", _portstr, _portstr); \
    } \
} while (0)

#define WEB_ALL_PORT_SINGLESEL_OPTION_PRINT() WEB_ALL_PORT_MULTISEL_OPTION_PRINT()
#define WEB_PORT_SINGLESEL_OPTION_PRINT() WEB_PORT_MULTISEL_OPTION_PRINT()

#define WEB_PORT_MULTISEL_OPTION_PRINT() \
do { \
    char _portstr[SYS_PORT_STR_LEN]; \
    sys_logic_port_t _lport; \
    FOR_EACH_LOGIC_PORT(_lport) \
    { \
        osal_memset(_portstr, 0, sizeof(_portstr));\
        LP2WEBSTR(_lport, _portstr);\
        WEB_PRINTF("<option value=\"%s\">%s</option>", _portstr, _portstr); \
    } \
} while (0)

#define WEB_PORT_EXCLFIBERPORT_MULTISEL_OPTION_PRINT() \
do { \
    char _portstr[SYS_PORT_STR_LEN]; \
    sys_logic_port_t _lport; \
    sys_port_conf_t _portConf; \
    FOR_EACH_NORMAL_LOGIC_PORT(_lport) \
    { \
        osal_memset(&_portConf, 0, sizeof(_portConf)); \
        sal_sys_boardPortConf_get(_lport, &_portConf); \
        if ((PORT_MEDIA_FIBER == _portConf.mediaType)) \
            continue; \
        osal_memset(_portstr, 0, sizeof(_portstr));\
        LP2WEBSTR(_lport, _portstr);\
        WEB_PRINTF("<option value=\"%s\">%s</option>", _portstr, _portstr); \
    } \
} while (0)


#define WEB_PORT_MULTISEL_EDIT_OPTION_PRINT(selPm) \
do { \
    char _portstr[SYS_PORT_STR_LEN]; \
    sys_logic_port_t _lport; \
    FOR_EACH_LOGIC_PORT(_lport) \
    { \
        osal_memset(_portstr, 0, sizeof(_portstr));\
        LP2WEBSTR(_lport, _portstr);\
        if (IS_LOGIC_PORTMASK_PORTSET(selPm,_lport))\
            WEB_PRINTF("<option value=\"%s\" selected>%s</option>", _portstr, _portstr); \
        else\
            WEB_PRINTF("<option value=\"%s\">%s</option>", _portstr, _portstr); \
    } \
} while (0)

#define WEB_TRUNK_MBR_MULTISEL_OPTION_PRINT() \
do { \
    char _portstr[SYS_PORT_STR_LEN]; \
    sys_logic_port_t _lport; \
    FOR_EACH_NORMAL_LOGIC_PORT(_lport) \
    { \
        if (!IS_LP_TRKMBR(_lport)) \
        { \
            osal_memset(_portstr, 0, sizeof(_portstr));\
            LP2WEBSTR(_lport, _portstr);\
            WEB_PRINTF("<option value=\"%s\">%s</option>", _portstr, _portstr); \
        } \
    } \
} while (0)

/*
 * Function Declaration
 */

int32 printfile(const char *filename);
void web_util_printmsg(char *msg);
int32 web_util_show_alert(void);
void web_util_errorId2Msg_print(int32 errId, int32 gotoId, char *funcName);
void web_util_errorMsg_print(char *msg, int32 gotoId, char *funcName);
void web_util_multilineErrorMsgTop_print(char *title);
void web_util_multilineErrorMsgBot_print(int32 gotoId);
void web_util_ErrorMsgBot_print(char *url);
void web_util_printpost (void);
int32 web_util_inputVal_chkIsNull(char *val);
int32 web_util_inputVal_chkExist(char *val);

int32 web_util_initParaPairs(void);
int32 web_util_initQueryStr(void);
char* web_util_paramVal_ret(char *param);
void* web_util_paramValArray_ret(char *param, int *pItemNum);
uint32 web_util_paramCmd_ret(void);
char* web_util_partialMatchedParam_ret(char *param);
char* web_util_partialMatchedParamVal_ret(char *param);
int32 web_util_partialMatchedParamIdx_ret(char *param);
void* web_util_partialMatchedParamArray_ret(char *param, int *pItemNum);
int32* web_util_partialMatchedParamIdxArray_ret(char *param, int *pItemNum);

/* =============== Print HTML Functions =============== */
void web_util_htmlTopPrint_ret(char *bodyargv);
void web_util_htmlBotPrint_ret(void);
void web_util_dtreeMenuEntryPrint_ret(int32 id, int32 pid, char *text, uint8 isParent);
void web_util_tabsTopPrint_ret(void);
void web_util_tabPrint_ret(char *name, uint32 cmd, uint8 highlight);
void web_util_tabsBotPrint_ret(void);
void web_util_pageTopPrint_ret(char *title, int32 tabid, int32 width);
void web_util_pageBotPrint_ret(void);
void web_util_pageTitlePrint_ret(char *title);
void web_util_rowTableTopPrint_ret(char *leftDesc);
void web_util_rowTableBotPrint_ret(void);
void web_util_applyAreaPrint_ret(uint32 cmd);
void web_util_twoApplyAreaPrint_ret(uint32 cmd1, char *name1, uint32 cmd2, char *name2);
void web_util_oneApplyAreaPrint_ret(uint32 cmd1, char *name1);
void web_util_tableTopPrint_ret(uint32 cmd, uint32 tableType, uint32 formidx, int32 tblWidth);
void web_util_tableBotPrint_ret(int32 tblWidth);
void web_util_addTableTopPrint_ret(int32 tblWidth, uint32 cmd, uint32 formidx);
void web_util_editTableTopPrint_ret(int32 tblWidth, uint32 cmd, uint32 formidx);
void web_util_addTableBotPrint_ret(int32 tblWidth, uint32 isEdit, int32 totoalEntries);
void web_util_tableRootTopPrint_ret(uint8 isPortEdit);
void web_util_tableEntryTopPrint_ret(void);
void web_util_portEditTableEntryTopPrint_ret(sys_logic_port_t lp);
void web_util_vlanEditTableEntryTopPrint_ret(sys_vid_t  vid);
void web_util_tableEntryModifyButtonPrint_ret(uint32 cmd, int32 val, char *strval, uint8 isEdit, uint32 index);
void web_util_tableEntryDetailButtonPrint_ret(uint32 cmd, int32 val, char *strval, uint32 index);
void web_util_tableEntryClearButtonPrint_ret(uint32 cmd, int32 val, char *strval, uint32 index);
void web_util_tableEntrySubmitButtonPrint_ret(uint32 cmd, int32 val, char *strval, char *buttonName, uint32 index, uint32 active);
void web_util_listboxTopPrint_ret(char *idPrefix, uint32 width, uint32 size, uint8 isMiddle);
void web_util_listboxTwoTopPrint_ret(char *idPrefix1, char *idPrefix2, uint32 width, uint32 size, uint8 isMiddle);
void web_util_listboxBotPrint_ret(void);
void web_util_selectTopPrint_ret(char *id, char *opt);

void web_util_menuParentTopPrint_ret(char *name);
void web_util_menuParentBotPrint_ret(void);
void web_util_menuEntryPrint_ret(char *name, uint32 cmd);
void web_util_menuUrlEntryPrint_ret(char *name, char *url);
void web_util_tblTopPrint_ret(char *type, char *title);
void web_util_tblBotPrint_ret(void);
void web_util_get_page(char *strUrl);
void web_util_page_getByCmd(uint32 cmd);
void web_util_formTopPrint_ret(char *id, char *formargv);
void web_util_formBotPrint_ret(void);
void web_util_submitButtonPrint_ret(char *val, uint32 cmd, int32 index, char *opt);
void web_util_selectBotPrint_ret(void);
void web_util_singleSelectTopPrint_ret(char *id, uint32 width, char *opt);
void web_util_tblStatusTopPrint_ret(uint32 id);
void web_util_radioLabelButtonPrint_ret(char *id, uint32 val, char *label, char *opt);
void web_util_chkboxLabelButtonPrint_ret(char *id, uint32 val, char *label, char *opt);
void web_util_accordionTopPrint_ret(uint32 id);
void web_util_accordionSectionTopPrint_ret(char *title);
void web_util_divBotPrint_ret(void);
void web_util_liBotPrint_ret(void);
void web_util_trBotPrint_ret(void);
void web_util_tdBotPrint_ret(void);
void web_util_inputTextNumPrint_ret(char *id, uint32 val, int maxlen, char *opt);
void web_util_inputTextStrPrint_ret(char *id, char *val, int maxlen, char *opt);
void web_util_inputTextStrHidden_ret(char *id, char *val, int maxlen, char *opt);
void web_util_inputTextPwdPrint_ret(char *id, char *val, int maxlen, char *opt);
void web_util_editDelButtonPrint_ret(uint32 val, char *strval, int32 cusval, char *label, char *clickAction);
void web_util_jsSubmitValidTopPrint_ret(void);
void web_util_jsSubmitValidBotPrint_ret(void);
void web_util_jsValidStringPrint_ret(char *id,int minlen, int maxlen, char *diagId);
void web_util_jsValidStringPrint2_ret(char *id,int minlen, int maxlen, char *diagId);
void web_util_jsValidStringPrint3_ret(char *id, int maxlen, char *errMsg);
void web_util_jsValidStringPrint4_ret(char *id, int minlen, int maxlen, char *diagId);
void web_util_jsValidHttpfilenamePrint_ret(char * id, int minlen, int maxlen, char * diagId);
void web_util_jsValidIpv4AddressPrint_ret(char *id, char *errMsg);
void web_util_jsValidIpv6AddressPrint_ret(char *id, char *diagId);
void web_util_jsValidIpv4orv6AddressPrint_ret(char *id, char *diagId);
void web_util_jsValidHostnamePrint_ret(char *id, char *diagId);
void web_util_jsValidMacAddressPrint_ret(char *id, char *diagId);
void web_util_jsValidOuiAddressPrint_ret(char *id, char *diagId);
void web_util_jsValidRangeCheckPrint_ret(char *id, uint32 min, uint32 max, char *diagId);
void web_util_jsValidMultipleNumCheckPrint_ret(char *id, uint32 unit, char *diagId);
void web_util_jsAlertPrint_ret(char *msg);
void web_util_jsMutilMutexSelectInitPrint(char *glbIdName, char **idArray, uint32 idArraySize, uint32 optNum);
void web_util_jsEditClickActionPrint_ret(uint32 cmd, char *dataName, char *editBlockId);
void web_util_jsDeleteClickActionPrint_ret(uint32 cmd, char *dataName);
void web_util_jsDeleteClickGotoPrint_ret(uint32 cmd, char *dataName, uint32 gotoCmd, uint32 isMulti);
void web_util_actionButtonPrint_ret(uint32 cmd, char *label, char *formId, char *blockId);
void web_util_ajaxMandatoryLinePrint_ret(void);
void web_util_jsEditDialogPrint_ret(char *editBlockId, char *editFormId, uint32 gotoCmd, uint32 width, uint32 height, char *opt);
void web_util_editFormTopPrint_ret(char *id, uint32 cmd, char *formargv);
void web_util_hiddenInputNumPrint_ret(char *name, uint32 val);
void web_util_hiddenInputStrPrint_ret(char *name, char *val);
void web_util_pagerTopPrint_ret(char *id, uint32 curr, uint32 total, uint32 clickPageCmd, uint8 supportSkip, uint32 isInit);
void web_util_statusPagePring_ret(char *reasonMsg);
char *web_util_textBufPrint_ret(char *key);

void web_util_buttonGotoUrl_ret(char *val, char *url);

void web_util_reboot_ret(uint32 cmd);
void web_util_reset_ret(uint32 cmd);

uint32 web_util_sessionUserAgent_ret(void);
int32 web_util_remote_address_get(char *remoteAddress, uint32 maxLength);
int32 web_util_sessionFileName_get(char *filename);
void web_util_strSpace_encode(char *inputStr, char *outputStr);
void web_util_specialChar_encode(char *inputStr, char *outputStr, uint32 outputBufLen);

uint32 web_util_cncAuth_ret(void);
void web_util_cncErr_print(int32 err);

/* WEBUI 2.0 */
void web_util_rowTableColTopPrint_ret(void);
void web_util_cfgTableTopPrint_ret(int32 tblWidth, char *title);
void web_util_cfgTableWithIdTopPrint_ret(int32 tblWidth, char *id, char *title);
void web_util_cfgTableWithIdBotPrint_ret(int32 tblWidth);
void web_util_cfgTableBotPrint_ret(int32 tblWidth);
void web_util_cfgTableRowTopPrint_ret(char *title, int32 tblWidth, int32 width);
void web_util_cfgTableRowBotPrint_ret(int32 tblWidth, uint32 isLastRow);
void web_util_cfgTableRowLineMsgPrint_ret(int32 tblWidth, uint32 colspan, char *message, uint32 isLastRow);
void web_util_tableHrPrint_ret(void);
void web_util_addBtnPrint_ret(uint32 cmd);
void web_util_applyBtnPrint_ret(uint32 cmd);
void web_util_portEditBtnPrint_ret(uint32 cmd);

void web_util_entryTableTopPrint_ret(int32 tblWidth, char *title);
void web_util_entryTableBotPrint_ret(int32 tblWidth);
void web_util_entryTable2RowTopPrint_ret(int32 tblWidth, int32 colspan);
void web_util_entryTable2RowBotPrint_ret(uint32 isMid);
void web_util_entryTableTitleTopPrint_ret(int32 rowspan);
void web_util_entryTableTitleBotPrint_ret(int32 rowspan);
void web_util_entryTableTitleFmtPrint_ret(int32 width, int32 rowspan, int32 colspan, char *fmt, ...);
void web_util_entryTableEntryTopPrint_ret(void);
void web_util_entryTableEntryBotPrint_ret(void);
void web_util_entryTopPrint_ret(int32 width);
void web_util_entryBotPrint_ret(void);
void web_util_entryFmtPrint_ret(int32 width, uint8 toEscape, char *fmt, ...);
void web_util_entrySecureFmtPrint_ret(char *fmt, ...);
void web_util_entryTablePortChkboxPrint_ret(sys_logic_port_t port);
void web_util_entryTableVlanChkboxPrint_ret(sys_vid_t vid);

void web_util_sessionCsrfFileName_get(char *filename);
int32 web_util_randStr_generate(char *randStr, int randLen);
int32 web_util_httpcookie_get(char *name, char *value, int maxValueLen);
int32 web_util_sessionCsrfXsid_get(sys_session_csrfXsidStr_t *pCsrfXsidStr);
int32 web_util_sessionUsername_get(char *username, int32 usernameLength);
int32 web_util_sessionInfo_get(char *sessFileName, web_session_info_t *info);
int32 web_util_sessionInfo_set(char *sessFileName, web_session_info_t *info);
void web_util_wizardEntry_print(int32 gotoId, char *iconTitle);
void web_util_wizardIconEntry_print(int32 gotoId, char *icon);
#endif

