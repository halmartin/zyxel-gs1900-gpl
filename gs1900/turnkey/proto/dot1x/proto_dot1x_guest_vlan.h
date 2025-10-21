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
 * $Revision: 9488 $
 * $Date: 2010-05-07 17:31:35 +0800 (Fri, 07 May 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __PROTO_DOT1X_GUEST_VLAN_H__
#define __PROTO_DOT1X_GUEST_VLAN_H__

/*
 * Include Files
 */
#include <dot1x/proto_dot1x_pae.h>
#include <dot1x/proto_dot1x_eapol.h>
#include <dot1x/proto_dot1x_frame_struct.h>

/*
 * Symbol Definition
 */


/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */


/*
 * Function Declaration
 */
extern int32 guest_vlan_port_join(sys_logic_port_t port);
extern int32 guest_vlan_port_leave(sys_logic_port_t port);
extern int32 guest_vlan_is_port_join_ret(sys_logic_port_t port);
extern int32 guest_vlan_txSuccess(pae_t *pPae);
#endif /* __PROTO_DOT1X_GUEST_VLAN_H__ */

