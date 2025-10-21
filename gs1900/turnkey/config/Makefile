ifndef TURNKEY_ROOTDIR
include ../../kernel/uClinux/.config
endif

############################################################################

all:

clean:
	$(MAKE) -C $(SYS_SCRIPTSDIR) clean
	$(MAKE) -C $(SYS_SCRIPTSDIR)/lxdialog clean
	@rm -f config.tk autoconf.h .config .config.old $(SYS_COMMONDIR)/sys_autoconf.h .menuconfig.log

############################################################################
#
# The config stuff
#

ifeq ("x$(CONFIG_SHELL)","x")
CONFIG_SHELL := $(shell if [ -x "$$BASH" ]; then echo $$BASH; \
		else if [ -x /bin/bash ]; then echo /bin/bash; \
		else echo sh; fi ; fi)
endif
ifeq ($(CONFIG_LINUXDIR), linux-2.6.x)
SYS_KERNEL_VER := CONFIG_SYS_KERNEL_LINUX_2_6_X
else
SYS_KERNEL_VER := CONFIG_SYS_KERNEL_LINUX_2_6_32_X
endif
ifeq ($(CONFIG_LOADER_TURNKEY_UBOOT), y)
SYS_LOADER_VER := CONFIG_SYS_LOADER_UBOOT
else
SYS_LOADER_VER := CONFIG_SYS_LOADER_UBOOT2011
endif

SYS_COMMONDIR   := ../plat/common
SYS_SCRIPTSDIR  := scripts

config.tk: Makefile config.in $(SYS_SCRIPTSDIR)/header.tk $(SYS_SCRIPTSDIR)/tail.tk \
		$(wildcard $(ROOTDIR)/prop/config.in)
	$(MAKE) -C $(SYS_SCRIPTSDIR) tkparse
	ARCH=m68knommu $(SYS_SCRIPTSDIR)/tkparse < config.in > config.tmp
	@if [ -f /usr/local/bin/wish ];	then \
		echo '#!'"/usr/local/bin/wish -f" > config.tk; \
	else \
		echo '#!'"/usr/bin/wish -f" > config.tk; \
	fi
	cat $(SYS_SCRIPTSDIR)/header.tk >> ./config.tk
	cat config.tmp >> config.tk
	rm -f config.tmp
	echo "set defaults \"defconfig\"" >> config.tk
	echo "set autoconf_file \"autoconf.h\"" >> config.tk
	echo "set help_file \"Configure.help\"" >> config.tk
	cat $(SYS_SCRIPTSDIR)/tail.tk >> config.tk
	chmod 755 config.tk

xconfig: config.tk
	@$(CONFIG_SHELL) -n config.in
	wish -f config.tk

oldconfig:
	@$(CONFIG_SHELL) -n config.in
	@HELP_FILE=Configure.help \
		AUTOCONF_FILE=autoconf.h \
		$(CONFIG_SHELL) $(SYS_SCRIPTSDIR)/Configure -d config.in

config:
	@$(CONFIG_SHELL) -n config.in
	@HELP_FILE=Configure.help \
		AUTOCONF_FILE=autoconf.h \
		$(CONFIG_SHELL) $(SYS_SCRIPTSDIR)/Configure config.in
	@cp autoconf.h $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define $(SYS_KERNEL_VER) 1" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define $(SYS_LOADER_VER) 1" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWVER \"$(PRODUCT_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWMVER \"$(PRODUCT_MINOR_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWDESCP \"$(FIRMWARE_RELEASE_MODE)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define EPVER \"$(FIRMWARE_EP_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h

menuconfig:
	@$(CONFIG_SHELL) -n config.in
	make -C $(SYS_SCRIPTSDIR)/lxdialog all
	@HELP_FILE=Configure.help \
		AUTOCONF_FILE=autoconf.h \
			$(CONFIG_SHELL) $(SYS_SCRIPTSDIR)/Menuconfig config.in
	@cp autoconf.h $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define $(SYS_KERNEL_VER) 1" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define $(SYS_LOADER_VER) 1" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWVER \"$(PRODUCT_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWMVER \"$(PRODUCT_MINOR_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define FWDESCP \"$(FIRMWARE_RELEASE_MODE)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	echo "#define EPVER \"$(FIRMWARE_EP_VERSION)\"" >> $(SYS_COMMONDIR)/sys_autoconf.h
	
############################################################################

