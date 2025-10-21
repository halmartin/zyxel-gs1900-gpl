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
 * $Revision: 16091 $
 * $Date: 2011-03-04 11:05:55 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : System definition
 *
 * Feature : System definition
 *
 */
#ifndef __COMMON_SYS_DEF_H__
#define __COMMON_SYS_DEF_H__

/*
 * Include Files
 */
#include <common/osal/cache.h>
#include <common/osal/inet.h>
#include <common/osal/isr.h>
#include <common/osal/lib.h>
#include <common/osal/memory.h>
#include <common/osal/print.h>
#include <common/osal/sem.h>
#include <common/osal/spl.h>
#include <common/osal/thread.h>
#include <common/osal/time.h>
#include <common/osal/timer.h>
#include <common/sys_autoconf.h>
#include <common/sys_type.h>
#include <common/swdef/sys_swdef.h>
#include <common/sys_assert.h>
#include <common/sys_bitmap.h>
#include <common/sys_error.h>
#include <common/sys_list.h>
#include <common/sys_log.h>
#include <common/sys_log_desc.h>
#include <common/sys_notifier.h>
#include <common/sys_portmask.h>
#include <common/sys_portview.h>
#include <common/sys_queuemask.h>
#include <common/sys_util.h>
#include <common/sys_vlanmask.h>

/*
 * Symbol Definition
 */
#define SYS_DEV_NUM                 (sys_dev_num_ret())
#define SYS_DEV_ID_DEFAULT          (0)

#define SYS_USER_PORT_NUM(unit)     (sys_user_port_num_ret(unit))
#define USER_PORT_START             (1)
#define USER_PORT_END(unit)         (SYS_USER_PORT_NUM(unit))

#define SYS_LOGIC_PORT_NUM          (sys_logic_port_num_ret())
#define LOGIC_PORT_START            (0)
#define LOGIC_PORT_END              (SYS_LOGIC_PORT_NUM - 1)
#define SYS_NORMAL_LOGIC_PORT_NUM   (sys_logic_port_num_ret() - SYS_TRK_PORT_NUM)
#define NORMAL_LOGIC_PORT_START     (0)
#define NORMAL_LOGIC_PORT_END       (SYS_NORMAL_LOGIC_PORT_NUM - 1)
#define TRUNK_LOGIC_PORT_START      (SYS_NORMAL_LOGIC_PORT_NUM)
#define TRUNK_LOGIC_PORT_END        (LOGIC_PORT_END)

#define SYS_COMBO_PORT_NUM(dev)     (sys_combo_port_num_ret(dev))

#define PHYSIC_PORT_NUM(dev)        (sys_physic_port_num_ret(dev))
#define PHYSIC_PORT_START           (0)
#define PHYSIC_PORT_END(dev)        (sys_cpu_port_ret(dev) - 1)
#define PHYSIC_CPU_PORT(dev)        (sys_cpu_port_ret(dev))

#define VLAN_TABLE_START            (0)
#define VLAN_TABLE_CLEAR_START      (2)
#define VLAN_TABLE_END              (SYS_VLAN_NUM_MAX - 1)

#define MAC_ADDR_LEN                (6)

#define SYS_DSCP_VALUE_MIN          (0)
#define SYS_DSCP_VALUE_MAX          (63)
#define SYS_PRIORITY_VALUE_MIN      (0)
#define SYS_PRIORITY_VALUE_MAX      (7)
#define SYS_DROP_PRECEDENCE_VALUE_MIN   (0)
#define SYS_DROP_PRECEDENCE_VALUE_MAX   (2)
#define SYS_DROP_PRECEDENCE_NUM         (3)
#define SYS_DEI_VALUE_MIN           (0)
#define SYS_DEI_VALUE_MAX           (1)
#define SYS_DEI_NUM                 (2)

/* CPU Port Queue Weight Setting */
#define SYS_CPU_PORT_QUEUE0_WEIGHT  (1)
#define SYS_CPU_PORT_QUEUE1_WEIGHT  (2)
#define SYS_CPU_PORT_QUEUE2_WEIGHT  (3)
#define SYS_CPU_PORT_QUEUE3_WEIGHT  (4)
#define SYS_CPU_PORT_QUEUE4_WEIGHT  (5)
#define SYS_CPU_PORT_QUEUE5_WEIGHT  (6)
#define SYS_CPU_PORT_QUEUE6_WEIGHT  (127)
#define SYS_CPU_PORT_QUEUE7_WEIGHT  (0) /* Strict Priority */

