/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*******************************************************************************
 * Definitions
 ******************************************************************************/
#include "frdm_stbi_pcal6524ev_ard_shield.h"
#include "board.h"
#include "pcal6524_evk_drv.h"
#include "pcal6524ev_ard_config.h"

/*******************************************************************************
 * Definitions
 ******************************************************************************/
_Bool g_INT_event = false;
extern reg_data_arr_t g_Reg_Data_Array;
extern pcal6524_sensorhandle_t pcal6524Driver;
static void INT_EventCallback(uint32_t pin, uint32_t event)
{
	pin = BOARD_GPIO_INTERFACE2.GetInput(ARD_PCAL6524_INT_PIN);
	g_INT_event = (_Bool)(pin);
	g_INT_event = !g_INT_event;

}

void pcal6524ev_ard_get_def_pins_cfg(pins_config_t *evk_pins_cfg){

	for(int i=0; i<TOTAL_PINS ; i++){
		evk_pins_cfg->direction[i] = PIN_DIRECTION(i);
		evk_pins_cfg->enable_pu_pd[i] = PU_PD_ENABLE(i);
		evk_pins_cfg->select_pu_pd[i] = PU_PD_SELECTION(i);
		evk_pins_cfg->op_drv_strength[i] = OUTPUT_DRIVE_STRENGTH(i);
		evk_pins_cfg->pol[i] = EN_POLARITY_INV(i);
		evk_pins_cfg->latch_control[i] = LATCH_ENABLE(i);
		evk_pins_cfg->intr_mask[i] = INTERRUPT_MASK(i);
	}
}

