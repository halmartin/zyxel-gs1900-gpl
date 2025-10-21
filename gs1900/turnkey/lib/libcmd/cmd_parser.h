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
 * Purpose : Configuration Parser Core Functions
 *
 * Feature : Configuration Parser
 *           1) Parse text format startup config file to shared memory structure
 *           2) Parse shared memory structure to text format config file
 *
 */

#ifndef __CMD_PARSER_H__
#define __CMD_PARSER_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define MAX_CMD_WORDS 20
#define MAX_CMD_ARGVS 10
#define CMD_TMP_DIFF_FILE_BASENAME "/tmp/cmd_tmp_diff"

#define DFLT_SYS_CFG_HEAD_START "! System Description: ZyXEL GS1900-"

/*
 * Data Declaration
 */
extern uint32 g_cmdIsDiff;
extern uint32 g_cmdIsParserRun;

/*
 * Macro Definition
 */
#define CMD_IS_PARSER_RUN() (cmd_isParserRun_ret())
#define CMD_IS_CLI_RUN()    (!cmd_isParserRun_ret())
#define IS_CONFIG_FILE_VALID(filename)   (TRUE == cmd_configValidFileCheck_ret(filename))
#define IS_CONFIG_FILE_INVALID(filename) (FALSE == cmd_configValidFileCheck_ret(filename))


#define CMD_WRITE_TO_FILE(fp, str)          \
do {                                        \
    fwrite(str, 1, osal_strlen(str), fp);   \
    g_cmdIsDiff = TRUE;                     \
} while(0)

#define CMD_WRITE_INDENT(fp, num)           \
do {                                        \
    uint32 __i;                             \
    for (__i = 0; __i < num; __i++)         \
        fputc(' ', fp);                     \
} while (0)

#define CMD_WRITE_TO_FILE_INDENT1(fp, str) \
do {                                       \
    CMD_WRITE_INDENT(fp, 1);               \
    CMD_WRITE_TO_FILE(fp, str);            \
} while (0)

#define CMD_WRITE_TO_FILE_INDENT2(fp, str) \
do {                                       \
    CMD_WRITE_INDENT(fp, 2);               \
    CMD_WRITE_TO_FILE(fp, str);            \
} while (0)

#define CMD_WRITE_TO_FILE_INDENT3(fp, str) \
do {                                       \
    CMD_WRITE_INDENT(fp, 3);               \
    CMD_WRITE_TO_FILE(fp, str);            \
} while (0)

#define CMD_WRITE_TO_FILE_INTFVLAN(fp, str, vmskStr)       \
do {                                                       \
    char _cmd[MAX_CMD_STRLEN];                             \
    osal_sprintf(_cmd, "interface range vlan%s\n", vmskStr); \
    CMD_WRITE_TO_FILE(fp, _cmd);                           \
    CMD_WRITE_TO_FILE_INDENT1(fp, str);                    \
    CMD_WRITE_TO_FILE_INDENT1(fp, "exit\n");               \
} while (0)

#define CMD_SAVE_IF_TRKLP_SKIP(__port)   \
do {                                       \
    if (IS_TRKLP(__port))                  \
    {                                      \
        return SYS_ERR_OK;                 \
    }                                      \
} while (0)

/* Function Name:
 *      cmd_parser_init
 * Description:
 *      Initial cli engine for config parser
 * Input:
 *      cmd - command string which need to be parsed
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_parser_init(void);

/* Function Name:
 *      cmd_parser_run
 * Description:
 *      Parse the commands in config file and set config to shared memory
 *      with cli command set functions
 * Input:
 *      fp - file pointer of config file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_parser_run(FILE *fp);

/* Function Name:
 *      cmd_configFile2Shm_copy
 * Description:
 *      Parse config file and save it as shared memory structure
 * Input:
 *      filename - config file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_configFile2Shm_copy(char *filename);

/* Function Name:
 *      cmd_configValidFile_convert
 * Description:
 *      Parse config file and remove invalid command strings
 * Input:
 *      filename - config file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_configValidFile_convert(char *filename);

/* Function Name:
 *      cmd_configValidFileCheck_ret
 * Description:
 *      Check the config file is valid or invalid
 * Input:
 *      filename - config file name
 * Output:
 *      None
 * Return:
 *      TRUE  - the config file is valid
 *      FALSE - the config file is invalid
 * Note:
 *      None
 */
extern uint32 cmd_configValidFileCheck_ret(char *filename);

/* Function Name:
 *      cmd_configValidFileHdrCheck_ret
 * Description:
 *      Check the config file header is valid or invalid
 * Input:
 *      filename - config file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK  - the config file header is valid
 *      SYS_ERR_CFG_INVALID - the config file header is invalid
 *      SYS_ERR_FILE_OPEN - unable to open file.
 * Note:
 *      Compare the config file header - DFLT_SYS_CFG_HEAD_START
 */
uint32 cmd_configValidFileHdrCheck_ret(char *filename);

/* Function Name:
 *      cmd_parsre_intfPortCmd_save
 * Description:
 *      Save configuration of specific port interface
 * Input:
 *      catid  - catagory id
 *      port   - port id
 *      toFile - destination file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_parsre_intfPortCmd_save(uint32 catid, sys_logic_port_t port, FILE *fp);

/* Function Name:
 *      cmd_parser_intfVlanCmd_save
 * Description:
 *      Save configuration of specific vlan interface
 * Input:
 *      catid  - catagory id
 *      vid    - vlan id
 *      toFile - destination file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_parser_intfVlanCmd_save(uint32 catid, sys_vid_t vid, FILE *fp);

/* Function Name:
 *      cmd_parser_runningFile_print
 * Description:
 *      Traverse all shared memory and print commands as text file
 * Input:
 *      catid  - catagory id
 *      toFile - destination file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_parser_runningFile_print(uint32 catid, char *toFile);

/* Function Name:
 *      cmd_catName_get
 * Description:
 *      Get category of the command
 * Input:
 *      id - category id
 * Output:
 *      catname - category name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_catName_get(cat_id_t id, char *catname);

/* Function Name:
 *      cmd_isParserRun_ret
 * Description:
 *      Return the parser run status
 * Input:
 *      None
 * Output:
 *      status - parser run status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern uint32 cmd_isParserRun_ret(void);

#endif /* __CMD_PARSER_H__ */

