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

#ifndef __PROTO_DOT1X_RADIUS_H__
#define __PROTO_DOT1X_RADIUS_H__

/*
 * Include Files
 */
#include <dot1x/proto_dot1x_pae.h>

/*
 * Symbol Definition
 */
#define RADIUS_AUTHTICATOR_LENGTH   16
#define RADIUS_ATTR_STYPE_FRAMED        2
#define RADIUS_ATTR_PORT_TYPE_ETHERNET  15
#define RADIUS_PKT_HEADER_LEN           20
#define RADIUS_ATTR_HEAD_LEN            2
#define RADIUS_AUTHENTICATOR_LEN        16
#define RADIUS_MAX_EAP_MESSAGE_LEN      1500
#define RADIUS_MAX_RADIUS_PKT_LEN       1800
#define RADIUS_MAX_CONNECT_INFO_LEN     30
#define RADIUS_MAX_STATE_ATTR_LEN       100
#define RADIUS_MAX_EAP_ATTR_LEN         253
#define RADIUS_MAX_USERNAME_LEN         64
#define RADIUS_MAX_CALLED_ID_LEN        17
#define RADIUS_MAX_CALLING_ID_LEN       17

#define RADIUS_TYPE_ACCESS_REQUEST      1
#define RADIUS_TYPE_ACCESS_ACCEPT       2
#define RADIUS_TYPE_ACCESS_REJECT       3
#define RADIUS_TYPE_ACCESS_CHALLENGE    11

#define RADIUS_ATTR_USER_NAME           1
#define RADIUS_ATTR_NAS_IP_ADDRESS      4
#define RADIUS_ATTR_NAS_PORT            5
#define RADIUS_ATTR_SERVICE_TYPE        6
#define RADIUS_ATTR_FRAME_MTU           12
#define RADIUS_ATTR_STATE               24
#define RADIUS_ATTR_CALLED_STID         30
#define RADIUS_ATTR_CALLING_STID        31
#define RADIUS_ATTR_NAS_IDENTIFIER      32
#define RADIUS_ATTR_NAS_PORT_TYPE       61
#define RADIUS_ATTR_EAP_MESSAGE         79
#define RADIUS_ATTR_MESSAGE_AUTH        80


#define RADIUS_SWITCH_UDP_PORT          0x17D7

typedef struct radius_hdr_s
{
    uint8   code;
    uint8   identifier;
    uint16  length;
    uint8   authenticator[RADIUS_AUTHTICATOR_LENGTH];
} radius_hdr_t;

typedef struct radius_attr_hdr_s
{
    uint8   attrType;
    uint8   attrLength;
} radius_attr_hdr_t;

typedef struct radius_pktInfo_s
{
    uint8   *pPkt;
    uint16  pktLen;
    uint8   *pMessageAuthenticator;
    uint32  *pNasPortType;
    radius_hdr_t *prad_header;
} radius_pktInfo_t;

typedef struct eap_hdr_s
{
    uint8   code;
    uint8   identifier;
    uint16  length;
} eap_hdr_t;

typedef struct eap_codeType_s
{
    uint8   ucType;
} eap_codeType_t;

typedef struct radius_portInfo_s
{
    uint8 bStatus;
    uint8 identifier;
    uint8 validId;
    uint8 reqAuthenticator[RADIUS_AUTHENTICATOR_LEN];
    uint8 eapMsgFromSupp[RADIUS_MAX_EAP_MESSAGE_LEN];
    uint8 eapMsgTypeFromSupp;
    uint8 radiusPktToServer[RADIUS_MAX_RADIUS_PKT_LEN];
    uint8 userName[RADIUS_MAX_USERNAME_LEN];
    uint8 userNameLen;
    uint8 stateAttr[RADIUS_MAX_STATE_ATTR_LEN];
    uint8 bStateAvailable;
    uint16 eapMsgLenFromSupp;
    uint16 stateLen;
} radius_portInfo_t;

typedef struct radius_srv_info_t {
    uint32  ipNas;
    uint32  ipMask;
    uint32  ipRadServer;
    int32   priority;
    uint32  retransmit;
    uint32  retransmitCnt;
    uint16  serverPort;
    uint16  serverTimeout;
    uint8   noService;
    //uint8   identifier;
    uint8   shareSecurity[RADIUS_MAX_SHARE_KEY_LEN];
    uint8   nasIdentifier[RADIUS_MAX_NAS_IDENTIFIER_LEN];
    uint8   calledStationID[20];
    radius_portInfo_t portInfo;

    uint8   serverMac[MAC_ADDR_LEN];
} radius_srv_info;
/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
int32 radius_eap_tx(uint8 ucPort, auth_sm_t *pAuth_sm, uint8 *pucEapPkt);
int32 radius_eap_rx(uint8 *data);
uint32 radius_info_reset(sys_logic_port_t port);
int32 dot1x_radius_init(void);
int32 dot1x_radius_exit(void);

#endif /* __PROTO_DOT1X_RADIUS_H__ */


