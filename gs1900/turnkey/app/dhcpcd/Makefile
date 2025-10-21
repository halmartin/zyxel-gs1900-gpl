ifndef TURNKEY_ROOTDIR
TURNKEY_ROOTDIR = $(shell pwd)/../..
TURNKEY_BUILD_USER = y
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
endif

EXEC = dhcpcd
OBJS = arp.o buildmsg.o cache.o client.o dhcpcd.o dhcpconfig.o peekfd.o signals.o udpipgen.o

CFLAGS += -I$(SYS_LIBINCLUDE) -I$(SYS_PLATINCLUDE) -I$(SYS_LXINCLUDE) -I$(SYS_PROTOINCLUDE)
CFLAGS += -D_BSD_SOURCE=1
LIB     += -lsal -lfds -lcfg -lcfgtbl -lglue -lcrypt -L$(SYS_INSTDIR)
ifdef CONFIG_SYS_LIB_TACPLUS
LIB     += -ltacplus
endif
ifdef CONFIG_SYS_LIB_RADIUS
LIB     += -lradius
LIB += -lssl
LIB += -lcrypto
endif

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(LDFLAGS) $(LIB) -o $@ $(OBJS) $(LDLIBS)
	$(SYSINSTALL) $@

romfs:
	$(SYSROMFSINST) /bin/$(EXEC)

clean:
	-rm -f $(EXEC) *.elf *.gdb *.o

