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
 * $Revision: 16374 $
 * $Date: 2011-03-21 15:43:28 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Definition of SYS user APIs and its data type
 *
 * Feature : SYS Auto Configuration feature
 *
 */
#ifndef __SAL_SYS_AUTOCFG_H__
#define __SAL_SYS_AUTOCFG_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

#define SYS_AUTOCFG_EXEC_FLAG            "/mnt/autocfg_exec"
#define SYS_AUTOCFG_IPV4_PARAMS          "/tmp/autocfg_ipv4_params"
#define SYS_AUTOCFG_IPV6_PARAMS          "/tmp/autocfg_ipv6_params"
#define SYS_AUTOCFG_NETWORK_FILE         "network-config"
#define SYS_AUTOCFG_NETWORK_LOCALFILE    "/tmp/" SYS_AUTOCFG_NETWORK_FILE
#define SYS_AUTOCFG_CONFIG_LOCALFILE     "/tmp/autocfg_config"
#define SYS_AUTOCFG_ACT_HOST             "/tmp/autocfg_act_host"
#define SYS_AUTOCFG_ACT_FILE             "/tmp/autocfg_act_file"


typedef enum sys_autocfg_dltype_e
{
    SYS_AUTOCFG_DL_AUTO = 0,
    SYS_AUTOCFG_DL_SCP,
    SYS_AUTOCFG_DL_TFTP,
    SYS_AUTOCFG_DL_END
} sys_autocfg_dltype_t;

typedef struct sys_autocfg_s
{
    sys_enable_t         enable;
    sys_autocfg_dltype_t dlType;
    char                 dlScpFileExt[SYS_BUF16_LEN];
} sys_autocfg_t;

typedef struct sys_autocfg_static_s
{
    char file[SYS_FILE_NAME_LEN + 1];
    char host[SYS_HOSTNAME_LEN + 1];
} sys_autocfg_static_t;

/*
 * Data Declaration
 */
#ifdef CONFIG_SYS_AUTO_CONFIGURATION
extern const sys_text_t text_autocfg_dltype[];
#endif

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_sys_autoConfigEnable_set
 * Description:
 *      Set Auto Configuration enable state
 * Input:
 *      enable - enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_autoConfigEnable_get
 * Description:
 *      Get Auto Configuration enable state
 * Input:
 *      None
 * Output:
 *      pEnable - pointer of enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_sys_autoConfigDlType_set
 * Description:
 *      Set Auto Configuration download type
 * Input:
 *      type - download type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigDlType_set(sys_autocfg_dltype_t type);

/* Function Name:
 *      sal_sys_autoConfigDlType_get
 * Description:
 *      Get Auto Configuration download type
 * Input:
 *      None
 * Output:
 *      pType - pointer of download type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigDlType_get(sys_autocfg_dltype_t *pType);

/* Function Name:
 *      sal_sys_autoConfigScpExt_set
 * Description:
 *      Set Auto Configuration scp file extension
 * Input:
 *      ext - file extenstion
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigScpExt_set(char *ext);

/* Function Name:
 *      sal_sys_autoConfigScpExt_get
 * Description:
 *      Get Auto Configuration scp file extension
 * Input:
 *      None
 * Output:
 *      ext - file extenstion
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigScpExt_get(char *ext);

/* Function Name:
 *      sal_sys_autoConfigStaticFile_set
 * Description:
 *      Set Auto Configuration static file name
 * Input:
 *      file - file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigStaticFile_set(char *file);

/* Function Name:
 *      sal_sys_autoConfigStaticFile_get
 * Description:
 *      Get Auto Configuration static file name
 * Input:
 *      None
 * Output:
 *      file - static file name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigStaticFile_get(char *file);

/* Function Name:
 *      sal_sys_autoConfigStaticHost_set
 * Description:
 *      Set Auto Configuration static host name
 * Input:
 *      host - host name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigStaticHost_set(char *host);

/* Function Name:
 *      sal_sys_autoConfigStaticHost_get
 * Description:
 *      Get Auto Configuration static host name
 * Input:
 *      None
 * Output:
 *      host - static host name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_autoConfigStaticHost_get(char *host);

#endif /* __SAL_SYS_AUTOCFG_H__ */

