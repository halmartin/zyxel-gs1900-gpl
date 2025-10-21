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
 * Feature : SYS Firmware feature
 *
 */
#ifndef __SAL_SYS_FW_H__
#define __SAL_SYS_FW_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define TMP_UPLOAD_DIR              "/tmp/upload"
#define TMP_FWIMG_FILENAME          TMP_UPLOAD_DIR"/tmp_vmlinux.bix"
#define TMP_FWIMG_WRITESTATUS       "/tmp/tmp_img_write_status"
#define SNMP_FWIMG_WRITESTATUS       "/tmp/snmp_fw_write_status"

#define TMP_FWIMG_WRITESTATUS_OK                    "0"
#define TMP_FWIMG_WRITESTATUS_FAILED                "1"
#define TMP_FWIMG_WRITESTATUS_FAILED_FILENAME       "2"

#define TMP_FWIMG_HTTPINFO          "/tmp/tmp_fwimg_httpinfo"
#define TMP_FWIMG_CURRSELPART       "/tmp/tmp_fwimg_currselpart"
#define FWIMG_UPGRAING_LOCK_FILE    "/tmp/fwimg_process_lock"
#define SYS_DFLT_FW_PARTITION       0
#define FWIMG_MAX_SIZE_DUAL_16MB    (6976 * 1024) /* 7143424 Bytes */
#define FWIMG_MAX_SIZE_16MB         (7168 * 1024) /* 7340032 Bytes */
#define FWIMG_MAX_SIZE_8MB          (6784 * 1024) /* 6946816 Bytes */
#define FWIMG_MAX_SIZE_4MB          (3456 * 1024) /* 3538944 Bytes */
/* It is save to keep some free memory for existing processes. */
#define SYS_SUFFICIENT_MEM_MIN      (1024) /* 1024 KBytes */

/* JFFS2 */
#if defined(CONFIG_FLASH_LAYOUT_TYPE1)
#define JFFS2_CFG_MTDDEV     "/dev/mtdblock2"
#elif defined(CONFIG_FLASH_LAYOUT_TYPE2)
#define JFFS2_CFG_MTDDEV     "/dev/mtdblock3"
#elif defined(CONFIG_FLASH_LAYOUT_TYPE3)
#define JFFS2_CFG_MTDDEV     "/dev/mtdblock3"
#define JFFS2_LOG_MTDDEV     "/dev/mtdblock4"
#endif

#define JFFS2_CFG_TARGET_DIR "/mnt"
#ifdef CONFIG_FLASH_LAYOUT_TYPE3
#define JFFS2_LOG_TARGET_DIR "/mntlog"
#else
#define JFFS2_LOG_TARGET_DIR "/mnt"
#endif

#if defined(CONFIG_FLASH_SIZE_4MB)
#define SYS_FLASH_MB_SIZE 4
#elif defined(CONFIG_FLASH_SIZE_8MB)
#define SYS_FLASH_MB_SIZE 8
#elif defined(CONFIG_FLASH_SIZE_16MB)
#define SYS_FLASH_MB_SIZE 16
#endif


/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
#define FLSH_LOADER_MTDDEV "/dev/mtdchar0"
#define FLSH_BDINFO_MTDDEV "/dev/mtdchar2"
#define FLSH_IMG_MTDDEV_GET(partition, devStr) \
do { \
    sys_flsh_layout_t flshLayout = SYS_FLSH_LAYOUT_TYPE2; \
    SYS_ERR_CHK(sal_sys_boardFlshLayout_get(&flshLayout));\
    osal_memset(devStr, 0, sizeof(devStr));\
    switch (flshLayout)\
    {\
        case SYS_FLSH_LAYOUT_TYPE1:\
            if (partition == 0) \
                osal_strcpy(devStr, "/dev/mtdchar6");\
            else if (partition == 1)\
                osal_strcpy(devStr, "/dev/mtdchar8");\
            break;\
        case SYS_FLSH_LAYOUT_TYPE2:\
            if (partition == 0) \
                osal_strcpy(devStr, "/dev/mtdchar8");\
            else if (partition == 1)\
                osal_strcpy(devStr, "/dev/mtdchar10");\
            break;\
        case SYS_FLSH_LAYOUT_TYPE3:\
        default:\
            if (partition == 0) \
                osal_strcpy(devStr, "/dev/mtdchar10");\
            else if (partition == 1)\
                osal_strcpy(devStr, "/dev/mtdchar12");\
    }\
} while (0)

