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
 * $Revision: 16320 $
 * $Date: 2011-03-17 15:10:34 +0800 (Thu, 17 Mar 2011) $
 *
 * Purpose : RSD MIB
 *
 * Feature : RSD MIB
 *
 */

#ifndef __RSD_DOS_H__
#define __RSD_DOS_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum sys_dos_type_e
{
    DOS_SYNFIN = 0,
    DOS_SYNRST,             /*applicaple to RTL8380*/
    DOS_XMA,
    DOS_NULLSCAN,
    DOS_SYN_SPORTL1024,
    DOS_TCP_FRAG_OFF_MIN,   /*applicaple only to RTL8380*/
    DOS_ICMP_FRAG_PKTS,
    DOS_POD,
    DOS_TCPBLAT,
    DOS_UDPBLAT,
    DOS_LAND,
    DOS_DAEQSA,
    /* Need check length */
    DOS_LEN_TYPE_START,
    DOS_SMURF,
    DOS_TCPHDR_MIN,
    DOS_ICMP_PING_MAX,      /*both ICMPv4 and ICMPv6*/
    DOS_IPV4_PING_MAX,
    DOS_IPV6_PING_MAX,
    DOS_IPV6_MIN_FRAG_SIZE,
    DOS_TYPE_END,
    /* Special type for RTL8380/RTL8390 */
    DOS_PORT_ENABLE,
    DOS_GARP,
    DOS_SPECIAL_END
} sys_dos_type_t;

#define DOS_MAXPINGLEN_MAX      (0xFFFF)
#define DOS_MINIPV6FRAGLEN_MAX  (0xFFFF)
#define DOS_SMURFNETMASKLEN_MAX (32)
#define DOS_MINTCPHDRLENMAX     (31)

typedef enum sys_dos_tcpSynAction_e
{
    SYS_DOS_TCPSYN_ACT_DISABLE,
    SYS_DOS_TCPSYN_ACT_REPORT,
    SYS_DOS_TCPSYN_ACT_REPORT_AND_BLOCK,
    SYS_DOS_TCPSYN_ACT_END,
} sys_dos_tcpSynAction_t;

typedef enum sys_dos_tcpSynStatus_e
{
    SYS_DOS_TCPSYN_STATUS_NORMAL,
    SYS_DOS_TCPSYN_STATUS_ATTACKED,
    SYS_DOS_TCPSYN_STATUS_BLOCKED,
    SYS_DOS_TCPSYN_STATUSEND,
} sys_dos_tcpSynStatus_t;

typedef struct sys_dos_tcpSynPortStatus_s
{
    uint32 lastAttackTime;
    sys_dos_tcpSynStatus_t status;
    sys_dos_tcpSynAction_t lastAct;
} sys_dos_tcpSynPortStatus_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_dos_typeEnable_set
 * Description:
 *      Set config to shared memory - dos type enable state
 * Input:
 *      type   - attack type
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_dos_typeEnable_set(sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      rsd_dos_maxPingLen_set
 * Description:
 *      Set config to shared memory - Max Ping Length setting
 * Input:
 *      length - max ping packets size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_dos_maxPingLen_set(uint32 length);

/* Function Name:
 *      rsd_dos_minIPv6FragLen_set
 * Description:
 *      Set config to shared memory - Min IPv6 fragments size
 * Input:
 *      length - minimum ipv6 fragments size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_dos_minIPv6FragLen_set(uint32 length);

/* Function Name:
 *      rsd_dos_smurfNetmaskLen_set
 * Description:
 *      Set config to shared memory - Smurf netmask length
 * Input:
 *      length - Smurf netmask length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_dos_smurfNetmaskLen_set(uint32 length);

/* Function Name:
 *      rsd_dos_minTCPHdrLen_set
 * Description:
 *      Set config to shared memory - Minimum TCP Header Length
 * Input:
 *      length - Minimum TCP Header Length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_dos_minTCPHdrLen_set(uint32 length);

/* Functions for RTL8328 */
/* Function Name:
 *      rsd_dos_portEnable_set
 * Description:
 *      Set port dos service to enable / disable
 * Input:
 *      port   - port id
 *      type   - dos type
 *      enable - enable state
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
extern int32 rsd_dos_portEnable_set(sys_logic_port_t port, sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      rsd_dos_portLength_set
 * Description:
 *      Set port dos length attribute
 * Input:
 *      port   - port id
 *      type   - dos type
 *      length - length to be checked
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
extern int32 rsd_dos_portLength_set(sys_logic_port_t port, sys_dos_type_t type, uint32 length);

extern int32 rsd_dos_init(void);
#endif