/* Thread priority */
#define SYS_THREAD_PRI_DFLT         (66)  /* POSIX nice -10 */
#define SYS_THREAD_PRI_HIGH         (35)  /* POSIX nice -15 */
#define SYS_THREAD_PRI_LOW          (100) /* POSIX nice -5 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
#define IS_DEV_INVALID(dev)         \
    (((dev) >= SYS_DEV_NUM_MAX) ? 1: 0)

#define IS_IMGPART_INVALID(partition)    \
    ((((partition) < 0) || ((partition) > 1)) ? 1 : 0)

#define IS_USER_PORT_INVALID(userPort)    \
    ((((userPort.port) < USER_PORT_START) || ((userPort.port) > USER_PORT_END(userPort.unit))) ? 1 : 0)

#define IS_LOGIC_PORT_INVALID(port) \
    ((((port) < LOGIC_PORT_START) || ((port) > TRUNK_LOGIC_PORT_END)) ? 1 : 0)

#define IS_PHYSIC_PORT_INVALID(phyPort)    \
    ((((phyPort.port) < PHYSIC_PORT_START) || ((phyPort.port) > PHYSIC_PORT_END(phyPort.dev))) ? 1 : 0)

#define IS_TRUNK_INVALID(trunkId)    \
    ((((trunkId) < 0) || ((trunkId) >= SYS_TRK_PORT_NUM)) ? 1 : 0)

#define IS_ENABLE_INVALID(enable)    \
    ((((enable) < DISABLED) || ((enable) > ENABLED)) ? 1 : 0)

#define IS_VID_INVALID(vid)    \
    ((((vid) < SYS_VLAN_ID_MIN) || ((vid) > SYS_VLAN_ID_MAX)) ? 1 : 0)

#define IS_SYSTEM_VID_INVALID(vid)    \
    ((((vid) < SYS_SYSTEM_VLAN_ID_MIN) || ((vid) > SYS_SYSTEM_VLAN_ID_MAX)) ? 1 : 0)

#define IS_SVID_INVALID(svid)    \
    ((((svid) < SYS_SVLAN_ID_MIN) || ((svid) > SYS_SVLAN_ID_MAX)) ? 1 : 0)

#define IS_VLAN_PORT_MODE_INVALID(mode)    \
    ((((mode) < 0) || ((mode) >= SYS_VLAN_PORT_MODE_END)) ? 1 : 0)

#define IS_VLAN_TAG_MODE_INVALID(mode)    \
    ((((mode) < 0) || ((mode) >= VLAN_TAG_MODE_END)) ? 1 : 0)

#define IS_VLAN_FRAME_TYPE_INVALID(frameType)    \
    ((((frameType) < ACCEPT_FRAME_TYPE_ALL) || ((frameType) >= ACCEPT_FRAME_TYPE_END)) ? 1 : 0)

#define IS_VLAN_MSTI_INVALID(instance)    \
    ((((instance) < 0) || ((instance) >= MSTP_INSTANCE_NUM)) ? 1 : 0)

#define IS_VLAN_TYPE_INVALID(type)    \
    ((((type) < SYS_VLAN_ALL) || ((type) >= SYS_VLAN_TYPE_END)) ? 1 : 0)

#define IS_PVLAN_GROUP_INVALID(groupIdx)    \
    ((((groupIdx) < SYS_VLAN_PROVLAN_GROUP_MIN) || ((groupIdx) > SYS_VLAN_PROVLAN_GROUP_MAX)) ? 1 : 0)

#define IS_VOICEVLAN_ENTRY_INVALID(entryIdx)    \
    ((((entryIdx) < SYS_VLAN_VOICEVLAN_ENTRY_MIN) || ((entryIdx) > SYS_VLAN_VOICEVLAN_ENTRY_MAX)) ? 1 : 0)

#define IS_L2_VLAN_MODE_INVALID(mode)    \
    ((((mode) < 0) || ((mode) >= FWD_VLAN_MODE_END)) ? 1 : 0)

#define IS_PRI_INVALID(pri)    \
    ((((pri) < SYS_PRIORITY_VALUE_MIN) || ((pri) > SYS_PRIORITY_VALUE_MAX)) ? 1 : 0)

#define IS_PARAM_NUM_MULTIPLE_VALID(num, min, max, multiple)    \
    ((num >= min) && (num <= max) && (0 == (num % multiple)))

#define IS_PARAM_NUM_VALID(num, min, max)    \
    IS_PARAM_NUM_MULTIPLE_VALID(num, min, max, 1)

#define IS_PARAM_NUM_MULTIPLE_INVALID(num, min, max, multiple)    \
    (!(IS_PARAM_NUM_MULTIPLE_VALID(num, min, max, multiple)))

#define IS_PARAM_NUM_INVALID(num, min, max)    \
    IS_PARAM_NUM_MULTIPLE_INVALID(num, min, max, 1)

