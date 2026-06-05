/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Aeonsemi AS21XXxX PHY Driver
 *
 */

#include "./as21xx_bbu_api/as21xx_debugfs.h"

struct as21xxx_priv {
	bool parity_status;
	/* Protect concurrent IPC access */
	struct mutex ipc_lock;
};

int aeon_cl45_read(struct phy_device *phydev, int dev_addr,
			unsigned int phy_reg);
void aeon_cl45_write(struct phy_device *phydev, int dev_addr,
			unsigned int phy_reg, unsigned short phy_data);
