KERNEL_SRC ?= /lib/modules/$(shell uname -r)/build

NFC_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
M ?= $(NFC_ROOT)

KBUILD_OPTIONS += NFC_ROOT=$(NFC_ROOT)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(abspath $(NFC_ROOT)/../../../qcom/opensource/securemsm-kernel/Module.symvers)"

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules: all

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
