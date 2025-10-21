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
GLUEDOT1X 	= dot1x
GLUEIGMP  	= igmp
GLUELACP  	= lacp
GLUELLDP 	= lldp
GLUESTP   	= stp
GLUEVOICEVLAN   = voice_vlan

DOT1XDIR 	= $(PROTODIR)/$(GLUEDOT1X)
IGMPDIR  	= $(PROTODIR)/$(GLUEIGMP)
LACPDIR  	= $(PROTODIR)/$(GLUELACP)
LLDPDIR  	= $(PROTODIR)/$(GLUELLDP)
STPDIR   	= $(PROTODIR)/$(GLUESTP)
VOICEVLANDIR   	= $(PROTODIR)/$(GLUEVOICEVLAN)

#
# Include architecture specific build rules
#
ifdef CONFIG_SYS_PROTO_DOT1X
include $(DOT1XDIR)/Makefile
endif
ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
include $(IGMPDIR)/Makefile
endif
ifdef CONFIG_SYS_PROTO_LACP
include $(LACPDIR)/Makefile
endif
ifdef CONFIG_SYS_PROTO_LLDP
include $(LLDPDIR)/Makefile
endif
ifdef CONFIG_SYS_PROTO_STP
include $(STPDIR)/Makefile
endif
ifdef CONFIG_SYS_PROTO_VOICEVLAN
include $(VOICEVLANDIR)/Makefile
endif

#
# Define build flags
#

#
# Define build directories
#
SRCS_GLUE_PROTO = \
		$(SRCS_DOT1X) \
		$(SRCS_IGMP) \
		$(SRCS_LACP) \
		$(SRCS_LLDP) \
		$(SRCS_STP) \
		$(SRCS_VOICEVLAN) \
#
# Define build targets
#

