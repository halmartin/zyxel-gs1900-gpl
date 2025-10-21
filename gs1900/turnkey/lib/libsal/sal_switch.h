/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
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
 * Purpose : SAL Switch
 *
 * Feature : SAL Switch
 *
 */
#ifndef __SAL_SWITCH_H__
#define __SAL_SWITCH_H__

/*
 * Include Files
 */
#include <rsd/rsd_switch.h>

/*
 * Symbol Definition
 */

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
 *      sal_switch_maxFrameSize_set
 * Description:
 *      Set jumbo frame size
 * Input:
 *      maxSize - max frame size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_switch_maxFrameSize_set(uint32 maxSize);

/* Function Name:
 *      sal_switch_maxFrameSize_get
 * Description:
 *      Get jumbo frame size
 * Input:
 *      None
 * Output:
 *      pMaxSize - max frame size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_switch_maxFrameSize_get(uint32 *pMaxSize);

/* Function Name:
 *      sal_switch_portMaxFrameSize_set
 * Description:
 *      Set jumbo frame size of specific port
 * Input:
 *      port    - logic port id
 *      maxSize - max frame size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_switch_portMaxFrameSize_set(sys_logic_port_t port, uint32 maxSize);

/* Function Name:
 *      sal_switch_portMaxFrameSize_get
 * Description:
 *      Get jumbo frame size of specific port
 * Input:
 *      port     - logic port id
 * Output:
 *      pMaxSize - max frame size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_switch_portMaxFrameSize_get(sys_logic_port_t port, uint32 *pMaxSize);

#endif /*__SAL_SWITCH_H__*/

