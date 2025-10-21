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
dir_y   =
dir_dev = libglue libfds libsal libcmd libclicmd libcfg libcfgtbl
 
dir_$(CONFIG_SYS_LIB_GCC)		+= libgcc
dir_$(CONFIG_SYS_LIB_NCURSES)		+= libncurses
dir_$(CONFIG_SYS_LIB_READLINE)		+= libreadline
dir_$(CONFIG_SYS_LIB_SSL)		+= libssl
dir_$(CONFIG_SYS_LIB_GLUE)		+= libglue
dir_$(CONFIG_SYS_LIB_FDS)		+= libfds
dir_$(CONFIG_SYS_LIB_SAL)		+= libsal
dir_$(CONFIG_SYS_LIB_VTY)		+= libvty
dir_$(CONFIG_SYS_LIB_CMD)		+= libcmd
dir_$(CONFIG_SYS_LIB_CMD)		+= libclicmd
dir_$(CONFIG_SYS_LIB_CFG)		+= libcfg
dir_$(CONFIG_SYS_LIB_CFG)		+= libcfgtbl
dir_$(CONFIG_SYS_LIB_TACPLUS)		+= libtacplus
dir_$(CONFIG_SYS_LIB_RADIUS)	        += libradius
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
	
devclean:	
	for i in $(dir_dev)  ; do \
		$(MAKE) -C $$i clean ; \
	done

