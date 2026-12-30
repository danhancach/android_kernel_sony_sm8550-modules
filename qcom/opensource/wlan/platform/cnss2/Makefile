# SPDX-License-Identifier: GPL-2.0-only

ifeq ($(CONFIG_ARCH_KALAMA), y)
include $(WLAN_PLATFORM_ROOT)/cnss2/kalama_gki_defconfig
else
include $(WLAN_PLATFORM_ROOT)/cnss2/sun_gki_defconfig
endif
ccflags-y += -Wmissing-prototypes

ifeq ($(CONFIG_CNSS_OUT_OF_TREE),y)
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/cnss_utils
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/inc
else
ccflags-y += -I$(srctree)/drivers/net/wireless/cnss_utils
endif

ifeq ($(CONFIG_CNSS_HW_SECURE_DISABLE), y)
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/../../securemsm-kernel/smcinvoke/
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/../../securemsm-kernel/linux/
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/../../securemsm-kernel/include/linux/
ccflags-y += -I$(WLAN_PLATFORM_ROOT)/../../securemsm-kernel/include/uapi/linux/
endif

obj-$(CONFIG_CNSS2) += cnss2.o

cnss2-y := main.o
cnss2-y += bus.o
cnss2-y += debug.o
cnss2-y += pci.o
cnss2-y += power.o
cnss2-y += genl.o
# CONFIG_PCI_MSM=m tu qcom/soc, nen phai noi vao cnss2-y thay vi cnss2-$(CONFIG_PCI_MSM)
ifneq ($(CONFIG_PCI_MSM),)
cnss2-y += pci_qcom.o
endif
ifneq ($(CONFIG_PCIE_QCOM_ECAM),)
cnss2-y += pci_qcom_ecam.o
endif
cnss2-$(CONFIG_CNSS2_QMI) += qmi.o coexistence_service_v01.o
