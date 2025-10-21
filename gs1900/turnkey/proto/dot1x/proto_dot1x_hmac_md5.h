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
 * $Revision: 10018 $
 * $Date: 2010-06-04 13:57:15 +0800 (Fri, 04 Jun 2010) $
 *
 * Purpose : Implements Keyed-Hashing using MD5 for message authentication in compliance with RFC 2104 and 2202.
 *
 * Feature :
 *
 */

#ifndef __PROTO_DOT1X_HMAC_MD5_H__
#define __PROTO_DOT1X_HMAC_MD5_H__

#include <dot1x/proto_dot1x_pae.h>

void hmac_md5(uint8 *text, int32 text_len, uint8 *key, int32 key_len, uint8 *digest);
#endif    /* __PROTO_DOT1X_HMAC_MD5_H__ */

