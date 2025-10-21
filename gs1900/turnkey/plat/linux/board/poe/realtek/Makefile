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
ifndef TURNKEY_ROOTDIR
TURNKEY_ROOTDIR = $(shell pwd)/../../../../
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
endif

#
# Include architecture specific build rules
#


#
# Define build flags
#

# Define build sources
#

ifdef CONFIG_SYS_POE_REALTEK_RTL8238B
include $(SYS_PLAT_LX_BOARD_POEDIR)/realtek/rtl8238b/Makefile
POE_REALTEK_OBJ += $(POE_REALTEK_RTL8238B_OBJ)
endif

#
# Define build targets
#

