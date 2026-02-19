/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "systick_utils.h"
#include "stdio.h"
//#include "fsl_debug_console_cmsis.h"
#include "frdm_stbi_pcal6524ev_ard_shield.h"
#include "app.h"
#include "fsl_gpio_cmsis.h"
#include "pcal6524.h"
#include "pcal6524_drv.h"



pcal6524_sensorhandle_t pcal6524Driver;
reg_data_arr_t g_Reg_Data_Array;

/*******************************************************************************
 * Device ID / Reset / Initialization APIs
 ******************************************************************************/

uint8_t pcal6524_get_device_id(pcal6524_sensorhandle_t *pSensorHandle,
                               uint16_t Device_Address, uint8_t *Device_ID)
{
    uint8_t reg[REG_GRP3_LEN];

    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_Read(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        (uint8_t)Device_Address,
        REG_GRP3_LEN,
        reg
    );

    *Device_ID++ = reg[2];
    *Device_ID++ = reg[1];
    *Device_ID++ = reg[0];

    return status;
}

uint8_t pcal6524_reset_via_i2c_command(pcal6524_sensorhandle_t *pSensorHandle)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    _Bool repeatedStart = false;

    uint8_t status = Register_I2C_Write(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        RESET_COMMAND,
        RESET_COMMAND,
        MASK_ALL_BITS,
        repeatedStart
    );

    BOARD_DELAY_ms(10);
    return status;
}

void pcal6524_reset_via_RST_pin(void)
{
	BOARD_GPIO_INTERFACE0.Setup(ARD_PCAL6524_RST_PIN, NULL);
	BOARD_GPIO_INTERFACE0.SetDirection(ARD_PCAL6524_RST_PIN,ARM_GPIO_OUTPUT);
	BOARD_GPIO_INTERFACE0.SetOutput(ARD_PCAL6524_RST_PIN, LOGIC_LOW);
	BOARD_DELAY_ms(ONE_MS);
	BOARD_GPIO_INTERFACE0.SetOutput(ARD_PCAL6524_RST_PIN, LOGIC_HIGH);
}

void pcal6524_set_addr_pin_state(_Bool addr_pin_state)
{
	BOARD_GPIO_INTERFACE0.Setup(ARD_PCAL6524_ADDR_PIN, NULL);
	BOARD_GPIO_INTERFACE0.SetDirection(ARD_PCAL6524_ADDR_PIN,ARM_GPIO_OUTPUT);
	BOARD_GPIO_INTERFACE0.SetOutput(ARD_PCAL6524_ADDR_PIN, addr_pin_state);
}

uint8_t pcal6524_i2c_initialize(pcal6524_sensorhandle_t *pSensorHandle,
                                ARM_DRIVER_I2C *pBus, uint8_t index, uint16_t sAddress)
{
    if ((pSensorHandle == NULL) || (pBus == NULL))
        return SENSOR_ERROR_INVALID_PARAM;

    pSensorHandle->deviceInfo.deviceInstance = index;
    pSensorHandle->deviceInfo.functionParam = NULL;
    pSensorHandle->deviceInfo.idleFunction = NULL;

    pSensorHandle->pCommDrv = pBus;
    pSensorHandle->slaveAddress = sAddress;
    pSensorHandle->isInitialized = true;

    return SENSOR_ERROR_NONE;
}

/*******************************************************************************
 * Register Read APIs
 ******************************************************************************/

uint8_t pcal6524_read_register(pcal6524_sensorhandle_t *pSensorHandle,
                               uint8_t offset, uint8_t *value)
{
    uint8_t reg[2];

    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_Read(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        REG_LEN,
        &reg[0]
    );

    if (status != ARM_DRIVER_OK)
        return SENSOR_ERROR_READ;

    *value = reg[0];
    return SENSOR_ERROR_NONE;
}

