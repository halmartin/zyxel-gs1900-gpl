#***********************************************************
#
# Copyright (C) 2010 Realtek Semiconductor Corp.
#
# Makefile -- Build instructions for switch global setting
#
#***********************************************************

#
# Include architecture specific build rules
#
ifndef SYS_APPDIR
include make.path.mk
endif

#
# Define build variables
#
ifndef TURNKEY_ROOTDIR
TURNKEY_ROOTDIR = /home/username/intelligent/turnkey
endif

ifndef ROOTDIR
ROOTDIR = $(shell pwd)
endif

ifndef LINUXDIR
LINUXDIR = linux-2.6.x
endif

ifndef CONFIG_VENDOR
CONFIG_VENDOR = vendor-name
endif

ifndef CONFIG_PRODUCT
CONFIG_PRODUCT = product-name
endif

ifndef CONFIG_VENDOR_DEFAULT
CONFIG_VENDOR_DEFAULT = Realtek
endif

CONFIG_VENDOR_ZyXEL = ZyXEL

ifeq ($(CONFIG_LOADER_TURNKEY_UBOOT), y)
LOADER_BOARD_VENDOR     = REALTEK
else
LOADER_BOARD_VENDOR     = Realtek
endif
TARGET_SYS_KRNDRVDIR    = $(ROOTDIR)/$(LINUXDIR)/drivers/net/switch
TARGET_SYS_KRNNETDIR    = $(ROOTDIR)/$(LINUXDIR)/net/switch
TARGET_SYS_USRDIR       = $(ROOTDIR)/user/switch
TARGET_SYS_UCVENDORDIR  = $(ROOTDIR)/vendors
TARGET_SYS_LOADERDIR    = $(ROOTDIR)/../../loader
TARGET_SYS_CUSLOADERDIR = $(TARGET_SYS_LOADERDIR)/board/$(LOADER_BOARD_VENDOR)/switch/customer/loader

TARGET_SYS_APPDIR       = $(TARGET_SYS_USRDIR)/app
TARGET_SYS_LIBDIR       = $(TARGET_SYS_USRDIR)/lib
TARGET_SYS_UTDIR        = $(TARGET_SYS_USRDIR)/ut
TARGET_SYS_PROTODIR     = $(TARGET_SYS_KRNNETDIR)/proto
TARGET_SYS_SKIDIR       = $(TARGET_SYS_KRNDRVDIR)/ski
TARGET_SYS_KSIDIR       = $(TARGET_SYS_KRNDRVDIR)/ksi
TARGET_SYS_VLANDIR      = $(TARGET_SYS_KRNNETDIR)/net
TARGET_SYS_BOARDDIR     = $(TARGET_SYS_KRNDRVDIR)/board

TARGET_SYS_APP_CLIDIR   = $(TARGET_SYS_APPDIR)/cli
TARGET_SYS_LIB_CLICMDDIR= $(SYS_LIBDIR)/libclicmd
TARGET_SYS_APP_WEBUIDIR = $(TARGET_SYS_APPDIR)/webui

TARGET_SYS_SWDEFDIR     = $(SYS_PLAT_COMMONDIR)/swdef

FDS_DEFAULT_FILE        = fds_default.h
TARGET_SYS_FDS_DEFAULT  = $(SYS_LIB_FDSDIR)/$(FDS_DEFAULT_FILE)
TARGET_SYS_LIB_FDSDIR   = $(SYS_LIBDIR)/libfds

TARGET_SYS_SDK_DIAGDIR  = $(SDKDIR)/src/app/diag_v2/

# VENDOR BOARD
BOARD_CONFIG_IN_FILE       = config.board.in
TARGET_SYS_BOARD_CONFIG_IN = $(SYS_CFGDIR)/$(BOARD_CONFIG_IN_FILE)
TARGET_SYS_BOARD_VENDORDIR = $(TARGET_SYS_BOARDDIR)/vendor
TARGET_SYS_BOARD_SKI_BOARD = $(TARGET_SYS_BOARDDIR)/ski_board.c
TARGET_SYS_BOARD_SKI_LED   = $(TARGET_SYS_BOARDDIR)/ski_led.c

