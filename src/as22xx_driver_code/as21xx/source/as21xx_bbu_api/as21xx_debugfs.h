/* SPDX-License-Identifier: GPL-2.0 */
/******************************************************************************
 *
 * AEONSEMI CONFIDENTIAL
 * _____________________
 *
 * Aeonsemi Inc., 2023
 * All Rights Reserved.
 *
 * NOTICE:  All information contained herein is, and remains the property of
 * Aeonsemi Inc. and its subsidiaries, if any. The intellectual and technical
 * concepts contained herein are proprietary to Aeonsemi Inc. and its
 * subsidiaries and may be covered by U.S. and Foreign Patents, patents in
 * process, and are protected by trade secret or copyright law. Dissemination
 * of this information or reproduction of this material is strictly forbidden
 * unless prior written permission is obtained from Aeonsemi Inc.
 *
 *
 *****************************************************************************/
#ifndef _AS21XX_PROC_H_
#define _AS21XX_PROC_H_

/******************************************************************************
 * MISC Macros
 *****************************************************************************/
#define MAX_BUF     64
#define MAX_CMD_LEN 32
#define MAX_ARGS    10

#define CHAN_NUM 4
#define AS21XX_PHY_NUM 2
extern struct phy_device **as21xx_dev_all;

/******************************************************************************
 * Common Structure
 *****************************************************************************/
struct parsed_cmd {
	char cmd[MAX_CMD_LEN];
	long args[MAX_ARGS];
	int argc;
};

struct downshift_cfg {
	unsigned char enable;
	unsigned char retry_limit;
};

struct an_mdi_cfg {
	unsigned char top_spd;
	unsigned char eee_spd;
	unsigned char fr_spd;
	unsigned char thp_byp;
	unsigned char port_type;
	unsigned char ms_en;
	unsigned char ms_config;
	unsigned char nstd_pbo;
	struct downshift_cfg smt_spd;
	unsigned char trd_ovrd;
	unsigned char trd_swap;
	unsigned char cfr;
};

struct irq_stats_t {
	unsigned char tm_done : 1;
	unsigned char tm_alarm : 1;
	unsigned char wol_sts : 1;
	unsigned char link_sts : 1;
	unsigned char reserved2 : 1;
	unsigned char reserved3 : 1;
	unsigned char reserved4 : 1;
	unsigned char reserved5 : 1;
};

#endif
