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
 * $Revision: 14469 $
 * $Date: 2010-11-29 10:50:21 +0800 (Mon, 29 Nov 2010) $
 *
 * Purpose : Board Configuration structure definition
 *
 * Feature : Board Configuration structure definition
 *
 */

#ifndef __BOARD_H__
#define __BOARD_H__

/*
 * Include Files
 */

#include <common/osal/print.h>
#include <common/osal/memory.h>
#include <common/sys_type.h>
#include <common/sys_error.h>
#include <board/vendor/board_vendor.h>
#include <board/vendor/board_gpio.h>
#include <board/port/port.h>
#include <board/fiber/fiber.h>
#include <board/button/button.h>
#include <board/led/led.h>
#include <board/watchdog/watchdog.h>
#include <board/reset/reset.h>
#include <board/fan/fan.h>
#ifdef CONFIG_SYS_POE
#include <board/poe/vendor/poe_conf.h>
#endif


/*
 * Symbol Definition
 */
#define BOARD_DFLT_UNIT 0
#define BOARD_CONF_PROC_NAME "board"
#define BOARD_MONITOR_THREAD_MS 1000
#define BOARD_RESET_BUTTON_CNT (1000/BOARD_MONITOR_THREAD_MS)

/*
 * Data Type Declaration
 */
typedef enum sys_flsh_layout_e
{
    SYS_FLSH_LAYOUT_TYPE1,
    SYS_FLSH_LAYOUT_TYPE2,
    SYS_FLSH_LAYOUT_TYPE3,
    SYS_FLSH_LAYOUT_TYPE4,
    SYS_FLSH_LAYOUT_TYPE_END
} sys_flsh_layout_t;

typedef struct sys_boardOid_s
{
    uint8  oidLen;
    uint32 oidAry[SYS_SNMP_VIEW_TREE_OID_LEN];
} sys_boardOid_t;

typedef enum sys_port_numType_e
{
    PORT_NUMTYPE_ALL = 0,
    PORT_NUMTYPE_COPPER,
    PORT_NUMTYPE_FIBER,
    PORT_NUMTYPE_COMBO,
    PORT_NUMTYPE_END
} sys_port_numType_t;

typedef enum sys_bootmsg_level_e
{
    BOOTMSG_LEVEL_NONE = 0,
    BOOTMSG_LEVEL_FAIL,
    BOOTMSG_LEVEL_ALL,
    BOOTMSG_LEVEL_END
} sys_bootmsg_level_t;

typedef struct sys_boardModel_s
{
    sys_board_conf_t  boardConf;
    sys_flsh_layout_t flshLayout;
    sys_boardOid_t    oid;
    uint32 portNum[SYS_DEV_NUM_MAX][PORT_NUMTYPE_END];
    uint32 bootmsg;
    uint32 modelAryIdx;
} sys_boardModel_t;

typedef struct sys_board_s
{
    sys_boardModel_Id_t        boardModelId;
    const sys_port_conf_t      *pPortConf;
#ifdef CONFIG_SYS_FIBER
    const sys_fiber_conf_t     *pFiberConf;
#endif
#ifdef CONFIG_SYS_BUTTON
    const sys_button_conf_t    *pButtonConf;
#endif
#ifdef CONFIG_SYS_LED
    const sys_led_conf_t       *pLedConf;
#endif
#ifdef CONFIG_SYS_RESET
    const sys_reset_conf_t     *pResetConf;
#endif
#ifdef CONFIG_SYS_WATCHDOG
    const sys_watchdog_conf_t  *pWatchdogConf;
#endif
#ifdef CONFIG_SYS_POE
    const sys_poe_conf_t        *pPoeConf;
#endif
    const sys_fan_conf_t        *pFanConf;
} sys_board_t;

typedef int32 (*board_monitor_cb)(void *pParam);

extern sys_board_t boardMap[];

/*
 * Macro Definition
 */
