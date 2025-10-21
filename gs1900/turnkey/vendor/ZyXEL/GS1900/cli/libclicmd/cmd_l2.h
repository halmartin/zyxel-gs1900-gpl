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
 * $Revision: 12486 $
 * $Date: 2010-09-03 19:42:06 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- L2
 *
 * Feature :
 *
 */

#ifndef __CMD_L2_H__
#define __CMD_L2_H__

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
 *      cmd_l2_macTable_clear
 * Description:
 *      Use parsed argv to clear mac table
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
 *      clear mac-address-table port (PORT-LIST|all)
 */
extern int32 cmd_l2_macTable_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_macTableVlan_clear
 * Description:
 *      Use parsed argv to clear mac table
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
 *      clear mac-address-table vlan <1-4094>
 */
extern int32 cmd_l2_macTableVlan_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_macAging_show
 * Description:
 *      common command - show mac address aging time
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
 *      show mac address-table aging-time
 */
extern int32 cmd_l2_macAging_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_macAddress_show
 * Description:
 *      common command - show mac address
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
 *      show mac address-table A:B:C:D:E:F [vlan <1-4094>]
 */
extern int32 cmd_l2_macAddress_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_macAddressTable_show
 * Description:
 *      common command - show mac address table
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
 *      show mac address-table [vlan <1-4094>] [interfaces IF_PORTS]
 *      show mac address-table static [vlan <1-4094>] [interfaces IF_PORTS]
 *      show mac address-table dynamic [vlan <1-4094>] [interfaces IF_PORTS]
 */
extern int32 cmd_l2_macAddressTable_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_macAddressTableCnt_show
 * Description:
 *      common command - show mac address table counts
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
 *      show mac address-table counters
 */
extern int32 cmd_l2_macAddressTableCnt_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_l2_agingtime_set
 * Description:
 *      Use parsed argv to set mac aging time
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
 *      aging time  <10-630> seconds
 */

extern int32 cmd_l2_agingtime_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_staticMacEntry_set
 * Description:
 *      Use parsed argv to add static mac table -unicast & multicast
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
 *      SYS_ERR_L2_ERR_MAC_CONFIT_WITH_FILTER
 *      SYS_ERR_L2_ERR_MAC_FULL
 * Note:
 *      mac-address-table static A:B:C:D:E:F vlan <1-4094> port (PORT-LIST|all)
 */
extern int32 cmd_l2_staticMacEntry_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_staticMacEntry_del
 * Description:
 *      Use parsed argv to remove static mac table -unicast & multicast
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
 *      SYS_ERR_L2_ERR_MAC_NOT_EXIST
 * Note:
 *      no mac-address-table static A:B:C:D:E:F vlan <1-4094>
 */
extern int32  cmd_l2_staticMacEntry_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_l2_filterMacEntry_set
 * Description:
 *      Use parsed argv to add filter mac table -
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
 *      SYS_ERR_L2_ERR_MAC_CONFIT_WITH_STATIC
 *      SYS_ERR_L2_ERR_MAC_FULL
 * Note:
 *       mac-address-table static A:B:C:D:E:F vlan <1-4094> drop
 */
extern int32  cmd_l2_filterMacEntry_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_l2_filterMacEntry_save
 * Description:
 *      Create argument array to print command string -
 * Input:
 *      None
 * Output:
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      mac-address-table static A:B:C:D:E:F vlan <1-4094> port (PORT-LIST|all) [cross-vlan]
 *      [no] mac-address-table static A:B:C:D:E:F vlan <1-4094> drop
 */
extern int32 cmd_l2_save(FILE *fp);

#endif /* __CMD_L2_H__ */

