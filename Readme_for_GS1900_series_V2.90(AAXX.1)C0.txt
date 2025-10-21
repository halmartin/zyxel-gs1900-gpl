Readme for GS1900 series V2.90(AAXX.1)C0


0. Introduction

   This file will show you how to build the GS1900 series linux system,
   please note, the download image will overwrite the original image existed in the flash memory of EV board.


1. Package List

   a. Readme_for_GS1900_series_V2.90(AAXX.1)C0.txt      -- package readme
   b. toolchain-mips-linux-uClibc-0.9.28.tar.gz         -- toolchain pre-build binary
   c. toolchain-mips-linux-uClibc-0.9.28-source.tar.gz  -- toolchain source code
   d. zyxel-gs1900-src-2.90.1.tar.gz                    -- GS1900 series open source code     


2. Open Source Directories

   /gs1900/kernel
   /gs1900/turnkey/app (partial)
   /gs1900/turnkey/lib (partial)
   /gs1900/u-boot-2011.12


3. Prepare the build OS

    Please make sure you OS is CentOS 5.5 and select all of software development tools and libraries
    GCC and all other necessary libraries are also suggested to install.
 

4. Install Toolchain

   Before building an image, you need to install the toolchain to the linux building machine first.
   You can choose using a. pre-build binary OR b. source code to rebuild by yourself. 
   NOTE: please make sure you login Linux with "root" privilege
 
   a. Install toolchain using pre-build
   =====================================
   Extract the tarball file "toolchain-mips-linux-uClibc-0.9.28.tar.gz" under the path "/local/toolchain/mipssde/".

	# mkdir -p /local/toolchain/mipssde/
        # export PATH=$PATH:/local/toolchain/mipssde
	# tar zxvf toolchain-mips-linux-uClibc-0.9.28.tar.gz -C /local/toolchain/mipssde/
 

   b. Install toolchain using source   
   =====================================
   Please refer to the toolchain installation guide first.   
   Extract the tarball file "toolchain-mips-linux-uClibc-0.9.28-source.tar.gz"
   The toolchain is installed to "/local/toolchain/mipssde/" by default after a successful compiling.

	# mkdir -p /local/toolchain/mipssde/
	# mkdir -p /local/toolchain/temp/
        # export PATH=$PATH:/local/toolchain/mipssde
	# tar zxvf toolchain-mips-linux-uClibc-0.9.28.tar.gz
	# cd buildroot
	# make menuconfig
	# make
	# cd /local/toolchain/mipssde/
	# mv * ../temp
	# mv  ../temp mips-linux-uclibc

5. Build a runtime image

   For user convenience, you can use following command to build a runtime image for Web upgrade.
   This image includes configuration, web-files, linux application, and	linux system image.
   NOTE: please make sure you login Linux with "root" privilege
	
	# tar xzvf zyxel-gs1900-src-2.90.1.tar.gz
	# cd gs1900
   
	NOTE:If you have several toolchain version on the building machine
	Search the variable name "CROSS_COMPILE" & CROSS_KERNEL_COMPILE and modify it to the path where you have installed the tool chain.
	The file is located in gs1900/turnkey/vendor/ZyXEL/GS1900/config.arch

	CROSS_COMPILE = /local/toolchaiin/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc-
	CROSS_KERNEL_COMPILE = /local/toolchain/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc- 

	=====================================example=====================================
	   # vi gs1900/turnkey/vendor/ZyXEL/GS1900/config.arch
	   # :set nu

	   # :/CROSS_COMPILE
              Modify CROSS_COMPILE = mips-linux-uclibc-  To   CROSS_COMPILE = /local/toolchain/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc-

              Modify CROSS_COMPILE = msdk-linux-         To   CROSS_COMPILE = /local/toolchain/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc-

	   # :/CROSS_KERNEL_COMPILE
              Modify CROSS_KERNEL_COMPILE = mips-linux-uclibc- To  CROSS_KERNEL_COMPILE = /local/toolchain/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc-

              Modify CROSS_KERNEL_COMPILE = msdk-linux-        To  CROSS_KERNEL_COMPILE = /local/toolchain/mipssde/mips-linux-uclibc/bin/mips-linux-uclibc-

	   # :wq

	==================================================================================
 
	# make menuconfig

        NOTE: We already have the default configuration file in advance.
        Thus, when the build start with asking for a menuconfig,
        just select "Exit" and then select "Yes" to exit the menuconfig.

	# make

        The firmware image is generated in gs1900/image/vmlinux.bix after a successful compiling
	You can use it update GS1900 series by using the firmware update procedure.



