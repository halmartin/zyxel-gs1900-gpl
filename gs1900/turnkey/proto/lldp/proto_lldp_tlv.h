/*
 * Copyright (C) 2021 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: $
 * $Date: 2021-10-15 17:42:02 $
 *
 * Purpose : To handle received LLDP TLVs
 *
 * Feature : To handle received LLDP TLVs
 *
 */
#ifndef __PROTO_LLDP_TLV_H__
#define __PROTO_LLDP_TLV_H__
/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define LLDP_PRINTF     SYS_PRINTF

/*
 * Data Type Declaration
 */
typedef enum
{
    LLDP_TLV_CHK_STRICT = 0, /* Check TLV length with IEEE 802.1AB standard, and drop those check failed LLDP PDUs */
    LLDP_TLV_CHK_LOOSE       /* Accept those TLV exceed standard defined length and truncated with defined maximum length */
} lldp_tlv_chk_t;

typedef enum
{
    DO_VALIDATE,
    DO_PARSE,
    DO_EXIT
} lldp_tlv_hndlr_state_t;

typedef struct lldp_tlvh_s
{
#ifdef _LITTLE_ENDIAN
    uint16      length : 9;
    uint16      type   : 7;
#else
    uint16      type   : 7;
    uint16      length : 9;
#endif
    uint8       value[0];
} __attribute__((packed)) lldp_tlvh_t;

typedef struct
{
    uint32 rxPort;
    uint32 pktLen;
    uint32 pktOffset;
    uint32 remainLen;
    uint32 tlvCount;
    uint32 bRecognized        : 1;
    uint32 bEndOfTlv          : 1;
    uint32 bBadFrame          : 1;
    uint32 bBadButAcceptFrame : 1;
#ifdef CONFIG_SYS_PROTO_LLDP_MED
    uint32 bValidMEDTlvExist  : 1;
#endif
    lldp_tlvh_t *pTlvHdr;
} lldp_tlv_hndlr_info_t;

typedef struct
{
    uint32  type;
    char    name[SYS_BUF64_LEN];
    int32(*hndlr_func)(lldp_tlv_hndlr_state_t state, lldp_tlv_hndlr_info_t *pInfo, neighbor_entry_t *pNeigh);
} lldp_tlv_hndlr_t;

/*
 * Macro Definition
 */
#define LLDP_TLV_HNDLR(__type__,__hndlr__)  \
    {__type__, #__type__, __hndlr__}

#define DUMP_LLDP_RX(__port__,__length__) \
do { \
    char __ifname__[SYS_PORT_STR_LEN + 1] = {0}; \
    LP2STR(__port__,__ifname__); \
    if (lldp_tlv_dump_ret()) { \
        LLDP_PRINTF("LLDP frame received on %s (%u bytes)\n",__ifname__,__length__); \
    } else { \
        LLDP_RX_DBG("LLDP frame received on %s (%u bytes)\n",__ifname__,__length__); \
    } \
} while (0)

#define DUMP_TLV_HDR(__tlv__,__name__) \
do { \
    if (lldp_tlv_dump_ret()) { \
        LLDP_PRINTF("Type %d Length %u (%s)\n", __tlv__->type, __tlv__->length, __name__); \
    } else { \
        LLDP_RX_DBG("Type %d Length %u (%s)\n", __tlv__->type, __tlv__->length, __name__); \
    } \
} while (0)

/*
 * Function Declaration
 */
/* Function Name:
 *      lldp_tlv_dump_set
 * Description:
 *      Enable/Disable LLDP TLV dump
 * Input:
 *      bEnable - flag to enable/disable LLDP TLV dump
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *
 */
int32 lldp_tlv_dump_set(uint32 bEnable);

/* Function Name:
 *      lldp_tlv_dump_ret
 * Description:
 *      Return LLDP TLV dump status
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      LLDP TLV dump is enabled or disabled
 * Note:
 *
 */
sys_enable_t lldp_tlv_dump_ret(void);

/* Function Name:
 *      lldp_tlv_hndlr
 * Description:
 *      LLDP - LLDP TLV handler
 * Input:
 *      pInfo  - pointer of LLDP Rx info
 *      pNeigh - pointer of LLDP neighbor
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
int32 lldp_tlv_hndlr(lldp_tlv_hndlr_info_t *pInfo, neighbor_entry_t *pNeigh);

#endif /* __PROTO_LLDP_TLV_H__ */

