/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file pcal6524_drv.h
 * @brief The pcal6524_drv.h file describes the pcal6524 driver interface and structures.
 */

#ifndef PCAL6524_EVK_DRV_
#define PCAL6524_EVK_DRV_

#include "pcal6524_drv.h"
/*******************************************************************************
 * Definitions
 ******************************************************************************/
#define D9			9
#define D10			10
#define D11			11
#define D12			12
#define DPS 		4

#define NUM_TYPE	D9
#define DIGIT2		D10
#define DIGIT1		D11
#define DIGIT0		D12

#define NUMTYPE_DECIMAL		0
#define NUMTYPE_UNSIGNED	1

#define NO_DPS				0

#define MASK_SWITCHES	0xF0
#define MASK_LEDS		0x0F
#define MASK_SEVENSEGS	0xFF

/*!
 * @brief This defines the one shot structure for pcal6524.
 */
typedef struct pins_config {

	uint8_t direction[TOTAL_PINS];
	uint8_t enable_pu_pd[TOTAL_PINS];
	uint8_t select_pu_pd[TOTAL_PINS];
	uint8_t op_drv_strength[TOTAL_PINS];
	uint8_t pol[TOTAL_PINS];
	uint8_t latch_control[TOTAL_PINS];
	uint8_t intr_mask[TOTAL_PINS];

}pins_config_t;


/**
 * @brief   Retrieves the default pin configuration for the PCAL6524 EVK board.
 *
 * @details This function fills the provided configuration structure with the
 *          default pin settings required for initial board setup. Users may
 *          modify these settings before applying them to the device.
 *
 * @param[out] evk_pins_cfg   Pointer to the structure that receives the default
 *                            pin configuration.
 *
 * @note    This function is not reentrant.
 *
 * @return  void
 */
void pcal6524ev_ard_get_def_pins_cfg(pins_config_t *evk_pins_cfg);

/**
 * @brief   Initializes the PCAL6524 EVK pins using the provided configuration.
 *
 * @details This function applies all pin configurations and register settings
 *          to the PCAL6524 device in a single operation. It is typically called
 *          during system initialization.
 *
 * @param[in] pSensorHandle      Pointer to the sensor handle.
 * @param[in] p_Reg_Data_Array   Pointer to the register configuration array.
 * @param[in] pins_config        Pointer to the pin configuration structure.
 *
 * @note    This function is not reentrant.
 *
 * @return  Status code indicating success or failure of initialization.
 */
uint8_t pcal6524ev_ard_initialize_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                       reg_data_arr_t *p_Reg_Data_Array,
                                       pins_config_t *pins_config);

/**
 * @brief   Sets the CPLD control mode (e.g., numeric mode type).
 *
 * @details Updates CPLD control pins based on the specified numeric mode.
 *
 * @param[in] num_type   Mode value to be applied to the CPLD control lines.
 *
 * @return  void
 */
void pcal6524ev_ard_cpld_set_num_type(uint8_t num_type);

/**
 * @brief   Initializes the CPLD control interface.
 *
 * @details Configures and prepares the CPLD control lines for operation. This
 *          function should be called before any CPLD-specific operations.
 *
 * @return  void
 */
void pcal6524ev_ard_cpld_init(void);

/**
 * @brief   Displays a digit on the 7-segment display.
 *
 * @details Sends the specified digit value to the selected 7-segment display on
 *          the PCAL6524 EVK board.
 *
 * @param[in] pSensorHandle   Pointer to the sensor handle.
 * @param[in] display_id      ID of the 7-segment display to update.
 * @param[in] digit_value     Value to display (typically 0–9).
 *
 * @return  Status code indicating success or failure of the operation.
 */
uint8_t pcal6524ev_ard_set_output_7seg(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t display_id,
                                       uint8_t digit_value);


#endif // pcal6524_UK_H_

