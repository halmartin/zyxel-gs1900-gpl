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
 * $Revision: 13490 $
 * $Date: 2010-10-21 19:34:15 +0800 (Thu, 21 Oct 2010) $
 *
 * Purpose : RSD MIRROR
 *
 * Feature : RSD MIRROR
 *
 */

#ifndef __RSD_MIRROR_H__
#define __RSD_MIRROR_H__

/*
 * Include Files
 */
#include <rtk/mirror.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
/* egress mode of mirror on egress port */
typedef rtk_mirror_egrMode_t rsd_mirror_egrMode_t;


/* Ingress mode of RSPAN */
typedef rtk_mirror_rspanIgrMode_t rsd_mirror_rspanIgrMode_t;


/* Egress mode of RSPAN */
typedef rtk_mirror_rspanEgrMode_t rsd_mirror_rspanEgrMode_t;


/*
 * Data Declaration
 */
typedef enum
{
    MIRROR_PORT_MIRROR_OFF,
    MIRROR_PORT_MIRROR_RX,
    MIRROR_PORT_MIRROR_TX,
    MIRROR_PORT_MIRROR_BOTH,
    MIRROR_PORT_MIRROR_END,
}rsd_mirror_direction_e;

/* configuration of mirror entry */
typedef struct rsd_mirror_entry_s
{
    sys_logic_port_t      mirroring_port;
    sys_logic_portmask_t  mirrored_igrPorts;
    sys_logic_portmask_t  mirrored_egrPorts;
    uint32          oper_of_igr_and_egr_ports;
                    /* 0: Mirror packets that match ingress ports or egress ports
                     * 1: Mirror packets that match ingress ports and egress ports at same time
                     */
    sys_enable_t    cross_vlan;
                    /* ENABLED: Mirror the packets that is not in same vlan of mirroring_port
                     * DISABLED: Only mirror the packets that is in same vlan of mirroring_port
                     */
    sys_enable_t    mirror_ucast;
    sys_enable_t    mirror_mcast;
    sys_enable_t    mirror_bcast;
    sys_enable_t    mirror_goodPkt;
    sys_enable_t    mirror_badPkt;
    sys_enable_t    mirror_orginalPkt;
                    /* ENABLED: Mirror original packets
                     * DISABLED: Mirror modified packets
                     */
    sys_enable_t    flowBasedOnly;
                    /* ENABLED: Will be only used for flow based mirror.
                     * DISABLED: Will work on all type of mirror (flow based and port based)
                     */

    sys_enable_t    mirroring_port_iso;
                    /* ENABLED: mirroring port only accept mirrored traffic.
                     * DISABLED: mirroring port accept both mirrored traffic and normal forward traffic.
                     */
} rsd_mirror_entry_t;


/* statistic of sampling */
typedef struct rsd_mirror_sampleStat_s
{
    uint32  totalSamples;
    uint32  totalPkts;
} rsd_mirror_sampleStat_t;

typedef enum sys_mirror_state_e
{
    MIRROR_DISABLED,
    PORTBASED_ENABLED,
    MIRROR_STATE_END
}sys_mirror_state_t;

typedef struct sys_port_mirror_s
{
    sys_logic_portmask_t  mirrored_igrPorts;
    sys_logic_portmask_t  mirrored_egrPorts;

}sys_port_mirror_t;

/* For LLDP TLV change event notifier */
typedef struct sys_mirror_event_s
{
    sys_gid_t gid;
    rsd_mirror_entry_t mirrorEntry;
} sys_mirror_event_t;

extern uint32 RangeId[];

/*
 * Macro Declaration
 */

#define FOR_EACH_GID(gid) \
    for((gid) = 0; (gid) < SYS_MIRROR_GROUP_NUM; (gid)++)

