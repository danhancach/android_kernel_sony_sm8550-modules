# Makefile for use with Android's kernel/build system

# Sua duong dan root va bo synx-kernel/Module.symvers khong ton tai
CAMERA_KERNEL_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
KBUILD_OPTIONS += CAMERA_KERNEL_ROOT=$(CAMERA_KERNEL_ROOT)
KBUILD_OPTIONS += KERNEL_ROOT=$(KERNEL_SRC)
KBUILD_OPTIONS += MODNAME=camera
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(CAMERA_KERNEL_ROOT)/../mmrm-driver/Module.symvers $(CAMERA_KERNEL_ROOT)/../securemsm-kernel/Module.symvers"

all: modules

modules dtbs:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 M=$(M) -C $(KERNEL_SRC) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
