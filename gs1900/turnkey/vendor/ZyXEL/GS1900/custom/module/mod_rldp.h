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
 * $Revision: 38319 $
 * $Date: 2013-03-29 14:17:09 +0800 (Fri, 29 Mar 2013) $
 *
 * Purpose : protocol ZyXEL Loop Guard
 *
 * Feature : protocol ZyXEL Loop Guard
 *
 */

#ifndef __PROTO_RLDP_H__
#define __PROTO_RLDP_H__

#include <common/sys_def.h>

#define RLDP_MAX_UNIT_COUNT           SYS_LOGICPORT_NUM_MAX + SYS_TRK_PORT_NUM

/*Ether header */
#define RLDP_ETH_TYPE            0x9000

/*Tlv Type*/
#define RLDP_SMAC_ID_TLV              0x01
#define RLDP_PORT_ID_TLV              0x02
#define RLDP_SYS_NAME_TLV             0x03
#define RLDP_SYS_TIMESTAMP_TLV        0x04
#define RLDP_SYS_BOARDNAME_TLV        0x05

/*Protocol version */
#define RLDP_PROTOCOL_ID        0x01

#define PACKET_MATCH_SIZE       14

/* Minimum send multicast packet interval(sec).*/
//#define MIN_SEND_PKT_INTERVAL_TIME  1
/* Maximun send multicast packet interval(sec).*/
//#define MAX_SEND_PKT_INTERVAL_TIME  10
/* Minimum port shutdown interval(sec) when loop detected. */
//#define MIN_PORT_SHUTDOWN_TIME  1
/* Maximum port shutdown interval(sec) when loop detected. */
//#define MAX_PORT_SHUTDOWN_TIME  604800

/*a valid packet should be receive within 5 secs. */
//#define VALID_PKT_INTERVAL      5

#if 1
#define RLDP_DBG(string, args...) SYS_DBG(LOG_DBG_RLDP, "[RLDP DBG] "string"", ##args)
#else
#define RLDP_DBG(string, args...) osal_printf("[RLDP DBG] "string"", ##args)
#endif

#define LOCK(lock)         \
do{                             \
    if( RT_ERR_OK != osal_sem_mutex_take(lock, OSAL_SEM_WAIT_FOREVER))  \
    {                                                               \
        RLDP_DBG("Get lock faild\n");                               \
        return SYS_ERR_FAILED;                                      \
    }                                                               \
}while(0)

#define UNLOCK(lock) osal_sem_mutex_give(lock);                     \

typedef enum sys_rldp_action_e
{
    RLDP_ACTION_NONE = 0,
    RLDP_ACTION_LOG = 1,
    RLDP_ACTION_SHUTDOWN = 2,
    RLDP_ACTION_BOTH = 3,
} sys_rldp_action_t;

typedef struct sys_rldp_s
{
    sys_enable_t    enable;
    uint32          send_interval;
    uint32          shutdown_interval;
} sys_rldp_t;

typedef struct sys_rldp_header_s
{
    uint8 proto_id;
    uint8 length[2];
    uint8 chksum[2];
}sys_rldp_header_t;

typedef struct sys_rldp_smac_tlv_s
{
    uint8 Type ;
    uint8 length;
    uint8 smac[ETHER_ADDR_LEN];
}sys_rldp_smac_tlv_t;

typedef struct sys_rldp_port_tlv_s
{
    uint8 Type;
    uint8 length;
    uint8 out_logic_port[2];
}sys_rldp_port_tlv_t;

typedef struct sys_rldp_time_tlv_s
{
    uint8 Type ;
    uint8 length;
    uint32 timestamp;
}sys_rldp_time_tlv_t;

typedef struct sys_rldp_host_tlv_s
{
    uint8 Type ;
    char hostName[6];
}sys_rldp_host_tlv_t;

typedef struct sys_rldp_model_tlv_s
{
    uint8 Type ;
    char modeName[11];
}sys_rldp_model_tlv_t;

/* Loop protection packet format */
typedef struct sys_rldp_pkt_s
{
    uint8 da[ETHER_ADDR_LEN];
    uint8 sa[ETHER_ADDR_LEN];
    uint8 eth_type[2];
    sys_rldp_header_t header;
    sys_rldp_smac_tlv_t tlv_sa;
    sys_rldp_port_tlv_t tlv_port;
    sys_rldp_host_tlv_t tlv_host;
    sys_rldp_time_tlv_t tlv_time;
    sys_rldp_model_tlv_t tlv_model;
} sys_rldp_pkt_t;

typedef struct sys_rldp_unit_s
{
    osal_sem_t lock;
    sys_logic_port_t logic_port;
    sys_enable_t lp_enable;
    sys_enable_t tx_enable;
    sys_rldp_action_t action;
    sys_rldp_action_t last_action;
    uint32 last_match_time;
    uint32 tx_count;
    uint32 rx_count;
    uint32 loop_count;
    int32 timer;
    int8 loop_status;
    uint8 reserve;
    int8 isLinkup;
} sys_rldp_unit_t;

/* Function Name:
 *      rldp_init
 * Description:
 *      init rldp module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_init(void);

/* Function Name:
 *      rldp_exit
 * Description:
 *      exit rldp module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_exit(void);

/* Function Name:
 *      rldp_set
 * Description:
 *      Set rldp main configuration
 * Input:
 *      new_rldp  - new rldp configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_set(sys_rldp_t *mainConf);

/* Function Name:
 *      rldp_get
 * Description:
 *      Get rldp main configuration
 * Input:
 *      prldp  - pointer of rldp configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_get(sys_rldp_t *mainConf);

/* Function Name:
 *      rldp_unit_set
 * Description:
 *      Set rldp single unit configuration
 * Input:
 *      new_unit  - new unit configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_unit_set(sys_rldp_unit_t *unit);

/* Function Name:
 *      rldp_unit_get
 * Description:
 *      Get rldp single unit configuration
 * Input:
 *      unit  - pointer of unit configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_unit_get(sys_rldp_unit_t *unit);

/* Function Name:
 *      sal_rldp_port_recover
 * Description:
 *      Recover shutdwon Port with Loop
 * Input:
 *      port      - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 rldp_port_recover(sys_logic_port_t port);

/* Function Name:
 *      rldp_unit_statistic_clear
 * Description:
 *      Clear rldp units statistic
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rldp_unit_statistic_clear(void);

#endif
