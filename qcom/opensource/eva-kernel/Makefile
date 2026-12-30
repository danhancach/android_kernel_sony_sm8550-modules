# Sua duong dan root va gop KBUILD_EXTRA_SYMBOLS
EVA_ROOT := $(patsubst %/,%,$(dir $(abspath $(lastword $(MAKEFILE_LIST)))))
KBUILD_OPTIONS += EVA_ROOT=$(EVA_ROOT)
KBUILD_OPTIONS += KBUILD_EXTRA_SYMBOLS="$(EVA_ROOT)/../dsp-kernel/Module.symvers $(EVA_ROOT)/../mmrm-driver/Module.symvers"

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) modules $(KBUILD_OPTIONS)

modules_install:
	$(MAKE) M=$(M) -C $(KERNEL_SRC) modules_install

%:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $@ $(KBUILD_OPTIONS)

clean:
	rm -f *.o *.ko *.mod.c *.mod.o *~ .*.cmd Module.symvers
	rm -rf .tmp_versions
