KP_MODULE_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
M ?= $(KP_MODULE_ROOT)

KBUILD_OPTIONS += KP_MODULE_ROOT=$(KP_MODULE_ROOT)
KBUILD_OPTIONS += KBUILD_DTC_INCLUDE=$(KP_MODULE_ROOT)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(abspath $(KP_MODULE_ROOT)/../../../../datarmnet-ext/mem/Module.symvers)"

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules: all

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