#define FLSH_SYSINFO_MTDDEV_GET(devStr) \
do { \
    sys_flsh_layout_t flshLayout = SYS_FLSH_LAYOUT_TYPE2; \
    SYS_ERR_CHK(sal_sys_boardFlshLayout_get(&flshLayout));\
    osal_memset(devStr, 0, sizeof(devStr));\
    switch (flshLayout)\
    {\
        case SYS_FLSH_LAYOUT_TYPE1:\
            osal_strcpy(devStr, "/dev/mtdchar10");\
            break;\
        case SYS_FLSH_LAYOUT_TYPE2:\
        case SYS_FLSH_LAYOUT_TYPE3:\
        default:\
            osal_strcpy(devStr, "/dev/mtdchar4");\
    }\
} while (0)

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_sys_fwImageHdrInfo_get
 * Description:
 *      Get
 * Input:
 *      partition - flash partition index
 * Output:
 *      pMagic    - Image magic header
 *      pTime     - Image build time
 *      pSize     - Image size
 *      pName     - Image name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_IMAGE_INVALID
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 * Note:
 *    None
 */
extern int32 sal_sys_fwImageHdrInfo_get(
    uint32 partition,
    uint32 *pMagic,
    uint32 *pTime,
    uint32 *pSize,
    char   *pName);

/* Function Name:
 *      sal_sys_fwImageFlshVer_get
 * Description:
 *      Get firmware version string stored in image tail
 * Input:
 *      partition - flash partition index
 * Output:
 *      pVer      - Firmware version string in image tail
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_fwImageFlshVer_get(uint32 partition, char *pVer);

/* Function Name:
 *      sal_sys_fwImageVer_check
 * Description:
 *      Write firmware binary to flash partition
 * Input:
 *      fullname - full path name of tmp image file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IMAGE_INVALID
 *      SYS_ERR_IMAGE_NOT_SUPPORT
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_sys_fwImageVer_check(char *filepath);

/* Function Name:
 *      sal_sys_fwImageCrc32_check
 * Description:
 *      Write firmware binary to flash partition
 * Input:
 *      fullname - full path name of tmp image file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IMAGE_INVALID
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_sys_fwImageCrc32_check(char *fullname);

/* Function Name:
 *      sal_sys_fwImageLock_check
 * Description:
 *      Check if there is another firmware upgrade process is running or not.
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IMAGE_PROCESSING
 * Note:
 *      None
 */
extern int32 sal_sys_fwImageLock_check(void);

/* Function Name:
 *      sal_sys_fwImageLock_take
 * Description:
 *      Take firmware upgrade lock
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
extern int32 sal_sys_fwImageLock_take(void);

/* Function Name:
 *      sal_sys_fwImageLock_give
 * Description:
 *      Give firmware upgrade lock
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
extern int32 sal_sys_fwImageLock_give(void);

/* Function Name:
 *      sal_sys_fwImage_write
 * Description:
 *      Write firmware binary to flash partition
 * Input:
 *      fullname  - full path name of tmp image file
 *      partition - flash partition index
 *      filename  - firmware image file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_IMAGE_INVALID
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_fwImage_write(char *fullname, uint32 partition, char *filename);

/* Function Name:
 *      sal_sys_fwImage_backup
 * Description:
 *      Backup firmware binary to specific path
 * Input:
 *      partition - flash partition index
 *      fullname  - full path name of backup destination
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_IMAGE_INVALID
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_sys_fwImage_backup(uint32 partition, char *fullname);

#ifdef CONFIG_SYS_FW_UPGRADE_SAVEMEM
/* Function Name:
 *      sal_sys_fwImageSaveMem_gen
 * Description:
 *      Generate empty firmware image file to make sure upgrade firmware will not fail because of
 *      out or memory
 * Input:
 *      fullname  - full path name of empty firmware image
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_fwImageSaveMem_gen(char *fullname);
#endif /* CONFIG_SYS_FW_UPGRADE_SAVEMEM */

