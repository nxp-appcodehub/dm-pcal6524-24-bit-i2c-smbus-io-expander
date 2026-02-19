/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "dib.h"


extern _Bool g_INT_event;
extern pcal6524_sensorhandle_t pcal6524Driver;
extern reg_data_arr_t g_Reg_Data_Array;
char buf_read_write[256];
ARM_DRIVER_I2C *I2Cdrv = &I2C_S_DRIVER;
pins_config_t pins_config0;
uint16_t Device_Address;
//-----------------------------------------------------------------------
// Global Variables
//-----------------------------------------------------------------------

volatile bool rxBufferEmpty		= true;
volatile bool txBufferFull		= false;
volatile bool txOnGoing			= false;
volatile bool rxOnGoing			= false;

static IOStates_t uartCaptureState=STATE_IDLE;
static int pktcount= 0;
unsigned char proc_buffer[256];
extern char buf_read_write[256];
extern int count;
int proc_data_flag = 0;
int interrupt_wait = 1;
static char headerbytes[3] = {0};
static char footerbytes[3] = {0};

static int processReceivedPacket(unsigned char rx_byte);
static void Execute_Recieved_Command(parse_vcom_t *vcom_msg);

/*! -----------------------------------------------------------------------
 *  @brief       Handling function.
 *  @details     This function handles the command received from the GUI.
 *  @return      void  There is no return value.
 *  -----------------------------------------------------------------------*/
void GUI_Demo_App_Start(void)
{
	int32_t status;
	uint32_t input;
	uint32_t Addr;
	uint32_t speed;
	char dummy;

	int blen;
	uint8_t *imsg;
	uint8_t *omsg;
	parse_vcom_t vcom_msg;
	vcom_msg.isize = 0;
	vcom_msg.osize=0;
	vcom_msg.imsg=imsg;
	vcom_msg.omsg=omsg;

	while(1)
	{
		if(proc_data_flag == 0)
		{
			char data = 0;

			rxOnGoing = true;
			BOARD_GUI_COMM_SERIAL.Receive(&data, 1);
			while(rxOnGoing);

			processReceivedPacket(data);
		}
		else
		{
			vcom_msg.imsg = malloc(proc_buffer[0]);
			vcom_msg.isize = proc_buffer[0];
			vcom_msg.itype = proc_buffer[1];
			memcpy(vcom_msg.imsg, proc_buffer + 2, proc_buffer[0]);

			Execute_Recieved_Command(&vcom_msg);

			free(vcom_msg.imsg);

			unsigned char uart_tx_buffer[256];

			uart_tx_buffer[0] = '*';
			uart_tx_buffer[1] = '#';
			uart_tx_buffer[2] = '*';

			blen = buf_read_write[0]+2;
			memcpy(uart_tx_buffer + 3, buf_read_write, buf_read_write[0]+2);

			uart_tx_buffer[3 + 0 + blen] = '^';
			uart_tx_buffer[3 + 1 + blen] = '&';
			uart_tx_buffer[3 + 2 + blen] = '@';

			txOnGoing = true;
			BOARD_GUI_COMM_SERIAL.Send(uart_tx_buffer, blen + 6);
			while(txOnGoing);

			proc_data_flag = 0;
			interrupt_wait = 0;

			memset(proc_buffer, 0, sizeof(proc_buffer));
			memset(buf_read_write, 0, sizeof(buf_read_write));
		}
	}
}

/*! @brief       Processes the received data packet.
 *  @details     Process the received data packet and assign the particular state to that data.
 *  @param[in]   rx_byte  		Input for the data.
 *  @constraints No
 *  @reentrant   No
 */
