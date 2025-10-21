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
 * $Revision: 12520 $
 * $Date: 2010-09-06 20:37:20 +0800 (Mon, 06 Sep 2010) $
 *
 * Purpose : RSD Switch
 *
 * Feature : RSD Switch
 *
 */

#ifndef __RSD_SWITCH_H__
#define __RSD_SWITCH_H__

/*
 * Include Files
 */
#include <rtk/switch.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef rtk_switch_maxPktLen_t sys_switch_maxPktLen_t;


/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#ifdef CONFIG_SYS_JUMBO_FRAME
/* Function Name:
 *      rsd_switch_maxFrameSize_set
 * Description:
 *      Set jumbo frame size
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
extern int32 rsd_switch_maxFrameSize_set(uint32 maxSize);

/* Function Name:
 *      rsd_switch_maxFrameSize_get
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
extern int32 rsd_switch_maxFrameSize_get(uint32 *pMaxSize);

/* Function Name:
 *      rsd_switch_portMaxFrameSize_set
 * Description:
 *      Set jumbo frame size of specific port
 * Input:
 *      port    - port id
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
extern int32 rsd_switch_portMaxFrameSize_set(sys_logic_port_t port, uint32 maxSize);

/* Function Name:
 *      rsd_switch_portMaxFrameSize_get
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
extern int32 rsd_switch_portMaxFrameSize_get(sys_logic_port_t port, uint32 *pMaxSize);
#endif /* CONFIG_SYS_JUMBO_FRAME */

#endif /* __RSD_SWITCH_H__ */

