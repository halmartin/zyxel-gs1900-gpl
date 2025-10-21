#***********************************************************
#
# Copyright (C) 2021 Realtek Semiconductor Corp.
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

POE_REALTEK_RTL8238B_OBJ := realtek/rtl8238b/poe_rtl8238b.o \
							realtek/rtl8238b/rtl8238b_cmd.o \
							realtek/rtl8238b/rtl8238b_smi.o \
							realtek/rtl8238b/rtl8238b_uart.o

ifdef CONFIG_SYS_POE_FW_UPGRADE
POE_REALTEK_RTL8238B_OBJ += realtek/rtl8238b/rtl8238b_fw.o
endif

#
# Define build targets
#

