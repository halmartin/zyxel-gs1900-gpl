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
TURNKEY_ROOTDIR = $(shell pwd)/../../../../
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
PWD    := $(shell pwd)
all:
	make -C $(ROOTDIR) modules
endif

#
# Include architecture specific build rules
#

#
# Define build flags
#
EXTRA_CFLAGS += -Wall -Werror -mlong-calls -fno-pic -mno-abicalls

# Define build sources
#
ETH_OBJ	:= sys_eth.o

#
# Define build targets
#
TARGET = eth

obj-m += $(TARGET).o
$(TARGET)-objs	:= $(ETH_OBJ)

clean:
	@$(RM) $(ALL_OBJ)
	@find \( -name '*.[oas]' -o -name '*.ko' -o -name '.*.cmd' \
		-o -name '.*.d' -o -name '.*.tmp' -o -name '*.mod.c' \) \
		-type f -print | xargs rm -f

