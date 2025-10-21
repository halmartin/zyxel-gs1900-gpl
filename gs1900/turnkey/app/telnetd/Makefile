
ifndef TURNKEY_ROOTDIR
TURNKEY_ROOTDIR = $(shell pwd)/../..
TURNKEY_BUILD_USER = y
include $(TURNKEY_ROOTDIR)/make.path.mk
include $(TURNKEY_ROOTDIR)/make.config.mk
include $(TURNKEY_ROOTDIR)/make.root.linux.mk
endif

EXEC = telnetd
OBJS = telnetd.o state.o termstat.o slc.o sys_term.o \
	utility.o global.o authenc.o logwtmp.o logout.o

FLTFLAGS += -s 6144

CFLAGS += -DPARANOID_TTYS -DUSE_TERMIO -DKLUDGELINEMODE -D_GNU_SOURCE -Wall

ifdef CONFIG_DEFAULTS_LIBC_UCLIBC
LDLIBS := -lutil $(LDLIBS)
endif

ifdef CONFIG_USER_TELNETD_DOES_NOT_USE_OPENPTY
CFLAGS += -DCONFIG_USER_TELNETD_DOES_NOT_USE_OPENPTY
endif

ifeq ($(CONFIG_IPV6),y)
TCPVER = tcp6
else    
TCPVER = tcp
endif

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $(OBJS) $(LIBUTIL) $(LDLIBS$(LDLIBS_$@))
	$(SYSINSTALL) $@

romfs:
	$(SYSROMFSINST) /bin/$(EXEC)
	$(ROMFSINST) -e CONFIG_SYS_APP_TELNETD \
                -a "telnet  stream $(TCPVER) nowait root /bin/telnetd" /etc/inetd.conf

clean:
	-rm -f $(EXEC) *.elf *.gdb *.o

$(OBJS): defs.h ext.h pathnames.h telnetd.h logwtmp.h logout.h

