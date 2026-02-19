/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*! File: frdm_stbi_PCAL6524EV_shield.h
* @brief The frdm_stbi_PCAL6524EV_shield.h file declares arduino pin mapping for frdm_stbi_PCAL6524EV_shield expansion board.
*/

#ifndef FRDM_STBI_PCAL6524EV_ARD_SHIELD_H_
#define FRDM_STBI_PCAL6524EV_ARD_SHIELD_H_

/* The shield name */
#define SHIELD_NAME "FRDM-STBI-PCAL6524EV-ARD"

#define ARD_PCAL6524_INT_PIN			BOARD_GPIO_P0_27
#define ARD_PCAL6524_RST_PIN			BOARD_GPIO_P0_28
#define ARD_PCAL6524_ADDR_PIN			BOARD_GPIO_P0_10

#define ARD_CPLD_CTRL0_PIN				BOARD_GPIO_P1_02
#define ARD_CPLD_CTRL1_PIN				BOARD_GPIO_P1_21
#define ARD_CPLD_CTRL2_PIN				BOARD_GPIO_P0_30
#define ARD_CPLD_OE_PIN					BOARD_GPIO_P1_23
#define ARD_CPLD_CLR_PIN				BOARD_GPIO_P0_29

#endif /* FRDM_STBI_PCAL6524EV_ARD_SHIELD_H_ */
