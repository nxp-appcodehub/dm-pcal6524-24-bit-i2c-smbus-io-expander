/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef DIB_H_
#define DIB_H_

#include "issdk_hal.h"
#include "pcal6524.h"
#include "pcal6524_drv.h"
#include "pcal6524_evk_drv.h"

#define VALID_HEADER "*#*"
#define VALID_FOOTER "^&@"

#define pcal6524_init						0
#define pcal6524_req_read					1
#define pcal6524_req_dev_id					2
#define pcal6524_req_led					3
#define pcal6524_req_switch 				4
#define pcal6524_req_hw_reset				5
#define pcal6524_7_seg						6
#define pcal6524_int_check					7
#define pcal6524_req_sw_reset				8
#define pcal6524_commd_read_all_reg			9
#define pcal6524_port_pin_settngs			10
#define pcal6524_command_read_RegGroup3		11
#define pcal6524_command_read_RegGroup6		12
#define pcal6524_command_write_RegGroup3	13
#define pcal6524_command_write_RegGroup6	14



typedef enum
{
	pcal6524_get_in,
	pcal6524_set_out,
	pcal6524_set_pol_inv,
	pcal6524_set_dir,
	pcal6524_set_Drv_strength,
	pcal6524_set_input_latch,
	pcal6524_set_pull,
	pcal6524_select_pull,
	pcal6524_int_msk,
	pcal6524_get_intr_status,
	pcal6524_set_OC,
	pcal6524_set_int_edge,
	pcal6524_int_clr,
	pcal6524_get_input_status,
	pcal6524_set_drive_mode,
	pcal6524_switch_deb_en,
	pcal6524_switch_deb_counter,
}PCAL6524_features;

#define I2C_GENERAL_CALL_COMMAND		0x00

#include "stdint.h"

typedef enum
{
	STATE_IDLE,
	STATE_HEADER,
	STATE_DATA,
	STATE_FOOTER,
}IOStates_t;

typedef struct parse_vcom_t
{
	uint32_t isize;
	uint32_t osize;
	uint8_t *imsg;
	uint8_t *omsg;
	uint8_t itype;
	uint8_t otype;
}parse_vcom_t;


void GUI_Demo_App_Start(void);


#endif /* DIB_H_ */
