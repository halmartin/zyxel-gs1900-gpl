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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : Operate Configuration --- Utilities
 *
 * Feature :
 *
 */

#ifndef __CMD_EXT_H__
#define __CMD_EXT_H__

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

/* Function Name:
 *      cmd_ext_parserOnly_install
 * Description:
 *      Only install this command when parser running
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_parserOnly_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);

/* Function Name:
 *      cmd_ext_condHidden_install
 * Description:
 *      Conditional hidden command insatll
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_condHidden_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);

/* Function Name:
 *      cmd_ext_nosort_install
 * Description:
 *      No sort command install
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_nosort_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);

#if defined(CONFIG_SYS_PROTO_IGMP_SNOOPING)
/* Function Name:
 *      cmd_ext_igmpMaxGroup_install
 * Description:
 *      igmp max group command install
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_igmpMaxGroup_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);
#endif

#ifdef CONFIG_SYS_POE
/* Function Name:
 *      cmd_ext_poe_install
 * Description:
 *      Only install poe commands on poe supported board
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_poe_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);

/* Function Name:
 *      cmd_ext_poe_install
 * Description:
 *      Only install poe commands on poe supported board
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_poe_adv_install(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);

/* Function Name:
 *      cmd_ext_poe_install_59xxx_only
 * Description:
 *      Only install poe commands on poe supported board for 59xxx series.
 * Input:
 *      nodemask - cli node mask
 *      attrmask - cli attribute mask
 *      cmdset   - cmd function pointer
 *      cmdstr   - cmd string
 *      cmddesc  - cmd dsecription
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_ext_poe_install_59xxx_only(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);
#endif
#endif /* __CMD_EXT_H__ */