# VENDOR WEBUI
WEBUI_PANEL_FILE	   = web_panel.c
TARGET_SYS_WEBUI_LOGODIR   = $(SYS_VENDOR_WEBUIDIR)/web/logo
TARGET_SYS_WEBUI_PANEL     = $(SYS_VENDOR_WEBUIDIR)/$(WEBUI_PANEL_FILE)

ROMFS_LX                = lib/modules/2.6.19/kernel
SYSROMFS_LX_DRVDIR      = $(SYSROMFSDIR)/$(ROMFS_LX)/drivers/net/switch
SYSROMFS_LX_NETDIR      = $(SYSROMFSDIR)/$(ROMFS_LX)/net/switch
SYSROMFS_LX_SKIDIR      = $(SYSROMFS_LX_DRVDIR)/ski
SYSROMFS_LX_CUSTOMDIR   = $(SYSROMFS_LX_SKIDIR)/custom
SYSROMFS_LX_KSIDIR      = $(SYSROMFS_LX_DRVDIR)/ksi
SYSROMFS_LX_VLANDIR     = $(SYSROMFS_LX_NETDIR)/net/core/vlan
SYSROMFS_LX_PROTODIR    = $(SYSROMFS_LX_NETDIR)/proto
SYSROMFS_LX_BOARDDIR    = $(SYSROMFS_LX_DRVDIR)/board
SYSROMFS_LX_POEDIR      = $(SYSROMFS_LX_BOARDDIR)/poe
SYSROMFS_LX_ETHDIR      = $(SYSROMFS_LX_SKIDIR)/eth

SYS_INSTDIR_ETHKO       = $(SYS_INSTDIR)/eth.ko
SYS_INSTDIR_SKIKO       = $(SYS_INSTDIR)/ski.ko
SYS_INSTDIR_KSIKO       = $(SYS_INSTDIR)/ksi.ko
SYS_INSTDIR_VLANKO      = $(SYS_INSTDIR)/vlan.ko
SYS_INSTDIR_BOARDKO	= $(SYS_INSTDIR)/board.ko
SYS_INSTDIR_BOARDCONFKO	= $(SYS_INSTDIR)/board_conf.ko
SYS_INSTDIR_POEKO       = $(SYS_INSTDIR)/board_poe.ko
SYS_INSTDIR_CUSTOMKO    = $(SYS_INSTDIR)/custom.ko
SYS_INSTDIR_L2GKO       = $(SYS_INSTDIR)/l2g.ko
SYS_INSTDIR_ACLKO       = $(SYS_INSTDIR)/l2g_acl.ko
SYS_INSTDIR_DOT1XKO     = $(SYS_INSTDIR)/l2g_dot1x.ko
SYS_INSTDIR_IGMPKO      = $(SYS_INSTDIR)/l2g_igmp.ko
SYS_INSTDIR_LACPKO      = $(SYS_INSTDIR)/l2g_lacp.ko
SYS_INSTDIR_LLDPKO      = $(SYS_INSTDIR)/l2g_lldp.ko
SYS_INSTDIR_RLDPKO      = $(SYS_INSTDIR)/l2g_rldp.ko
SYS_INSTDIR_STPKO       = $(SYS_INSTDIR)/l2g_stp.ko
SYS_INSTDIR_VOICEVLANKO = $(SYS_INSTDIR)/l2g_voice_vlan.ko

BETAVER = $(shell test -d $(SYS_ROOTDIR)/../.svn && \
		sed -n 's/\/svn\/CN\/Switch\/\!svn\/ver\///p' \
		$(SYS_ROOTDIR)/../.svn/all-wcprops | sed -n \
		's/\/.*//p' | sed -e '2,1000d')
#
# Define build flags
#

#
# Define build directories
#

#
# Define build targets
#
.PHONY: target.sys.setup target.sys.cleanup target.sys.clean target.sys.install
.PHONY: target.sys.vendor.setup target.sys.vendor.app.setup target.sys.vendor.plat.setup

