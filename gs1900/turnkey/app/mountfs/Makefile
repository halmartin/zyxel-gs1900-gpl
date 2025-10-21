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

#
# Define build flags
#
CFLAGS  += -Werror -Wall -Wuninitialized -Wstrict-prototypes
INCLUDE += -I$(SYS_LIBINCLUDE) -I$(SYS_PLATINCLUDE) -I$(SYS_LXINCLUDE) -I$(SYS_PROTOINCLUDE)
INCLUDE += -I$(LOADERDIR)/include

#
# Define build directories
#

#
# Define build sources
#
EXEC = mountfs
SRCS = $(EXEC).c 
OBJS = $(SRCS:.c=.o)

#
# Define build targets
#	
all: RM_EXE $(EXEC)

RM_EXE:
	@rm -f $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(CFLAGS) $(CFLAGS_EXTRA) $(LDFLAGS) $(INCLUDE) $(OPTIMIZE) $(OBJS) $(LIB) -o $@
	$(SYSINSTALL) $@

%.o: %.c 
	$(CC) $(CFLAGS) $(CFLAGS_EXTRA) -c $< $(INCLUDE) -o $@ 

# mountfs should not in the sqfs.img
romfs: $(EXEC)
	$(ROMFSINST) /bin/$(EXEC)

clean:
	rm -f *.o $(EXEC) *.gdb *.elf *.elf2flt

