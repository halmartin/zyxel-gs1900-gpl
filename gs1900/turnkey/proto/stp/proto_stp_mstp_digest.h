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
 * $Revision:  $
 * $Date:  $
 *
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __PROTO_STP_MSTP_DIGEST_H__
#define __PROTO_STP_MSTP_DIGEST_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */


/*
 * Data Declaration
 */


/*
 * Function Declaration
 */

/* Function Name:
 *      mstp_digest_calc
 * Description:
 *      Calculate the digest of VLAN-to-MSTI mapping table
 * Input:
 *      vlanMstiMap - point to the VLAN-to-MSTI mapping table (2Bytes * 4096 entries)
 * Output:
 *      digest      - point to the digest buffer (16Bytes)
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mstp_digest_calc(uint16 *vlanMstiMap, uint8 *digest);

#endif /* __PROTO_STP_MSTP_DIGEST_H__ */


