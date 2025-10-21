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
# EXTRA_CFLAGS    += -D_BCM59111_UART_INTERRUPT

POE_BROADCOM_BCM59111_OBJ := broadcom/bcm59111/poe_bcm59111.o \
							 broadcom/bcm59111/bcm59111_cmd.o \
							 broadcom/bcm59111/bcm59111_smi.o \
							 broadcom/bcm59111/bcm59111_uart.o

ifdef CONFIG_SYS_POE_FW_UPGRADE
POE_BROADCOM_BCM59111_OBJ += broadcom/bcm59111/bcm59111_fw.o
endif
#
# Define build targets
#

