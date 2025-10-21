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
 * $Revision: 16666 $
 * $Date: 2011-04-07 20:09:03 +0800 (Thu, 07 Apr 2011) $
 *
 * Purpose : Operate Configuration --- Radius server
 *
 * Feature :
 *
 */

#ifndef __CMD_RADIUS_H__
#define __CMD_RADIUS_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_radius_dfltConfig_show
 * Description:
 *      Common command - show radius default config
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show radius default-config
 */
extern int32 cmd_radius_dfltConfig_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_radius_server_show
 * Description:
 *      Common command - show radius server
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show radius
 */
extern int32 cmd_radius_server_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_radiusSrv_dftParam_set
 * Description:
 *      Set command - Radius server default parameters
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      radius default-config [key RADIUSKEY] [retransmit <1-10>] [timeout <1-30>] [dead-time <0-2000>]
 */
extern int32 cmd_radiusSrv_dftParam_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_radiusSrv_set
 * Description:
 *      Set command - Radius server
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      radius host A.B.C.D [auth-port <0-65535>] [acct-port <0-65535>] key RADIUSKEY [priority <1-255>] [timeout <1-30>]
 *      no radius [host HOSTNAME]
 */
extern int32 cmd_radiusSrv_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_radius_save
 * Description:
 *      Print command string - Radius server
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      radius default-config [key RADIUSKEY] [retransmit <1-10>] [timeout <1-30>] [dead-time <0-2000>]
 *      radius host A.B.C.D [auth-port <0-65535>] [key RADIUSKEY] [priority <0-65535>] [retransmit <1-10>] [timeout <1-30>] [dead-time <0-2000>] [type (login|802.1X|all)]
 */
extern int32 cmd_radius_save(FILE *fp);

#endif /* __CMD_RADIUS_H__ */

