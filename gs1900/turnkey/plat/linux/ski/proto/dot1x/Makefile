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

include $(SYS_PROTO_DOT1XDIR)/Makefile

#
# Define build variables
#

#
# Define build flags
#
ifeq ($(CONFIG_SYS_PROTO_DOT1X),m)
EXTRA_CFLAGS += -Wall -Werror -mlong-calls -fno-pic -mno-abicalls
endif

#
# Define build directories
#

#
# Define build sources
#
DOT1XLKM_OBJ   := ski_dot1x_lkm.o ski_dot1x_lkm_export.o
DOT1XIOCTL_OBJ := ski_dot1x.o

ALL_OBJ        := $(DOT1X_OBJ) $(DOT1XLKM_OBJ) $(DOT1XIOCTL_OBJ)

#
# Define build targets
#
TARGET = l2g_dot1x

obj-$(CONFIG_SYS_PROTO_DOT1X) += $(TARGET).o
$(TARGET)-objs	:= $(ALL_OBJ)

clean:
	@$(RM) $(ALL_OBJ)
	@find \( -name '*.[oas]' -o -name '*.ko' -o -name '.*.cmd' \
		-o -name '.*.d' -o -name '.*.tmp' -o -name '*.mod.c' \) \
		-type f -print | xargs rm -f