/* Function Name:
 *      rsd_mirror_portBased_create
 * Description:
 *      Create one mirroring session in the specified device.
 * Input:
 *      mirroring_port - mirroring port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_mirror_portBased_create(sys_logic_port_t mirroring_port);

/* Function Name:
 *      rsd_mirror_portBased_destroy
 * Description:
 *      Destroy one mirroring session from the specified device.
 * Input:
 *      mirroring_port - mirroring port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_mirror_portBased_destroy(sys_logic_port_t mirroring_port);

/* Function Name:
 *      rsd_mirror_portBased_destroyAll
 * Description:
 *      Destroy all mirroring session from the specified device.
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_mirror_portBased_destroyAll(void);


/* Function Name:
 *      rsd_mirror_portBased_get
 * Description:
 *      Get the mirroring session information by mirroring port from
 *      the specified device.
 * Input:
 *      mirroring_port        - mirroring port
 * Output:
 *      pMirrored_rx_portmask - pointer buffer of rx of mirrored ports
 *      pMirrored_tx_portmask - pointer buffer of tx of mirrored ports
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      1. In RTL8329/RTL8389, if you have sess-0 (mirroring_port A with TX) and
 *         sess-1 (mirroring_port A with RX), get mirroring_port A will
 *         reply rx_portmask and tx_portmask at the same time.
 */
extern int32 rsd_mirror_portBased_get(
    sys_logic_port_t      mirroring_port,
    sys_logic_portmask_t  *pMirrored_rx_portmask,
    sys_logic_portmask_t  *pMirrored_tx_portmask);


/* Function Name:
 *      rsd_mirror_portBased_set
 * Description:
 *      Set the mirroring session information by mirroring port to
 *      the specified device.
 * Input:
 *      mirroring_port        - mirroring port
 *      pMirrored_rx_portmask - rx of mirrored ports
 *      pMirrored_tx_portmask - tx of mirrored ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mirror_portBased_set(
    sys_logic_port_t      mirroring_port,
    sys_logic_portmask_t  *pMirrored_rx_portmask,
    sys_logic_portmask_t  *pMirrored_tx_portmask);


/* Function Name:
 *      rsd_mirror_init
 * Description:
 *      Initialization mirror module.
 * Input:
 *      None
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_mirror_init(void);

#if 0
/* Function Name:
 *      rsd_mirror_group_init
 * Description:
 *      Initialization mirror group entry.
 * Input:
 *      pMirrorEntry - mirror entry
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */

extern int32 rsd_mirror_group_init(rsd_mirror_entry_t *pMirrorEntry);

#endif

/* Function Name:
 *      rsd_mirror_group_get
 * Description:
 *      Get mirror group entry.
 * Input:
 *      mirror_id    - mirror id
 * Output:
 *      pMirrorEntry - mirror entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mirror_group_get(sys_gid_t gid, rsd_mirror_entry_t *pMirrorEntry);
/* Function Name:
 *      rsd_mirror_group_set
 * Description:
 *      Set mirror group entry.
 * Input:
 *      mirror_id    - mirror id
 *      pMirrorEntry - mirror entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mirror_group_set(sys_gid_t gid, rsd_mirror_entry_t *pMirrorEntry);

/* Function Name:
 *      rsd_mirror_group_del
 * Description:
 *      clear   mirror group by group id
 * Input:
  *      gid  - group id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32 rsd_mirror_group_del(sys_gid_t gid);

/* Function Name:
 *      rsd_mirror_egrMode_get
 * Description:
 *      Get egress filter mode on specified port.
 * Input:
 *      port     - port id
 * Output:
 *      pEgrMode - pointer to egress filter mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Egress filter mode is as following:
 *      - FORWARD_ALL_PKTS
 *      - FORWARD_MIRRORED_PKTS_ONLY
 */
extern int32 rsd_mirror_egrMode_get(sys_logic_port_t  port, rsd_mirror_egrMode_t  *pEgrMode);

/* Function Name:
 *      rsd_mirror_egrMode_set
 * Description:
 *      Set egress filter mode on specified port.
 * Input:
 *      port    - port id
 *      egrMode - egress filter mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Egress filter mode is as following:
 *      - FORWARD_ALL_PKTS
 *      - FORWARD_MIRRORED_PKTS_ONLY
 */
extern int32 rsd_mirror_egrMode_set(sys_logic_port_t  port, rsd_mirror_egrMode_t  egrMode);

#endif /* __RSD_MIRROR_H__ */
