#***********************************************************
#
# Copyright (C) 2019 Realtek Semiconductor Corp.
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
# Define build flags
#

# Define build sources
#
# EXTRA_CFLAGS    += -D_BCM59011_UART_INTERRUPT

POE_BROADCOM_BCM59011_OBJ := broadcom/bcm59011/poe_bcm59011.o

ifdef CONFIG_SYS_POE_FW_UPGRADE
POE_BROADCOM_BCM59011_OBJ += broadcom/bcm59011/bcm59011_fw.o
endif
#
# Define build targets
#

