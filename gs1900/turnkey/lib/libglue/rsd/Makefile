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
# Define build directories
#
SRCS_GLUE_RSD_COMMON += \
	      $(RSDDIR)/rsd_sys.c \
	      $(RSDDIR)/rsd_vlan.c \
	      $(RSDDIR)/rsd_port.c \
	      $(RSDDIR)/rsd_mib.c \
	      $(RSDDIR)/rsd_trunk.c \
	      $(RSDDIR)/rsd_mirror.c \
	      $(RSDDIR)/rsd_l2.c \
	      $(RSDDIR)/rsd_switch.c \
	      $(RSDDIR)/rsd_gpio.c \
	      $(RSDDIR)/rsd_optical.c \
	      $(RSDDIR)/rsd_qos.c \
	      $(RSDDIR)/rsd_ipmcast.c \
	      $(RSDDIR)/rsd_rate.c \
	      $(RSDDIR)/rsd_led.c \
	      $(RSDDIR)/rsd_trap.c \

SRCS_GLUE_RSD_$(CONFIG_SYS_EEE) += \
	$(RSDDIR)/rsd_eee.o
SRCS_GLUE_RSD_$(CONFIG_SYS_FIBER) += \
	$(RSDDIR)/rsd_fiber.o
SRCS_GLUE_RSD_$(CONFIG_SYS_PROTO_DOT1X) += \
	$(RSDDIR)/rsd_dot1x.o
SRCS_GLUE_RSD_$(CONFIG_SYS_UI_SNMP) += \
	$(RSDDIR)/rsd_snmp.o
SRCS_GLUE_RSD_$(CONFIG_SYS_DOS_PROTECTION) += \
        $(RSDDIR)/rsd_dos.o
SRCS_GLUE_RSD_$(CONFIG_SYS_CABLE_DIAG) += \
        $(RSDDIR)/rsd_cablediag.o
SRCS_GLUE_RSD_$(CONFIG_SYS_MGMT_ACL) += \
        $(RSDDIR)/rsd_acl_mgmt.o

SRCS_GLUE_RSD := $(SRCS_GLUE_RSD_COMMON) $(SRCS_GLUE_RSD_y) $(SRCS_GLUE_RSD_m)

#
# Define build targets
#

