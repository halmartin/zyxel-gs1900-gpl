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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __PROTO_IGMP_RX_H__
#define __PROTO_IGMP_RX_H__

#define IP_ADDR_LEN 4

typedef struct igmpv3_grec_s
{
    uint8   grec_type;
    uint8   grec_auxwords;
    uint16  grec_nsrcs;
    uint32  grec_mca;
    uint32  grec_src[0];
} igmpv3_grec_t;

typedef struct igmpv3_report_s
{
    uint8 type;
    uint8 resv1;
    uint16 csum;
    uint16 resv2;
    uint16 ngrec;
    igmpv3_grec_t grec[0];
} igmpv3_report_t;

typedef struct igmp_hdr_s
{
    uint8  type;                    /* type*/
    uint8  maxRespTime;             /*maximum response time,unit:0.1 seconds*/
    uint16 checksum;
    uint32 groupAddr;

    struct
    {
        uint8 rsq;                      /* 4bit: reserved, 1bit: suppress router-side processing, 3bit: querier's robustness variable*/
        uint8 qqic;                     /* querier's query interval code */
        uint16 numOfSrc;                /* number of sources */
        uint32 srcList[0];                 /* first entry of source list */
    }v3;
} igmp_hdr_t;

typedef struct ip_addr_s
{
    uint8 addr[IP_ADDR_LEN];
} ip_addr_t;

typedef struct ipv6_addr_s
{
    uint8 addr[IPV6_ADDR_LEN];
} ipv6_addr_t;

typedef struct iphdr_s
{
#if defined(_LITTLE_ENDIAN)
        uint8   ihl:4,
                version:4;
#else
        uint8   version:4,
                ihl:4;
#endif
        uint8   tos;
        uint16  tot_len;
        uint16  id;
        uint16  frag_off;
        uint8   ttl;
        uint8   protocol;
        uint16  check;
        uint32  sip;
        uint32  dip;

        struct
        {
            /*The options start here. */
            uint8    options[4];
        }v3;
} iphdr_t;




int32 mcast_igmp_rx(sys_nic_pkt_t *pPkt, void *pCookie);

int32 mcast_mld_rx(sys_nic_pkt_t *pPkt, void *pCookie);

l2g_act_t  mcast_mld_preCheck(sys_nic_pkt_t *pPkt, void *pCookie);

#endif

