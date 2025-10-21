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
TURNKEY_ROOTDIR = $(shell pwd)/../..
TURNKEY_BUILD_USER = y
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
endif

#
# Include architecture specific build rules
#

#
# Define build variables
#
LIBNAME = libgcc_s.so.1

#
# Define build flags
#

#
# Define build directories
#

#
# Define build sources
#

#
# Define build targets
#
all:
	
romfs:
	$(ROMFSINST) $(LIBNAME) /lib	

clean:
	rm -f *.o *.a *.so