target.sys.setup: target.sys.vendor.setup
	@if [ ! -e $(SYS_INSTDIR) ]; then \
		mkdir -p $(SYS_INSTDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_APPDIR) ]; then \
		ln -snf $(SYS_APPDIR) $(TARGET_SYS_APPDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_APP_CLIDIR) ]; then \
		if [ -e $(SYS_VENDOR_CLIDIR) ]; then \
			ln -snf $(SYS_VENDOR_CLIDIR) $(TARGET_SYS_APP_CLIDIR); \
		fi \
	fi
	@if [ ! -e $(TARGET_SYS_APP_WEBUIDIR) ]; then \
		ln -snf $(SYS_VENDOR_WEBUIDIR) $(TARGET_SYS_APP_WEBUIDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_LIBDIR) ]; then \
		ln -snf $(SYS_LIBDIR) $(TARGET_SYS_LIBDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_PROTODIR) ]; then \
		ln -snf $(SYS_PLAT_LX_SKI_PROTODIR) $(TARGET_SYS_PROTODIR); \
	fi
	@if [ ! -e $(TARGET_SYS_SKIDIR) ]; then \
		ln -snf $(SYS_PLAT_LX_SKIDIR) $(TARGET_SYS_SKIDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_KSIDIR) ]; then \
		ln -snf $(SYS_PLAT_LX_KSIDIR) $(TARGET_SYS_KSIDIR); \
	fi
	@if [ ! -e $(TARGET_SYS_VLANDIR) ]; then \
                ln -snf $(SYS_PLAT_LX_NETDIR) $(TARGET_SYS_VLANDIR); \
        fi

target.sys.vendor.build:
	@if [ ! -e $(TARGET_SYS_UCVENDORDIR)/$(CONFIG_VENDOR_ZyXEL) ]; then \
		if [ -e $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL) ]; then \
			ln -snf $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL) $(TARGET_SYS_UCVENDORDIR)/$(CONFIG_VENDOR_ZyXEL); fi ; fi

target.sys.vendor.setup: target.sys.vendor.app.setup target.sys.vendor.lib.setup target.sys.vendor.plat.setup target.sys.vendor.loader.setup

target.sys.vendor.app.setup:
	@if [ ! -e $(SYS_VENDOR_CLIDIR) ]; then \
		ln -snf $(SYS_VENDOR_DEFAULT_CLIDIR) $(SYS_VENDOR_CLIDIR); fi
	@if [ ! -e $(SYS_VENDOR_WEBUIDIR) ]; then \
		ln -snf $(SYS_VENDOR_DEFAULT_WEBUIDIR) $(SYS_VENDOR_WEBUIDIR); fi
	@if [ ! -e $(SYS_VENDOR_FDSDIR) ]; then \
		ln -snf $(SYS_VENDOR_DEFAULT_FDSDIR) $(SYS_VENDOR_FDSDIR); fi
	@if [ ! -e $(TARGET_SYS_WEBUI_LOGODIR) ]; then \
		ln -s $(SYS_VENDOR_WEBLOGODIR) $(TARGET_SYS_WEBUI_LOGODIR); fi
	@if [ ! -e $(TARGET_SYS_WEBUI_PANEL) ]; then \
		ln -s $(SYS_VENDOR_WEBPANELDIR)/$(WEBUI_PANEL_FILE) $(TARGET_SYS_WEBUI_PANEL); fi

target.sys.vendor.lib.setup:
	@if [ ! -e $(TARGET_SYS_LIB_CLICMDDIR) ]; then \
		ln -snf $(SYS_VENDOR_CLICMDDIR) $(TARGET_SYS_LIB_CLICMDDIR); fi
	@if [ ! -e $(TARGET_SYS_LIB_FDSDIR) ]; then \
		ln -snf $(SYS_VENDOR_FDSDIR) $(TARGET_SYS_LIB_FDSDIR); fi
	@if [ ! -e $(TARGET_SYS_FDS_DEFAULT) ]; then \
		ln -snf $(SYS_VENDOR_CUSTOMDIR)/$(FDS_DEFAULT_FILE) $(TARGET_SYS_FDS_DEFAULT); fi
	@if [ ! -e $(SYS_LIB_CUSDIR) ]; then \
		ln -s $(SYS_VENDOR_LIBDIR) $(SYS_LIB_CUSDIR); fi

