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
 * $Revision: 14862 $
 * $Date: 2010-12-17 14:44:06 +0800 (Fri, 17 Dec 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __KSI_CORE_H__
#define __KSI_CORE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_log.h>
#include <common/sys_portview.h>
#include <common/sys_util.h>
#include <ksi/ksi_lkm.h>

/*
 * Symbol Definition
 */
#define KSI_MAX_PAYLOAD 1024

typedef enum ksi_msgtype_e
{
    KSI_MSGTYPE_INIT = 0,     /* ksid use this type to tell kernel module the pid itself */
    KSI_MSGTYPE_NOTIFY,       /* kernel use this type to send command to ksid module */
    KSI_MSGTYPE_SEND,         /* Krn->Usr message fragment */
    KSI_MSGTYPE_SEND_FIN,     /* Krn->Usr message last fragment */
    KSI_MSGTYPE_REPLY,        /* Usr->Krn message fragment */
    KSI_MSGTYPE_REPLY_FIN,    /* Krn->Usr message last fragment */
    KSI_MSGTYPE_END
} ksi_msgtype_t;

typedef struct ksi_hdr_s
{
    uint32         cmd;
    ksi_msgtype_t  msgtype;
    uint16         tousr_totlen;
    uint16         tokrn_totlen;
    uint16         curr_len;
    uint16         curr_offset;
} ksi_hdr_t;

typedef struct ksi_msg_s
{
    uint32    id;
    ksi_hdr_t hdr;
    uint8     *tousr_data;
    uint8     *tokrn_data;
} ksi_msg_t;

typedef struct ksi_msg_list_s
{
    ksi_msg_t *msg;
    struct ksi_msg_list_s *next;
} ksi_msg_list_t;

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
#define KSI_NOTIFY_MSG(__cmd)                   \
do {                                            \
    ksi_msg_t __msg;                            \
    osal_memset(&__msg, 0, sizeof(ksi_msg_t));  \
    __msg.hdr.msgtype = KSI_MSGTYPE_NOTIFY;     \
    __msg.hdr.cmd = __cmd;                      \
    ksi_msg_notify(&__msg);                     \
} while(0)

#define KSI_NOTIFY_MSG_DATA(__cmd, __datalen, __pData) \
do {                                                   \
    ksi_msg_t __msg;                                   \
    osal_memset(&__msg, 0, sizeof(ksi_msg_t));         \
    __msg.hdr.msgtype = KSI_MSGTYPE_SEND;              \
    __msg.hdr.cmd = __cmd;                             \
    __msg.hdr.tousr_totlen = __datalen;                \
    __msg.tousr_data = (void*)__pData;                 \
    ksi_msg_notify(&__msg);                            \
} while(0)

#define KSI_NOTIFY_MSG_DATA_RET(__pMsg) (__pMsg->tousr_data)

/*
 * Function Declaration
 */

/* Function Name:
 *      ksi_msg_notify
 * Description:
 *      Send notify message to user space
 * Input:
 *      pMsg - pointer of ksi message
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 ksi_msg_notify(ksi_msg_t *pMsg);

/* Function Name:
 *      ksi_msg_add
 * Description:
 *      Send message to user space and wait reply
 * Input:
 *      pMsg - pointer of ksi message
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 ksi_msg_add(ksi_msg_t *pMsg);

/* Function Name:
 *      ksi_msg_del
 * Description:
 *      Delete message and free data of message
 * Input:
 *      pMsg - pointer of ksi message
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 ksi_msg_del(ksi_msg_t *pMsg);



#endif  /* __KSI_CORE_H__ */

