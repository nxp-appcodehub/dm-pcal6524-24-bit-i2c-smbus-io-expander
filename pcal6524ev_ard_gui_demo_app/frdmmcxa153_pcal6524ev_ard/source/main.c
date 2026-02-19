/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */


/*******************************************************************************
 *  Includes
 ******************************************************************************/
#include "board.h"
#include "systick_utils.h"
#include "dib.h"

/*******************************************************************************
 * Definitions and Macros
 ******************************************************************************/

/*******************************************************************************
 * Prototypes
 ******************************************************************************/

/*******************************************************************************
 * Functions
 ******************************************************************************/

/*
 -----------------------------------------------------------------------
 *  @brief       This is the The main function implementation.
 *  @details     This function invokes board initializes DemoApp
 *  @param[in]   void This is no input parameter.
 *  @return      void  There is no return value.
 *  @constraints None
 *  @reeentrant  No
 -----------------------------------------------------------------------
 */
void main(void)
{
	/*! Initialize the MCU hardware. */
	BOARD_InitHardware();
	BOARD_SystickEnable();
	pcal6524_reset_via_RST_pin();
	GUI_Demo_App_Start();
}
