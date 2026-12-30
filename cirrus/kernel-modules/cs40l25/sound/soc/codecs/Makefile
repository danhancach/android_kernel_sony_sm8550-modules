cirrus_cs40l2x_codec-objs = cs40l2x.o
obj-$(CONFIG_SND_SOC_CS40L2X) += cirrus_cs40l2x_codec.o

KERNEL_SRC ?= /lib/modules/$(shell uname -r)/build
CODEC_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
M ?= $(CODEC_ROOT)
CUSTOM_INCLUDE ?= -I$(CODEC_ROOT)/include/

KBUILD_OPTIONS += CONFIG_SND_SOC_CS40L2X=m \
		  ccflags-y='$(CUSTOM_INCLUDE)' \
		  KBUILD_EXTRA_SYMBOLS="$(abspath $(CODEC_ROOT)/../../../drivers/misc/Module.symvers)"

modules:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $(KBUILD_OPTIONS) modules

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) $(KBUILD_OPTIONS) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $(KBUILD_OPTIONS) clean