static int processReceivedPacket(unsigned char rx_byte)
{
	/*
	 * Header Byte buffering
	 * */
	headerbytes[0]=headerbytes[1];
	headerbytes[1]=headerbytes[2];
	headerbytes[2]=rx_byte;
	/*
	 * Footer Byte buffering
	 * */
	footerbytes[0]=footerbytes[1];
	footerbytes[1]=footerbytes[2];
	footerbytes[2]=rx_byte;
	/*
	 * Header Comparison
	 * */
	if(strncmp(headerbytes,VALID_HEADER,3)==0)
	{
		uartCaptureState=STATE_HEADER;
	}
	/*
	 * Footer Comparison
	 * */
	if(strncmp(footerbytes,VALID_FOOTER,3)==0)
	{
		uartCaptureState=STATE_FOOTER;
	}
	switch(uartCaptureState)
	{
	case STATE_IDLE:
		break;
	case STATE_HEADER:
		pktcount=0;
		memset(proc_buffer,0,256);
		uartCaptureState=STATE_DATA;
		break;
	case STATE_DATA:
		proc_buffer[pktcount]=rx_byte;
		pktcount++;
		uartCaptureState=STATE_DATA;
		break;
	case STATE_FOOTER:
		proc_data_flag = 1;
		proc_buffer[pktcount-2] = '\0';
		uartCaptureState=STATE_IDLE;
		break;
	}
	return 0;
}


/*! -----------------------------------------------------------------------
 *  @brief       Handling function.
 *  @details     This function handles the command received from the GUI.
 *  @return      void  There is no return value.
 *  -----------------------------------------------------------------------*/
