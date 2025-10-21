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
TURNKEY_ROOTDIR = $(shell pwd)/..
TURNKEY_BUILD_USER = y
include $(TURNKEY_ROOTDIR)/make.path.mk
endif

#
# Include architecture specific build rules
#
ifndef SYS_CONFIG
include $(SYS_ROOTDIR)/make.config.mk
endif

#
# Define build variables
#

#
# Define build flags
#

#
# Define build directories
#
dir_y = mountfs
dir_$(CONFIG_SYS_UI_CLI)		+= cli
dir_$(CONFIG_SYS_UI_SNMP)		+= snmp
dir_$(CONFIG_SYS_UI_WEB)		+= webui
dir_$(CONFIG_SYS_APP_HTTPD)		+= httpd
dir_$(CONFIG_SYS_APP_INETD)		+= inetd
dir_$(CONFIG_SYS_APP_OPENSSL)		+= openssl
dir_$(CONFIG_SYS_APP_SSH)		+= ssh
dir_$(CONFIG_SYS_APP_TELNETD)		+= telnetd
dir_$(CONFIG_SYS_APP_MSNTP)		+= msntp
dir_$(CONFIG_SYS_APP_DHCP6C)		+= wide-dhcpv6
dir_$(CONFIG_SYS_APP_DHCPD)		+= dhcp
dir_$(CONFIG_SYS_APP_DHCPC)		+= dhcpcd

#
# Define build targets
#

all:
	for i in $(dir_y)  ; do \
		$(MAKE) -C $$i || exit $? ; \
	done

romfs:
	for i in $(dir_y)  ; do \
		$(MAKE) -C $$i romfs || exit $? ; \
	done
	
clean:	
	for i in $(dir_y)  ; do \
		$(MAKE) -C $$i clean ; \
	done
	