target.sys.vendor.plat.setup:
	@if [ ! -e $(TARGET_SYS_BOARD_CONFIG_IN) ]; then \
		ln -s $(SYS_VENDOR_BOARDDIR)/$(BOARD_CONFIG_IN_FILE) $(TARGET_SYS_BOARD_CONFIG_IN); fi
	@if [ ! -e $(TARGET_SYS_BOARDDIR) ]; then \
                ln -snf $(SYS_PLAT_LX_BOARDDIR) $(TARGET_SYS_BOARDDIR); fi
	@if [ ! -e $(TARGET_SYS_BOARD_VENDORDIR) ]; then \
               	ln -snf $(SYS_VENDOR_BOARDDIR) $(TARGET_SYS_BOARD_VENDORDIR); fi
	@if [ ! -e $(TARGET_SYS_SWDEFDIR) ]; then \
		ln -snf $(SYS_VENDOR_SWDEFDIR) $(TARGET_SYS_SWDEFDIR); fi
	@if [ ! -e $(SYS_PLAT_LX_SKI_CUSDIR) ]; then \
               	ln -s $(SYS_VENDOR_MODDIR) $(SYS_PLAT_LX_SKI_CUSDIR); fi
	@if [ ! -e $(SYS_PLAT_LX_SKI_ETHDIR) ]; then \
                ln -s $(SYS_PLAT_LX_NET_ETHDIR) $(SYS_PLAT_LX_SKI_ETHDIR); fi
	@if [ ! -e $(SYS_VENDOR_SWDEFCOMMON) ]; then \
		ln -snf $(SYS_VENDOR_DEFAULT_SWDEFCOMMON) $(SYS_VENDOR_SWDEFCOMMON); fi
	@if [ ! -e $(SYS_PLAT_LX_SKI_BOARDDIR) ]; then \
                ln -s $(SYS_PLAT_LX_BOARDDIR) $(SYS_PLAT_LX_SKI_BOARDDIR); fi

target.sys.vendor.dev.setup:
	@if [ ! -e $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL)/GS1900/cli ]; then \
		ln -snf $(SYS_VENDORDIR)/$(CONFIG_VENDOR_DEFAULT)/GS1900/cli $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL)/GS1900/cli; fi
	@if [ ! -e $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL)/GS1900/libfds ]; then \
		ln -snf $(SYS_VENDORDIR)/$(CONFIG_VENDOR_DEFAULT)/GS1900/libfds $(SYS_VENDORDIR)/$(CONFIG_VENDOR_ZyXEL)/GS1900/libfds; fi

target.sys.vendor.loader.setup:
	@if [ "$(CONFIG_LOADER_TURNKEY_UBOOT)" = "y" ]; then \
		mkdir -p $(TARGET_SYS_LOADERDIR)/include/turnkey; \
		ln -snf $(TARGET_SYS_LOADERDIR)/include/image.h $(TARGET_SYS_LOADERDIR)/include/turnkey/image.h; \
	fi
	@if [ "$(CONFIG_LOADER_TURNKEY_VENDOR)" != "y" ]; then \
		if [ ! -e $(TARGET_SYS_CUSLOADERDIR) ]; then \
			ln -snf $(SYS_VENDOR_LOADERDIR) $(TARGET_SYS_CUSLOADERDIR); \
		fi \
	fi

target.sys.run.setup:
	@if [ -e $(SYS_SVNDIR) ]; then \
		sed -i -e 's/^.*SYS_VERSION_BETA \".*/#define SYS_VERSION_BETA \"'$(BETAVER)'\"/g' $(SYS_PLAT_COMMONDIR)/sys_version.h; \
	fi

