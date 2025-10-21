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

#ifndef __PROTO_DOT1X_FRAME_STRUCT_H__
#define __PROTO_DOT1X_FRAME_STRUCT_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_error.h>

/*
 * Symbol Definition
 */
#define OFFSET_PAST_MAC       12
#define OFFSET_TO_EAPOL       14
#define OFFSET_TO_EAP         18
#define OFFSET_TO_DATA        23

#define EAPOL_FRAME           0x888e

typedef struct eapol_header_s
{
    uint16  frame_type;
    uint8   eapol_version;
    uint8   eapol_type;
    uint16  eapol_body_length;
} eapol_header_t;

typedef struct eap_header_s
{
    uint8   eap_code;
    uint8   eap_identifier;
    uint16  eap_length;
    uint8   eap_type;
} eap_header_t;

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */


/*
 * Function Declaration
 */

#endif /* __PROTO_DOT1X_FRAME_STRUCT_H__ */

