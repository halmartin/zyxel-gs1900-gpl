#***********************************************************
#
# Copyright (C) 2010 Realtek Semiconductor Corp.
#
# Makefile -- Build instructions for switch global setting
#
#***********************************************************

#
# Include architecture specific build rules
#
ifndef SYS_SKI_COMMONDIR
include $(TURNKEY_ROOTDIR)/make.path.mk
endif

#
# Define build variables
#
#ifndef TURNKEY_ROOTDIR
#TURNKEY_ROOTDIR = /home/username/intelligent/turnkey 
#endif

ifndef SYS_ROOTDIR
SYS_ROOTDIR = $(TURNKEY_ROOTDIR)
endif

SYS_CFGDIR   = $(SYS_ROOTDIR)/config
SYS_CONFIG   = $(SYS_CFGDIR)/.config
SYS_AUTOCONF = $(SYS_PLAT_COMMONDIR)/sys_autoconf.h

ifeq ($(SYS_CONFIG), $(wildcard $(SYS_CONFIG)))
include $(SYS_CONFIG)
endif

SYSINSTALL = @cp -flt $(SYS_INSTDIR)

ifdef CONFIG_SYS_KERNEL_LINUX_COMPRESSED_FS
SYSROMFSDIR  = $(MODSQFSDIR)
SYSROMFSINST = $(SQFSINST)
else
SYSROMFSDIR  = $(ROMFSDIR)
SYSROMFSINST = $(ROMFSINST)
endif

export SYS_CONFIG

#
# Define build flags
#

#
# Define build directories
#

#
# Define build targets
#

