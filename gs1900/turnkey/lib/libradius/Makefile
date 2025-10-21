# Copyright 1998 Juniper Networks, Inc.
# All rights reserved.
#
# Redistribution and use in source and binary forms, with or without
# modification, are permitted provided that the following conditions
# are met:
# 1. Redistributions of source code must retain the above copyright
#    notice, this list of conditions and the following disclaimer.
# 2. Redistributions in binary form must reproduce the above copyright
#    notice, this list of conditions and the following disclaimer in the
#    documentation and/or other materials provided with the distribution.
#
# THIS SOFTWARE IS PROVIDED BY THE AUTHOR AND CONTRIBUTORS ``AS IS'' AND
# ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
# IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
# ARE DISCLAIMED.  IN NO EVENT SHALL THE AUTHOR OR CONTRIBUTORS BE LIABLE
# FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
# DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS
# OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
# HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
# LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
# OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF
# SUCH DAMAGE.
#
#	$FreeBSD: src/lib/libradius/Makefile,v 1.1.1.1 1998/11/13 00:53:01 jdp Exp $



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


srcdir = .
LIBNAME=libradius.so

INCLUDE += -I$(SYS_LIBINCLUDE) -I$(SYS_PLATINCLUDE) -I$(SYS_LXINCLUDE) -I$(SYS_PROTOINCLUDE) -I$(SYS_SSLINCLUDE)

#INCLUDE += -I$(SYS_SSLINCLUDE)
#LIB     += -lmd -lssl 
#LIB     += -lssl -L$(SYS_SSLINCLUDE)

OBJS=   radlib.o

all: $(LIBNAME)

test:
	@echo ln -sf $(LIBNAME).`cat VERSION` $(ROMFSDIR)/lib/$(LIBNAME)

$(LIBNAME): $(OBJS)
	@rm -f $@
	$(LD) $(LIB) -shared -o $@.`cat VERSION` $(OBJS)
	ln -s $@.`cat VERSION` $@
	$(SYSINSTALL) $@*

.c.o:
	echo $(INCLUDE)
	${CC} $(INCLUDE) -c ${CFLAGS} $<  -o $@

clean:
	rm -f *.o $(LIBNAME)*

romfs:
	$(SYSROMFSINST) $(LIBNAME).`cat VERSION` /lib
	ln -sf $(LIBNAME).`cat VERSION` $(ROMFSDIR)/lib/$(LIBNAME)

