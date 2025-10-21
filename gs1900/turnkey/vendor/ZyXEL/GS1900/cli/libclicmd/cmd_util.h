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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : Operate Configuration --- Utilities
 *
 * Feature :
 *
 */

#ifndef __CMD_UTIL_H__
#define __CMD_UTIL_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_error.h>

/*
 * Symbol Definition
 */
#define CMD_TOKENSTR_GET(vline, idx) ((char*) vector_slot(vline, idx))
#define CMD_TOKENNUM_GET(vline) (vector_count(vline))
#define CMD_PORTLIST_GET(tokenNum, portlist) \
do{ \
    SYS_ERR_CHK(cmd_util_portlist_get(argc, argv, tokenNum, portlist)); \
}while(0)

#define CMD_NORMALPORTLIST_GET(tokenNum, portlist) \
do{ \
    SYS_ERR_CHK(cmd_util_normalPortlist_get(argc, argv, tokenNum, portlist)); \
}while(0)

#define CMD_FMTSTR_PRINT(buf, fmt, args...) \
do { \
    sys_util_fmtString_get(buf, fmt, args);  \
    SYS_PRINTF("%s\n", buf); \
} while (0) \

#define CMD_ERR_CONTINUE_PORT(op, lport)            \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        char __portStr[4];                          \
        osal_memset(__portStr, 0, sizeof(__portStr));\
        LP2STR(lport, __portStr);                \
        SYS_PRINTF("Port %s: %s\n", __portStr, SYS_ERR_STR(errCode)); \
        continue;                                   \
    }                                               \
}

#define CMD_ERR_CHK_PORT(op, lport)                 \
do {                                                \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        char __portStr[4];                          \
        osal_memset(__portStr, 0, sizeof(__portStr));\
        LP2STR(lport, __portStr);                \
        SYS_PRINTF("Port %s: %s\n", __portStr, SYS_ERR_STR(errCode)); \
        return SYS_ERR_OK;                          \
    }                                               \
} while (0)

#define CMD_ERR_CONTINUE_VLAN(op, vid)              \
{                                                   \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(errCode)); \
        continue;                                   \
    }                                               \
}

#define CMD_ERR_CHK_VLAN(op, vid)                   \
do {                                                \
    int32 errCode;                                  \
    if ((errCode = (op)) != SYS_ERR_OK)            \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(errCode)); \
        return SYS_ERR_OK;                          \
    }                                               \
} while (0)

#define CMD_ERR_CONTINUE_VLAN_EXIST(vid)            \
{                                                   \
    if (TRUE == sal_vlan_adminEntryExist_ret(vid))  \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(SYS_ERR_VLAN_EXIST)); \
        continue;                                   \
    }                                               \
}

#define CMD_ERR_CONTINUE_VLAN_NOTEXIST(vid)         \
{                                                   \
    if (FALSE == sal_vlan_adminEntryExist_ret(vid)) \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(SYS_ERR_VLAN_NOT_EXIST)); \
        continue;                                   \
    }                                               \
}

#define CMD_ERR_CHK_VLAN_EXIST(vid)                 \
do {                                                \
    if (TRUE == sal_vlan_adminEntryExist_ret(vid))  \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(SYS_ERR_VLAN_EXIST)); \
        return SYS_ERR_OK;                  \
    }                                               \
} while (0)

#define CMD_ERR_CHK_VLAN_NOTEXIST(vid)              \
do {                                                \
    if (FALSE == sal_vlan_adminEntryExist_ret(vid)) \
    {                                               \
        SYS_PRINTF("VLAN %d: %s\n", vid, SYS_ERR_STR(SYS_ERR_VLAN_NOT_EXIST)); \
        return SYS_ERR_OK;              \
    }                                               \
} while (0)

#define CMD_TRUNK_STR_GET(trunkId, str) \
    osal_sprintf(str, "trunk%d", trunkId + 1);

#define CMD_IS_NO_FORM_EXIST()         \
    (0 == osal_strcmp("no", CMD_TOKENSTR_GET(cmd->vline, 0)))

#define PROGRESS_PID_FILE_PREFIX   "/tmp/_cli_progress_"

/*
 * Data Declaration
 */

extern uint32               g_isCliFwProcess;

/*
 * Macro Definition
 */


/*
 * Function Declaration
 */

/* Function Name:
 *      cmd_util_install
 * Description:
 *      Install command to cli tree
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 *      isConfig - is command in set tables
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_install(
    uint32                nodemask,
    uint32                attrmask,
    cmd_set_func          cmdset,
    char                  *cmdstr,
    char                  *cmddesc,
    uint32                isConfig,
    cmd_ext_hidmatch_func hidmatch);

/* Function Name:
 *      cmd_util_nosortCmd_install
 * Description:
 *      Install command with no sort index to cli tree
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 *      isConfig - is command in set tables
 *      nosortidx - no sort index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_nosortCmd_install(
    uint32       nodemask,
    uint32       attrmask,
    cmd_set_func cmdset,
    char         *cmdstr,
    char         *cmddesc,
    uint32       isConfig,
    uint32       nosortidx);

/* Function Name:
 *      cmd_util_portlist_get
 * Description:
 *      Use parsed argv to get config - Logical Portmask
 * Input:
 *      token - position of portlist token
 *      argc  - parsed argument number
 *      argv  - parsed argument string array
 * Output:
 *      pLogicPortmask - logic portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_portlist_get(
    int                  argc,
    char                 *argv[],
    int                  token,
    sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      cmd_util_allportlist_get
 * Description:
 *      Use parsed argv to get config - Logical Portmask
 * Input:
 *      token - position of portlist token
 *      argc  - parsed argument number
 *      argv  - parsed argument string array
 * Output:
 *      pLogicPortmask - logic portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_allportlist_get(
    int                  argc,
    char                 *argv[],
    int                  token,
    sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      cmd_util_normalPortlist_get
 * Description:
 *      Use parsed argv to get config - Normal Port Logical Portmask
 * Input:
 *      token - position of portlist token
 *      argc  - parsed argument number
 *      argv  - parsed argument string array
 * Output:
 *      pLogicPortmask - logic portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_normalPortlist_get(
    int                  argc,
    char                 *argv[],
    int                  token,
    sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      cmd_util_seqTokAry_get
 * Description:
 *      Translate string to token array
 * Input:
 *      tokStr       - sequence string
 *      maxTokSize   - max tokens in the sequence string
 *      maxTokStrLen - max token string length
 * Output:
 *      pTokAry      - token array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_util_seqTokAry_get(
    char   *tokStr,
    uint32 maxTokSize,
    uint32 maxTokStrLen,
    char   **pTokAry);

/* Function Name:
 *      cmd_util_rangeValue_get
 * Description:
 *      Translate range string to min and max values
 * Input:
 *      rangeStr - range string
 * Output:
 *      pMin     - pointer of min value
 *      pMax     - pointer of max value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_CMD_RANGE
 *      SYS_ERR_CMD_RANGE_FORMAT
 * Note:
 *      None
 */
extern int32 cmd_util_rangeValue_get(char *rangeStr, uint32 *pMin, uint32 *pMax);

/* Function Name:
 *      cmd_util_progressPrint_start
 * Description:
 *      Start print progress on cli
 * Input:
 *      What progress symbol you want to print on the console
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void cmd_util_progressPrint_start(char *msg);

/* Function Name:
 *      cmd_util_progressPrint_stop
 * Description:
 *      None
 * Input:
 *      rangeStr - range string
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void cmd_util_progressPrint_stop(void);

#endif /* __CMD_UTIL_H__ */

