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
 * $Revision: 16350 $
 * $Date: 2011-03-18 17:12:05 +0800 (Fri, 18 Mar 2011) $
 *
 * Purpose : Configuration mechanism core functions
 *
 * Feature : Configuration Architecture
 *           1) Initial shared memory for configurations from flash
 *           2) Open / Close shared memory and semaphore lock
 *           3) Configuration translate and copy operations
 */

#ifndef __CFG_H__
#define __CFG_H__

/*
 * Include Files
 */
#include <libsal/sal_util.h>
#include <libfds/fds_default.h>
#include <libcfgtbl/cfg_board.h>
#include <libcfg/cfg_sys.h>
#include <libcfg/cfg_vlan.h>
#include <libcfg/cfg_port.h>
#include <libcfg/cfg_trunk.h>
#include <libcfg/cfg_switch.h>
#include <libcfg/cfg_mirror.h>
#include <libcfg/cfg_l2.h>
#include <libcfg/cfg_stp.h>
#include <libcfg/cfg_qos.h>
#include <libcfg/cfg_snmp.h>
#include <libcfg/cfg_rate.h>
#include <libcfg/cfg_syslog.h>

#ifdef CONFIG_SYS_AAA
#include <libcfg/cfg_aaa.h>
#endif

#ifdef CONFIG_SYS_PROTO_DOT1X
#include <libcfg/cfg_dot1x.h>
#endif

#ifdef CONFIG_SYS_PROTO_LACP
#include <libcfg/cfg_lacp.h>
#endif

#ifdef CONFIG_SYS_PROTO_STP
#include <libcfg/cfg_stp.h>
#endif

#ifdef CONFIG_SYS_PROTO_LLDP
#include <libcfg/cfg_lldp.h>
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
#include <libcfg/cfg_igmp.h>
#endif

#ifdef CONFIG_SYS_DOS_PROTECTION
#include <libcfg/cfg_dos.h>
#endif

#ifdef CONFIG_SYS_LIB_CUSTOM
#include <libcfg/cfg_custom.h>
#endif

#ifdef CONFIG_SYS_LIB_RADIUS
#include <libcfg/cfg_radius.h>
#endif

#ifdef CONFIG_SYS_MIB_RMON_MGMT_UI
#include <libcfg/cfg_rmon.h>
#endif

#ifdef CONFIG_SYS_POE
#include <libcfg/cfg_poe.h>
#endif

/*
 * Symbol Definition
 */
#define CFG_SHM_PATH "/cfgshm"
#define MAX_CFG_NAME_SIZE 32
#define MAX_CFG_FILE_NAME 32
#define MAX_CMD_STRLEN 512

/* configuration file path */
#define CONF_STARTUP_BASENAME     "startup-config"
#define CONF_STARTUP_FILE         JFFS2_CFG_TARGET_DIR"/"CONF_STARTUP_BASENAME
#define CONF_TMP_STARTUP_BASENAME     "tmp-startup-config"
#define CONF_TMP_STARTUP_FILE         JFFS2_CFG_TARGET_DIR"/"CONF_TMP_STARTUP_BASENAME
#define CONF_DEFAULT_BASENAME     "startup-default"
#define CONF_DEFAULT_FILE         JFFS2_CFG_TARGET_DIR"/"CONF_DEFAULT_BASENAME
#define CONF_USR_DEFAULT_BASENAME "usr-default"
#define CONF_USR_DEFAULT_FILE     JFFS2_CFG_TARGET_DIR"/"CONF_USR_DEFAULT_BASENAME
#define CONF_STARTUP_TMPFILE      "/tmp/startup-config"
#define CONF_ETC_USR_DEFAULT_FILE "/etc/"CONF_USR_DEFAULT_BASENAME

