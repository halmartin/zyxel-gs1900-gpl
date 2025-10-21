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
 * $Revision: 14862 $
 * $Date: 2010-12-17 14:44:06 +0800 (Fri, 17 Dec 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_CORE_H__
#define __SKI_CORE_H__

/*
 * Include Files
 */
#include <common/sys_log.h>
#include <common/sys_portview.h>
#include <common/sys_util.h>
#include <ski/ski_lkm.h>

/*
 * Symbol Definition
 */
#define SKI_CORE_DEV_NAME     "/dev/ski"
#define SKI_CORE_PARAM_FILE_NAME  "/mnt/ski_param"

#define SKI_CORE_IOCTLARG_MAX (4)
#define SKI_CORE_PORTARG_MAX  (SKI_CORE_IOCTLARG_MAX - 1)

#define SKI_CORE_MODCMD_RANGE (512)                         /* 512 get/set commands per module */
#define SKI_CORE_MODCMD_TOTAL (SKI_CORE_MODCMD_RANGE * 2)   /* 1024 total commands per module */

typedef enum ski_core_mod_e
{
    SKI_CORE_MOD_SYS = 0,
    SKI_CORE_MOD_BOARD,
    SKI_CORE_MOD_VLAN,
    SKI_CORE_MOD_QINQ,
    SKI_CORE_MOD_STP,
    SKI_CORE_MOD_LACP,
    SKI_CORE_MOD_QOS,
    SKI_CORE_MOD_QOS_ADV,
    SKI_CORE_MOD_PORT,
    SKI_CORE_MOD_TRUNK,
    SKI_CORE_MOD_LOG,
    SKI_CORE_MOD_MIB,
    SKI_CORE_MOD_DOT1X,
    SKI_CORE_MOD_IGMP,
    SKI_CORE_MOD_MLD,
    SKI_CORE_MOD_IPMCAST,
    SKI_CORE_MOD_MIRROR,
    SKI_CORE_MOD_SWITCH,
    SKI_CORE_MOD_EEE,
    SKI_CORE_MOD_FIBER,
    SKI_CORE_MOD_LLDP,
    SKI_CORE_MOD_L2,
    SKI_CORE_MOD_GPIO,
    SKI_CORE_MOD_OPTICAL,
    SKI_CORE_MOD_RATE,
    SKI_CORE_MOD_LED,
    SKI_CORE_MOD_DOS,
    SKI_CORE_MOD_CUSTOM,
    SKI_CORE_MOD_DHCP,
    SKI_CORE_MOD_DAI,
    SKI_CORE_MOD_VOICEVLAN,
    SKI_CORE_MOD_GVRP,
    SKI_CORE_MOD_RLDP,
    SKI_CORE_MOD_CABLE_DIAG,
    SKI_CORE_MOD_TRAP,
    SKI_CORE_MOD_ISG,
    SKI_CORE_MOD_MGMTACL,
    SKI_CORE_MOD_POE,
#ifdef CONFIG_SYS_TASK_SCHED
    SKI_CORE_MOD_SCHED,
#endif

    /* max module id */
    SKI_CORE_MOD_END = 60
} ski_core_mod_t;

typedef struct ski_mapper_s
{
    int32 no;
    int32 (*fCallback)(unsigned int cmd, unsigned long arg);
} ski_mapper_t;

typedef struct ski_portconf_s
{
    sys_logic_port_t port;
    uint32 cfg[SKI_CORE_PORTARG_MAX];
} ski_portconf_t;

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
#define SKI_COPY_FROM_USER(__data__,__arg__)                                    \
    do {                                                                        \
        __data__ = osal_alloc(sizeof(*__data__));                               \
        if (__data__) {                                                         \
            copy_from_user(__data__,(int __user*)__arg__,sizeof(*__data__));    \
        } else {                                                                \
            SYS_PRINTF("FATAL: %s copy_from_user failed.",__func__);            \
            return 0;                                                           \
        }                                                                       \
    } while (0)

#define SKI_COPY_TO_USER(__cmd__,__cmdbase__,__data__,__arg__)                  \
    do {                                                                        \
        if (__data__) {                                                         \
            if (__cmd__>__cmdbase__) {                                          \
                copy_to_user((int __user*)__arg__,__data__,sizeof(*__data__));  \
            }                                                                   \
            osal_free(__data__);                                                \
        }                                                                       \
    } while (0)
/*
 * Function Declaration
 */
/* Function Name:
 *      ski_handler_register
 * Description:
 *      public register function of ski handler
 * Input:
 *      modId    - module id
 *      callback - register callback function
 * Output:
 *      None.
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_handler_register(int modId, int (*fCallback)(unsigned int cmd, unsigned long arg));

#endif  /* __SKI_CORE_H__ */

