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
 * $Revision: 16199 $
 * $Date: 2011-03-09 11:47:10 +0800 (Wed, 09 Mar 2011) $
 *
 * Purpose : RSD NIC
 *
 * Feature : RSD NIC
 *
 */

#ifndef __RSD_NIC_H__
#define __RSD_NIC_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <drv/nic/nic.h>

/*
 * Symbol Definition
 */
#define VLANID_OFFSET    4

typedef enum rsd_nic_rx_e
{
    RSD_NIC_RX_NOT_HANDLED = NIC_RX_NOT_HANDLED,
    RSD_NIC_RX_HANDLED = NIC_RX_HANDLED,
    RSD_NIC_RX_HANDLED_OWNED = NIC_RX_HANDLED_OWNED,
} rsd_nic_rx_t;

typedef enum rsd_nic_tx_caretype_e
{
    TX_CARE_STP = 0,
    TX_CARE_TRUNK,
    TX_CARE_VLAN,
    TX_CARE_DOT1X,
    TX_CARE_END
} rsd_nic_tx_caretype_t;

typedef enum rsd_nic_rx_caretype_e
{
    RX_CARE_TRUNK = 0,
    RX_CARE_END
} rsd_nic_rx_caretype_t;

typedef enum l2g_act_e
{
    RSD_NIC_HANDLER_ACT_NONE = 0,
    RSD_NIC_HANDLER_ACT_TRAP,
    RSD_NIC_HANDLER_ACT_COPY,
    RSD_NIC_HANDLER_ACT_DROP,
    RSD_NIC_HANDLER_ACT_END,
} l2g_act_t;

typedef enum l2g_handler_pri_e
{
    /* HIGH priority */
    RSD_NIC_HANDLER_PRI_HIGH = 0,
    RSD_NIC_HANDLER_PRI_ACL,
    RSD_NIC_HANDLER_PRI_PORT_SECURITY,
    RSD_NIC_HANDLER_PRI_STP,
    RSD_NIC_HANDLER_PRI_RLDP,
    RSD_NIC_HANDLER_PRI_LACP,
    RSD_NIC_HANDLER_PRI_DAI,
    RSD_NIC_HANDLER_PRI_DHCP_CLIENT,
    RSD_NIC_HANDLER_PRI_DHCP_SERVER,

    /* DFLT priority */
    RSD_NIC_HANDLER_PRI_DFLT,
    RSD_NIC_HANDLER_PRI_IGMP,
    RSD_NIC_HANDLER_PRI_MLD,
    RSD_NIC_HANDLER_PRI_GVRP,
    RSD_NIC_HANDLER_PRI_VOICE_VLAN_OUI,

    /* LOW priority */
    RSD_NIC_HANDLER_PRI_LOW,
    RSD_NIC_HANDLER_PRI_LLDP,
    RSD_NIC_HANDLER_PRI_DOT1X_EAPOL,
    RSD_NIC_HANDLER_PRI_DOT1X_RADIUS,
    RSD_NIC_HANDLER_PRI_DOT1X_ARP,
    RSD_NIC_HANDLER_PRI_SOFTWARE_L2_LEARN,

    RSD_NIC_HANDLER_PRI_END
} l2g_handler_pri_t;

typedef drv_nic_pkt_t sys_nic_pkt_t;
typedef drv_nic_tx_cb_f sys_nic_tx_cb_f;
typedef rsd_nic_rx_t (*rsd_nic_rx_cb_f)(sys_nic_pkt_t *pPacket, void *pCookie);

/* For handler */
typedef int32 (*rsd_nic_handler_rx_cb_f)(sys_nic_pkt_t *pPkt, void *pCookie);
typedef l2g_act_t (*rsd_nic_handler_pre_chk_cb_f)(sys_nic_pkt_t *pPkt, void *pCookie);

/*
 * Data Type Declaration
 */
typedef struct rsd_nic_handler_s
{
    uint8       priority;
    uint8       noCondition;
    uint8       dmac[6];
    uint8       dmac_caremask[6];
    uint8       smac[6];
    uint8       smac_caremask[6];
    uint16      ethertype;
    uint8       proto;
    uint16      dport;
    uint16      sport;

    l2g_act_t   action;
    rsd_nic_handler_rx_cb_f rx_cbf;
    rsd_nic_handler_pre_chk_cb_f chk_cbf;
    uint8       rx_careMask;
    char        *pName;
    void        *pCookie;
} rsd_nic_handler_t;

/*
 * Macro Definition
 */
#define RSD_NIC_TX_CARE_NONE       (0)
#define RSD_NIC_TX_CARE_STP        (1 << TX_CARE_STP)
#define RSD_NIC_TX_CARE_TRUNK      (1 << TX_CARE_TRUNK)
#define RSD_NIC_TX_CARE_VLAN       (1 << TX_CARE_VLAN)
#define RSD_NIC_TX_CARE_DOT1X      (1 << TX_CARE_DOT1X)
#define RSD_NIC_TX_CARE_ALL        (RSD_NIC_TX_CARE_STP | RSD_NIC_TX_CARE_TRUNK | RSD_NIC_TX_CARE_VLAN | RSD_NIC_TX_CARE_DOT1X)

#define RSD_NIC_RX_CARE_ALL        (0)
#define RSD_NIC_RX_CARE_TRUNK      (1 << RX_CARE_TRUNK)

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_nic_handler_register
 * Description:
 *      Register the L2Glue Handler
 * Input:
 *      pHandler - point to the handler parameter
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_MEMORY
 * Note:
 *      None
 */
extern int32 rsd_nic_handler_register(rsd_nic_handler_t *pHandler);

