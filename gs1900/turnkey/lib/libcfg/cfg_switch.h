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
 * $Revision: 12450 $
 * $Date: 2010-09-02 21:33:52 +0800 (Thu, 02 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Switch
 *
 * Feature :
 *
 */
#ifndef __CFG_SWITCH_H__
#define __CFG_SWITCH_H__

/*
 * Include Files
 */
#include <libsal/sal_switch.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_switch_s
{
    sys_switch_maxPktLen_t maxFrameSize;
    uint32                 portMaxFrameSize[SYS_LOGICPORT_NUM_MAX];
} cfg_switch_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_switch_maxFrameSize_set
 * Description:
 *      Set config to shared memory - Max frame size
 * Input:
 *      maxSize - max frame size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_switch_maxFrameSize_set(sys_switch_maxPktLen_t maxSize);

/* Function Name:
 *      cfg_switch_maxFrameSize_get
 * Description:
 *      Get config from shared memory - Max frame size
 * Input:
 *      None
 * Output:
 *      pMaxSize - Max frame size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_switch_maxFrameSize_get(sys_switch_maxPktLen_t *pMaxSize);

/* Function Name:
 *      cfg_switch_portMaxFrameSize_set
 * Description:
 *      Set config to shared memory - Max frame size of ports
 * Input:
 *      port    - logic port id
 *      maxSize - max frame size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_switch_portMaxFrameSize_set(sys_logic_port_t port, uint32 maxSize);

/* Function Name:
 *      cfg_switch_portMaxFrameSize_get
 * Description:
 *      Get config from shared memory - Max frame size of ports
 * Input:
 *      port     - logic port id
 * Output:
 *      pMaxSize - Max frame size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_switch_portMaxFrameSize_get(sys_logic_port_t port, uint32 *pMaxSize);
#endif

