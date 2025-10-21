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

#
# Define build variables
#
GLUEPOE   	= poe

POEDIR   	= $(BOARDDIR)/$(GLUEPOE)

#
# Include architecture specific build rules
#
ifdef CONFIG_SYS_POE
ifneq ($(CONFIG_SYS_POE_CUSTOM), y)
include $(POEDIR)/Makefile
endif
endif

#
# Define build flags
#

#
# Define build directories
#
SRCS_GLUE_BOARD = \
		$(SRCS_POE) \
#
# Define build targets
#

