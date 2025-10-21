#***********************************************************
#
# Copyright (C) 2010 Realtek Semiconductor Corp.
#
# Makefile -- Build instructions for switch global setting
#
#***********************************************************

#
# Define build variables
#
SYS_ROOTDIR := .
TURNKEY_PATH_CONFIG := make.path.mk

TARGET_BUILD := app lib ski l2g stp ksi
TARGET_PHONY := $(TARGET_BUILD)

#
# Include architecture specific build rules
#
ifeq ($(TURNKEY_PATH_CONFIG), $(wildcard $(TURNKEY_PATH_CONFIG)))
include $(TURNKEY_PATH_CONFIG)
endif

include $(SYS_ROOTDIR)/../version.mk

#
# Define build flags
#

#
# Define build directories
#

#
# Define build targets
#
.PHONY : all menuconfig clean distclean $(TARGET_PHONY)

all: $(TARGET_BUILD)

menuconfig:
	make -C $(SYS_CFGDIR) menuconfig

app:
	make -C $(SYS_APPDIR)

appclean:
	make -C $(SYS_APPDIR) clean

cli:
	make -C $(SYS_APP_CLIDIR)

cliclean:
	make -C $(SYS_APP_CLIDIR) clean

web:
	make -C $(SYS_APP_WEBUIDIR)

webclean:
	make -C $(SYS_APP_WEBUIDIR) clean

snmp:
	make -C $(SYS_APP_SNMPDIR)

snmpclean:
	make -C $(SYS_APP_SNMPDIR) clean

httpd:
	make -C $(SYS_APP_HTTPDDIR)

httpdclean:
	make -C $(SYS_APP_HTTPDDIR) clean

initd:
	make -C $(SYS_APP_INITDDIR)

initdclean:
	make -C $(SYS_APP_INITDDIR) clean

polld:
	make -C $(SYS_APP_POLLDDIR)

polldclean:
	make -C $(SYS_APP_POLLDDIR) clean

lib:
	make -C $(SYS_LIBDIR)

libclean:
	make -C $(SYS_LIBDIR) clean

libcli:
	make -C $(SYS_LIB_CLIDIR)

libcliclean:
	make -C $(SYS_LIB_CLIDIR) clean

libglue:
	make -C $(SYS_LIB_GLUEDIR)

libglueclean:
	make -C $(SYS_LIB_GLUEDIR) clean

libsal:
	make -C $(SYS_LIB_SALDIR)

libsalclean:
	make -C $(SYS_LIB_SALDIR) clean

libfds:
	make -C $(SYS_LIB_FDSDIR)

libfdsclean:
	make -C $(SYS_LIB_FDSDIR) clean

libcmd:
	make -C $(SYS_LIB_CMDDIR)

libcmdclean:
	make -C $(SYS_LIB_CMDDIR) clean

libcfg:
	make -C $(SYS_LIB_CFGDIR)

libcfgclean:
	make -C $(SYS_LIB_CFGDIR) clean

l2g:
	make -C $(SYS_PLAT_LX_SKI_PROTO_L2GDIR)

l2gclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_L2GDIR) clean

dot1x:
	make -C $(SYS_PLAT_LX_SKI_PROTO_DOT1XDIR)

dot1xclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_DOT1XDIR) clean

igmp:
	make -C $(SYS_PLAT_LX_SKI_PROTO_IGMPDIR)

igmpclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_IGMPDIR) clean

lacp:
	make -C $(SYS_PLAT_LX_SKI_PROTO_LACPDIR)

lacpclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_LACPDIR) clean

lldp:
	make -C $(SYS_PLAT_LX_SKI_PROTO_LLDPDIR)

lldpclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_LLDPDIR) clean

rldp:
	make -C $(SYS_PLAT_LX_SKI_PROTO_RLDPDIR)

rldpclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_RLDPDIR) clean

stp:
	make -C $(SYS_PLAT_LX_SKI_PROTO_STPDIR)

stpclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_STPDIR) clean

voicevlan:
	make -C $(SYS_PLAT_LX_SKI_PROTO_VOICEVLANDIR)

voicevlanclean:
	make -C $(SYS_PLAT_LX_SKI_PROTO_VOICEVLANDIR) clean

ski:
	make -C $(SYS_PLAT_LX_SKIDIR)

skiclean:
	make -C $(SYS_PLAT_LX_SKIDIR) clean

ksi:
	make -C $(SYS_PLAT_LX_KSIDIR)

ksiclean:
	make -C $(SYS_PLAT_LX_KSIDIR) clean

clean: appclean libclean skiclean l2gclean
	@rm -rf $(SYS_INSTDIR)/*

distclean: clean
	make -C $(SYS_CFGDIR) clean

linux:
	make -C $(SYS_KERNEL_LINUXDIR)

linuxfinal:
	make -C $(SYS_KERNEL_LINUXDIR) final

linuxfcfinal:
	make -C $(SYS_KERNEL_LINUXDIR) linuxfcfinal

linuxdevmod:
	make -C $(SYS_KERNEL_LINUXDIR) devmod

linuxclean:
	make -C $(SYS_KERNEL_LINUXDIR) clean

linuxdevclean:
	make -C $(SYS_KERNEL_LINUXDIR) devclean

linuxdistclean:
	make -C $(SYS_KERNEL_LINUXDIR) distclean

linuxmenuconfig:
	make -C $(SYS_KERNEL_LINUXDIR) menuconfig

linuxconfig:
	make -C $(SYS_KERNEL_LINUXDIR) config

release:
	tool/release.turnkey.sh $(vendor) $(product) $(type)

image:
	tool/release.image.sh $(vendor) $(product) $(type)

fcimage:
	tool/release.fcimage.sh $(vendor) $(product) $(type)

loader:
	tool/release.loader.sh $(vendor) $(product) $(type)