#define IS_TCPUDP_PORT_INVALID(portnum) \
    ((((portnum) < 0) || ((portnum) > 65535)) ? 1 : 0)

#define IS_TPID_INVALID(tpid)\
    ((((tpid) < SYS_ETHERTYPE_MIN) || ((tpid) > SYS_ETHERTYPE_MAX)) ? 1 : 0)

#define IS_QID_INVALID(qid) \
    ((((qid) < 0) || ((qid) >= SYS_QUEUE_NUM_MAX)) ? 1 : 0)

#define IS_QUEUE_WEIGHT_INVALID(weight) \
    ((((weight) < SYS_QUEUE_WEIGHT_MIN) || ((weight) > SYS_QUEUE_WEIGHT_MAX)) ? 1 : 0)

#define IS_COS_INVALID(cos) \
    ((((cos) < 0) || ((cos) >= SYS_COS_NUM_MAX)) ? 1 : 0)

#define IS_DSCP_INVALID(dscp) \
    ((((dscp) < 0) || ((dscp) >= SYS_DSCP_NUM_MAX)) ? 1 : 0)

#define IS_PRECEDENCE_INVALID(ipp) \
    ((((ipp) < 0) || ((ipp) >= SYS_IPPRECEDENCE_NUM_MAX)) ? 1 : 0)

#define IS_LEDTYPE_INVALID(type) \
    ((((type) < 0) || ((type) >= SYS_LED_TYPE_END)) ? 1 : 0)

#define IS_LEDSTATE_INVALID(state) \
    ((((state) < 0) || ((state) >= SYS_LED_STATE_END)) ? 1 : 0)

#define IS_GID_INVALID(gid) \
    ((((gid) < 0) || ((gid) >= SYS_MIRROR_GROUP_NUM)) ? 1 : 0)

#define IS_CHIP_ESW() \
    ((RTL8328_FAMILY_ID == sys_dev_chipFamilyId_ret(SYS_DEV_ID_DEFAULT)))

#define IS_CHIP_MAPLE() \
    ((RTL8380_FAMILY_ID == sys_dev_chipFamilyId_ret(SYS_DEV_ID_DEFAULT)) || (RTL8330_FAMILY_ID == sys_dev_chipFamilyId_ret(SYS_DEV_ID_DEFAULT)))

#define IS_CHIP_CYPRESS() \
    ((RTL8390_FAMILY_ID == sys_dev_chipFamilyId_ret(SYS_DEV_ID_DEFAULT)) || (RTL8350_FAMILY_ID == sys_dev_chipFamilyId_ret(SYS_DEV_ID_DEFAULT)))

/*
 * Function Declaration
 */
/* Function Name:
 *      sys_dev_init
 * Description:
 *      init device parameter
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
extern int32 sys_dev_init(void);

/* Function Name:
 *      sys_port_num_init
 * Description:
 *      init system port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_port_num_init(void);

/* Function Name:
 *      sys_user_port_num_set
 * Description:
 *      set system user port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_user_port_num_set(uint32 unit, uint32 number);

/* Function Name:
 *      sys_user_port_num_ret
 * Description:
 *      get system user port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      System user port number
 * Note:
 *      Use SYS_USER_PORT_NUM instead of sys_user_port_num_ret()
 */
extern uint32 sys_user_port_num_ret(uint32 unit);

/* Function Name:
 *      sys_dev_num_ret
 * Description:
 *      return dev number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      dev number
 * Note:
 *      None
 */
extern uint32 sys_dev_num_ret(void);

/* Function Name:
 *      sys_dev_chipFamilyId_ret
 * Description:
 *      return chip family id
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      chi family id
 * Note:
 *      None
 */
extern uint32 sys_dev_chipFamilyId_ret(uint32 devId);

/* Function Name:
 *      sys_logic_port_num_ret
 * Description:
 *      return logical port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      logical port number
 * Note:
 *      None
 */
extern uint32 sys_logic_port_num_ret(void);

/* Function Name:
 *      sys_physic_port_num_ret
 * Description:
 *      return physical port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      physical port number
 * Note:
 *      None
 */
extern uint32 sys_physic_port_num_ret(uint32 dev);

/* Function Name:
 *      sys_combo_port_num_ret
 * Description:
 *      return combo port number
 * Input:
 *      dev - device id
 * Output:
 *      None
 * Return:
 *      combo port number
 * Note:
 *      None
 */
extern uint32 sys_combo_port_num_ret(uint32 dev);

/* Function Name:
 *      sys_cpu_port_ret
 * Description:
 *      return cpu port number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      cpu port number
 * Note:
 *      None
 */
extern uint32 sys_cpu_port_ret(uint32 dev);

#endif  /* __COMMON_SYS_DEF_H__ */

