/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef _BOARD_H_
#define _BOARD_H_
/*******************************************************************************
 * Includes
 ******************************************************************************/
#include "clock_config.h"
#include "fsl_gpio.h"
#include "fsl_common.h"
#include "fsl_lpuart_cmsis.h"
#include "fsl_gpio_cmsis.h"
#include "hardware_init.h"

/*******************************************************************************
 * Definitions
 ******************************************************************************/
/*! @brief The board name */
#define BOARD_NAME "FRDM-MCXA153"
/*! @brief The manufacturer name */
#define MANUFACTURER_NAME "NXP"

#define BOARD_GUI_COMM_SERIAL			Driver_USART0
#define BOARD_GPIO_INTERFACE2			Driver_GPIO_PORT2
#define BOARD_GPIO_INTERFACE3			Driver_GPIO_PORT3

#define BOARD_GPIO_P2_06				6U
#define BOARD_GPIO_P3_14				14U
#define BOARD_GPIO_P3_15				15U
#define BOARD_GPIO_P3_13				13U
#define BOARD_GPIO_P3_12				12U
#define BOARD_GPIO_P2_05				5U
#define BOARD_GPIO_P3_00				0U
#define BOARD_GPIO_P2_04				4U

/*! @brief The UART to use for debug messages. */
#define BOARD_DEBUG_UART_TYPE     		kSerialPort_Uart
#define BOARD_DEBUG_UART_CLK_FREQ		12000000U

#ifndef BOARD_DEBUG_UART_BAUDRATE
#define BOARD_DEBUG_UART_BAUDRATE		115200U
#endif

#define BOARD_DEBUG_UART_BASEADDR   	(uint32_t) LPUART0
#define BOARD_DEBUG_UART_INSTANCE   	0U
#define BOARD_DEBUG_UART_CLK_ATTACH 	kFRO12M_to_LPUART0
#define BOARD_DEBUG_UART_RST        	kLPUART0_RST_SHIFT_RSTn
#define BOARD_DEBUG_UART_CLKSRC     	kCLOCK_LPUART0
#define BOARD_UART_IRQ_HANDLER      	LPUART0_IRQHandler
#define BOARD_UART_IRQ              	LPUART0_IRQn

/*******************************************************************************
 * API
 ******************************************************************************/
void BOARD_InitDebugConsole(void);


#endif /* _BOARD_H_ */
