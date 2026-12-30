#By default build for CLD
MOD_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
M ?= $(MOD_ROOT)
DATARMNET_CORE_PATH := datarmnet/core
KBUILD_EXTRA := RMNET_CORE_INC_DIR=$(abspath $(MOD_ROOT)/../../$(DATARMNET_CORE_PATH))

RMNET_PERF_TETHER_SELECT := CONFIG_RMNET_PERF_TETHER=m
KBUILD_OPTIONS += $(RMNET_PERF_TETHER_SELECT)
KBUILD_OPTIONS += $(KBUILD_EXTRA)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(abspath $(MOD_ROOT)/../../$(DATARMNET_CORE_PATH)/Module.symvers) $(abspath $(MOD_ROOT)/../mem/Module.symvers) $(abspath $(MOD_ROOT)/../perf/Module.symvers) $(abspath $(MOD_ROOT)/../../dataipa/drivers/platform/msm/Module.symvers)"

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules: all

modules_install:
	$(MAKE) INSTALL_MOD_STRIP=1 -C $(KERNEL_SRC) M=$(M) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) clean
