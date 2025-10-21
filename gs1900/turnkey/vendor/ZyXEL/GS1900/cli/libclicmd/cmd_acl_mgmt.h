/*
 * Copyright (C) 2012 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 9406 $
 * $Date: 2012-02-09 09:16:46 +0800 (Thu, 09 Feb 2012) $
 *
 * Purpose : Operate Configuration --- MGMT_ACL
 *
 * Feature :
 * CMD MGMT_ACL
 */

#ifndef __CMD_ACL_MGMT_H__
#define __CMD_ACL_MGMT_H__

/*
 * Include Files
 */
#include <libsal/sal_acl_mgmt.h>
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
 *     cmd_acl_mgmt_list_show
 * Description:
 *      show management acl
 * Input:
 *      vty
 *      cmd
 *      argc
 *      argv[]
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_acl_mgmtList_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *     cmd_acl_mgmt_class_show
 * Description:
 *      show management class
 * Input:
 *      vty
 *      cmd
 *      argc
 *      argv[]
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_acl_mgmtClass_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

extern int32 cmd_acl_mgmt_list_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

extern int32 cmd_acl_mgmt_list_exit(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


extern int32 cmd_acl_mgmt_ace_ipSourceNocare_permit(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
extern int32 cmd_acl_mgmt_ace_ipSourceNocare_deny(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


extern int32 cmd_acl_mgmt_ace_ipCare_permit(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
extern int32 cmd_acl_mgmt_ace_ipCare_deny(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


extern int32 cmd_acl_mgmt_ace_ipv6Care_permit(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
extern int32 cmd_acl_mgmt_ace_ipv6Care_deny(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);



 extern int32 cmd_acl_mgmt_ace_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


extern int32 cmd_acl_mgmt_class_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
extern int32 cmd_acl_mgmt_class_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


extern int32 cmd_acl_mgmt_list_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

extern int32 cmd_acl_mgmt_class_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

extern int32 cmd_acl_mgmt_ace2cmd_convert( sys_acl_mgmt_ace_t  *pstacl_mgmt_ace, char *buf);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_acl_mgmt_save
 * Description:
 *      save management class
 * Input:
 *      fp
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] management access-list  NAME
 *      management access-class (console-only | NAME)
 */
extern int32 cmd_acl_mgmt_save(FILE *fp);

#endif