#define BOARD_DBG(a,args...) /*SYS_PRINTF(a, ##args);*/

/* Boot message macros */
#ifdef __KERNEL__
#define BOOTMSG_LEVEL_RET() (sys_board_bootmsgLevel_ret())
#else
#define BOOTMSG_LEVEL_RET() (sal_sys_boardBootmsgLevel_ret())
#endif

#define IS_BOOTMSG_PRINT_ALL() (BOOTMSG_LEVEL_ALL == BOOTMSG_LEVEL_RET())

#define BOOTMSG_PRINTF(fmt, args...) \
do { \
    if (BOOTMSG_LEVEL_ALL == BOOTMSG_LEVEL_RET()) \
        osal_printf(fmt, ## args); \
} while(0)

#define BOOTMSG_FAIL_PRINTF(fmt, args...) \
do { \
    if (BOOTMSG_LEVEL_FAIL == BOOTMSG_LEVEL_RET()) \
        osal_printf(fmt, ## args); \
} while(0)

#define BOOTMSG_RET_PRINTF(ret, fmt, args...) \
do { \
    if (BOOTMSG_LEVEL_ALL == BOOTMSG_LEVEL_RET()) \
        osal_printf(fmt, ## args); \
    else if (BOOTMSG_LEVEL_FAIL == BOOTMSG_LEVEL_RET() && SYS_ERR_OK != ret) \
        osal_printf(fmt, ## args); \
} while(0)


/*
 * Function Declaration
 */

/* Function Name:
 *      sys_boardModel_init
 * Description:
 *      Init the board model info of switch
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
extern int32 sys_boardModel_init(void);

/* Function Name:
 *      sys_boardModel_get
 * Description:
 *      Get switch board model
 * Input:
 *      dev   - dev id
 * Output:
 *      pBoardModel - board model pointer
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_boardModel_get(sys_boardModel_t *pBoardModel);

/* Function Name:
 *      sys_boardModel_set
 * Description:
 *      Set switch board model
 * Input:
 *      dev   - dev id
 *      pBoardModel - board model pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_boardModel_set(sys_boardModel_t *pBoardModel);

/* Function Name:
 *      sys_boardModelId_ret
 * Description:
 *      Return board model id
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      board model id
 * Note:
 *      None
 */
extern sys_boardModel_Id_t sys_boardModelId_ret(void);

/* Function Name:
 *      sys_board_portNum_set
 * Description:
 *      Set board port number
 * Input:
 *      dev  - dev id
 *      type - port number type
 *      num  - port number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_board_portNum_set(uint32 dev, sys_port_numType_t type, uint32 num);

/* Function Name:
 *      sys_board_portNum_ret
 * Description:
 *      Return board port number
 * Input:
 *      dev  - device id
 *      type - port number type
 * Output:
 *      None
 * Return:
 *      board combo port number
 * Note:
 *      None
 */
extern uint32 sys_board_portNum_ret(uint32 dev, sys_port_numType_t type);

/* Function Name:
 *      sys_board_bootmsgLevel_ret
 * Description:
 *      Return boot message print level
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      0 - not print boot messages
 *      1 - print boot messages if return failed
 *      2 - print all boot messages
 * Note:
 *      None
 */
extern uint32 sys_board_bootmsgLevel_ret(void);

/* Function Name:
 *      board_conf_get
 * Description:
 *      Get board configuration pointer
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
extern int32 board_conf_get(sys_board_t **ppConf);

/* Function Name:
 *      board_conf_dump
 * Description:
 *      Dump board configurations
 * Input:
 *      s
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32 board_conf_dump(void *s);

/* Function Name:
 *      board_init
 * Description:
 *      Init board module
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
extern int32 board_init(void);

/* Function Name:
 *      board_monitor_register
 * Description:
 *      Register board monitor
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
extern int32 board_monitor_register(board_monitor_cb monitorCb);

#endif /* __BOARD_H__ */

