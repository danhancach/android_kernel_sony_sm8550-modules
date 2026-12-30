KERNEL_SRC ?= /lib/modules/$(shell uname -r)/build
BT_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
M ?= $(BT_ROOT)

KBUILD_OPTIONS += BT_ROOT=$(BT_ROOT)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(abspath $(BT_ROOT)/../audio-kernel/Module.symvers) $(abspath $(BT_ROOT)/../wlan/platform/Module.symvers)"

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules: all

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
