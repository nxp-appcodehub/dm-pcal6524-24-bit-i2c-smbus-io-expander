/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file frdmmcxn947.c
 * @brief The frdmmcxn947.c file defines GPIO pins and I2C CMSIS utilities for frdmmcxn947 board.
 */

#include "frdmmcxn947.h"

//// I2C2 Pin Handles
//gpioHandleKSDK_t D14 = {.base = GPIO4, .pinNumber = 0, .mask = 1 << (0), .clockName = kCLOCK_Gpio4, .portNumber = 4};
//gpioHandleKSDK_t D15 = {.base = GPIO4, .pinNumber = 1, .mask = 1 << (1), .clockName = kCLOCK_Gpio4, .portNumber = 4};
//
////GPIO Pin Handles
//gpioHandleKSDK_t INTRPT_PIN = {.base = GPIO0, .pinNumber = 28, .mask = 1 << (28), .clockName = kCLOCK_Gpio0, .portNumber = 0}; //INT
//
//gpioHandleKSDK_t ADDR_PIN = {.base = GPIO0, .pinNumber = 31, .mask = 1 << (31), .clockName = kCLOCK_Gpio0, .portNumber = 0}; //ADDR
//
//gpioHandleKSDK_t RESET_PIN = {.base = GPIO1, .pinNumber = 23, .mask = 1 << (23), .clockName = kCLOCK_Gpio1, .portNumber = 1}; //RST


/*!
 * @brief Wrapper API for handling all Clock related configurations.
 *
 * @param void
 * @return void
 */
void BOARD_BootClockRUN(void)
{
	/* attach 12 MHz clock to FLEXCOMM0 (debug/UART0) */
	CLOCK_AttachClk(kFRO12M_to_FLEXCOMM0);
	/* attach 12 MHz clock to FLEXCOMM4 (I2C4) */
	CLOCK_AttachClk(kFRO12M_to_FLEXCOMM4);
	/* attach 12 MHz clock to FLEXCOMM4 (SPI7) */
	CLOCK_AttachClk(kFRO12M_to_FLEXCOMM7);
	BOARD_PowerMode_OD();
	/* Configure FROHF96M Clock */
	BOARD_BootClockPLL150M();
}

/*!
 * @brief Configures the system to WAIT power mode..
 *
 * @param Power peripheral base address (dummy).
 * @return Configuration error code.
 */
status_t SMC_SetPowerModeWait(void *arg)
{
	// POWER_EnterSleep();

	return kStatus_Success;
}

/*!
 * @brief Configures the system to VLPR power mode.
 *
 * @param Power peripheral base address (dummy).
 * @return Configuration error code.
 */
status_t SMC_SetPowerModeVlpr(void *arg)
{
	// POWER_EnterSleep();

	return kStatus_Success;
}

/*! @brief       Determines the Clock Frequency feature.
 *  @details     The Clock Frequecny computation API required by fsl_uart_cmsis.c.
 *  @param[in]   void
 *  @Constraints None
 *  @Reentrant   Yes
 *  @return      uint32_t Returns the clock frequency .
 */
//uint32_t LPUART4_GetFreq(void)
//{
//	CLOCK_SetClkDiv(kCLOCK_DivFlexcom4Clk, 1u);
//	CLOCK_AttachClk(kFRO12M_to_FLEXCOMM4);
//
//	return CLOCK_GetLPFlexCommClkFreq(4U);
//}

/*! @brief       Determines the Clock Frequency feature.
 *  @details     The Clock Frequecny computation API required by fsl_i2c_cmsis.c.
 *  @param[in]   void
 *  @Constraints None
 *  @Reentrant   Yes
 *  @return      uint32_t Returns the clock frequency .
 */
uint32_t LPI2C2_GetFreq(void)
{
	/* attach FRO 12M to FLEXCOMM2 */
	CLOCK_SetClkDiv(kCLOCK_DivFlexcom2Clk, 1u);
	CLOCK_AttachClk(kFRO12M_to_FLEXCOMM2);

	return CLOCK_GetLPFlexCommClkFreq(2U);
}

/*! @brief       Determines the Clock Frequency feature.
 *  @details     The Clock Frequecny computation API required by fsl_spi_cmsis.c.
 *  @param[in]   void
 *  @Constraints None
 *  @Reentrant   Yes
 *  @return      uint32_t Returns the clock frequency .
 */
