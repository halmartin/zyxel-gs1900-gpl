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
 * $Revision: 16269 $
 * $Date: 2011-03-14 15:33:17 +0800 (Mon, 14 Mar 2011) $
 *
 * Purpose : FDS Export API
 *
 * Feature : FDS Export API
 *
 */
#ifndef __FDS_EXPORT_H__
#define __FDS_EXPORT_H__

/*
 * Include Files
 */
#include <libfds/fds_default.h>

/*
 * Symbol Definition
 */
#define SYS_VERSION_NUM    (fds_sys_version_ret())
#define SYS_PLATFORM_NAME  (fds_sys_platform_ret())
#define SYS_COPYRIGHT      (fds_sys_copyright_ret())
#define SYS_WEB_URL        (fds_sys_vendorURL_ret())
#define SYS_OBJECT_ID      (fds_sys_objid_ret())
#define SYS_OBJECT_ID_LEN  (fds_sys_objid_length_ret())
#define SYS_FIRMWARE_DATE  (fds_sys_firmwareDate_ret())
#define SYS_FIRMWARE_VERSION    (fds_sys_firmwareVersion_ret())
#define SYS_FIRMWARE_MAGICNUM  (fds_sys_firmwareMagicNumber_ret())
#define SYS_IMG_EXTNAME    (fds_sys_fwFileExt_ret())
#define SYS_CFG_EXTNAME    (fds_sys_cfgFileExt_ret())

#define SYSINFO_SERIALNUM_VARNAME "sn"
#define SYSINFO_HWVER_VARNAME     "VID"
#define SYSINFO_MULTILANG_VARNAME "multilang"
#define SYSINFO_MRDFLAG_VARNAME   "mrd"
#define SYSINFO_MAC_START_VARNAME "mac_start"
#define SYSINFO_MAC_END_VARNAME   "mac_end"
#define BDINFO_MACADDR_VARNAME    "ethaddr"
#define BDINFO_BOARDMODEL_VARNAME       "boardmodel"
#define BDINFO_BOARDVERSION_VARNAME     "boardversion"
#define BDINFO_ETHACT_VARNAME           "ethact"

/* Max config file header length */
#define SYS_CMD_CONFIGFILEHDR_LEN   1024

/*
 * Data Declaration
 */
typedef enum fds_infoPart_e
{
    FDS_INFO_BDINFO,
    FDS_INFO_SYSINFO,
    FDS_INFO_END
} fds_infoPart_t;

typedef struct fds_infotbl_s
{
    char           *infoname;
    fds_infoPart_t infopart;
    char           *description;
} fds_infotbl_t;

typedef struct fds_monthStrParse_s
{
    char           monthCharStr[SYS_BUF32_LEN+1];
    char           monthNumStr[SYS_BUF32_LEN+1];
} fds_monthStrParse_t;


/*
 * Macro Definition
 */
/* Function Name:
 *      fds_infoTblSize_ret
 * Description:
 *      Return info table size
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      table size
 * Note:
 *      None
 */
extern uint32 fds_infoTblSize_ret(void);

/* Function Name:
 *      fds_infoTblEntry_get
 * Description:
 *      Get Info table entry
 * Input:
 *      index - entry index
 * Output:
 *      pInfoTbl - pointer of info entry
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_infoTblEntry_get(uint32 index, fds_infotbl_t *pInfoTbl);

/* Function Name:
 *      fds_cmd_cfgFileHdr_print
 * Description:
 *      Print configuration file header string
 * Input:
 *      None
 * Output:
 *      hdr - configuration file header string
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_cmd_cfgFileHdr_print(char *hdr);

/*
 * Function Declaration
 */
/* Function Name:
 *      fds_sys_version_ret
 * Description:
 *      Return system version number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System object id
 * Note:
 *      None
 */
extern const char *fds_sys_version_ret(void);

/* Function Name:
 *      fds_sys_platform_ret
 * Description:
 *      Return system platform name
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System platform name
 * Note:
 *      None
 */
extern const char *fds_sys_platform_ret(void);

/* Function Name:
 *      fds_sys_copyright_ret
 * Description:
 *      Return system copyright description
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System copyright
 * Note:
 *      None
 */
extern const char *fds_sys_copyright_ret(void);

/* Function Name:
 *      fds_sys_vendorURL_ret
 * Description:
 *      Return system vendor URL
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System vendor URL
 * Note:
 *      None
 */
extern const char *fds_sys_vendorURL_ret(void);

/* Function Name:
 *      fds_sys_objid_ret
 * Description:
 *      Return system object id
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System object id
 * Note:
 *      None
 */
extern const char *fds_sys_objid_ret(void);

/* Function Name:
 *      fds_sys_cfgFileExt_ret
 * Description:
 *      Return vendor defined configuration file extention name
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      File extension name
 * Note:
 *      None
 */
extern const char *fds_sys_cfgFileExt_ret(void);

/* Function Name:
 *      fds_sys_fwFileExt_ret
 * Description:
 *      Return vendor defined firmware image file extention name
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      File extension name
 * Note:
 *      None
 */
extern const char *fds_sys_fwFileExt_ret(void);

/* Function Name:
 *      fds_sys_objid_array_get
 * Description:
 *      Get system object id array
 * Input:
 *      None
 * Output:
 *      pObjectId - pointer of system object id array
 * Return:
 *      None
 * Note:
 *      None
 */
extern void fds_sys_objid_array_ret(uint8 *pObjectId);

/* Function Name:
 *      fds_sys_objid_length_ret
 * Description:
 *      Return system object id length
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System object id length
 * Note:
 *      None
 */
extern const int fds_sys_objid_length_ret(void);

/* Function Name:
 *      fds_sys_description_ret
 * Description:
 *      Get system description
 * Input:
 *      None
 * Output:
 *      descp - system description
 * Return:
 *      System description
 * Note:
 *      None
 */
extern int32 fds_sys_description_get(char *descp);

/* Function Name:
 *      fds_sys_loaderVersionDate_get
 * Description:
 *      Get loader version and date with special format
 * Input:
 *      None
 * Output:
 *      loaderVer: loader version string
 *      loaderDate: loader date string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_sys_loaderVersionDate_get(char *loaderVer, char *loaderDate);

/* Function Name:
 *      fds_sys_firmwareDate_ret
 * Description:
 *      Return system firmware built date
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
extern const char *fds_sys_firmwareDate_ret(void);

/* Function Name:
 *      fds_sys_firmwareVersion_ret
 * Description:
 *      Return system firmware version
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
const char *fds_sys_firmwareVersion_ret(void);

/* Function Name:
 *      fds_sys_firmwareMagicNumber_ret
 * Description:
 *      Return firmware image magic number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      Password
 * Note:
 *      None
 */
extern const uint32 fds_sys_firmwareMagicNumber_ret(void);


/* Function Name:
 *      fds_sys_remoteDebugEnable_ret
 * Description:
 *      Return remote debug enable state
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      Password
 * Note:
 *      None
 */
extern const sys_enable_t fds_sys_remoteDebugEnable_ret(void);

#endif /* __FDS_EXPORT_H__ */

