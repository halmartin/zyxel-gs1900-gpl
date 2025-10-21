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
# Define build flags
#

# Define build sources
#
# EXTRA_CFLAGS    += -D_BCM59121_UART_INTERRUPT

POE_BROADCOM_BCM59121_OBJ := broadcom/bcm59121/poe_bcm59121.o \
							 broadcom/bcm59121/bcm59121_cmd.o \
							 broadcom/bcm59121/bcm59121_smi.o \
							 broadcom/bcm59121/bcm59121_uart.o

ifdef CONFIG_SYS_POE_FW_UPGRADE
POE_BROADCOM_BCM59121_OBJ += broadcom/bcm59121/bcm59121_fw.o
endif

#
# Define build targets
#

