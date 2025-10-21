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

#ifndef __PROTO_DOT1X_EAPOL_H__
#define __PROTO_DOT1X_EAPOL_H__

/*
 * Include Files
 */
#include <rsd/rsd_nic.h>

#include <dot1x/proto_dot1x_pae.h>

/*
 * Symbol Definition
 */

typedef enum dot1x_eapol_type_s
{
    EAPOL_EAP_PACKET,
    EAPOL_START,
    EAPOL_LOGOFF,
    EAPOL_KEY,
    EAPOL_ASF_ALERT,
} dot1x_eapol_type_t;


/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */


/*
 * Function Declaration
 */
int32 eapol_header_build(pae_t *pPae, int eapolType, int bodyLength, uint8 *frame);
int32 eapol_pkt_tx(sys_nic_pkt_t *pPktNew, uint32 size, uint32 port);
int32 eapol_pkt_rx(pae_t *pPae, uint8 *data, uint32 size);

#endif /* __PROTO_DOT1X_EAPOL_H__ */

