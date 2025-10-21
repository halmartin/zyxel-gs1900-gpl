/* modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 10918 $
 * $Date: 2010-07-19 11:22:34 +0800 (Mon, 19 Jul 2010) $
 *
 * Purpose : reboot/reset Web Page
 *
 * Feature : Reboot/reset Web Page
 *
 */
#ifndef _WEB_TOOL_H_
#define _WEB_TOOL_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_tool_cmd_e
{
    WEB_REBOOT_GET = (WEB_MOD_TOOL * WEB_CORE_MODCMD_TOTAL),
    WEB_REBOOT_POST                  = 5889,
    WEB_RESET_GET                    = 5890,
    WEB_RESET_POST                   = 5891,
    WEB_USE_NEW_LANG_POST            = 5892,
    WEB_HTTPUPDATE_GET               = 5893,

    /*Save Config*/
    WEB_TOOL_SAVECONFIG_GET          = 5894,
    WEB_TOOL_SAVECONFIG_POST         = 5895,
    /*Restore Config*/
    WEB_TOOL_RESTORECONFIG_GET       = 5896,
    WEB_TOOL_RESTORECONFIG_POST      = 5897,
    /*Management Config*/
    WEB_TOOL_MANAGECONFIG_GET        = 5898,
    WEB_TOOL_MANAGECONFIG_POST       = 5899,

    WEB_TOOL_DELCONFIG_POST          = 5900,

    WEB_TOOL_BACKUPMANAGER_GET       = 5901,
    WEB_TOOL_BACKUPMANAGER_POST      = 5902, /* Must be 5902 for backward compatible */
    WEB_TOOL_UPGRADEMANAGER_GET      = 5903,
    WEB_TOOL_UPGRADEMANAGER_POST     = 5904,

    WEB_TOOL_DUALIMAGE_GET           = 5905, /* Must be 5905 for backward compatible */
    WEB_TOOL_DUALIMAGE_POST          = 5906, /* Must be 5906 for backward compatible */
    WEB_TOOL_CFRMDUALIMAGECHG_GET    = 5907,
    WEB_TOOL_CFRMDUALIMAGECHG_POST   = 5908,

    WEB_TOOL_FILEPROCPAGE_GET        = 5909,
    WEB_TOOL_RUNNINGCFG_PROCPAGE_GET = 5910,
    WEB_TOOL_FILEPROCSTATS_GET       = 5911,

    WEB_TOOL_CFRMREBOOT_IMAGE_GET    = 5912,
    WEB_TOOL_CFRMREBOOT_CONFIG_GET   = 5913,

    WEB_TOOL_UPLOAD_CERT_GET         = 5914,
    WEB_TOOL_UPLOAD_CERT_POST        = 5915,

    WEB_TOOL_END,
}web_tool_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T toolWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
extern int32 web_reboot_get(void);
extern int32 web_reboot_post(void);
extern int32 web_reset_get(void);
extern int32 web_reset_post(void);
extern int32 web_use_new_lang_post(void);
extern int32 web_httpUpdate_get(void);
extern int32 web_tool_saveConfig_get(void);
extern int32 web_tool_saveConfig_post(void);

extern int32 web_tool_restoreConfig_get(void);
extern int32 web_tool_restoreConfig_post(void);

extern int32 web_tool_manageConfig_get(void);
extern int32 web_tool_manageConfig_post(void);

#ifdef CONFIG_SYS_MULTI_CONFIGURATION
extern int32 web_tool_selConfig_post(void);
extern int32 web_tool_delConfig_post(void);
#endif /* CONFIG_SYS_MULTI_CONFIGURATION */
extern int32 web_tool_backupManager_get(void);
extern int32 web_tool_backupManager_post(void);
extern int32 web_tool_upgradeManager_get(void);
extern int32 web_tool_upgradeManager_post(void);
#ifdef CONFIG_SYS_DUAL_IMAGE
extern int32 web_tool_dualImage_get(void);
extern int32 web_tool_dualImage_post(void);
extern int32 web_tool_cfrmDualImageChg_get(void);
extern int32 web_tool_cfrmDualImageChg_post(void);
#endif /* CONFIG_SYS_DUAL_IMAGE */
extern int32 web_tool_fileProcessingPage_get(void);
extern int32 web_tool_runningCfgProcessingPage_get(void);
extern int32 web_tool_fileProcessStatus_get(void);

extern int32 web_tool_cfrmRebootImage_get(void);
extern int32 web_tool_cfrmRebootConfig_get(void);
extern int32 web_tool_waitRebootPage_get(void);

extern int32 web_tool_cfrmMultiCfgChg_get(void);
extern int32 web_tool_cfrmMultiCfgChg_post(void);

extern int32 web_tool_updateCert_get(void);
extern int32 web_tool_updateCert_post(void);

#endif /*_WEB_TOOL_H_*/