#define CONF_RUNNING_BASENAME     "running-config"
#define CONF_RUNNING_FILE         "/var/config/"CONF_RUNNING_BASENAME
#define CONF_RUNNING_TMPFILE      "/tmp/tmp-running"
#define CONF_MIRROR_BASENAME      "mirror-config"
#define CONF_MIRROR_FILE          JFFS2_CFG_TARGET_DIR"/"CONF_MIRROR_BASENAME
#define CONF_MIRROR_TIMER_FILE    "/tmp/cfg_mirror_timer"

#define CONF_BACKUP_BASENAME         "backup-config"
#ifdef CONFIG_SYS_MULTI_CONFIGURATION
#define CONF_BACKUP_DIR              JFFS2_CFG_TARGET_DIR"/backup_config"
#define CONF_BACKUP_FILE             CONF_BACKUP_DIR"/"CONF_BACKUP_BASENAME
#else
#define CONF_BACKUP_FILE             JFFS2_CFG_TARGET_DIR"/"CONF_BACKUP_BASENAME
#endif

/* Backup partition */
#define CONF_BAKPART_STARTUP_FILE     JFFS2_LOG_TARGET_DIR"/"CONF_STARTUP_BASENAME
#define CONF_BAKPART_MIRROR_FILE      JFFS2_LOG_TARGET_DIR"/"CONF_MIRROR_BASENAME
#define CONF_BAKPART_DEFAULT_FILE     JFFS2_LOG_TARGET_DIR"/"CONF_DEFAULT_BASENAME
#define CONF_BAKPART_USR_DEFAULT_FILE JFFS2_LOG_TARGET_DIR"/"CONF_USR_DEFAULT_BASENAME
#ifdef CONFIG_SYS_MULTI_CONFIGURATION
#define CONF_BAKPART_BACKUP_DIR       JFFS2_LOG_TARGET_DIR"/backup_config"
#define CONF_BAKPART_BACKUP_FILE      CONF_BAKPART_BACKUP_DIR"/"CONF_BACKUP_BASENAME
#else
#define CONF_BAKPART_BACKUP_FILE      JFFS2_LOG_TARGET_DIR"/"CONF_BACKUP_BASENAME
#endif

/* configuration change check */
#define CONF_CHANGE_MIRROR_TIMER    86400 /* No conifguration changes have been maded to Running Configuation in previous 24 hours.*/
#define CONF_CHANGE_CHECK_TIME      180   /* Check running config every 3mins    */
#define CONF_CHANGE_CHECK_FILE      "/tmp/cfg_chg"
#define CONF_CHANGE_RUNNING_FILE    "/var/config/running-chg-check"
#define CONF_CHANGE_OLDRUNNING_FILE "/var/config/running-config-old"

#define CONF_FIRST_LOGIN_FLAG       JFFS2_CFG_TARGET_DIR"/first_login"
#define CONF_FIRST_LOGIN_CHG_FLAG   "/tmp/first_login_chg"

#define CONF_HTTP_SAVERUNNING_STATUS  "/tmp/http_saverun_sts"
#define CONF_HTTP_SAVERUNNING_TMPFILE "/tmp/http_saverun_cfg"

#ifdef CONFIG_SYS_TECH_SUPPORT
#define CONF_TECH_SUPPORT_NAME        "tech-support.log"
#define CONF_TECH_SUPPORT_FILE        "/tmp/tech-support"
#define CONF_TECH_GEN_FAIL            "/tmp/tech_genFail"
#define CONF_TECH_GEN_DONE            "/tmp/tech_genDone"
#endif


/*
 * Data Declaration
 */
