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
 * $Revision: 16116 $
 * $Date: 2011-03-07 09:20:10 +0800 (Mon, 07 Mar 2011) $
 *
 * Purpose : Mount File System
 *
 * Feature : Mount File System
 */

 /*
 * Include Files
 */
#include <unistd.h>
#include <mtd/mtd-user.h>

#include <common/sys_def.h>
#include <libsal/sal_sys.h>
#include <libsal/sal_util.h>
#include <turnkey/image.h>


/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
uint32 bootmsg = 0;

/*
 * Macro Definition
 */
#define MOUNT_RET_PRINTF(ret, fmt, args...) \
do { \
    if (BOOTMSG_LEVEL_ALL == bootmsg) \
        osal_printf(fmt, ## args); \
    else if (BOOTMSG_LEVEL_FAIL == bootmsg && (ret < 0)) \
        osal_printf(fmt, ## args); \
} while(0)

/*
 * Function Declaration
 */

static int32 _sysinfoVar_get(char *name, char *pValue)
{
    char *buf = NULL;
    char *data_ptr = NULL;
    char *varname = NULL;
    char devStr[16];
    int32 fd = -1;
    int32 i = 0;
    int32 nxt = 0;
    int32 varval = 0;
    //uint32 calchksum = 0;
    uint32 crc = 0;
    uint32 size = 0;
    mtd_info_t mtd_info;

    SYS_PARAM_CHK((NULL == name), SYS_ERR_NULL_POINTER);
    SYS_PARAM_CHK((NULL == pValue), SYS_ERR_NULL_POINTER);

    osal_memset(devStr, 0, sizeof(devStr));

    osal_strcpy(devStr, "/dev/mtdchar4");

    if ((fd = open(devStr, O_RDONLY)) < 0)
        return SYS_ERR_DEV_OPEN;

    /* Get MTD partition size information */
    if (ioctl(fd, MEMGETINFO, &mtd_info) < 0)
    {
        close(fd);

        return SYS_ERR_IOCTL;
    }

    size = SYSINFO_ENV_SIZE;

    if (size > mtd_info.size)
        size = mtd_info.size;

    buf = malloc(size);
    /* Skip CRC field */
    data_ptr = buf + 4;

    if (read(fd, buf, size) < 0)
    {
        close(fd);
        free(buf);

        return SYS_ERR_DEV_READ;
    }

    close(fd);

    crc = ((buf[0] & 0xFF) << 24) + ((buf[1] & 0xFF) << 16) + ((buf[2] & 0xFF) << 8) + (buf[3] & 0xFF);

#if 0
    calchksum = sal_util_crc32_ret(calchksum, data_ptr, size - 4);
    /* Check CRC */
    if (crc != calchksum)
    {
        free(buf);

        return SYS_ERR_INFO_BADCRC;
    }
#endif

    for (i = 0; *(data_ptr + i) != '\0'; i = nxt + 1)
    {
        varname = data_ptr + i;
        varval = 0;

        for (nxt = i; *(data_ptr + nxt) != '\0'; ++nxt)
        {
            if (nxt > size)
            {
                free(buf);

                return SYS_ERR_INFO_NOT_EXIST;
            }

            if ('=' == *(data_ptr + nxt))
            {
                if (0 == osal_strncmp(name, varname, nxt - i))
                {
                    varval = nxt + 1;
                }
            }
        }
        if (0 != varval)
        {
            osal_strncpy(pValue, data_ptr + varval, nxt - varval);
            pValue[nxt - varval] = '\0';
            free(buf);

            return SYS_ERR_OK;
        }
    }

    free(buf);

    return SYS_ERR_INFO_NOT_EXIST;
}

static void _bootmsgLevel_init(void)
{
    int ret = SYS_ERR_FAILED;
    char val[SYS_BUF16_LEN];

    SYS_MEM_CLEAR(val);

    ret = _sysinfoVar_get("bootmsg", val);

    if (SYS_ERR_OK == ret)
        bootmsg = atoi(val);
    else
        bootmsg = BOOTMSG_LEVEL_NONE;
}

static void dev_fs_mount(void)
{
    int32 ret;
    char cmd[SYS_BUF128_LEN];

    /* Mount dev File System */
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -t devpts devpts /dev/pts > /dev/null");
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount DEV File System....%s\n", (ret < 0) ? "Failed" : "OK");
}

static void proc_fs_mount(void)
{
    int32 ret;
    char cmd[SYS_BUF128_LEN];

    /* Mount proc File System */
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -t proc proc /proc > /dev/null");
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount PROC File System........%s\n", (ret < 0) ? "Failed" : "OK");
}

#ifdef CONFIG_SYS_KERNEL_LINUX_COMPRESSED_FS
static void sqfs_fs_mount(void)
{
    int32 ret;
    char cmd[SYS_BUF128_LEN];

    /* Mount Squash File System Main Image*/
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -o loop /sqfs.img /sqfs > /dev/null");
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount Main SQFS File System........%s\n", (ret < 0) ? "Failed" : "OK");


    /* Mount Squash File System Module Image*/
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -o loop /modsqfs.img /modsqfs > /dev/null");
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount Module SQFS File System....%s\n", (ret < 0) ? "Failed" : "OK");
}
#endif

static void jffs2_fs_mount(void)
{
    int32 ret;
    char cmd[SYS_BUF128_LEN];

    /* Mount JFFS2 File System */
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -t jffs2 -o rw,sync %s %s > /dev/null", JFFS2_CFG_MTDDEV, JFFS2_CFG_TARGET_DIR);
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount CFG JFFS2 File System....%s\n", (ret < 0) ? "Failed" : "OK");


#if defined(CONFIG_FLASH_LAYOUT_TYPE3) || defined(CONFIG_FLASH_LAYOUT_TYPE4)
    osal_memset(cmd, 0, sizeof(cmd));
    osal_sprintf(cmd, "mount -t jffs2 -o rw,sync %s %s > /dev/null", JFFS2_LOG_MTDDEV, JFFS2_LOG_TARGET_DIR);
    ret = system(cmd);

    MOUNT_RET_PRINTF(ret, "Mount LOG JFFS2 File System....%s\n", (ret < 0) ? "Failed" : "OK");
#endif
}

int main(int argc, char **argv)
{
    _bootmsgLevel_init();

    dev_fs_mount();

    proc_fs_mount();

#ifdef CONFIG_SYS_KERNEL_LINUX_COMPRESSED_FS
    sqfs_fs_mount();
#endif

    jffs2_fs_mount();

    return SYS_ERR_OK;
}
