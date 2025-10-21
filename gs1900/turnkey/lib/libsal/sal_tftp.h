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
 * $Revision: 14210 $
 * $Date: 2010-11-16 18:21:05 +0800 (Tue, 16 Nov 2010) $
 *
 * Purpose : SAL TFTP
 *
 * Feature : SAL TFTP
 *
 */
#ifndef __SAL_TFTP_H__
#define __SAL_TFTP_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define SYS_TFTP_ERR_FILE "/var/tftperr"

typedef enum sys_tftpFileType_e
{
    SYS_TFTP_FILETYPE_IMAGE = 0,
    SYS_TFTP_FILETYPE_CONFIG,
    SYS_TFTP_FILETYPE_END
} sys_tftpFileType_t;

typedef enum sys_tftpOpType_e
{
    SYS_TFTP_OPTYPE_DOWNLOAD = 0,
    SYS_TFTP_OPTYPE_UPLOAD,
    SYS_TFTP_OPTYPE_END
} sys_tftpOpType_t;


/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_tftp_fwImage_download
 * Description:
 *      Download firmware from the TFTP server and upgrade to sepecific flash partition
 * Input:
 *      lFilename - local file name
 *      rFilename - remote file name
 *      host      - host name of the TFTP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      download firmware from tftp server
 */
extern int32 sal_tftp_fwImage_download(char *lFilename, char *rFilename, char *host);

/* Function Name:
 *      sal_tftp_fwImage_upload
 * Description:
 *      Copy firmware image from specific partition and upload it to TFTP server
 * Input:
 *      partition - flash partition index (0 or 1)
 *      rFilename - remote file name
 *      host      - host name of the TFTP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      upload firmware to tftp server
 */
extern int32 sal_tftp_fwImage_upload(uint32 partition, char *rFilename, char *host);

/* Function Name:
 *      sal_tftp_config_download
 * Description:
 *      Download config file from the TFTP server and save to specific path
 * Input:
 *      lFilename - local file name
 *      rFilename - remote file name
 *      host      - host name of the TFTP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      download config from tftp server
 */
extern int32 sal_tftp_config_download(char *lFilename, char *rFilename, char *host);

/* Function Name:
 *      sal_tftp_config_upload
 * Description:
 *      Copy config from specific path and upload it to TFTP server
 * Input:
 *      lFilename - local file name
 *      rFilename - remote file name
 *      host      - host name of the TFTP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      upload config to tftp server
 */
extern int32 sal_tftp_config_upload(char *lFilename, char *rFilename, char *host);

/* Function Name:
 *      sal_tftp_language_download
 * Description:
 *      Download language file from the TFTP server and save to specific path
 * Input:
 *      lFilename - local file name
 *      rFilename - remote file name
 *      host      - host name of the TFTP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      download language from tftp server
 */
extern int32 sal_tftp_language_download(char *lFilename, char *rFilename, char *host);

/* Function Name:
 *      sal_tftp_serverHost_set
 * Description:
 *      Set TFTP Server IP
 * Input:
 *      type  - File type
 *      pHost - TFTP server host name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_tftp_serverHost_set(uint32 type, char *pHost);

/* Function Name:
 *      sal_tftp_serverHost_get
 * Description:
 *      Get TFTP Server Host
 * Input:
 *      type  - File type
 * Output:
 *      pHost - TFTP server host name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_tftp_serverHost_get(uint32 type, char *pHost);

/* Function Name:
 *      sal_tftp_rmtFilename_set
 * Description:
 *      Set TFTP Server IP
 * Input:
 *      type     - File type
 *      filename - TFTP server remote file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_tftp_rmtFilename_set(uint32 type, char *filename);

/* Function Name:
 *      sal_tftp_rmtFilename_get
 * Description:
 *      Get TFTP Server IP
 * Input:
 *      type     - File type
 * Output:
 *      filename - TFTP server remote file name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_tftp_rmtFilename_get(uint32 type, char *filename);
#endif /* __SAL_TFTP_H__ */

