OS_TYPE := uClinux
KERNEL_DIR := kernel
LOADER_DIR := u-boot-2011.12
SDK_DIR := sdk
TURNKEY_DIR := turnkey

include version.mk

.PHONY : all loader both menuconfig clean loaderclean distclean

all:
	make -C $(KERNEL_DIR)/$(OS_TYPE)

loader:
	make -C $(LOADER_DIR)

both: loader all

final:
	make -C $(KERNEL_DIR)/$(OS_TYPE) final

menuconfig:
	make -C $(KERNEL_DIR)/$(OS_TYPE) menuconfig

sdkconfig:
	make -C $(SDK_DIR)/config menuconfig

sysconfig:
	make -C $(TURNKEY_DIR)/config menuconfig

devmod:
	make -C $(KERNEL_DIR)/$(OS_TYPE) devmod

clean:
	make -C $(KERNEL_DIR)/$(OS_TYPE) clean

devclean:
	make -C $(KERNEL_DIR)/$(OS_TYPE) devclean

loaderclean:
	make -C $(LOADER_DIR) clean

distclean:
	make -C $(KERNEL_DIR)/$(OS_TYPE) distclean