typedef enum cfg_id_e
{
    CFG_ID_DEVINFO = 0,
    CFG_ID_BOARD_MODEL,
    CFG_ID_SYSTEM,
    CFG_ID_PORT,
    CFG_ID_SWITCH,

#ifdef CONFIG_SYS_PROTO_DOT1X
    CFG_ID_DOT1X,
#endif

    CFG_ID_VLAN,
    CFG_ID_MIRROR,
    CFG_ID_L2,
    CFG_ID_TRUNK,

#ifdef CONFIG_SYS_PROTO_LACP
    CFG_ID_LACP,
#endif

    CFG_ID_QOS,

#ifdef CONFIG_SYS_UI_SNMP
    CFG_ID_SNMP,
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
    CFG_ID_IGMP,
#endif

    CFG_ID_RATE,

#ifdef CONFIG_SYS_PROTO_STP
    CFG_ID_STP,
#endif

#ifdef CONFIG_SYS_PROTO_LLDP
    CFG_ID_LLDP,
#endif

#ifdef CONFIG_SYS_DOS_PROTECTION
    CFG_ID_DOS,
#endif

    CFG_ID_LOG,

#ifdef CONFIG_SYS_AAA
    CFG_ID_AAA,
#endif

#ifdef CONFIG_SYS_LIB_CUSTOM
    CFG_ID_CUSTOM,
#endif

#ifdef CONFIG_SYS_LIB_RADIUS
    CFG_ID_RADIUS,
#endif

#ifdef CONFIG_SYS_MIB_RMON_MGMT_UI
    CFG_ID_RMON,
#endif

#ifdef CONFIG_SYS_POE
    CFG_ID_POE,
#endif

    CFG_ID_END
} cfg_id_t;

typedef struct cfg_map_s
{
    uint32 addr;
} cfg_map_t;

typedef void* cfg_addr;
typedef struct cfg_tbl_s
{
    cfg_id_t id;
    uint32 size;
} cfg_tbl_t;

/* Semaphore Union */
union semun
{
    int             val;
    struct semid_ds *buf;
    unsigned short  *array;
    struct seminfo  *__buf;
};

/*
 * Macro Definition
 */
#define CFG_DBG(a,args...) fprintf( stderr, "[CFG_DBG] %s:%d:"#a"\n", __FUNCTION__,__LINE__, ##args);
#define CFG_LOG(a,args...) fprintf( stderr, "[CFG_LOG] "#a"\n", ##args);

#define CFG_OPEN(id, ptr)           \
do{                                 \
    SYS_ERR_CHK(cfg_open(id, ptr)); \
}while(0)

#define CFG_CLOSE(id)               \
do{                                 \
    int32 ret = SYS_ERR_OK;         \
    SYS_ERR_CHK(cfg_close(id));     \
    return ret;                     \
}while(0)

#define CFG_NORET_CLOSE(id)         \
do{                                 \
    SYS_ERR_CHK(cfg_close(id));     \
}while(0)

#define CFG_ERR_CLOSE(id, errid )   \
do{                                 \
    SYS_ERR_CHK(cfg_close(id));     \
    return errid;                   \
}while(0)

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_shm_init
 * Description:
 *      Allocate shared memory and parse configurations into it.
 * Input:
 *      None.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    (1) Initial defaults from xxx.dfltset function first
 *    (2) If startup-config exist, parse it and save configurations into shm
 *    (3) If startup-config not exist, and usr-default exist. Parse usr-default
 *        and save configurations into shm
 */
extern int32 cfg_shm_init(void);

/* Function Name:
 *      cfg_currUnitId_set
 * Description:
 *      Set
 * Input:
 *      unit - unit id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 cfg_currUnitId_set(uint32 unit);

/* Function Name:
 *      cfg_currUnitId_ret
 * Description:
 *      Return current unit id
 * Input:
 *      None
 * Output:
 *      pUnit - pointer of unit ID
 * Return:
 *      unit id
 * Note:
 *    None
 */
extern uint32 cfg_currUnitId_ret(void);

/* Function Name:
 *      cfg_open
 * Description:
 *      Get shared memory pointer by cfg id.
 *      And lock semaphore to protect it.
 * Input:
 *      id    - config id
 * Output:
 *      addr - shared memory address
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_open(cfg_id_t id, cfg_addr *addr);

/* Function Name:
 *      cfg_close
 * Description:
 *      Finish shared memory operation and unlock semaphore.
 * Input:
 *      id - config id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_close(cfg_id_t id);

/* Function Name:
 *      cfg_shm_dump
 * Description:
 *      Dump all data in shared memory
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_shm_dump(void);

#endif /* __CFG_H__ */

