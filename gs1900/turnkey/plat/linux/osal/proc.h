/*
 * Copyright (C) 2019 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: $
 * $Date: 2019-06-28 13:39:04 $
 *
 * Purpose : #comment#
 *
 * Feature : #comment#
 *
 */
#ifndef __PROC_H__
#define __PROC_H__
#if defined(__KERNEL__)
/*
 * Include Files
 */
#include <linux/proc_fs.h>
#include <linux/seq_file.h>
#include <linux/module.h>
#include <linux/slab.h>

#define PROC_SEQ_MAX_COUNT    1

typedef struct proc_dir_entry   osal_proc_entry;

/* The prototype of read call back func .
 * int _proc_read(char *buff, char **start, off_t off, int buflen, int *eof, void *data)
 */
#define PROC_DIR_CREATE(dirname)                                  \
do {                                                                    \
    osal_proc_entry *dir;                                              \
    dir = proc_mkdir(dirname, NULL);                                    \
} while(0)

#define PROC_SEQ_CREATE(name, optsName)                           \
do {                                                                    \
    osal_proc_entry *ent;                                              \
    ent = create_proc_entry(name, S_IRUGO, NULL);       \
    if (ent) ent->proc_fops = &proc_ops_##optsName;       \
} while(0)

#define PROC_SEQDIR_CREATE(dirname, name, optsName)               \
do {                                                                    \
    osal_proc_entry *dir;                                              \
    osal_proc_entry *ent;                                              \
    dir = proc_mkdir(dirname, NULL);                                    \
    ent = create_proc_entry(name, S_IRUGO, dir);        \
    if (ent) ent->proc_fops = &proc_ops_##optsName;       \
} while(0)

#define PROC_REMOVE(name)                                         \
do {                                                                    \
    remove_proc_entry(name, NULL);                                      \
} while(0)

#define PROC_SEQ_PRINTF(__s__, __fmt__,...)    seq_printf(__s__,(const char *)__fmt__, ##__VA_ARGS__)

/* The prototype of dumpcb call back func .
 * int dumpcb(char *buff, int32 buflen, int32 *pLen)
 */
#define PROC_SEQ_INIT(name, dumpcb)                               \
static void *seq_start_##name(struct seq_file *s, loff_t *pos)          \
{                                                                       \
    if (*pos >= PROC_SEQ_MAX_COUNT) {                             \
        return NULL;                                                    \
    }                                                                   \
    return (void *)((unsigned long)*pos+1);                             \
}                                                                       \
static void *seq_next_##name(struct seq_file *s, void *v, loff_t *pos)  \
{                                                                       \
    ++*pos;                                                             \
    return seq_start_##name(s, pos);                                    \
}                                                                       \
static void seq_stop_##name(struct seq_file *s, void *v)                \
{                                                                       \
}                                                                       \
static int seq_show_##name(struct seq_file *s, void *v)                 \
{                                                                       \
    dumpcb(s);                                                          \
    return 0;                                                           \
}                                                                       \
static struct seq_operations seq_ops_##name = {                         \
    .start = seq_start_##name,                                          \
    .next  = seq_next_##name,                                           \
    .stop  = seq_stop_##name,                                           \
    .show  = seq_show_##name                                            \
};                                                                      \
static int proc_open_##name(struct inode *inode, struct file *file)     \
{                                                                       \
    return seq_open(file, &seq_ops_##name);                             \
}                                                                       \
static struct file_operations proc_ops_##name = {                       \
    .owner   = THIS_MODULE,                                             \
    .open    = proc_open_##name,                                        \
    .read    = seq_read,                                                \
    .llseek  = seq_lseek,                                               \
    .release = seq_release                                              \
}

#define PROC_RW_INIT(name, dumpcb, writecb)                       \
static void *seq_start_##name(struct seq_file *s, loff_t *pos)          \
{                                                                       \
    if (*pos >= OSAL__PROC_SEQ_MAX_COUNT) {                             \
        return NULL;                                                    \
    }                                                                   \
    return (void *)((unsigned long)*pos+1);                             \
}                                                                       \
static void *seq_next_##name(struct seq_file *s, void *v, loff_t *pos)  \
{                                                                       \
    ++*pos;                                                             \
    return seq_start_##name(s, pos);                                    \
}                                                                       \
static void seq_stop_##name(struct seq_file *s, void *v)                \
{                                                                       \
}                                                                       \
static int seq_show_##name(struct seq_file *s, void *v)                 \
{                                                                       \
    dumpcb(s);                                                          \
    return 0;                                                           \
}                                                                       \
static struct seq_operations seq_ops_##name = {                         \
    .start = seq_start_##name,                                          \
    .next  = seq_next_##name,                                           \
    .stop  = seq_stop_##name,                                           \
    .show  = seq_show_##name                                            \
};                                                                      \
static int proc_open_##name(struct inode *inode, struct file *file)     \
{                                                                       \
    return seq_open(file, &seq_ops_##name);                             \
}                                                                       \
static int proc_write_##name(struct file *file, const char __user *buf, \
                             size_t count, loff_t *ppos)                \
{                                                                       \
    char *_data = kmalloc((size_t)(count+1), GFP_ATOMIC);               \
    if (copy_from_user(_data, buf, count)) {                            \
        kfree(_data);                                                   \
        return -EFAULT;                                                 \
    }                                                                   \
    writecb(_data, count);                                              \
    kfree(_data);                                                       \
    return count;                                                       \
}                                                                       \
static struct file_operations proc_ops_##name = {                       \
    .owner   = THIS_MODULE,                                             \
    .open    = proc_open_##name,                                        \
    .read    = seq_read,                                                \
    .write   = proc_write_##name,                                       \
    .llseek  = seq_lseek,                                               \
    .release = seq_release                                              \
}


#endif /* __KERNEL__ */
#endif /* __PROC_H__ */

