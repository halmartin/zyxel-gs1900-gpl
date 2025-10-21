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

#ifndef __PROTO_DOT1X_PAE_H__
#define __PROTO_DOT1X_PAE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_error.h>
#include <common/sys_log.h>
#include <rsd/rsd_port.h>

/*
 * Symbol Definition
 */


#define EAP_REQUEST         1
#define EAP_RESPONSE        2
#define EAP_SUCCESS         3
#define EAP_FAILURE         4

#define ETHER_MAXSIZE       1496

#define EAPOL_HDRLEN        4
#define EAP_HDRLEN          4
#define EAP_REQ_RESP_LEN    1

#define EAP_IDENTITY        1
#define EAP_NAK             3
#define EAP_MD5_CHALLENGE   4
#define EAP_TLS             13
#define EAP_TTLS            21
#define EAP_PEAP            25

#define RADIUS_MAX_SHARE_KEY_LEN        64
#define RADIUS_MAX_NAS_IDENTIFIER_LEN   30


typedef enum dot1x_portControl_s
{
    MODE_DISABLE = 0,
    MODE_AUTO,
    MODE_FORCE_UNAUTHORIZED,
    MODE_FORCE_AUTHORIZED,
} dot1x_portControl_t;

typedef enum dot1x_authStatus_s
{
    STATE_UNAUTHORIZED = 0,
    STATE_AUTHORIZED,
} dot1x_authStatus_t;

typedef enum auth_sm_state_s
{
    AUTH_INITIALIZE = 0,
    AUTH_DISCONNECTED,
    AUTH_RESTART,
    AUTH_CONNECTING,
    AUTH_AUTHENTICATING,
    AUTH_AUTHENTICATED,
    AUTH_ABORTING,
    AUTH_HELD,
    AUTH_FORCE_AUTH,
    AUTH_FORCE_UNAUTH
} auth_sm_state_t;

struct pktbuf
{
    uint8       *pkt;
    uint8       valid;
    uint16      length;
    uint8       eap_code;
    uint8       eap_id;
    uint8       eaprr_type;
};

typedef struct auth_sm_s
{
    uint8   calling_id[20];

    uint8   curState;
    uint8   eapolLogoff;
    uint8   eapolStart;
    uint8   eapReq;
    uint8   eapRestart;
    uint8   portMode;
    uint16  reAuthCount;
    uint16  quietPeriod;
    uint8   reAuthMax;

    struct pktbuf fromSupp;
    struct pktbuf fromSvr;
} auth_sm_t;

typedef struct reAuth_sm_s
{
    uint8   curState;

    uint16  reAuthPeriod;
    uint8   reAuthEnabled;
} reAuth_sm_t;

typedef enum reAuth_sm_state_s
{
    REAUTH_INITIALIZE = 0,
    REAUTH_REAUTHENTICATE,
} reAuth_sm_state_t;

typedef struct backend_sm_s
{
    uint8   curState;
    uint32  idFromServer;

    uint8   eapNoReq;
    uint8   eapReq;
    uint8   eapResp;
    uint16  serverTimeout;
} backend_sm_t;

typedef enum backend_sm_state_s
{
    BACKEND_INITIALIZE = 0,
    BACKEND_IDLE,
    BACKEND_REQUEST,
    BACKEND_RESPONSE,
    BACKEND_IGNORE,
    BACKEND_TIMEOUT,
    BACKEND_FAIL,
    BACKEND_SUCCESS,
} backend_sm_state_t;

typedef struct pae_s
{
    uint32  port;
    uint8   portMode;
    uint8   txReqId;
    uint16  currentId;
    uint16  suppTimeoutVal;     /*used as something like awhile, not suppTimeout*/
    uint16  suppWhile;


    uint16  authWhile;
    uint16  aWhile;
    uint16  heldWhile;
    uint16  quietWhile;
    uint16  reAuthWhen;
    uint16  startWhen;
    uint16  guestVlanQuietWhen;

    uint8   authAbort;
    uint8   authFail;
    uint8   authPortStatus;
    uint8   authStart;
    uint8   authTimeout;
    uint8   authSuccess;
    uint8   eapFail;
    uint8   eapolEap;
    uint8   eapSuccess;
    uint8   eapTimeout;
    uint8   initialize;
    uint8   keyAvailable;
    uint8   keyDone;
    uint8   keyRun;
    uint8   keyTxEnabled;
    uint8   portControl;
    uint8   portEnabled;
    uint8   portStatus;
    uint8   portValid;
    uint8   reAuthenticate;
    uint8   suppAbort;
    uint8   suppFail;
    uint8   suppPortStatus;
    uint8   suppStart;
    uint8   suppSuccess;

    uint8   mac[ETHER_ADDR_LEN];
    char    usrName[SYS_HOSTNAME_LEN + 1];
    uint32  sessionTime;

    auth_sm_t       auth_sm;
    reAuth_sm_t     reAuth_sm;
    backend_sm_t    backend_sm;
} pae_t;

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */
#define INC(val)  \
do { \
    val++; \
    if (val > 255) \
        val = 0; \
} while(0)

#define DEC_IF_NZ(val)  \
do { \
    if (val != 0) \
        val--; \
} while(0)

#define HTONS(val) (val)
#define HTONL(val) (val)

#define NTOHS(val) (val)
#define READ16(ptr) ((*(ptr) << 8) | (*(ptr + 1)))
#define READ32(ptr) ((*(ptr) << 24) | (*(ptr + 1) << 16) | (*(ptr + 2) << 8) | *(ptr + 3))

#define WRITE32(ptr, val)\
{\
    *(ptr) = ((val) & 0xff000000) >> 24;\
    *(ptr + 1) = ((val) & 0x00ff0000) >> 16;\
    *(ptr + 2) = ((val) & 0x0000ff00) >> 8;\
    *(ptr + 3) = (val) & 0x000000ff;\
}
#define WRITE16(ptr, val)\
{\
    *(ptr) = ((val) & 0xff00) >> 8;\
    *(ptr + 1) = ((val) & 0x00ff);\
}

/*
 * Function Declaration
 */

#endif /* __PROTO_DOT1X_PAE_H__ */

