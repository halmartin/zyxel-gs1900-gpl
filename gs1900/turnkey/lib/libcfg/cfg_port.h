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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : Operate Configuration --- Port
 *
 * Feature :
 *
 */
#ifndef __CFG_PORT_H__
#define __CFG_PORT_H__

/*
 * Include Files
 */
#include <libsal/sal_port.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_port_s
{
    /* Port State */
    sys_enable_t enable[SYS_LOGICPORT_NUM_MAX];

    /* Port Ability */
    uint32 fc[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t fiberAutoNegoEbl[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t fcAuto[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t backPressure[SYS_LOGICPORT_NUM_MAX];
    sys_port_speed_t speed[SYS_LOGICPORT_NUM_MAX];
    sys_port_duplex_t duplex[SYS_LOGICPORT_NUM_MAX];
    sys_port_speed_t fiberSpeed[SYS_LOGICPORT_NUM_MAX];

    /* Port Security */
    uint32                    securityEntryNum[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t              securityEnable[SYS_LOGICPORT_NUM_MAX];
    sys_port_securityAction_t securityAction[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t              securityEnableGlobal;

#ifdef CONFIG_SYS_PORT_ISOLATION
    sys_enable_t pretected[SYS_LOGICPORT_NUM_MAX];
#endif

#ifdef CONFIG_SYS_PORT_DESCRIPTION
    char description[SYS_LOGICPORT_NUM_MAX][SYS_PORTDESC_STR_LEN+1];
#endif
} cfg_port_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_port_enable_set
 * Description:
 *      Set config to shared memory - Port state
 * Input:
 *      port - port index
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_enable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_port_enable_get
 * Description:
 *      Get config from shared memory - Port state
 * Input:
 *      port - port index
 * Output:
 *      pEnable - pointer of Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_enable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_port_fiberAutoNegoEnable_set
 * Description:
 *      Set config to shared memory - Fiber port auto nego state
 * Input:
 *      port   - port ID
 *      enable - enable /disable auto negotiation
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_port_fiberAutoNegoEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_port_fiberAutoNegoEnable_get
 * Description:
 *      Get config from shared memory - Fiber port auto nego state
 * Input:
 *      port - port index
 * Output:
 *      pEnable - pointer of fiber port auto nego state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_port_fiberAutoNegoEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);


/* Function Name:
 *      cfg_port_speed_set
 * Description:
 *      Set config to shared memory - Port speed ability
 * Input:
 *      port - port index
 *      speed - port speed ability
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_speed_set(sys_logic_port_t port, sys_port_speed_t speed);

/* Function Name:
 *      cfg_port_speed_get
 * Description:
 *      Get config from shared memory - Port speed ability
 * Input:
 *      port - port index
 * Output:
 *      pSpeed - pointer of port speed ability
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_speed_get(sys_logic_port_t port, sys_port_speed_t *pSpeed);

/* Function Name:
 *      cfg_port_duplex_set
 * Description:
 *      Set config to shared memory - Port speed ability
 * Input:
 *      port - port index
 *      duplex - port duplex ability
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_duplex_set(sys_logic_port_t port, sys_port_duplex_t duplex);

/* Function Name:
 *      cfg_port_duplex_get
 * Description:
 *      Get config from shared memory - Port duplex ability
 * Input:
 *      port - port index
 * Output:
 *      pDuplex - pointer of port duplex ability
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_duplex_get(sys_logic_port_t port, sys_port_duplex_t *pDuplex);

/* Function Name:
 *      cfg_port_fiberSpeed_set
 * Description:
 *      Set config to shared memory - Fiber port speed ability
 * Input:
 *      port - port index
 *      speed - port speed ability
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_port_fiberSpeed_set(sys_logic_port_t port, sys_port_speed_t speed);

/* Function Name:
 *      cfg_port_fiberSpeed_get
 * Description:
 *      Get config from shared memory - Fiber port speed ability
 * Input:
 *      port - port index
 * Output:
 *      pSpeed - pointer of port speed ability
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_port_fiberSpeed_get(sys_logic_port_t port, sys_port_speed_t *pSpeed);

/* Function Name:
 *      cfg_port_flowCtrl_set
 * Description:
 *      Set config to shared memory - Port flow control
 * Input:
 *      port - port index
 *      enable - flow contorl enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_flowCtrl_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_port_flowCtrl_get
 * Description:
 *      Get config from shared memory - Port flow control
 * Input:
 *      port - port index
 * Output:
 *      pEnable - flow contorl enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_flowCtrl_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_port_securityEnable_global_set
 * Description:
 *      Set config to shared memory - Port security enable/disable
 * Input:
 *      enable - enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEnable_global_set(sys_enable_t enable);

/* Function Name:
 *      cfg_port_securityEnable_global_get
 * Description:
 *      Get config from shared memory - Port security
 * Input:
 *     None
 * Output:
 *      pEnable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEnable_global_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_port_securityEnable_set
 * Description:
 *      Set config to shared memory - Port security enable/disable
 * Input:
 *      port - port index
 *      enable - enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_port_securityEnable_get
 * Description:
 *      Get config from shared memory - Port security
 * Input:
 *      port - port index
 * Output:
 *      pL2EntryNum - Limited learning L2 entry number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEnable_get(sys_logic_port_t port, uint32 *pL2EntryNum);

/* Function Name:
 *      cfg_port_securityEntryNum_set
 * Description:
 *      Set config to shared memory - Port security
 * Input:
 *      port - port index
 *      l2EntryNum - Limited learning L2 entry number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEntryNum_set(sys_logic_port_t port, uint32 l2EntryNum);

/* Function Name:
 *      cfg_port_securityEntryNum_get
 * Description:
 *      Get config from shared memory - Port security
 * Input:
 *      port - port index
 * Output:
 *      pL2EntryNum - Limited learning L2 entry number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityEntryNum_get(sys_logic_port_t port, uint32 *pL2EntryNum);

/* Function Name:
 *      cfg_port_securityAction_set
 * Description:
 *      Set config to shared memory - Port security action
 * Input:
 *      port - port index
 *      action - port security action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityAction_set(sys_logic_port_t port, sys_port_securityAction_t action);

/* Function Name:
 *      cfg_port_securityAction_get
 * Description:
 *      Get config from shared memory - Port security action
 * Input:
 *      port - port index
 * Output:
 *      pAction - port security action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_securityAction_get(sys_logic_port_t port, sys_port_securityAction_t *pAction);

#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      cfg_port_protected_set
 * Description:
 *      Set config to shared memory - port protected state
 * Input:
 *      port   - port id
 *      enable - enable / disable protected function
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_port_protected_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_port_protected_get
 * Description:
 *      Get config from shared memory - port protected state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of protected enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_port_protected_get(sys_logic_port_t port, sys_enable_t *pEnable);

#endif

#ifdef CONFIG_SYS_PORT_DESCRIPTION
/* Function Name:
 *      cfg_port_descp_set
 * Description:
 *      Set config to shared memory - Port description
 * Input:
 *      port - port index
 *      pDescp - description string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_descp_set(sys_logic_port_t port, char *pDescp);

/* Function Name:
 *      cfg_port_descp_get
 * Description:
 *      Get config from shared memory - Port description
 * Input:
 *      port - port index
 * Output:
 *      pDescp - description string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_port_descp_get(sys_logic_port_t port, char *pDescp);
#endif
#endif

