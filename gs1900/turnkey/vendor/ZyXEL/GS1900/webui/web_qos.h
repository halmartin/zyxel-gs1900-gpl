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
 * $Revision: 11686 $
 * $Date: 2010-08-03 19:26:29 +0800 (Tue, 03 Aug 2010) $
 *
 * Purpose : QoS setting Web Page
 *
 * Feature : QoS setting Web Page
 *
 */
#ifndef _WEB_QOS_H_
#define _WEB_QOS_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_qos_cmd_e
{
    WEB_QOS_GET = (WEB_MOD_QOS * WEB_CORE_MODCMD_TOTAL),
    WEB_QOS_POST,
    WEB_QOS_PORT_GET,
    WEB_QOS_PORT_EDIT,
    WEB_QOS_PORT_POST,
    WEB_QOS_QUEUE_GET,
    WEB_QOS_QUEUE_POST,
    WEB_QOS_COSMAP_GET,
    WEB_QOS_COSMAP_POST,
    WEB_QOS_DSCPMAP_GET,
    WEB_QOS_DSCPMAP_POST,
    WEB_QOS_IPPMAP_GET,
    WEB_QOS_IPPMAP_POST,
    WEB_QOS_BASIC_GET,
    WEB_QOS_BASIC_POST,
    WEB_QOS_BASIC_PORT_GET,
    WEB_QOS_BASIC_PORT_EDIT,
    WEB_QOS_BASIC_PORT_POST,
    WEB_QOS_END,
} web_qos_cmd_t;


/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T qosWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_qos_get
 * Description:
 *      Show qos global configuration page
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
extern int32 web_qos_get(void);

/* Function Name:
 *      web_qos_post
 * Description:
 *      Setup qos global configuration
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
extern int32 web_qos_post(void);

/* Function Name:
 *      web_qos_port_get
 * Description:
 *      Show qos port configuration page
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
extern int32 web_qos_port_get(void);

/* Function Name:
 *      web_qos_port_edit
 * Description:
 *      Edit QoS port settings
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
extern int32 web_qos_port_edit(void);

/* Function Name:
 *      web_qos_port_post
 * Description:
 *      Setup qos port configuration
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
extern int32 web_qos_port_post(void);

/* Function Name:
 *      web_qos_queue_get
 * Description:
 *      Show qos queue configuration page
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
extern int32 web_qos_queue_get(void);

/* Function Name:
 *      web_qos_queue_post
 * Description:
 *      Setup qos queue configuration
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
extern int32 web_qos_queue_post(void);

/* Function Name:
 *      web_qos_cosMap_get
 * Description:
 *      Show qos mapping configuration page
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
extern int32 web_qos_cosMap_get(void);

/* Function Name:
 *      web_qos_cosMap_post
 * Description:
 *      Setup qos mapping configuration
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
extern int32 web_qos_cosMap_post(void);

/* Function Name:
 *      web_qos_dscpMap_get
 * Description:
 *      Show qos dscp mapping configuration page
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
extern int32 web_qos_dscpMap_get(void);

/* Function Name:
 *      web_qos_dscpMap_post
 * Description:
 *      Setup qos dscp mapping configuration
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
extern int32 web_qos_dscpMap_post(void);

/* Function Name:
 *      web_qos_ippMap_get
 * Description:
 *      Show qos ip precedence mapping configuration page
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
extern int32 web_qos_ippMap_get(void);

/* Function Name:
 *      web_qos_ippMap_post
 * Description:
 *      Setup qos ip precedence mapping configuration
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
extern int32 web_qos_ippMap_post(void);

/* Function Name:
 *      web_qos_basic_get
 * Description:
 *      Show qos basic mode configuration page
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
extern int32 web_qos_basic_get(void);

/* Function Name:
 *      web_qos_basic_post
 * Description:
 *      Setup qos basic mode configuration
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
extern int32 web_qos_basic_post(void);

/* Function Name:
 *      web_qos_basicPort_get
 * Description:
 *      Show qos port configuration page in basic mode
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
extern int32 web_qos_basicPort_get(void);

/* Function Name:
 *      web_qos_basicPort_edit
 * Description:
 *      Edit qos port configuration in basic mode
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
extern int32 web_qos_basicPort_edit(void);

/* Function Name:
 *      web_qos_basicPort_post
 * Description:
 *      Setup qos port configuration in basic mode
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
extern int32 web_qos_basicPort_post(void);

#endif /* _WEB_QOS_H_ */
