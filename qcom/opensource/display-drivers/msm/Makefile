# SPDX-License-Identifier: GPL-2.0

KBUILD_OPTIONS+= DISPLAY_ROOT=$(KERNEL_SRC)/$(M)/../
DISPLAY_EXTRA_SYMVERS := \
	$(abspath $(CURDIR)/../../mm-drivers/msm_ext_display/Module.symvers) \
	$(abspath $(CURDIR)/../../mm-drivers/hw_fence/Module.symvers) \
	$(abspath $(CURDIR)/../../mm-drivers/sync_fence/Module.symvers) \
	$(abspath $(CURDIR)/../../mmrm-driver/Module.symvers) \
	$(abspath $(CURDIR)/../../securemsm-kernel/Module.symvers)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(DISPLAY_EXTRA_SYMVERS)"

all: modules
	@:

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

%:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $@ $(KBUILD_OPTIONS)

clean:
	rm -f *.o *.ko *.mod.c *.mod.o *~ .*.cmd Module.symvers
	rm -rf .tmp_versions

