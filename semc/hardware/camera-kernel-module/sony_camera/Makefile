# Makefile for use with Android's kernel/build system

# Sua duong dan root cho sony_camera
SONY_CAMERA_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
KBUILD_OPTIONS += SONY_CAMERA_ROOT=$(SONY_CAMERA_ROOT)
KBUILD_OPTIONS += KERNEL_ROOT=$(KERNEL_SRC)
KBUILD_OPTIONS += CAMERA_KERNEL_ROOT=$(SONY_CAMERA_ROOT)/../../../../qcom/opensource/camera-kernel
KBUILD_OPTIONS += MODNAME=sony_camera
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS=$(SONY_CAMERA_ROOT)/../../../../qcom/opensource/camera-kernel/Module.symvers

all: modules

modules dtbs:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 M=$(M) -C $(KERNEL_SRC) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
