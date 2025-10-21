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
 * $Revision: 13830 $
 * $Date: 2010-11-03 11:19:02 +0800 (Wed, 03 Nov 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_DOS_H__
#define __SKI_DOS_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_dos.h>

/*
 * Symbol Definition
 */
typedef enum ski_dos_cmd_e
{
    /* SKI DOS SET CMD */
    SKI_DOS_SET_BASE = (SKI_CORE_MOD_DOS * SKI_CORE_MODCMD_TOTAL),
    SKI_DOS_TYPEENABLE_SET,
    SKI_DOS_MAXPINGLEN_SET,
    SKI_DOS_MINIPV6FRAGLEN_SET,
    SKI_DOS_SMURFNETMASKLEN_SET,
    SKI_DOS_MINTCPHDRLEN_SET,
    SKI_DOS_SET_PORT_ENABLE,
    SKI_DOS_SET_PORT_LENGTH,

    /* SKI DOS GET CMD */
    SKI_DOS_GET_BASE = (SKI_DOS_SET_BASE + SKI_CORE_MODCMD_RANGE),

    /* SKI DOS TOTAL CMD */
    SKI_DOS_CMD_END
} ski_dos_cmd_t;

typedef union ski_dos_ioctl_u
{
    struct {
        sys_dos_type_t type;
        sys_enable_t enable;
    } typeEnable;

    struct {
        uint32 length;
    } maxPingLen;

    struct {
        uint32 length;
    } minIPv6FragLen;

    struct {
        uint32 length;
    } smurfNetmaskLen;

    struct {
        uint32 length;
    } minTCPHdrLen;

    struct
    {
        sys_logic_port_t port;
        sys_dos_type_t   type;
        union
        {
            sys_enable_t enable;
            uint32       len;
        };
    }portEnable;

} ski_dos_ioctl_t;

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
 *      ski_dos_init
 * Description:
 *      init function of ski dos module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_dos_init(void);

#endif  /* __SKI_DOS_H__ */