/* Function Name:
 *      rsd_nic_handler_unregister
 * Description:
 *      Remove the L2Glue Handler
 * Input:
 *      pHandler - point to the handler parameter
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 rsd_nic_handler_unregister(rsd_nic_handler_t *pHandler);

/* Function Name:
 *      rsd_nic_pkt_alloc
 * Description:
 *      Packet allocate API.
 * Input:
 *      size     - packet size
 * Output:
 *      ppPacket - pointer buffer of packet
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pkt_alloc(int32 size, sys_nic_pkt_t **ppPacket);

/* Function Name:
 *      rsd_nic_pkt_free
 * Description:
 *      Packet free API.
 * Input:
 *      pPacket  - pointer buffer of packet
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pkt_free(sys_nic_pkt_t *pPacket);

/* Function Name:
 *      rsd_nic_pkt_clone
 * Description:
 *      Packet clone API.
 * Input:
 *      size     - new packet size
 * Output:
 *      ppPacket - pointer buffer of new packet
 *      pOriPacket - pointer of of being copied packet
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pkt_clone(int32 size, sys_nic_pkt_t **ppNewPacket, sys_nic_pkt_t *pOriPacket);

/* Function Name:
 *      rsd_nic_pktBlkPort_flood
 * Description:
 *      Flood a packet in specific vlan also block specific port.
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      blockPm   - portmaks of exclude ports. EX: rx port, untrust port
 *      priority  - priority of forwarding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pktBlkPort_flood(sys_nic_pkt_t *pPacket, sys_vid_t vid, sys_logic_port_t blockPort, sys_pri_t priority);

/* Function Name:
 *      rsd_nic_pkt_tx
 * Description:
 *      Flood a packet in specific vlan .
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      blockPm   - portmaks of exclude ports. EX: rx port, untrust port
 *      priority  - priority of forwarding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pktBlkPM_flood(sys_nic_pkt_t *pPacket, sys_vid_t vid, sys_logic_portmask_t blockPm, sys_pri_t priority);

/* Function Name:
 *      rsd_nic_pktByDmacBlkPort_tx
 * Description:
 *      Tx packet by packet's DMAC . Brocast and multicast packet flood in VLAN except block port.
 *      Unicast will get L2 entry first, if not found, tx as brocast.
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      blkPort   - block port, usually it's rx source port of packet
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pktByDmacBlkPort_tx(sys_nic_pkt_t *pPkt, sys_pri_t priority, sys_vid_t vid, sys_logic_port_t blkPort);

/* Function Name:
 *      rsd_nic_pktByDmacBlkPM_tx
 * Description:
 *      Tx packet by packet's DMAC . Brocast and multicast packet flood in VLAN except block port.
 *      Unicast will get L2 entry first, if not found, tx as brocast.
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      blkpm   - block port mask, usually it's rx source port of packet
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pktByDmacBlkPM_tx(sys_nic_pkt_t *pPkt, sys_pri_t priority, sys_vid_t vid, sys_logic_portmask_t blkpm);

/* Function Name:
 *      rsd_nic_pkt_tx
 * Description:
 *      Transmit a packet via nic with vid and whether care stp, vlan or trunk.
 *      This function will free pPacket buffer doesn't matter tx success or faild.
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      pPortmask - pointer to the destination portmask, NULL means do not assign port.
 *      priority  - priority of forwarding
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      careMask  - bitmask to indicate care stp, vlan or and trunk.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PRIORITY     - priority is invalid
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_nic_pkt_tx(sys_nic_pkt_t *pPacket, sys_logic_portmask_t *pPortmask, sys_pri_t priority,
                        sys_vid_t  vid, uint8 careMask);

/* Function Name:
 *      rsd_nic_isPortSTPForwad_ret
 * Description:
 *      Check whether the STP status of the specific logic port and vid is forwarding state.
 * Input:
 *      port   - specify port
 *      vlan   - specify vid
 * Output:
 *      None
 * Return:
 *      TRUE   - it is in forwarding state
 *      FALSE  - it is not in forwarding state
 * Note:
 *      None
 */
extern int32 rsd_nic_isPortSTPForwad_ret(sys_logic_port_t port, sys_vid_t vlan);

/* Function Name:
 *      rsd_nic_isPktMyMac_ret
 * Description:
 *      Check whether this packet is for my mac.
 * Input:
 *      pPacket   - packet for checking
 * Output:
 *      None
 * Return:
 *      TRUE   - DMAC equals to my mac
 *      FALSE  - DMAC doesn't equals to my mac
 * Note:
 *      None
 */
extern int32 rsd_nic_isPktMyMac_ret(sys_nic_pkt_t *pPacket);

/* Function Name:
 *      rsd_nic_pktVid_get
 * Description:
 *      Get vid from packet. This function would check vlan mode first, the return inner or outer if
 *      exist in 28. But it doesn't have vlan mode concept in 89, the API will return cvid if tagged
 *      or port pvid.
 * Input:
 *      pPacket   - packet for getting vid
 * Output:
  *     pVlan     - pointer of vid to return
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED  - faild to get vid, return default vid 1
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_nic_pktVid_get(sys_nic_pkt_t *pPacket, sys_vid_t *pVlan);

/* Function Name:
 *      rsd_nic_checksum_get
 * Description:
 *      Compute checksum for a piece of data.
 * Input:
 *      addr - start poiter of data
 *      len  - length of data
 * Output:
  *     pChksum - pointer of return check sum
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern uint16 rsd_nic_checksum_get(uint16 *addr, int32 len, uint16* pChksum);

/* Function Name:
 *      rsd_nic_init
 * Description:
 *      Initialization nic module.
 * Input:
 *      None
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_nic_init(void);
#endif