uint8_t pcal6524_read_registers_group3(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t offset, uint8_t *RegBuff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_Read(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        REG_GRP3_LEN,
        RegBuff
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_READ;
}

uint8_t pcal6524_read_registers_group6(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t offset, uint8_t *RegBuff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_Read(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        REG_GRP6_LEN,
        RegBuff
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_READ;
}

/*******************************************************************************
 * Register Write APIs
 ******************************************************************************/

uint8_t pcal6524_write_register(pcal6524_sensorhandle_t *pSensorHandle,
                                uint8_t offset, uint8_t value, uint8_t mask)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    _Bool repeatedStart = false;

    uint8_t status = Register_I2C_Write(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        value,
        mask,
        repeatedStart
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_WRITE;
}

uint8_t pcal6524_write_registers_group3(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t offset, uint8_t *Reg_Buff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_BlockWrite(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        Reg_Buff,
        REG_GRP3_LEN
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_WRITE;
}

uint8_t pcal6524_write_registers_group6(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t offset, uint8_t *Reg_Buff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_BlockWrite(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        offset,
        Reg_Buff,
        REG_GRP6_LEN
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_WRITE;
}

uint8_t pcal6524_block_write_registers(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t *Reg_Buff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_BlockWrite(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        ALLREGS_PTR,
        Reg_Buff,
        ALLREG_NUM
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_WRITE;
}

uint8_t pcal6524_command_read_all_reg(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t *Reg_Buff)
{
    if (pSensorHandle == NULL)
        return SENSOR_ERROR_INVALID_PARAM;

    if (!pSensorHandle->isInitialized)
        return SENSOR_ERROR_INIT;

    uint8_t status = Register_I2C_Read(
        pSensorHandle->pCommDrv,
        &pSensorHandle->deviceInfo,
        pSensorHandle->slaveAddress,
        ALLREGS_PTR,
        ALLREG_NUM,
        Reg_Buff
    );

    return (status == ARM_DRIVER_OK) ? SENSOR_ERROR_NONE : SENSOR_ERROR_READ;
}

/*******************************************************************************
 * GPIO Input APIs
 ******************************************************************************/

uint8_t pcal6524_get_ip_status_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *pin_status, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    uint8_t status = pcal6524_read_register(
        pSensorHandle,
        pcal6524_InpSts0 + port,
        pin_status
    );

    *pin_status = (*pin_status >> pin) & 0x1;
    return status;
}

uint8_t pcal6524_get_ip_state_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t *pin_status, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    uint8_t status = pcal6524_read_register(
        pSensorHandle,
        pcal6524_Inp0 + port,
        pin_status
    );

    *pin_status = (*pin_status >> pin) & 0x1;
    return status;
}

uint8_t pcal6524_get_ip_statuss_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                               uint8_t *pin_status)
{
    return pcal6524_read_registers_group3(
        pSensorHandle,
        pcal6524_InpSts0,
        pin_status
    );
}

uint8_t pcal6524_get_ip_states_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                              uint8_t *pin_status)
{
    return pcal6524_read_registers_group3(
        pSensorHandle,
        pcal6524_Inp0,
        pin_status
    );
}

/*******************************************************************************
 * GPIO Output APIs
 ******************************************************************************/

uint8_t pcal6524_set_op_state_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t op_state, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_Op0 + port,
        (uint8_t)(op_state << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_set_op_state_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t *op_states)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_Op0,
        op_states
    );
}

/*******************************************************************************
 * Polarity, Direction, Drive Strength
 ******************************************************************************/

uint8_t pcal6524_en_pol_inv_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                     uint8_t en, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_Pi0 + port,
        (uint8_t)(en << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_en_pol_inv_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                           uint8_t *Pivs)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_Pi0,
        Pivs
    );
}

uint8_t pcal6524_set_dir_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                  uint8_t dir, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_Cfg0 + port,
        (uint8_t)(dir << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_set_dir_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *dirs)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_Cfg0,
        dirs
    );
}

uint8_t pcal6524_set_op_drv_strength_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                              uint8_t drv_strength,
                                              uint8_t port,
                                              uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    uint8_t offset;
    uint8_t shift;

    if (pin <= PCAL6524_PIN3)
    {
        offset = pcal6524_OpDr0a + (port * 2);
        shift = pin * 2;
    }
    else
    {
        offset = pcal6524_OpDr0b + (port * 2);
        shift = (pin - 3) * 2;
    }

    return pcal6524_write_register(
        pSensorHandle,
        offset,
        (uint8_t)(drv_strength << shift),
        (3 << shift)
    );
}

uint8_t pcal6524_set_op_drv_strength_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                    uint8_t *drv_strengths)
{
    return pcal6524_write_registers_group6(
        pSensorHandle,
        pcal6524_OpDr0a,
        drv_strengths
    );
}

/*******************************************************************************
 * Input Latch / Pull Enable / Pull Select APIs
 ******************************************************************************/