#ifdef CONFIG_SYS_FW_UPGRADE_CHECKMEM
/* Function Name:
 *      sal_sys_fwImageFreeMem_check
 * Description:
 *      Check current free memory is sufficient for upgrade firmware or not
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IMAGE_OUT_OF_MEMORY
 * Note:
 *      None
 */
extern int32 sal_sys_fwImageFreeMem_check(void);
#endif

#ifdef CONFIG_SYS_DUAL_IMAGE
/* Function Name:
 *      sal_sys_dualImage_sel
 * Description:
 *      Select the firmware image with index of the dual images
 * Input:
 *      partition - flash partition index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_IOCTL
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_DEV_WRITE
 * Note:
 *    None
 */
extern int32 sal_sys_dualImage_sel(uint32 partition);

/* Function Name:
 *      sal_sys_dualImageCurrSel_get
 * Description:
 *      Get current selected image partition index
 * Input:
 *      None
 * Output:
 *      pPartition - flash partition index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 * Note:
 *    None
 */
extern int32 sal_sys_dualImageCurrSel_get(uint32 *pPartition);

/* Function Name:
 *      sal_sys_dualImageFileName_set
 * Description:
 *      Set image file name of specific partition
 * Input:
 *      partition - flash partition index
 *      pFilename - file name of the image
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_IOCTL
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_DEV_WRITE
 * Note:
 *    None
 */
extern int32 sal_sys_dualImageFileName_set(uint32 partition, char *pFilename);

/* Function Name:
 *      sal_sys_dualImageFileName_get
 * Description:
 *      Get image file name of specific partition
 * Input:
 *      partition - flash partition index
 * Output:
 *      pFilename - file name of the image
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 * Note:
 *    None
 */
extern int32 sal_sys_dualImageFileName_get(uint32 partition, char *pFilename);

/* Function Name:
 *      sal_sys_dualImage_erase
 * Description:
 *      Erase backup image flash partition
 * Input:
 *      partition - flash partition index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_IMAGE_ERASE_ACTIVE
 * Note:
 *    None
 */
extern int32 sal_sys_dualImage_erase(uint32 partition);
#endif /* CONFIG_SYS_DUAL_IMAGE */

/* Function Name:
 *      sal_sys_loaderInfo_get
 * Description:
 *      Get boot loader version and date
 * Input:
 *      None
 * Output:
 *      version - boot loader image version
 *      date    - boot loader image build date
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 * Note:
 *    None
 */
extern int32 sal_sys_loaderInfo_get(char *version, char *date);

/* Function Name:
 *      sal_sys_bdinfoVar_get
 * Description:
 *      Get BDINFO partition variables
 * Input:
 *      name   - BDINFO variable name
 * Output:
 *      pValue - BDINFO variable value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_IOCTL
 *      SYS_ERR_INFO_BADCRC
 *      SYS_ERR_INFO_NOT_EXIST
 * Note:
 *    None
 */
extern int32 sal_sys_bdinfoVar_get(char *name, char *pValue);

/* Function Name:
 *      sal_sys_bdinfoVar_set
 * Description:
 *      Set BDINFO partition variables
 * Input:
 *      name  - BDINFO variable name
 *      value - BDINFO variable value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_DEV_WRITE
 *      SYS_ERR_IOCTL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_sys_bdinfoVar_set(char *name, char *value);

/* Function Name:
 *      sal_sys_fwImageMd5sum_get
 * Description:
 *      Get the md5 checksum of firmware binary
 * Input:
 *      partition - flash partition index
 * Output:
 *      md5sum    - md5 checksum
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 * Note:
 *    None
 */
extern int32 sal_sys_fwImageMd5sum_get(uint32 partition, char *md5sum);
#endif /* __SAL_SYS_FW_H__ */

