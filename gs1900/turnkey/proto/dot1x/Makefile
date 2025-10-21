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

#
# Define build sources
#
DOT1X_OBJ := \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_timer_sm.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_auth_sm.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_backend_sm.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_reauth_sm.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_radius.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_eapol.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_md5.o \
	  $(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_hmac_md5.o

ifeq ($(CONFIG_SYS_SOFTWARE_GUEST_VLAN),y)
DOT1X_OBJ += \
	$(SYS_PROTO_DOT1XRELDIR)/proto_dot1x_guest_vlan.o
endif	  

#
# Define build targets
#

