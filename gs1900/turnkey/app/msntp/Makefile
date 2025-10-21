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
LIBS = -lm -lc

#
# Define build directories
#

#
# Define build sources
#
msntp: main.o unix.o internet.o socket.o timing.o
	$(CC) $(CFLAGS) $(LDFLAGS) -o msntp main.o unix.o internet.o socket.o timing.o $(LIBS)
	$(SYSINSTALL) $@

main.o: main.c header.h kludges.h

unix.o: unix.c header.h kludges.h

internet.o: internet.c header.h internet.h kludges.h

socket.o: socket.c header.h internet.h kludges.h

timing.o: timing.c header.h kludges.h

romfs:
	$(SYSROMFSINST) /bin/msntp

clean:
	rm -f msntp *.o core *.gdb
