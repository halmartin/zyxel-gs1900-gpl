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

include $(SYS_PROTO_STPDIR)/Makefile

#
# Define build variables
#

#
# Define build flags
#
ifeq ($(CONFIG_SYS_PROTO_STP),m)
EXTRA_CFLAGS += -Wall -Werror -mlong-calls -fno-pic -mno-abicalls
endif

#
# Define build directories
#

#
# Define build sources
#
STPLKM_OBJ   := ski_stp_lkm.o ski_stp_lkm_export.o
STPIOCTL_OBJ := ski_stp.o

ALL_OBJ      := $(STP_OBJ) $(STPLKM_OBJ) $(STPIOCTL_OBJ)

#
# Define build targets
#
TARGET = l2g_stp

obj-$(CONFIG_SYS_PROTO_STP) += $(TARGET).o
$(TARGET)-objs	:= $(ALL_OBJ)

clean:
	@$(RM) $(ALL_OBJ)
	@find \( -name '*.[oas]' -o -name '*.ko' -o -name '.*.cmd' \
		-o -name '.*.d' -o -name '.*.tmp' -o -name '*.mod.c' \) \
		-type f -print | xargs rm -f

