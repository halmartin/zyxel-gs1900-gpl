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
 * $Revision: 15740 $
 * $Date: 2011-02-14 16:18:30 +0800 (Mon, 14 Feb 2011) $
 *
 * Purpose : Web CGI dispatch engine
 *
 * Feature :
 *
 */

#ifndef __DISPATCHER_H__
#define __DISPATCHER_H__

/*
 * Include Files
 */
#include <common/sys_error.h>
#include <webui/web_util.h>
#include <webui/web_tabs.h>

/*
 * Symbol Definition
 */
#define WEB_CORE_MODCMD_TOTAL 256

typedef enum web_mod_id_e
{
    WEB_MOD_MENU      = 0,
    WEB_MOD_PANEL     = 1,
    WEB_MOD_SYS       = 2,
    WEB_MOD_PORT      = 3,
    WEB_MOD_TRUNK     = 4,
    WEB_MOD_VLAN      = 5,
    WEB_MOD_IGMP      = 6,
    WEB_MOD_MIRROR    = 7,
    WEB_MOD_L2        = 8,
    WEB_MOD_QOS       = 9,
    WEB_MOD_SNMP      = 10,
    WEB_MOD_SWITCH    = 11,
    WEB_MOD_EEE       = 12,
    WEB_MOD_RATE      = 13,
    WEB_MOD_SYSLOG    = 14,
    WEB_MOD_DOT1X     = 15,
    WEB_MOD_STP       = 16,
    WEB_MOD_LLDP      = 17,
    WEB_MOD_DOS       = 18,
    WEB_MOD_AAA       = 19,
    WEB_MOD_RADIUS    = 20,
    WEB_MOD_RLDP      = 21,
    WEB_MOD_CABLEDIAG = 22,
    WEB_MOD_TOOL      = 23, /* Tool must have id 23 for backward compatible. Mantis#4451 */
    WEB_MOD_MGMT_ACL  = 24,
    WEB_MOD_END,
} web_mod_id_t;

typedef struct WEB_FUNCTION_MAPPER_S
{
    int32 no;
    char* name;
    int32 (*fp)(void);
    int32 priv;
} WEB_FUNCTION_MAPPER_T;

typedef struct WEB_FUNCTION_WRAPPER_S
{
    int32 max;
    WEB_FUNCTION_MAPPER_T funcMapper[];
} WEB_FUNCTION_WRAPPER_T;

typedef struct WEB_MOD_MAPPER_S
{
    int32 no;
    char* name;
    WEB_FUNCTION_WRAPPER_T *wrapper;
} WEB_MOD_MAPPER_T;


/*
 * Data Declaration
 */
extern int32 _webDbgDstFd;
extern char textBuf[SYS_BUF128_LEN];

/*
 * Macro Definition
 */
#define WEB_DEBUG(__fmt__,...) \
    do { \
        if (_webDbgDstFd < 0) { \
            _webDbgDstFd = open("/dev/console", O_RDWR); \
        } \
        if (_webDbgDstFd) { \
            char __msg__[SYS_BUF256_LEN + 1] = {0}; \
            snprintf(__msg__,SYS_BUF256_LEN,__fmt__"\n", ##__VA_ARGS__); \
            write(_webDbgDstFd,__msg__,strlen(__msg__)); \
        } \
    } while (0)

#define MOD_ENTRY( cmd_id, mod ) \
    { \
        no: cmd_id, \
        name: #mod, \
        wrapper: &(mod), \
    }

#define FUNC_ENTRY( __cmd_id, __func, __priv ) \
    { \
        no: __cmd_id, \
        name: #__func, \
        fp: __func, \
        priv: __priv, \
    }
#define PRINT_GOTO_PAGE(cmd)                      \
do{                                           \
    WEB_PRINTF("\n");                           \
    WEB_PRINTF("<!DOCTYPE html PUBLIC \"-//W3C//DTD XHTML 1.0 Frameset//EN\" \"http://www.w3.org/TR/xhtml1/DTD/xhtml1-frameset.dtd\">");\
    WEB_PRINTF("<html xmlns=\"http://www.w3.org/1999/xhtml\">");\
    WEB_PRINTF("<head>");\
    WEB_PRINTF("<meta http-equiv=\"Content-Type\" content=\"text/html; charset=UTF-8\">");\
    WEB_PRINTF("<script type=\"text/javascript\" src=\"/js/baseJS.js\"></script>");\
    WEB_PRINTF("<script type=\"text/javascript\" src=\"/js/util.js\"></script>");\
    WEB_PRINTF("<script type=\"text/javascript\" src=\"/js/jquery.min.js\"></script>");\
    WEB_PRINTF("<script type=\"text/javascript\" src=\"/js/jquery.tablesorter.min.js\"></script>");\
    WEB_PRINTF("</head>\n");\
    WEB_PRINTF("<body>");  \
    WEB_PRINTF("<script language=\"JavaScript\">");             \
    WEB_PRINTF("top.location.replace(\"/cgi-bin/dispatcher.cgi?cmd=%d\")\n", cmd);   \
    WEB_PRINTF("</script>\n");                                  \
    WEB_HTML_BOT_PRINT();                                       \
    return SYS_ERR_OK;                                          \
}while(0)

#define PRINT_LOGOUT() PRINT_GOTO_PAGE(WEB_LOGOUT_GET)

/*
 * Function Declaration
 */

#endif/*__DISPATCHER_H__*/

