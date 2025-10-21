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
TURNKEY_ROOTDIR = $(shell pwd)/../../../../..
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
all:
	make -C $(ROOTDIR) modules
endif

#
# Include architecture specific build rules
#
ifndef SYS_CONFIG
include $(SYS_ROOTDIR)/make.config.mk
include $(SYS_ROOTDIR)/make.path.mk
endif

include $(SYS_PROTO_LACPDIR)/Makefile

#
# Define build variables
#

#
# Define build flags
#
ifeq ($(CONFIG_SYS_PROTO_LACP),m)
EXTRA_CFLAGS += -Wall -Werror -mlong-calls -fno-pic -mno-abicalls
endif

#
# Define build directories
#

#
# Define build sources
#
LACPLKM_OBJ   := ski_lacp_lkm.o ski_lacp_lkm_export.o
LACPIOCTL_OBJ := ski_lacp.o

ALL_OBJ       := $(LACP_OBJ) $(LACPLKM_OBJ) $(LACPIOCTL_OBJ)

#
# Define build targets
#
TARGET = l2g_lacp

obj-$(CONFIG_SYS_PROTO_LACP) += $(TARGET).o
$(TARGET)-objs	:= $(ALL_OBJ)

clean:
	@$(RM) $(ALL_OBJ)
	@find \( -name '*.[oas]' -o -name '*.ko' -o -name '.*.cmd' \
		-o -name '.*.d' -o -name '.*.tmp' -o -name '*.mod.c' \) \
		-type f -print | xargs rm -f

