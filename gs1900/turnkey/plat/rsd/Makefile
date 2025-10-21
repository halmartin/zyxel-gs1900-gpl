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
RSD_OBJ_COMMON := \
	$(SYS_PLAT_RSDLKMDIR)/rsd_export.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_gpio.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_ipmcast.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_l2.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_led.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mapper.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mcast.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mib.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mirror.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_nic.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_port.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_qos.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_rate.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_sys.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_switch.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_trap.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_trunk.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_vlan.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_optical.o \

RSD_OBJ_$(CONFIG_SYS_MGMT_ACL) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_acl_mgmt.o
RSD_OBJ_$(CONFIG_SYS_PROTO_DOT1X) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_auth.o
RSD_OBJ_$(CONFIG_SYS_CABLE_DIAG) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_cablediag.o
RSD_OBJ_$(CONFIG_SYS_DOS_PROTECTION) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_dos.o
RSD_OBJ_$(CONFIG_SYS_EEE) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_eee.o
RSD_OBJ_$(CONFIG_SYS_PROTO_STP) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_stp.o

RSD_OBJ_$(CONFIG_SYS_FIBER) 		+= $(SYS_PLAT_RSDLKMDIR)/rsd_fiber.o
RSD_OBJ_$(CONFIG_SYS_LED) 		+= $(SYS_PLAT_RSDLKMDIR)/rsd_led.o

RSD_OBJ_$(CONFIG_SYS_RTL8380) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_acl_msw.o   \
	$(SYS_PLAT_RSDLKMDIR)/rsd_acl_rsv_msw.o  \
	$(SYS_PLAT_RSDLKMDIR)/rsd_ipmcast_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mcast_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mib_maple.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mirror_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_port_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_qos_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_rate_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_sys_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_trap_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_trunk_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_vlan_msw.o \

ifeq ($(CONFIG_SYS_RTL8380),y)
RSD_OBJ_$(CONFIG_SYS_PORT_SECURITY) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_port_security_msw.o
RSD_OBJ_$(CONFIG_SYS_PROTO_DOT1X) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_dot1x_msw.o
endif

RSD_OBJ_$(CONFIG_SYS_RTL8390) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_acl_msw.o   \
	$(SYS_PLAT_RSDLKMDIR)/rsd_acl_rsv_msw.o  \
	$(SYS_PLAT_RSDLKMDIR)/rsd_ipmcast_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mcast_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mib_cypress.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_mirror_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_port_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_qos_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_rate_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_sys_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_trap_msw.o\
	$(SYS_PLAT_RSDLKMDIR)/rsd_trunk_msw.o \
	$(SYS_PLAT_RSDLKMDIR)/rsd_vlan_msw.o \

ifeq ($(CONFIG_SYS_RTL8390),y)
RSD_OBJ_$(CONFIG_SYS_PORT_SECURITY) += \
        $(SYS_PLAT_RSDLKMDIR)/rsd_port_security_msw.o
RSD_OBJ_$(CONFIG_SYS_PROTO_DOT1X) += \
	$(SYS_PLAT_RSDLKMDIR)/rsd_dot1x_msw.o
endif


RSD_OBJ := $(RSD_OBJ_COMMON) $(RSD_OBJ_y) $(RSD_OBJ_m)

#
# Define build targets
#