uint8_t pcal6524_en_input_latch_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                         uint8_t en, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_InLat0 + port,
        (uint8_t)(en << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_en_input_latch_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                               uint8_t *ens)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_InLat0,
        ens
    );
}

uint8_t pcal6524_en_pull_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                  uint8_t en, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_PuPdEn0 + port,
        (uint8_t)(en << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_en_pull_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *ens)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_PuPdEn0,
        ens
    );
}

uint8_t pcal6524_select_pull_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t pull, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_PuPdSel0 + port,
        (uint8_t)(pull << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_select_pull_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                            uint8_t *pulls)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_PuPdSel0,
        pulls
    );
}

/*******************************************************************************
 * Interrupt Mask / Status / Edge / Clear APIs
 ******************************************************************************/

uint8_t pcal6524_en_intr_msk_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t en, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_IntMsk0 + port,
        (uint8_t)(en << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_en_intr_msk_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                            uint8_t *ens)
{
    return pcal6524_write_registers_group3(
        pSensorHandle,
        pcal6524_IntMsk0,
        ens
    );
}

uint8_t pcal6524_get_intr_status_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                          uint8_t *int_status, uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    uint8_t status = pcal6524_read_register(
        pSensorHandle,
        pcal6524_IntSts0 + port,
        int_status
    );

    *int_status = (*int_status >> pin) & 0x01;
    return status;
}

uint8_t pcal6524_get_intr_status_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                uint8_t *int_statuss)
{
    return pcal6524_read_registers_group3(
        pSensorHandle,
        pcal6524_IntSts0,
        int_statuss
    );
}

uint8_t pcal6524_select_pp_od_port(pcal6524_sensorhandle_t *pSensorHandle,
                                   uint8_t pp_or_od, uint8_t port)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_OpConf,
        (uint8_t)(pp_or_od << port),
        (1 << port)
    );
}

uint8_t pcal6524_set_intr_edge_type_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t intr_edge_type,
                                             uint8_t port,
                                             uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    uint8_t offset;
    uint8_t shift;

    if (pin <= PCAL6524_PIN3)
    {
        offset = pcal6524_IntEdg0a + port * 2;
        shift = pin * 2;
    }
    else
    {
        offset = pcal6524_IntEdg0b + port * 2;
        shift = (pin - 3) * 2;
    }

    return pcal6524_write_register(
        pSensorHandle,
        offset,
        (uint8_t)(intr_edge_type << shift),
        (3 << shift)
    );
}

uint8_t pcal6524_set_intr_edge_type_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                   uint8_t *intr_edge_type)
{
    return pcal6524_read_registers_group6(
        pSensorHandle,
        pcal6524_IntEdg0a,
        intr_edge_type
    );
}

uint8_t pcal6524_clr_intr_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                   uint8_t port, uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_IntClr0 + port,
        (uint8_t)(INTR_CLEAR << pin),
        MASK_ALL_BITS
    );
}

uint8_t pcal6524_clr_intr_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle)
{
    uint8_t clear_int_arr[3] = {0xFF, 0xFF, 0xFF};

    return pcal6524_read_registers_group3(
        pSensorHandle,
        pcal6524_IntClr0,
        clear_int_arr
    );
}

/*******************************************************************************
 * Debounce APIs
 ******************************************************************************/

uint8_t pcal6524_select_pp_od_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t pp_or_od,
                                       uint8_t port,
                                       uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT2)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_IndvOpConf0 + port,
        (uint8_t)(pp_or_od << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_select_pp_od_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t *pp_or_ods)
{
    return pcal6524_read_registers_group3(
        pSensorHandle,
        pcal6524_IndvOpConf0,
        pp_or_ods
    );
}

uint8_t pcal6524_en_switch_deb_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t en,
                                        uint8_t port,
                                        uint8_t pin)
{
    if (port < PCAL6524_PORT0 || port > PCAL6524_PORT1)
        return SENSOR_ERROR_INVALID_PARAM;

    if (pin < PCAL6524_PIN0 || pin > PCAL6524_PIN7)
        return SENSOR_ERROR_INVALID_PARAM;

    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_SwitchDebEn0 + port,
        (uint8_t)(en << pin),
        (1 << pin)
    );
}

uint8_t pcal6524_set_switch_deb_count(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t count)
{
    return pcal6524_write_register(
        pSensorHandle,
        pcal6524_SwitchDebCount,
        count,
        MASK_ALL_BITS
    );
}