void Execute_Recieved_Command(parse_vcom_t *vcom_msg)
{
	static _Bool init_state = false;
	static _Bool init_state_led = true;
	static _Bool init_state_switches = true;
	static _Bool init_state_7Seg = true;
	uint8_t action = vcom_msg->imsg[0];

	switch(action)
	{
		case(pcal6524_init):

			_Bool Addr_pin_logic = (_Bool) vcom_msg->imsg[1];
			uint32_t I2C_Speed = vcom_msg->imsg[2];
			uint8_t status;

			vcom_msg->omsg = (uint8_t*)malloc(sizeof(uint8_t));
			vcom_msg->omsg[0] = ARM_DRIVER_OK;
			vcom_msg->osize = 1;
			vcom_msg->otype = 1;

			buf_read_write[0] = vcom_msg->osize;
			buf_read_write[1] = vcom_msg->otype;
			buf_read_write[2] = vcom_msg->omsg[0];
			free(vcom_msg->omsg);

			status = I2Cdrv->Initialize(I2C_S_SIGNAL_EVENT);
			if (ARM_DRIVER_OK != status)
			{
				vcom_msg->omsg[0] = status;
				break;
			}
			/*! Set the I2C Power mode. */
			status = I2Cdrv->PowerControl(ARM_POWER_FULL);
			if (ARM_DRIVER_OK != status)
			{
				vcom_msg->omsg[0] = status;
				break;
			}

			if(I2C_Speed == 0)
			{
				status = I2Cdrv->Control(ARM_I2C_BUS_SPEED, ARM_I2C_BUS_SPEED_STANDARD);
				if (ARM_DRIVER_OK != status)
				{
					vcom_msg->omsg[0] = status;
					break;
				}
			}
			else
			{
				status = I2Cdrv->Control(ARM_I2C_BUS_SPEED, ARM_I2C_BUS_SPEED_FAST);
				if (ARM_DRIVER_OK != status)
				{
					vcom_msg->omsg[0] = status;
					break;
				}
			}
			pcal6524_set_addr_pin_state(Addr_pin_logic);

			if(Addr_pin_logic==0)
			{
				Device_Address = PCAL6524_DEV_ADDR0;
			}
			else
			{
				Device_Address = PCAL6524_DEV_ADDR1;
			}
			status = pcal6524_i2c_initialize(&pcal6524Driver, &I2C_S_DRIVER, I2C_S_DEVICE_INDEX, Device_Address);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			uint32_t read_value;

			if (init_state == false)
			{
				pcal6524ev_ard_get_def_pins_cfg(&pins_config0);
				/*! Set default settings for PCAL6524. */
				status = pcal6524ev_ard_initialize_pins(&pcal6524Driver, &g_Reg_Data_Array, &pins_config0);
				if (SENSOR_ERROR_NONE != status)
				{
					vcom_msg->omsg[0] = status;
					break;
				}
				pcal6524ev_ard_cpld_init();
				pcal6524ev_ard_cpld_set_num_type(NUMTYPE_DECIMAL);
				pcal6524ev_ard_set_output_7seg(&pcal6524Driver, DPS,NO_DPS);
				if (init_state_7Seg == true)
				{
					pcal6524ev_ard_set_output_7seg(&pcal6524Driver, DIGIT2,0);
					pcal6524ev_ard_set_output_7seg(&pcal6524Driver, DIGIT1,0);
					pcal6524ev_ard_set_output_7seg(&pcal6524Driver, DIGIT0,0);
				}
				pcal6524_INTCLR2 Register;
				Register.b.IntClr2_7 = PORT2_PIN7_INT_CLEAR;
				Register.b.IntClr2_6 = PORT2_PIN6_INT_CLEAR;
				Register.b.IntClr2_5 = PORT2_PIN5_INT_CLEAR;
				Register.b.IntClr2_4 = PORT2_PIN4_INT_CLEAR;

				status = pcal6524_write_register(&pcal6524Driver, pcal6524_IntClr2, Register.w, MASK_SWITCHES);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
			}
			break;

		case(pcal6524_req_read):

			uint8_t Reg_Addr = vcom_msg->imsg[1];
			uint8_t value;

			status = pcal6524_read_register(&pcal6524Driver, Reg_Addr,&value);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}

			vcom_msg->omsg = (uint8_t*)malloc(sizeof(uint8_t));
			vcom_msg->omsg[0] = (uint8_t)(value);
			vcom_msg->osize = 1;
			vcom_msg->otype = 0;

			buf_read_write[0] = vcom_msg->osize;
			buf_read_write[1] = vcom_msg->otype;
			buf_read_write[2] = vcom_msg->omsg[0];

			free(vcom_msg->omsg);

			break;

		case(pcal6524_req_dev_id):

			union{
				uint8_t device_id_arr[4];
				uint32_t device_id_uint32;
			}dev_id;
			status = pcal6524_i2c_initialize(&pcal6524Driver, &I2C_S_DRIVER, I2C_S_DEVICE_INDEX, PCAL6524_READ_DEV_ID_CMD);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_get_device_id(&pcal6524Driver,Device_Address<<1,dev_id.device_id_arr);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_i2c_initialize(&pcal6524Driver, &I2C_S_DRIVER, I2C_S_DEVICE_INDEX, Device_Address);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			uint16_t mn_id  = (dev_id.device_id_uint32>>12)&DEV_ID_MAN_MASK;
			uint16_t part_id  = (dev_id.device_id_uint32>>3)&DEV_PART_ID_MASK;
			uint8_t rev = (dev_id.device_id_uint32>>0)&DEV_PART_REV_MASK;


			vcom_msg->omsg = (uint8_t*)malloc(sizeof(uint8_t)*5);
			vcom_msg->omsg[0] = (uint8_t)(mn_id>>8);
			vcom_msg->omsg[1] = (uint8_t)(mn_id);
			vcom_msg->omsg[2] = (uint8_t)(part_id>>8);
			vcom_msg->omsg[3] = (uint8_t)(part_id);
			vcom_msg->omsg[4] = (uint8_t)(rev);

			vcom_msg->osize = 5;
			vcom_msg->otype = 0;

			buf_read_write[0] = vcom_msg->osize;
			buf_read_write[1] = vcom_msg->otype;
			buf_read_write[2] = vcom_msg->omsg[0];
			buf_read_write[3] = vcom_msg->omsg[1];
			buf_read_write[4] = vcom_msg->omsg[2];
			buf_read_write[5] = vcom_msg->omsg[3];
			buf_read_write[6] = vcom_msg->omsg[4];

			free(vcom_msg->omsg);
			break;

		case(pcal6524_port_pin_settngs):

			uint8_t set_port = vcom_msg->imsg[1];
			uint8_t set_pin = vcom_msg->imsg[2];
			uint8_t set_feature = vcom_msg->imsg[3];
			uint8_t Set_value = vcom_msg->imsg[4];

			uint8_t Direction = Set_value;
			uint8_t PullEn = Set_value;
			uint8_t PullSel = Set_value;
			uint8_t Piv_En = Set_value;
			uint8_t Pi_latch_En = Set_value;
			uint8_t Int_msk_En = Set_value;
			uint8_t Set_out = Set_value;
			uint8_t Drive_mode = Set_value;
			uint8_t Switch_deb_en = Set_value;
			uint8_t Switch_deb_count = Set_value;
			uint8_t OPCG_En	= Set_value;

			switch(set_feature)
			{
				case (pcal6524_set_dir):
					status = pcal6524_set_dir_port_pin(&pcal6524Driver, Direction, set_port, set_pin);
					break;
				case (pcal6524_set_pull):
					status = pcal6524_en_pull_port_pin(&pcal6524Driver, PullEn, set_port, set_pin);
					break;
				case (pcal6524_select_pull):
					status = pcal6524_select_pull_port_pin(&pcal6524Driver, PullSel, set_port, set_pin);
					break;
				case (pcal6524_set_pol_inv):
					status = pcal6524_en_pol_inv_port_pin(&pcal6524Driver, Piv_En, set_port, set_pin);
					break;
				case (pcal6524_set_input_latch):
					status = pcal6524_en_input_latch_port_pin(&pcal6524Driver, Pi_latch_En, set_port, set_pin);
					break;
				case (pcal6524_int_msk):
					status = pcal6524_en_intr_msk_port_pin(&pcal6524Driver, Int_msk_En, set_port, set_pin);
					break;
				case (pcal6524_set_OC):
					status = pcal6524_select_pp_od_port(&pcal6524Driver, OPCG_En, set_port);
					break;
				case (pcal6524_set_out):
					status = pcal6524_set_op_state_port_pin(&pcal6524Driver, Set_out, set_port, set_pin);
					break;
				case (pcal6524_set_drive_mode):
					status = pcal6524_select_pp_od_port_pin(&pcal6524Driver, Drive_mode, set_port, set_pin);
					break;
				case (pcal6524_int_clr):
					status = pcal6524_clr_intr_port_pin(&pcal6524Driver, set_port, set_pin);
					break;
				case (pcal6524_switch_deb_en):
					status = pcal6524_en_switch_deb_port_pin(&pcal6524Driver, Switch_deb_en, set_port, set_pin);
					break;
				case (pcal6524_switch_deb_counter):
					status = pcal6524_set_switch_deb_count(&pcal6524Driver, Switch_deb_count);
					break;
			}

		case(pcal6524_req_led):

			if (init_state_led == false)
			{
				pcal6524_CFG2 RegisterL;
				RegisterL.b.Cfg2_3 = PORT2_PIN3_OP;
				RegisterL.b.Cfg2_2 = PORT2_PIN2_OP;
				RegisterL.b.Cfg2_1 = PORT2_PIN1_OP;
				RegisterL.b.Cfg2_0 = PORT2_PIN0_OP;

				status = pcal6524_write_register(&pcal6524Driver, pcal6524_Cfg2, RegisterL.w, MASK_LEDS);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				init_state_led = true;
			}
			uint8_t on_off = vcom_msg->imsg[1];
			uint8_t pin = vcom_msg->imsg[2];
			uint8_t drive_strength = vcom_msg->imsg[3];

			status = pcal6524_set_op_state_port_pin(&pcal6524Driver, on_off, PCAL6524_PORT2, pin );
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_set_op_drv_strength_port_pin(&pcal6524Driver, drive_strength, PCAL6524_PORT2, pin);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			break;

		case(pcal6524_req_switch):


			uint8_t latch = vcom_msg->imsg[1];
			uint8_t Pull_En = vcom_msg->imsg[2];
			uint8_t Pull_Sel = vcom_msg->imsg[3];
			uint8_t Pol_inv = vcom_msg->imsg[4];
			uint8_t Int_Mask = vcom_msg->imsg[5];
			uint8_t Int_Edge = vcom_msg->imsg[6];

			status = pcal6524_write_register(&pcal6524Driver, pcal6524_InLat2, latch, MASK_SWITCHES);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_write_register(&pcal6524Driver, pcal6524_PuPdEn2, Pull_En, MASK_SWITCHES);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_write_register(&pcal6524Driver, pcal6524_PuPdSel2, Pull_Sel, MASK_SWITCHES);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_write_register(&pcal6524Driver, pcal6524_Pi2, Pol_inv, MASK_SWITCHES);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_write_register(&pcal6524Driver, pcal6524_IntMsk2, Int_Mask, MASK_SWITCHES);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_write_register(&pcal6524Driver, pcal6524_IntEdg2b, Int_Edge, MASK_SWITCHES);
			if (init_state_switches == false)
			{

				pcal6524_INTCLR2 RegisterSClr;
				RegisterSClr.b.IntClr2_7 = PORT2_PIN7_INT_CLEAR;
				RegisterSClr.b.IntClr2_6 = PORT2_PIN6_INT_CLEAR;
				RegisterSClr.b.IntClr2_5 = PORT2_PIN5_INT_CLEAR;
				RegisterSClr.b.IntClr2_4 = PORT2_PIN4_INT_CLEAR;

				status = pcal6524_write_register(&pcal6524Driver, pcal6524_IntClr2, RegisterSClr.w, MASK_SWITCHES);
			}
			break;

		case(pcal6524_req_hw_reset):
			pcal6524_reset_via_RST_pin();
			g_INT_event = 0;
			pcal6524ev_ard_cpld_set_num_type(0);
			init_state = false;
			init_state_led = false;
			init_state_switches = false;
			init_state_7Seg = false;
			break;

		case(pcal6524_commd_read_all_reg):
			static int use_triplet_read = 0;
			uint8_t * RegValue;
			if (use_triplet_read == 0)
			{
				status = pcal6524_command_read_all_reg(&pcal6524Driver, (uint8_t *)&g_Reg_Data_Array);
				RegValue = (uint8_t *)&g_Reg_Data_Array;

				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}

				vcom_msg->omsg = (uint8_t*)malloc(sizeof(uint8_t)*PCAL6524_TOT_REGS_NUM);
				for (int i = 0; i<52;i++)
				{
					vcom_msg->omsg[i] = (uint8_t)(*RegValue++);
				}

				vcom_msg->osize = PCAL6524_TOT_REGS_NUM;
				vcom_msg->otype = 0;

				buf_read_write[0] = vcom_msg->osize;
				buf_read_write[1] = vcom_msg->otype;

				for (int i = 0; i<PCAL6524_TOT_REGS_NUM;i++)
				{
					buf_read_write[i+2] = vcom_msg->omsg[i];

				}
				free(vcom_msg->omsg);
				use_triplet_read = 1; //For next time allows groups triplet read
			}
			else
			{
				RegValue = (uint8_t *)&g_Reg_Data_Array;
				status = pcal6524_get_ip_states_all_ports_pins(&pcal6524Driver, RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_Op0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_Pi0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_Cfg0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group6(&pcal6524Driver,pcal6524_OpDr0a,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=6;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_InLat0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_PuPdEn0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_PuPdSel0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_IntMsk0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_IntSts0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_register(&pcal6524Driver,pcal6524_OpConf,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=1;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_IntEdg0a,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=6;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_IntClr0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_get_ip_statuss_all_ports_pins(&pcal6524Driver, RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_IndvOpConf0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				RegValue+=3;
				status = pcal6524_read_registers_group3(&pcal6524Driver,pcal6524_SwitchDebEn0,RegValue);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				vcom_msg->omsg = (uint8_t*)malloc(sizeof(uint8_t)*PCAL6524_TOT_REGS_NUM);
				RegValue = (uint8_t *)&g_Reg_Data_Array;
				for (int i = 0; i<PCAL6524_TOT_REGS_NUM;i++)
				{
					vcom_msg->omsg[i] = (uint8_t)(*RegValue++);
				}

				vcom_msg->osize = PCAL6524_TOT_REGS_NUM;
				vcom_msg->otype = 0;

				buf_read_write[0] = vcom_msg->osize;
				buf_read_write[1] = vcom_msg->otype;

				for (int i = 0; i<52;i++)
				{
					buf_read_write[i+2] = vcom_msg->omsg[i];

				}
				free(vcom_msg->omsg);
				use_triplet_read = 0; //For next time allows groups triplet read
			}

			break;

		case(pcal6524_req_sw_reset):
			status = pcal6524_i2c_initialize(&pcal6524Driver, &I2C_S_DRIVER, I2C_S_DEVICE_INDEX, I2C_GENERAL_CALL_COMMAND);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_reset_via_i2c_command(&pcal6524Driver);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			status = pcal6524_i2c_initialize(&pcal6524Driver, &I2C_S_DRIVER, I2C_S_DEVICE_INDEX, Device_Address);
			if (SENSOR_ERROR_NONE != status)
			{
				break;
			}
			g_INT_event = 0;
			init_state = false;
			init_state_led = false;
			init_state_switches = false;
			init_state_7Seg = false;
			pcal6524ev_ard_cpld_set_num_type(0);
			break;

		case(pcal6524_int_check):
			vcom_msg->omsg = (uint8_t*)malloc((sizeof(uint8_t)));
			memcpy(vcom_msg->omsg, &g_INT_event, sizeof(uint8_t));
			vcom_msg->osize = 1;
			vcom_msg->otype = 0;

			buf_read_write[0] = vcom_msg->osize;
			buf_read_write[1] = vcom_msg->otype;
			buf_read_write[2] = vcom_msg->omsg[0];
			free(vcom_msg->omsg);
			//g_INT_event = 0;
			break;

		case(pcal6524_7_seg):
			if (init_state_7Seg == false)
			{
				pcal6524_CFG0 RegisterSev;
				RegisterSev.b.Cfg0_7 = PORT0_PIN7_OP;
				RegisterSev.b.Cfg0_6 = PORT0_PIN6_OP;
				RegisterSev.b.Cfg0_5 = PORT0_PIN5_OP;
				RegisterSev.b.Cfg0_4 = PORT0_PIN4_OP;
				RegisterSev.b.Cfg0_3 = PORT0_PIN3_OP;
				RegisterSev.b.Cfg0_2 = PORT0_PIN2_OP;
				RegisterSev.b.Cfg0_1 = PORT0_PIN4_OP;
				RegisterSev.b.Cfg0_0 = PORT0_PIN0_OP;

				status = pcal6524_write_register(&pcal6524Driver, pcal6524_Cfg0, RegisterSev.w, MASK_SEVENSEGS);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}

				pcal6524_CFG1 RegisterSevv;
				RegisterSevv.b.Cfg1_7 = PORT1_PIN7_OP;
				RegisterSevv.b.Cfg1_6 = PORT1_PIN6_OP;
				RegisterSevv.b.Cfg1_5 = PORT1_PIN5_OP;
				RegisterSevv.b.Cfg1_4 = PORT1_PIN4_OP;
				RegisterSevv.b.Cfg1_3 = PORT1_PIN3_OP;
				RegisterSevv.b.Cfg1_2 = PORT1_PIN2_OP;
				RegisterSevv.b.Cfg1_1 = PORT1_PIN4_OP;
				RegisterSevv.b.Cfg1_0 = PORT1_PIN0_OP;

				status = pcal6524_write_register(&pcal6524Driver, pcal6524_Cfg1, RegisterSevv.w, MASK_SEVENSEGS);
				if (SENSOR_ERROR_NONE != status)
				{
					break;
				}
				init_state_7Seg = true;
			}
			uint8_t display_id = vcom_msg->imsg[1];
			uint8_t data = vcom_msg->imsg[2];
			uint8_t digit = data;
			uint8_t dot_pos = data;
			uint8_t num_type = data;
			switch (display_id){
				case DPS:
					status = pcal6524ev_ard_set_output_7seg(&pcal6524Driver, DPS,dot_pos);
					break;
				case DIGIT2:
					status = pcal6524ev_ard_set_output_7seg(&pcal6524Driver, D10,digit);
					break;
				case DIGIT1:
					status = pcal6524ev_ard_set_output_7seg(&pcal6524Driver, D11,digit);
					break;
				case DIGIT0:
					status = pcal6524ev_ard_set_output_7seg(&pcal6524Driver, D12,digit);
					break;
				case NUM_TYPE:
					if(num_type == 1)
					{
						num_type = 4;
					}
					else
					{
						num_type = 6;
					}
					pcal6524ev_ard_cpld_set_num_type(num_type);
					break;
				default:
					break;
				}
			break;
		}
}