uint8_t pcal6524ev_ard_initialize_pins(pcal6524_sensorhandle_t *pSensorHandle, reg_data_arr_t * p_Reg_Data_Array, pins_config_t *pins_config)
{
	static int Reg_Groups_Writes_en = 0;
	int8_t status;
	int8_t value;
	BOARD_GPIO_INTERFACE2.Setup(ARD_PCAL6524_INT_PIN, INT_EventCallback);
	BOARD_GPIO_INTERFACE2.SetEventTrigger(ARD_PCAL6524_INT_PIN, ARM_GPIO_TRIGGER_EITHER_EDGE);

	status = pcal6524_command_read_all_reg(pSensorHandle, (uint8_t *)p_Reg_Data_Array);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}

	value = (pins_config->direction[0])|(pins_config->direction[1]<<1)|(pins_config->direction[2]<<2)|(pins_config->direction[3]<<3)|
			(pins_config->direction[4]<<4)|(pins_config->direction[5]<<5)|(pins_config->direction[6]<<6)|(pins_config->direction[7]<<7);
	g_Reg_Data_Array.pcal6524_Cfg0 = value;

	value = (pins_config->direction[8])|(pins_config->direction[9]<<1)|(pins_config->direction[10]<<2)|(pins_config->direction[11]<<3)|
			(pins_config->direction[12]<<4)|(pins_config->direction[13]<<5)|(pins_config->direction[14]<<6)|(pins_config->direction[15]<<7);
	g_Reg_Data_Array.pcal6524_Cfg1 = value;

	value = (pins_config->direction[16])|(pins_config->direction[17]<<1)|(pins_config->direction[18]<<2)|(pins_config->direction[19]<<3)|
			(pins_config->direction[20]<<4)|(pins_config->direction[21]<<5)|(pins_config->direction[22]<<6)|(pins_config->direction[23]<<7);
	g_Reg_Data_Array.pcal6524_Cfg2 = value;

	value = (pins_config->enable_pu_pd[0])|(pins_config->enable_pu_pd[1]<<1)|(pins_config->enable_pu_pd[2]<<2)|(pins_config->enable_pu_pd[3]<<3)|
			(pins_config->enable_pu_pd[4]<<4)|(pins_config->enable_pu_pd[5]<<5)|(pins_config->enable_pu_pd[6]<<6)|(pins_config->enable_pu_pd[7]<<7);
	g_Reg_Data_Array.pcal6524_PuPdEn0 = value;

	value = (pins_config->enable_pu_pd[8])|(pins_config->enable_pu_pd[9]<<1)|(pins_config->enable_pu_pd[10]<<2)|(pins_config->enable_pu_pd[11]<<3)|
			(pins_config->enable_pu_pd[12]<<4)|(pins_config->enable_pu_pd[13]<<5)|(pins_config->enable_pu_pd[14]<<6)|(pins_config->enable_pu_pd[15]<<7);
	g_Reg_Data_Array.pcal6524_PuPdEn1 = value;

	value = (pins_config->enable_pu_pd[16])|(pins_config->enable_pu_pd[17]<<1)|(pins_config->enable_pu_pd[18]<<2)|(pins_config->enable_pu_pd[19]<<3)|
			(pins_config->enable_pu_pd[20]<<4)|(pins_config->enable_pu_pd[21]<<5)|(pins_config->enable_pu_pd[22]<<6)|(pins_config->enable_pu_pd[23]<<7);
	g_Reg_Data_Array.pcal6524_PuPdEn2 = value;

	value = (pins_config->select_pu_pd[0])|(pins_config->select_pu_pd[1]<<1)|(pins_config->select_pu_pd[2]<<2)|(pins_config->select_pu_pd[3]<<3)|
			(pins_config->select_pu_pd[4]<<4)|(pins_config->select_pu_pd[5]<<5)|(pins_config->select_pu_pd[6]<<6)|(pins_config->select_pu_pd[7]<<7);
	g_Reg_Data_Array.pcal6524_PuPdSel0 = value;

	value = (pins_config->select_pu_pd[8])|(pins_config->select_pu_pd[9]<<1)|(pins_config->select_pu_pd[10]<<2)|(pins_config->select_pu_pd[11]<<3)|
			(pins_config->select_pu_pd[12]<<4)|(pins_config->select_pu_pd[13]<<5)|(pins_config->select_pu_pd[14]<<6)|(pins_config->select_pu_pd[15]<<7);
	g_Reg_Data_Array.pcal6524_PuPdSel1 = value;

	value = (pins_config->select_pu_pd[16])|(pins_config->select_pu_pd[17]<<1)|(pins_config->select_pu_pd[18]<<2)|(pins_config->select_pu_pd[19]<<3)|
			(pins_config->select_pu_pd[20]<<4)|(pins_config->select_pu_pd[21]<<5)|(pins_config->select_pu_pd[22]<<6)|(pins_config->select_pu_pd[23]<<7);
	g_Reg_Data_Array.pcal6524_PuPdSel2 = value;

	value = (pins_config->op_drv_strength[0])|(pins_config->op_drv_strength[1]<<2)|(pins_config->op_drv_strength[2]<<4)|(pins_config->op_drv_strength[3]<<6);
	g_Reg_Data_Array.pcal6524_OpDr0a = value;

	value = (pins_config->op_drv_strength[4])|(pins_config->op_drv_strength[5]<<2)|(pins_config->op_drv_strength[6]<<4)|(pins_config->op_drv_strength[7]<<6);
	g_Reg_Data_Array.pcal6524_OpDr0b = value;

	value = (pins_config->op_drv_strength[8])|(pins_config->op_drv_strength[9]<<2)|(pins_config->op_drv_strength[10]<<4)|(pins_config->op_drv_strength[11]<<6);
	g_Reg_Data_Array.pcal6524_OpDr1a = value;

	value = (pins_config->op_drv_strength[12])|(pins_config->op_drv_strength[13]<<2)|(pins_config->op_drv_strength[14]<<4)|(pins_config->op_drv_strength[15]<<6);
	g_Reg_Data_Array.pcal6524_OpDr1b = value;

	value = (pins_config->op_drv_strength[16])|(pins_config->op_drv_strength[17]<<2)|(pins_config->op_drv_strength[18]<<4)|(pins_config->op_drv_strength[19]<<6);
	g_Reg_Data_Array.pcal6524_OpDr2a = value;

	value = (pins_config->op_drv_strength[20])|(pins_config->op_drv_strength[21]<<2)|(pins_config->op_drv_strength[22]<<4)|(pins_config->op_drv_strength[23]<<6);
	g_Reg_Data_Array.pcal6524_OpDr2b = value;

	value = (pins_config->pol[0])|(pins_config->pol[1]<<1)|(pins_config->pol[2]<<2)|(pins_config->pol[3]<<3)
			|(pins_config->pol[4]<<4)|(pins_config->pol[5]<<5)|(pins_config->pol[6]<<6)|(pins_config->pol[7]<<7);
	g_Reg_Data_Array.pcal6524_Pi0 = value;

	value = (pins_config->pol[8])|(pins_config->pol[9]<<1)|(pins_config->pol[10]<<2)|(pins_config->pol[11]<<3)
			|(pins_config->pol[12]<<4)|(pins_config->pol[13]<<5)|(pins_config->pol[14]<<6)|(pins_config->pol[15]<<7);
	g_Reg_Data_Array.pcal6524_Pi1 = value;

	value = (pins_config->pol[16])|(pins_config->pol[17]<<1)|(pins_config->pol[18]<<2)|(pins_config->pol[19]<<3)
			|(pins_config->pol[20]<<4)|(pins_config->pol[21]<<5)|(pins_config->pol[22]<<6)|(pins_config->pol[23]<<7);
	g_Reg_Data_Array.pcal6524_Pi2 = value;

	value = (pins_config->latch_control[0])|(pins_config->latch_control[1]<<1)|(pins_config->latch_control[2]<<2)|(pins_config->latch_control[3]<<3)
		|(pins_config->latch_control[4]<<4)|(pins_config->latch_control[5]<<5)|(pins_config->latch_control[6]<<6)|(pins_config->latch_control[7]<<7);
	g_Reg_Data_Array.pcal6524_InLat0 = value;

	value = (pins_config->latch_control[8])|(pins_config->latch_control[9]<<1)|(pins_config->latch_control[10]<<2)|(pins_config->latch_control[11]<<3)
		|(pins_config->latch_control[12]<<4)|(pins_config->latch_control[13]<<5)|(pins_config->latch_control[14]<<6)|(pins_config->latch_control[15]<<7);
	g_Reg_Data_Array.pcal6524_InLat1 = value;

	value = (pins_config->latch_control[16])|(pins_config->latch_control[17]<<1)|(pins_config->latch_control[18]<<2)|(pins_config->latch_control[19]<<3)
		|(pins_config->latch_control[20]<<4)|(pins_config->latch_control[21]<<5)|(pins_config->latch_control[22]<<6)|(pins_config->latch_control[23]<<7);
	g_Reg_Data_Array.pcal6524_InLat2 = value;

	value = (pins_config->intr_mask[0])|(pins_config->intr_mask[1]<<1)|(pins_config->intr_mask[2]<<2)|(pins_config->intr_mask[3]<<3)
		|(pins_config->intr_mask[4]<<4)|(pins_config->intr_mask[5]<<5)|(pins_config->intr_mask[6]<<6)|(pins_config->intr_mask[7]<<7);
	g_Reg_Data_Array.pcal6524_IntMsk0 = value;

	value = (pins_config->intr_mask[8])|(pins_config->intr_mask[9]<<1)|(pins_config->intr_mask[10]<<2)|(pins_config->intr_mask[11]<<3)
		|(pins_config->intr_mask[12]<<4)|(pins_config->intr_mask[13]<<5)|(pins_config->intr_mask[14]<<6)|(pins_config->intr_mask[15]<<7);
	g_Reg_Data_Array.pcal6524_IntMsk1 = value;

	value = (pins_config->intr_mask[16])|(pins_config->intr_mask[17]<<1)|(pins_config->intr_mask[18]<<2)|(pins_config->intr_mask[19]<<3)
		|(pins_config->intr_mask[20]<<4)|(pins_config->intr_mask[21]<<5)|(pins_config->intr_mask[22]<<6)|(pins_config->intr_mask[23]<<7);
	g_Reg_Data_Array.pcal6524_IntMsk2 = value;

	if(Reg_Groups_Writes_en == 0)
	{
		status = pcal6524_block_write_registers(pSensorHandle, (uint8_t *)p_Reg_Data_Array);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		Reg_Groups_Writes_en = 1;
	}
	else
	{
		uint8_t * RegAddr = (uint8_t *)&g_Reg_Data_Array;
		//Skip pcal6524_Inp0
		RegAddr+=3;
		status = pcal6524_set_op_state_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_en_pol_inv_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_set_dir_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_set_op_drv_strength_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=6;
		status = pcal6524_en_input_latch_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_en_pull_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_select_pull_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_en_intr_msk_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		//Skip pcal6524_IntSts0
		RegAddr+=3;
		status = pcal6524_write_register(pSensorHandle,pcal6524_OpConf,*RegAddr,MASK_ALL_BITS);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=1;
		status = pcal6524_set_intr_edge_type_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=6;
		status = pcal6524_write_registers_group3(pSensorHandle, pcal6524_IntClr0,RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		//Skip pcal6524_InpSts0
		RegAddr+=3;
		status = pcal6524_select_pp_od_all_ports_pins(pSensorHandle, RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		RegAddr+=3;
		status = pcal6524_write_registers_group3(pSensorHandle, pcal6524_SwitchDebEn0,RegAddr);
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		Reg_Groups_Writes_en = 0;
	}
	return status;
}


void pcal6524ev_ard_cpld_init(void)
{
	BOARD_GPIO_INTERFACE3.Setup(ARD_CPLD_CTRL0_PIN, NULL);
	BOARD_GPIO_INTERFACE3.SetDirection(ARD_CPLD_CTRL0_PIN,ARM_GPIO_OUTPUT);
	
	BOARD_GPIO_INTERFACE3.Setup(ARD_CPLD_CTRL1_PIN, NULL);
	BOARD_GPIO_INTERFACE3.SetDirection(ARD_CPLD_CTRL1_PIN,ARM_GPIO_OUTPUT);
	
	BOARD_GPIO_INTERFACE2.Setup(ARD_CPLD_CTRL2_PIN, NULL);
	BOARD_GPIO_INTERFACE2.SetDirection(ARD_CPLD_CTRL2_PIN,ARM_GPIO_OUTPUT);
	
	BOARD_GPIO_INTERFACE3.Setup(ARD_CPLD_OE_PIN, NULL);
	BOARD_GPIO_INTERFACE3.SetDirection(ARD_CPLD_OE_PIN,ARM_GPIO_OUTPUT);

	BOARD_GPIO_INTERFACE2.Setup(ARD_CPLD_CLR_PIN, NULL);
	BOARD_GPIO_INTERFACE2.SetDirection(ARD_CPLD_CLR_PIN,ARM_GPIO_OUTPUT);

	BOARD_GPIO_INTERFACE3.SetOutput(ARD_CPLD_OE_PIN, 0);
	
	BOARD_GPIO_INTERFACE2.SetOutput(ARD_CPLD_CLR_PIN, 1);
	BOARD_GPIO_INTERFACE2.SetOutput(ARD_CPLD_CLR_PIN, 0);

}

void pcal6524ev_ard_cpld_set_num_type(uint8_t num_type)
{
	BOARD_GPIO_INTERFACE2.SetOutput(ARD_CPLD_CTRL2_PIN, (num_type>>2)&1);
	BOARD_GPIO_INTERFACE3.SetOutput(ARD_CPLD_CTRL1_PIN, (num_type>>1)&1);
	BOARD_GPIO_INTERFACE3.SetOutput(ARD_CPLD_CTRL0_PIN, (num_type>>0)&1);
}

uint8_t pcal6524ev_ard_set_output_7seg(pcal6524_sensorhandle_t *pSensorHandle, uint8_t display_id, uint8_t digit_value)
{
	uint8_t status;
	switch(display_id)
	{
	case DPS:
		status = pcal6524_set_op_state_port_pin(pSensorHandle, !((digit_value>>3)&1), PCAL6524_PORT1, PCAL6524_PIN7 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, !((digit_value>>2)&1), PCAL6524_PORT1, PCAL6524_PIN6 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, !((digit_value>>1)&1), PCAL6524_PORT1, PCAL6524_PIN5 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, !((digit_value>>0)&1), PCAL6524_PORT1, PCAL6524_PIN4 );

		break;
	case DIGIT2:
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>3)&1, PCAL6524_PORT1, PCAL6524_PIN3 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>2)&1, PCAL6524_PORT1, PCAL6524_PIN2 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>1)&1, PCAL6524_PORT1, PCAL6524_PIN1 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>0)&1, PCAL6524_PORT1, PCAL6524_PIN0 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		break;
	case DIGIT1:
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>3)&1, PCAL6524_PORT0, PCAL6524_PIN7 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>2)&1, PCAL6524_PORT0, PCAL6524_PIN6 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>1)&1, PCAL6524_PORT0, PCAL6524_PIN5 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>0)&1, PCAL6524_PORT0, PCAL6524_PIN4 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		break;
	case DIGIT0:
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>3)&1, PCAL6524_PORT0, PCAL6524_PIN3 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>2)&1, PCAL6524_PORT0, PCAL6524_PIN2 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>1)&1, PCAL6524_PORT0, PCAL6524_PIN1 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		status = pcal6524_set_op_state_port_pin(pSensorHandle, (digit_value>>0)&1, PCAL6524_PORT0, PCAL6524_PIN0 );
		if (SENSOR_ERROR_NONE!=status)
		{
			return status;
		}
		break;
	}
}
