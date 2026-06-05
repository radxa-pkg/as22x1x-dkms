#
# Copyright (C) 2020 OpenWrt.org
#
# This is free software, licensed under the GNU General Public License v2.
# See /LICENSE for more information.
#

include $(TOPDIR)/rules.mk
include $(INCLUDE_DIR)/kernel.mk
include $(INCLUDE_DIR)/package.mk

PKG_NAME:=phy-as21xx
PKG_RELEASE:=1
PKG_LICENSE:=GPL-2.0

USE_SOURCE_DIR:=./source

define KernelPackage/phy-as21xx
	SECTION:=kernel
	SUBMENU:=Network Devices
	TITLE:=Aeonsemi as21xx PHY driver
	DEPENDS:=@TARGET_mediatek
	FILES:= \
		$(PKG_BUILD_DIR)/aeon_as21xx.ko \
		$(PKG_BUILD_DIR)/as21xx_bbu_api/as21xx_bbu_api.ko
	AUTOLOAD:= \
		$(call AutoLoad,20,aeon_as21xx,1) \
		$(call AutoLoad,20,as21xx_bbu_api,1)	
endef

define KernelPackage/phy-as21xx/description
  Kernel modules for Aeonsemi as21xx PHY
endef

define Build/Patch
	$(call PatchDir,$(PKG_BUILD_DIR),$(PATCH_DIR),)
endef

define Build/Prepare
	cp -rf $(USE_SOURCE_DIR)/* $(PKG_BUILD_DIR)
	$(Build/Patch)
endef

define Build/Compile
	$(MAKE) -C "$(LINUX_DIR)" V=1 \
		CROSS_COMPILE="$(TARGET_CROSS)" \
		ARCH="$(LINUX_KARCH)" \
		$(KERNEL_MAKE_FLAGS) \
		M="$(PKG_BUILD_DIR)" \
		LINUX_DIR="$(KERNEL_BUILD_DIR)" \
		$(PKG_EXTRA_KCONFIG) \
		modules
endef

$(eval $(call KernelPackage,phy-as21xx))

define Package/as21xx-firmware
  SECTION:=firmware
  CATEGORY:=Firmware
  TITLE:=Aeonsemi as21xx PHY firmware
endef

define Package/as21xx-firmware/description
  This is a firmware package for the Aeonsemi as21xx PHY
endef

define Package/as21xx-firmware/install
	$(INSTALL_DIR) $(1)/lib/firmware/
	$(INSTALL_DATA) \
		./firmware/as21x1x_fw.bin \
		$(1)/lib/firmware/
endef
$(eval $(call BuildPackage,as21xx-firmware))
