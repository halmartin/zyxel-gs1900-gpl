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
 * $Revision: 12520 $
 * $Date: 2010-09-06 20:37:20 +0800 (Mon, 06 Sep 2010) $
 *
 * Purpose : Operate Configuration --- PoE
 *
 * Feature :
 *
 */

#ifndef __CMD_POE_H__
#define __CMD_POE_H__

/*
 * Include Files
 */
#include <libsal/sal_poe.h>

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
 *      cmd_poe_show
 * Description:
 *      Common command - show poe power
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
 *      show power inline
 */
extern int32 cmd_poe_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_port_show
 * Description:
 *      Common command - show poe port power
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
 *      show power inline interfaces IF_NMLPORTS
 */
extern int32 cmd_poe_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_consumption_show
 * Description:
 *      Common command - show poe power consumption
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
 *      show power inline consumption
 */
extern int32 cmd_poe_consumption_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portConsumption_show
 * Description:
 *      Common command - show poe port power consumption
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
 *      show power inline consumption interfaces IF_NMLPORTS
 */
extern int32 cmd_poe_portConsumption_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
        cmd_poe_portStats_clear,
 * Description:
 *      Common command - clear poe port statistics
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
 *      clear power inline interfaces IF_NMLPORTS statistics
 */
extern int32 cmd_poe_portStats_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_poe_limitMode_set
 * Description:
 *      Set command - poe limit mode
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
 *      power inline limit-mode (port|class)
 *      no power inline limit-mode
 */
extern int32 cmd_poe_limitMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_extParamEnable_set
 * Description:
 *      Set command - poe extension parameter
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
 *      [no] power inline pre-allocation
 *      [no] power inline dual-detection
 *      power inline powerup-mode (simultaneous|staggered)
 *      no power inline powerup-mode
 */
extern int32 cmd_poe_extParamEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portAdminEnable_set
 * Description:
 *      Set command - poe port admin enable state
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
 *      power inline (auto|never)
 */
extern int32 cmd_poe_portAdminEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_POE_SCHED
/* Function Name:
 *      cmd_poe_portAdminEnable_set
 * Description:
 *      Set command - poe time-range setting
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
 *      [no] power inline time-range WORD<1-32>
 */
extern int32 cmd_poe_sched_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_poe_portLegacyEnable_set
 * Description:
 *      Set command - poe port legacy supports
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
 *      [no] power inline legacy
 */
extern int32 cmd_poe_portLegacyEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portPriority_set
 * Description:
 *      Set command - poe port priority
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
 *      power inline priority (critical|high|low)
 */
extern int32 cmd_poe_portPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portLimitMode_set
 * Description:
 *      Set command - poe port power limit mode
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
 *      power inline limit-mode (port|class)
 *      no power inline limit-mode
 */
extern int32 cmd_poe_portLimitMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portPowerLimit_set
 * Description:
 *      Set command - poe port power limit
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
 *      power inline limit <1000-33000>
 *      no power inline limit
 */
extern int32 cmd_poe_portPowerLimit_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_portPowerMode_set
 * Description:
 *      Set command - poe port power startup mode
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
 *      power inline startup-mode (802.3af|high-inrush|pre-802.3at|802.3at)
 *      no power inline startup-mode
 */
extern int32 cmd_poe_portPowerMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_poe_save
 * Description:
 *      Print command string - PoE
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      power inline limit-mode (port|class)
 */
extern int32 cmd_poe_save(FILE *fp);

/* Function Name:
 *      cmd_poe_port_save
 * Description:
 *      Print command string - PoE port
 * Input:
 *      port - logic port id
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      power inline (auto|never)
 *      power inline priority (critical|high|low)
 *      power inline limit <0-30000>
 */
extern int32 cmd_poe_port_save(FILE *fp, sys_logic_port_t port);

/* Function Name:
 *      cmd_poe_dbg_raw_set
 * Description:
 *      Common command - set raw data stream to PoE controller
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
 *      debug ilpower controller raw-data set
 */
extern int32 cmd_poe_dbg_raw_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_dbg_message_print_set
 * Description:
 *      Common command - set raw data stream to PoE controller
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
 *      [no] debug ilpower controller debugMsg
 */
extern int32 cmd_poe_dbg_message_print_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_dbg_readonly
 * Description:
 *      Common command - set PoE controller to read only mode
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
 *      [no] debug ilpower controller read-only
 */
extern int32 cmd_poe_dbg_readonly(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_dbg_asicStatus_get
 * Description:
 *      Common command - Get the PoE asic status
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
 *      debug ilpower port status interfaces IF_NMLPORTS
 */
extern int32 cmd_poe_dbg_asicStatus_get(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_dbg_portStatus_get
 * Description:
 *      Common command - Get the PoE port asic status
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
 *      debug ilpower port status interfaces IF_NMLPORTS
 */
extern int32 cmd_poe_dbg_portStatus_get(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_poe_firmware_upgrade
 * Description:
 *      Common command - Get the PoE asic status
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
 *      copy tftp:// poe-fw
 */
extern int32 cmd_poe_firmware_upgrade(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif /* __CMD_POE_H__ */

