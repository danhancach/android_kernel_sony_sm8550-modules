# SPDX-License-Identifier: GPL-2.0-only

# Sua duong dan root cho incremental build
VIDEO_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
KBUILD_OPTIONS += VIDEO_ROOT=$(VIDEO_ROOT)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS=$(VIDEO_ROOT)/../mmrm-driver/Module.symvers

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

%:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $@ $(KBUILD_OPTIONS)

clean:
	rm -f *.o *.ko *.mod.c *.mod.o *~ .*.cmd Module.symvers
	rm -rf .tmp_versions