target.sys.rm:
	@rm -rf $(SYS_INSTDIR)/*
	@find $(SYS_ROOTDIR) \( -name '*.[oa]' -o -name '*.ko' -o -name '.*.cmd' \
		-o -name '.*.d' -o -name '.*.tmp' -o -name '*.mod.c' \) \
		-type f -print | xargs rm -f

target.sys.envclean:
	if test -d $(TURNKEY_ROOTDIR)/../.git; then \
		@rm -rf $(SYS_INSTDIR); \
	fi
	$(TARGET_SYS_LIB_CLICMDDIR)

target.sys.cleanup:
	@rm -rf $(TARGET_SYS_APP_CLIDIR) $(TARGET_SYS_APP_WEBUIDIR) $(TARGET_SYS_APPDIR) $(TARGET_SYS_LIBDIR)
	@rm -rf $(TARGET_SYS_PROTODIR) $(TARGET_SYS_SKIDIR) $(TARGET_SYS_KSIDIR) $(TARGET_SYS_VLANDIR) $(TARGET_SYS_BOARDDIR) $(SYS_LIB_CUSDIR)
	@rm -rf $(TARGET_SYS_SWDEFDIR) $(TARGET_SYS_FDS_DEFAULT) $(TARGET_SYS_LIB_FDSDIR) $(TARGET_SYS_BOARD_VENDORDIR) $(TARGET_SYS_BOARD_CONFIG_IN)
	@rm -rf $(TARGET_SYS_WEBUI_LOGODIR) $(TARGET_SYS_WEBUI_PANEL) $(TARGET_SYS_CUSLOADERDIR) $(TARGET_SYS_LOADERDIR)
	@find $(SYS_APPDIR) $(SYS_PLATDIR) $(SYS_PROTODIR) $(SYS_VENDORDIR) $(TARGET_SYS_UCVENDORDIR) -type l -print | xargs rm -f

target.sys.comclean:
	@if [ -e $(TARGET_SYS_PROTODIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_PROTODIR) clean; \
	fi
	@if [ -e $(TARGET_SYS_SKIDIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_SKIDIR) clean; \
	fi

target.sys.clean: target.sys.comclean
	@if [ -e $(TARGET_SYS_APPDIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_APPDIR) clean; \
	fi
	@if [ -e $(TARGET_SYS_LIBDIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_LIBDIR) clean; \
	fi

target.sys.devclean: target.sys.comclean
	@if [ -e $(TARGET_SYS_APPDIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_APPDIR) devclean; \
	fi
	@if [ -e $(TARGET_SYS_LIBDIR) ]; then \
		$(MAKE) -C $(TARGET_SYS_LIBDIR) devclean; \
	fi


target.sys.install: target.sys.app.install target.sys.osc.install
	@mkdir -p $(SYSROMFS_LX_KSIDIR) $(SYSROMFS_LX_CUSTOMDIR) $(SYSROMFS_LX_VLANDIR) $(SYSROMFS_LX_ETHDIR) $(SYSROMFS_LX_POEDIR)
	@if [ -e $(SYS_PLAT_LX_SKI_PROTODIR) ]; then \
		cp -rf $(SYS_PLAT_LX_SKI_PROTODIR) $(SYSROMFS_LX_NETDIR); \
		find $(SYSROMFS_LX_NETDIR)/proto -name '*' -type f -print | xargs rm -f ; \
	fi
	@if [ -e $(SYS_INSTDIR_ETHKO) ]; then \
                cp -f $(SYS_INSTDIR_ETHKO) $(SYSROMFS_LX_ETHDIR); \
        fi
	@if [ -e $(SYS_INSTDIR_KSIKO) ]; then \
		cp -f $(SYS_INSTDIR_KSIKO) $(SYSROMFS_LX_KSIDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_SKIKO) ]; then \
		cp -f $(SYS_INSTDIR_SKIKO) $(SYSROMFS_LX_SKIDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_VLANKO) ]; then \
		cp -f $(SYS_INSTDIR_VLANKO) $(SYSROMFS_LX_VLANDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_BOARDKO) ]; then \
		cp -f $(SYS_INSTDIR_BOARDKO) $(SYSROMFS_LX_BOARDDIR); \
		fi
	@if [ -e $(SYS_INSTDIR_BOARDCONFKO) ]; then \
		cp -f $(SYS_INSTDIR_BOARDCONFKO) $(SYSROMFS_LX_BOARDDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_POEKO) ]; then \
		cp -f $(SYS_INSTDIR_POEKO) $(SYSROMFS_LX_POEDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_CUSTOMKO) ]; then \
		cp -f $(SYS_INSTDIR_CUSTOMKO) $(SYSROMFS_LX_CUSTOMDIR); \
	fi
	@if [ -e $(SYS_INSTDIR_L2GKO) ]; then \
		cp -f $(SYS_INSTDIR_L2GKO) $(SYSROMFS_LX_PROTODIR); \
	fi
	@if [ -e $(SYS_INSTDIR_ACLKO) ]; then \
		cp -f $(SYS_INSTDIR_ACLKO) $(SYSROMFS_LX_PROTODIR)/acl; \
	fi
	@if [ -e $(SYS_INSTDIR_DOT1XKO) ]; then \
		cp -f $(SYS_INSTDIR_DOT1XKO) $(SYSROMFS_LX_PROTODIR)/dot1x; \
	fi
	@if [ -e $(SYS_INSTDIR_IGMPKO) ]; then \
		cp -f $(SYS_INSTDIR_IGMPKO) $(SYSROMFS_LX_PROTODIR)/igmp; \
	fi
	@if [ -e $(SYS_INSTDIR_LACPKO) ]; then \
		cp -f $(SYS_INSTDIR_LACPKO) $(SYSROMFS_LX_PROTODIR)/lacp; \
	fi
	@if [ -e $(SYS_INSTDIR_LLDPKO) ]; then \
		cp -f $(SYS_INSTDIR_LLDPKO) $(SYSROMFS_LX_PROTODIR)/lldp; \
	fi
	@if [ -e $(SYS_INSTDIR_RLDPKO) ]; then \
		cp -f $(SYS_INSTDIR_RLDPKO) $(SYSROMFS_LX_PROTODIR)/rldp; \
	fi
	@if [ -e $(SYS_INSTDIR_STPKO) ]; then \
		cp -f $(SYS_INSTDIR_STPKO) $(SYSROMFS_LX_PROTODIR)/stp; \
	fi
	@if [ -e $(SYS_INSTDIR_VOICEVLANKO) ]; then \
		cp -f $(SYS_INSTDIR_VOICEVLANKO) $(SYSROMFS_LX_PROTODIR)/voice_vlan; \
	fi
	@if egrep "^CONFIG_MODULES=y" $(ROOTDIR)/$(LINUXDIR)/.config > /dev/null; then \
		find $(SYSROMFSDIR)/$(ROMFS_LX) -type f -name "*o" | \
		xargs -r $(STRIP) -R .comment -R .note -g --strip-unneeded; \
	fi

target.sys.app.install: target.sys.app.lib.install
	@if [ -e $(SYS_INSTDIR)/handler ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/handler /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/initd ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/initd /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/ksid ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/ksid /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/polld ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/polld /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/zon ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/zon /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/timed ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/timed /bin; \
	fi

target.sys.app.lib.install:
	@if [ -e $(SYS_INSTDIR)/libcfg.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libcfg.so.0.0 /lib; \
		ln -sf libcfg.so.0.0 $(ROMFSDIR)/lib/libcfg.so.0; \
		ln -sf libcfg.so.0 $(ROMFSDIR)/lib/libcfg.so; \
	fi
	@if [ -e $(SYS_INSTDIR)/libcfgtbl.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libcfgtbl.so.0.0 /lib; \
		ln -sf libcfgtbl.so.0.0 $(ROMFSDIR)/lib/libcfgtbl.so.0; \
		ln -sf libcfgtbl.so.0 $(ROMFSDIR)/lib/libcfgtbl.so; \
	fi
	@if [ -e $(SYS_INSTDIR)/libclicmd.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libclicmd.so.0.0 /lib; \
		ln -sf libclicmd.so.0.0 $(ROMFSDIR)/lib/libclicmd.so.0; \
		ln -sf libclicmd.so.0 $(ROMFSDIR)/lib/libclicmd.so; \
	fi
	@if [ -e $(SYS_INSTDIR)/libcmd.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libcmd.so.0.0 /lib; \
		ln -sf libcmd.so.0.0 $(ROMFSDIR)/lib/libcmd.so.0; \
		ln -sf libcmd.so.0 $(ROMFSDIR)/lib/libcmd.so; \
	fi
	@if [ -e $(SYS_INSTDIR)/libsal.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libsal.so.0.0 /lib; \
		ln -sf libsal.so.0.0 $(ROMFSDIR)/lib/libsal.so.0; \
		ln -sf libsal.so.0 $(ROMFSDIR)/lib/libsal.so; \
	fi
	@if [ -e $(SYS_INSTDIR)/libcustom.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libcustom.so.0.0 /lib; \
		ln -sf libcustom.so.0.0 $(ROMFSDIR)/lib/libcustom.so.0; \
		ln -sf libcustom.so.0 $(ROMFSDIR)/lib/libcustom.so; \
	fi
	@if [ -e $(SYS_VENDOR_CUSTOMDIR)/rkd ]; then \
		cp -f $(SYS_VENDOR_CUSTOMDIR)/rkd $(ROOTDIR)/romfs/var; \
	fi

target.sys.osc.install: target.sys.osc.sdk.install target.sys.osc.web.install
	@if [ -e $(SYS_INSTDIR)/cli ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/cli /bin; \
	fi
	@if [ -e $(SYS_INSTDIR)/libfds.so.0.0 ]; then \
		$(SYSROMFSINST) $(SYS_INSTDIR)/libfds.so.0.0 /lib; \
		ln -sf libfds.so.0.0 $(ROMFSDIR)/lib/libfds.so.0; \
		ln -sf libfds.so.0 $(ROMFSDIR)/lib/libfds.so; \
	fi

target.sys.osc.sdk.install:
	@if [ -e $(SYS_INSTDIR)/rtk.ko ]; then \
		mkdir -p $(SYSROMFS_LX_DRVDIR)/rtk; \
		cp -f $(SYS_INSTDIR)/rtk.ko $(SYSROMFS_LX_DRVDIR)/rtk; \
	fi
	@if [ -e $(SYS_INSTDIR)/rtcore.ko ]; then \
		mkdir -p $(SYSROMFS_LX_DRVDIR)/rtcore; \
		cp -f $(SYS_INSTDIR)/rtcore.ko $(SYSROMFS_LX_DRVDIR)/rtcore; \
	fi
	@if [ -e $(SYS_INSTDIR)/rtdrv.ko ]; then \
		mkdir -p $(SYSROMFS_LX_NETDIR)/rtdrv; \
		cp -f $(SYS_INSTDIR)/rtdrv.ko $(SYSROMFS_LX_NETDIR)/rtdrv; \
	fi

target.sys.osc.web.install:
	if test \! -e $(ROOTDIR)/sqfs/home/web/cgi-bin; then mkdir -p $(ROOTDIR)/sqfs/home/web/cgi-bin; fi
	ln -sf /mnt/.htpasswd $(ROOTDIR)/sqfs/home/web/.htpasswd
	rm -f $(ROOTDIR)/sqfs/home/web/tmp
	ln -sf /webtmp $(ROOTDIR)/sqfs/home/web/tmp
	cp $(TARGET_SYS_WEBUI_LOGODIR)/* $(ROOTDIR)/sqfs/home/web;
	cp -rf $(SYS_VENDOR_WEBUIDIR)/websrc/* $(ROOTDIR)/sqfs/home/web;
	chmod 755 $(ROOTDIR)/sqfs/home/web/cgi-bin; cp $(SYS_INSTDIR)/*.cgi $(ROOTDIR)/sqfs/home/web/cgi-bin