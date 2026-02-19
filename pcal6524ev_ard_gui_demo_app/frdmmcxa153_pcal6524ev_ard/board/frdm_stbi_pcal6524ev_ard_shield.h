/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*! File: frdm_stbi_pcal6524ev_ard_shield.h
* @brief The frdm_stbi_pcal6524ev_ard_shield.h file declares arduino pin mapping for frdm_stbi_PCAL6524_shield expansion board.
*/

#ifndef _FRDM_STBI_PCAL6524EV_SHIELD_H_
#define _FRDM_STBI_PCAL6524EV_SHIELD_H_
/*******************************************************************************
 * Includes
 ******************************************************************************/
#include "board.h"
/*******************************************************************************
 * Definitions
 ******************************************************************************/

/* The shield name */
#define SHIELD_NAME "FRDM-STBI-PCAL6524EV"

#define ARD_PCAL6524_INT_PIN			BOARD_GPIO_P2_06
#define ARD_PCAL6524_ADDR_PIN			BOARD_GPIO_P3_14
#define ARD_PCAL6524_RST_PIN			BOARD_GPIO_P3_15

#define ARD_CPLD_CTRL0_PIN				BOARD_GPIO_P3_13
#define ARD_CPLD_CTRL1_PIN				BOARD_GPIO_P3_12
#define ARD_CPLD_CTRL2_PIN				BOARD_GPIO_P2_05
#define ARD_CPLD_OE_PIN					BOARD_GPIO_P3_00
#define ARD_CPLD_CLR_PIN				BOARD_GPIO_P2_04


#endif /* _FRDM_STBI_PCAL6524EV_SHIELD_H_ */
