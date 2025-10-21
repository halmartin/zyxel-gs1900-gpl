#***********************************************************
#
# Copyright (C) 2010 Realtek Semiconductor Corp.
#
# Makefile -- Build instructions for switch global setting
#
#***********************************************************

#
# Current directory build
#

#
# Include architecture specific build rules
#

#
# Define build variables
#

#
# Define build flags
#

#
# Define build sources
#
COMMONKRN_OBJ := \
		$(SYS_PLAT_COMMONLKMDIR)/sys_error.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_l2.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_log.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_portview.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_def.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_vlan.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_util.o \
		$(SYS_PLAT_COMMONLKMDIR)/sys_notifier.o \

ifeq ($(CONFIG_SYS_TASK_SCHED),y)
COMMONKRN_OBJ +=$(SYS_PLAT_COMMONLKMDIR)/sys_sched.o
endif

COMMONUSR_SRC :=

#
# Define build targets
#

