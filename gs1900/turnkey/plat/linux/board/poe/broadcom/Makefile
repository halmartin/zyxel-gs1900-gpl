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

ifdef CONFIG_SYS_POE_BROADCOM_BCM59111
include $(SYS_PLAT_LX_BOARD_POEDIR)/broadcom/bcm59111/Makefile
POE_BROADCOM_OBJ += $(POE_BROADCOM_BCM59111_OBJ)
endif

ifdef CONFIG_SYS_POE_BROADCOM_BCM59121
include $(SYS_PLAT_LX_BOARD_POEDIR)/broadcom/bcm59121/Makefile
POE_BROADCOM_OBJ += $(POE_BROADCOM_BCM59121_OBJ)
endif

ifdef CONFIG_SYS_POE_BROADCOM_BCM59011
include $(SYS_PLAT_LX_BOARD_POEDIR)/broadcom/bcm59011/Makefile
POE_BROADCOM_OBJ += $(POE_BROADCOM_BCM59011_OBJ)
endif

#
# Define build targets
#

