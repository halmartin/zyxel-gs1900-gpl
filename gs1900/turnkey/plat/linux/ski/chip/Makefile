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
SKICHIP_OBJ_COMMON := \
	    $(CHIPDIR)/ski_init.o \
	    $(CHIPDIR)/ski_sys.o \
	    $(CHIPDIR)/ski_vlan.o \
	    $(CHIPDIR)/ski_port.o \
	    $(CHIPDIR)/ski_trunk.o \
	    $(CHIPDIR)/ski_qos.o \
	    $(CHIPDIR)/ski_mib.o \
	    $(CHIPDIR)/ski_mirror.o \
	    $(CHIPDIR)/ski_l2.o \
	    $(CHIPDIR)/ski_switch.o \
	    $(CHIPDIR)/ski_gpio.o \
	    $(CHIPDIR)/ski_ipmcast.o \
	    $(CHIPDIR)/ski_rate.o \
	    $(CHIPDIR)/ski_led.o \
	    $(CHIPDIR)/ski_acl.o \
	    $(CHIPDIR)/ski_trap.o \

SKICHIP_OBJ_$(CONFIG_SYS_SYSLOG) += \
        $(CHIPDIR)/ski_log.o
SKICHIP_OBJ_$(CONFIG_SYS_EEE) += \
	$(CHIPDIR)/ski_eee.o
SKICHIP_OBJ_$(CONFIG_SYS_FIBER) += \
	$(CHIPDIR)/ski_fiber.o
SKICHIP_OBJ_$(CONFIG_SYS_DOS_PROTECTION) += \
        $(CHIPDIR)/ski_dos.o
SKICHIP_OBJ_$(CONFIG_SYS_CABLE_DIAG) += \
    $(CHIPDIR)/ski_cablediag.o
SKICHIP_OBJ_$(CONFIG_SYS_MGMT_ACL) += \
        $(CHIPDIR)/ski_acl_mgmt.o
SKICHIP_OBJ_$(CONFIG_SYS_OPTICALMOD_STATUS) += \
	    $(CHIPDIR)/ski_optical.o
SKICHIP_OBJ_$(CONFIG_SYS_TASK_SCHED) += \
            $(CHIPDIR)/ski_sched.o
SKICHIP_OBJ := $(SKICHIP_OBJ_COMMON) $(SKICHIP_OBJ_y) $(SKICHIP_OBJ_m)

#
# Define build targets
#

