/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file pcal6524_drv.h
 * @brief The pcal6524_drv.h file describes the pcal6524 driver interface and structures.
 */

#ifndef PCAL6524_DRV_

#define PCAL6524_DRV_
#include "pcal6524.h"
/* ISSDK Includes */
#include "..\interfaces\sensor_io_i2c.h"
#include "..\interfaces\register_io_i2c.h"

/*******************************************************************************
 * Definitions
 ******************************************************************************/
#define SOFTWARE_RESET_COMMAND			0x0

#define ONE_MS				0x1
#define LOGIC_HIGH			0x1
#define LOGIC_LOW			0x0
#define REG_GRP3_LEN		0x3
#define REG_GRP6_LEN		0x6
#define REG_LEN				0x1
#define RESET_COMMAND		0x6
#define MASK_ALL_BITS		0xFF

#define TOTAL_PINS			24
#define ALLREG_NUM			52
#define ALLREGS_PTR			0x80

#define DEV_ID_MAN_MASK		0xFFF
#define DEV_PART_ID_MASK	0x1FF
#define DEV_PART_REV_MASK	0x7

//Pin direction settings
#define PORT0_PIN0_OP	0x00
#define PORT0_PIN1_OP	0x00
#define PORT0_PIN2_OP	0x00
#define PORT0_PIN3_OP	0x00
#define PORT0_PIN4_OP	0x00
#define PORT0_PIN5_OP	0x00
#define PORT0_PIN6_OP	0x00
#define PORT0_PIN7_OP	0x00

#define PORT0_PIN0_IP	0x01
#define PORT0_PIN1_IP	0x01
#define PORT0_PIN2_IP	0x01
#define PORT0_PIN3_IP	0x01
#define PORT0_PIN4_IP	0x01
#define PORT0_PIN5_IP	0x01
#define PORT0_PIN6_IP	0x01
#define PORT0_PIN7_IP	0x01

#define PORT1_PIN0_OP	0x00
#define PORT1_PIN1_OP	0x00
#define PORT1_PIN2_OP	0x00
#define PORT1_PIN3_OP	0x00
#define PORT1_PIN4_OP	0x00
#define PORT1_PIN5_OP	0x00
#define PORT1_PIN6_OP	0x00
#define PORT1_PIN7_OP	0x00

#define PORT1_PIN0_IP	0x01
#define PORT1_PIN1_IP	0x01
#define PORT1_PIN2_IP	0x01
#define PORT1_PIN3_IP	0x01
#define PORT1_PIN4_IP	0x01
#define PORT1_PIN5_IP	0x01
#define PORT1_PIN6_IP	0x01
#define PORT1_PIN7_IP	0x01

#define PORT2_PIN0_OP	0x00
#define PORT2_PIN1_OP	0x00
#define PORT2_PIN2_OP	0x00
#define PORT2_PIN3_OP	0x00
#define PORT2_PIN4_OP	0x00
#define PORT2_PIN5_OP	0x00
#define PORT2_PIN6_OP	0x00
#define PORT2_PIN7_OP	0x00

#define PORT2_PIN0_IP	0x01
#define PORT2_PIN1_IP	0x01
#define PORT2_PIN2_IP	0x01
#define PORT2_PIN3_IP	0x01
#define PORT2_PIN4_IP	0x01
#define PORT2_PIN5_IP	0x01
#define PORT2_PIN6_IP	0x01
#define PORT2_PIN7_IP	0x01

//Pull-up/down enable settings
#define PORT0_PIN0_PU_PD_ENABLE		0x01
#define PORT0_PIN0_PU_PD_DISABLE	0x00

#define PORT0_PIN1_PU_PD_ENABLE		0x01
#define PORT0_PIN1_PU_PD_DISABLE	0x00

#define PORT0_PIN2_PU_PD_ENABLE		0x01
#define PORT0_PIN2_PU_PD_DISABLE	0x00

#define PORT0_PIN3_PU_PD_ENABLE		0x01
#define PORT0_PIN3_PU_PD_DISABLE	0x00

#define PORT0_PIN4_PU_PD_ENABLE		0x01
#define PORT0_PIN4_PU_PD_DISABLE	0x00

#define PORT0_PIN5_PU_PD_ENABLE		0x01
#define PORT0_PIN5_PU_PD_DISABLE	0x00

#define PORT0_PIN6_PU_PD_ENABLE		0x01
#define PORT0_PIN6_PU_PD_DISABLE	0x00

#define PORT0_PIN7_PU_PD_ENABLE		0x01
#define PORT0_PIN7_PU_PD_DISABLE	0x00

#define PORT1_PIN0_PU_PD_ENABLE		0x01
#define PORT1_PIN0_PU_PD_DISABLE	0x00

#define PORT1_PIN1_PU_PD_ENABLE		0x01
#define PORT1_PIN1_PU_PD_DISABLE	0x00

#define PORT1_PIN2_PU_PD_ENABLE		0x01
#define PORT1_PIN2_PU_PD_DISABLE	0x00

#define PORT1_PIN3_PU_PD_ENABLE		0x01
#define PORT1_PIN3_PU_PD_DISABLE	0x00

#define PORT1_PIN4_PU_PD_ENABLE		0x01
#define PORT1_PIN4_PU_PD_DISABLE	0x00

#define PORT1_PIN5_PU_PD_ENABLE		0x01
#define PORT1_PIN5_PU_PD_DISABLE	0x00

#define PORT1_PIN6_PU_PD_ENABLE		0x01
#define PORT1_PIN6_PU_PD_DISABLE	0x00

#define PORT1_PIN7_PU_PD_ENABLE		0x01
#define PORT1_PIN7_PU_PD_DISABLE	0x00

#define PORT2_PIN0_PU_PD_ENABLE		0x01
#define PORT2_PIN0_PU_PD_DISABLE	0x00

#define PORT2_PIN1_PU_PD_ENABLE		0x01
#define PORT2_PIN1_PU_PD_DISABLE	0x00

#define PORT2_PIN2_PU_PD_ENABLE		0x01
#define PORT2_PIN2_PU_PD_DISABLE	0x00

#define PORT2_PIN3_PU_PD_ENABLE		0x01
#define PORT2_PIN3_PU_PD_DISABLE	0x00

#define PORT2_PIN4_PU_PD_ENABLE		0x01
#define PORT2_PIN4_PU_PD_DISABLE	0x00

#define PORT2_PIN5_PU_PD_ENABLE		0x01
#define PORT2_PIN5_PU_PD_DISABLE	0x00

#define PORT2_PIN6_PU_PD_ENABLE		0x01
#define PORT2_PIN6_PU_PD_DISABLE	0x00

#define PORT2_PIN7_PU_PD_ENABLE		0x01
#define PORT2_PIN7_PU_PD_DISABLE	0x00

//Pll-up/pull-down selection settings

#define PORT0_PIN0_PULL_UP		0x01
#define PORT0_PIN0_PULL_DOWN	0x00

#define PORT0_PIN1_PULL_UP		0x01
#define PORT0_PIN1_PULL_DOWN	0x00

#define PORT0_PIN2_PULL_UP		0x01
#define PORT0_PIN2_PULL_DOWN	0x00

#define PORT0_PIN3_PULL_UP		0x01
#define PORT0_PIN3_PULL_DOWN	0x00

#define PORT0_PIN4_PULL_UP		0x01
#define PORT0_PIN4_PULL_DOWN	0x00

#define PORT0_PIN5_PULL_UP		0x01
#define PORT0_PIN5_PULL_DOWN	0x00

#define PORT0_PIN6_PULL_UP		0x01
#define PORT0_PIN6_PULL_DOWN	0x00

#define PORT0_PIN7_PULL_UP		0x01
#define PORT0_PIN7_PULL_DOWN	0x00

#define PORT1_PIN0_PULL_UP		0x01
#define PORT1_PIN0_PULL_DOWN	0x00

#define PORT1_PIN1_PULL_UP		0x01
#define PORT1_PIN1_PULL_DOWN	0x00

#define PORT1_PIN2_PULL_UP		0x01
#define PORT1_PIN2_PULL_DOWN	0x00

#define PORT1_PIN3_PULL_UP		0x01
#define PORT1_PIN3_PULL_DOWN	0x00

#define PORT1_PIN4_PULL_UP		0x01
#define PORT1_PIN4_PULL_DOWN	0x00

#define PORT1_PIN5_PULL_UP		0x01
#define PORT1_PIN5_PULL_DOWN	0x00

#define PORT1_PIN6_PULL_UP		0x01
#define PORT1_PIN6_PULL_DOWN	0x00

#define PORT1_PIN7_PULL_UP		0x01
#define PORT1_PIN7_PULL_DOWN	0x00

#define PORT2_PIN0_PULL_UP		0x01
#define PORT2_PIN0_PULL_DOWN	0x00

#define PORT2_PIN1_PULL_UP		0x01
#define PORT2_PIN1_PULL_DOWN	0x00

#define PORT2_PIN2_PULL_UP		0x01
#define PORT2_PIN2_PULL_DOWN	0x00

#define PORT2_PIN3_PULL_UP		0x01
#define PORT2_PIN3_PULL_DOWN	0x00

#define PORT2_PIN4_PULL_UP		0x01
#define PORT2_PIN4_PULL_DOWN	0x00

#define PORT2_PIN5_PULL_UP		0x01
#define PORT2_PIN5_PULL_DOWN	0x00

#define PORT2_PIN6_PULL_UP		0x01
#define PORT2_PIN6_PULL_DOWN	0x00

#define PORT2_PIN7_PULL_UP		0x01
#define PORT2_PIN7_PULL_DOWN	0x00

//Output drive strength settings

#define PORT0_PIN0_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN0_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN0_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN0_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN1_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN1_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN1_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN1_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN2_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN2_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN2_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN2_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN3_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN3_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN3_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN3_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN4_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN4_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN4_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN4_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN5_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN5_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN5_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN5_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN6_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN6_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN6_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN6_DRIVE_STRENGTH_3		0x03

#define PORT0_PIN7_DRIVE_STRENGTH_0		0x00
#define PORT0_PIN7_DRIVE_STRENGTH_1		0x01
#define PORT0_PIN7_DRIVE_STRENGTH_2		0x02
#define PORT0_PIN7_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN0_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN0_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN0_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN0_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN1_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN1_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN1_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN1_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN2_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN2_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN2_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN2_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN3_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN3_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN3_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN3_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN4_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN4_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN4_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN4_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN5_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN5_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN5_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN5_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN6_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN6_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN6_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN6_DRIVE_STRENGTH_3		0x03

#define PORT1_PIN7_DRIVE_STRENGTH_0		0x00
#define PORT1_PIN7_DRIVE_STRENGTH_1		0x01
#define PORT1_PIN7_DRIVE_STRENGTH_2		0x02
#define PORT1_PIN7_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN0_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN0_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN0_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN0_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN1_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN1_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN1_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN1_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN2_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN2_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN2_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN2_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN3_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN3_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN3_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN3_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN4_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN4_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN4_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN4_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN5_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN5_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN5_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN5_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN6_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN6_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN6_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN6_DRIVE_STRENGTH_3		0x03

#define PORT2_PIN7_DRIVE_STRENGTH_0		0x00
#define PORT2_PIN7_DRIVE_STRENGTH_1		0x01
#define PORT2_PIN7_DRIVE_STRENGTH_2		0x02
#define PORT2_PIN7_DRIVE_STRENGTH_3		0x03

//Polarity settings

#define PORT0_PIN0_POL_INV		0x01
#define PORT0_PIN0_POL_RET		0x00

#define PORT0_PIN1_POL_INV		0x01
#define PORT0_PIN1_POL_RET		0x00

#define PORT0_PIN2_POL_INV		0x01
#define PORT0_PIN2_POL_RET		0x00

#define PORT0_PIN3_POL_INV		0x01
#define PORT0_PIN3_POL_RET		0x00

#define PORT0_PIN4_POL_INV		0x01
#define PORT0_PIN4_POL_RET		0x00

#define PORT0_PIN5_POL_INV		0x01
#define PORT0_PIN5_POL_RET		0x00

#define PORT0_PIN6_POL_INV		0x01
#define PORT0_PIN6_POL_RET		0x00

#define PORT0_PIN7_POL_INV		0x01
#define PORT0_PIN7_POL_RET		0x00

#define PORT1_PIN0_POL_INV		0x01
#define PORT1_PIN0_POL_RET		0x00

#define PORT1_PIN1_POL_INV		0x01
#define PORT1_PIN1_POL_RET		0x00

#define PORT1_PIN2_POL_INV		0x01
#define PORT1_PIN2_POL_RET		0x00

#define PORT1_PIN3_POL_INV		0x01
#define PORT1_PIN3_POL_RET		0x00

#define PORT1_PIN4_POL_INV		0x01
#define PORT1_PIN4_POL_RET		0x00

#define PORT1_PIN5_POL_INV		0x01
#define PORT1_PIN5_POL_RET		0x00

#define PORT1_PIN6_POL_INV		0x01
#define PORT1_PIN6_POL_RET		0x00

#define PORT1_PIN7_POL_INV		0x01
#define PORT1_PIN7_POL_RET		0x00

#define PORT2_PIN0_POL_INV		0x01
#define PORT2_PIN0_POL_RET		0x00

#define PORT2_PIN1_POL_INV		0x01
#define PORT2_PIN1_POL_RET		0x00

#define PORT2_PIN2_POL_INV		0x01
#define PORT2_PIN2_POL_RET		0x00

#define PORT2_PIN3_POL_INV		0x01
#define PORT2_PIN3_POL_RET		0x00

#define PORT2_PIN4_POL_INV		0x01
#define PORT2_PIN4_POL_RET		0x00

#define PORT2_PIN5_POL_INV		0x01
#define PORT2_PIN5_POL_RET		0x00

#define PORT2_PIN6_POL_INV		0x01
#define PORT2_PIN6_POL_RET		0x00

#define PORT2_PIN7_POL_INV		0x01
#define PORT2_PIN7_POL_RET		0x00

//Latch settings

#define PORT0_PIN0_LATCH_ENABLE		0x01
#define PORT0_PIN0_LATCH_DISABLE	0x00

#define PORT0_PIN1_LATCH_ENABLE		0x01
#define PORT0_PIN1_LATCH_DISABLE	0x00

#define PORT0_PIN2_LATCH_ENABLE		0x01
#define PORT0_PIN2_LATCH_DISABLE	0x00

#define PORT0_PIN3_LATCH_ENABLE		0x01
#define PORT0_PIN3_LATCH_DISABLE	0x00

#define PORT0_PIN4_LATCH_ENABLE		0x01
#define PORT0_PIN4_LATCH_DISABLE	0x00

#define PORT0_PIN5_LATCH_ENABLE		0x01
#define PORT0_PIN5_LATCH_DISABLE	0x00

#define PORT0_PIN6_LATCH_ENABLE		0x01
#define PORT0_PIN6_LATCH_DISABLE	0x00

#define PORT0_PIN7_LATCH_ENABLE		0x01
#define PORT0_PIN7_LATCH_DISABLE	0x00

#define PORT1_PIN0_LATCH_ENABLE		0x01
#define PORT1_PIN0_LATCH_DISABLE	0x00

#define PORT1_PIN1_LATCH_ENABLE		0x01
#define PORT1_PIN1_LATCH_DISABLE	0x00

#define PORT1_PIN2_LATCH_ENABLE		0x01
#define PORT1_PIN2_LATCH_DISABLE	0x00

#define PORT1_PIN3_LATCH_ENABLE		0x01
#define PORT1_PIN3_LATCH_DISABLE	0x00

#define PORT1_PIN4_LATCH_ENABLE		0x01
#define PORT1_PIN4_LATCH_DISABLE	0x00

#define PORT1_PIN5_LATCH_ENABLE		0x01
#define PORT1_PIN5_LATCH_DISABLE	0x00

#define PORT1_PIN6_LATCH_ENABLE		0x01
#define PORT1_PIN6_LATCH_DISABLE	0x00

#define PORT1_PIN7_LATCH_ENABLE		0x01
#define PORT1_PIN7_LATCH_DISABLE	0x00

#define PORT2_PIN0_LATCH_ENABLE		0x01
#define PORT2_PIN0_LATCH_DISABLE	0x00

#define PORT2_PIN1_LATCH_ENABLE		0x01
#define PORT2_PIN1_LATCH_DISABLE	0x00

#define PORT2_PIN2_LATCH_ENABLE		0x01
#define PORT2_PIN2_LATCH_DISABLE	0x00

#define PORT2_PIN3_LATCH_ENABLE		0x01
#define PORT2_PIN3_LATCH_DISABLE	0x00

#define PORT2_PIN4_LATCH_ENABLE		0x01
#define PORT2_PIN4_LATCH_DISABLE	0x00

#define PORT2_PIN5_LATCH_ENABLE		0x01
#define PORT2_PIN5_LATCH_DISABLE	0x00

#define PORT2_PIN6_LATCH_ENABLE		0x01
#define PORT2_PIN6_LATCH_DISABLE	0x00

#define PORT2_PIN7_LATCH_ENABLE		0x01
#define PORT2_PIN7_LATCH_DISABLE	0x00

//Interrupt mask settings

#define PORT0_PIN0_INT_MASK_ENABLE		0x01
#define PORT0_PIN0_INT_MASK_DISABLE 	0x00

#define PORT0_PIN1_INT_MASK_ENABLE		0x01
#define PORT0_PIN1_INT_MASK_DISABLE 	0x0

#define PORT0_PIN2_INT_MASK_ENABLE		0x01
#define PORT0_PIN2_INT_MASK_DISABLE 	0x0

#define PORT0_PIN3_INT_MASK_ENABLE		0x01
#define PORT0_PIN3_INT_MASK_DISABLE 	0x0

#define PORT0_PIN4_INT_MASK_ENABLE		0x01
#define PORT0_PIN4_INT_MASK_DISABLE 	0x0

#define PORT0_PIN5_INT_MASK_ENABLE		0x01
#define PORT0_PIN5_INT_MASK_DISABLE 	0x0

#define PORT0_PIN6_INT_MASK_ENABLE		0x01
#define PORT0_PIN6_INT_MASK_DISABLE 	0x0

#define PORT0_PIN7_INT_MASK_ENABLE		0x01
#define PORT0_PIN7_INT_MASK_DISABLE 	0x0

#define PORT1_PIN0_INT_MASK_ENABLE		0x01
#define PORT1_PIN0_INT_MASK_DISABLE 	0x0

#define PORT1_PIN1_INT_MASK_ENABLE		0x01
#define PORT1_PIN1_INT_MASK_DISABLE 	0x0

#define PORT1_PIN2_INT_MASK_ENABLE		0x01
#define PORT1_PIN2_INT_MASK_DISABLE 	0x0

#define PORT1_PIN3_INT_MASK_ENABLE		0x01
#define PORT1_PIN3_INT_MASK_DISABLE 	0x0

#define PORT1_PIN4_INT_MASK_ENABLE		0x01
#define PORT1_PIN4_INT_MASK_DISABLE 	0x0

#define PORT1_PIN5_INT_MASK_ENABLE		0x01
#define PORT1_PIN5_INT_MASK_DISABLE 	0x0

#define PORT1_PIN6_INT_MASK_ENABLE		0x01
#define PORT1_PIN6_INT_MASK_DISABLE 	0x0

#define PORT1_PIN7_INT_MASK_ENABLE		0x01
#define PORT1_PIN7_INT_MASK_DISABLE 	0x0

#define PORT2_PIN0_INT_MASK_ENABLE		0x01
#define PORT2_PIN0_INT_MASK_DISABLE 	0x0

#define PORT2_PIN1_INT_MASK_ENABLE		0x01
#define PORT2_PIN1_INT_MASK_DISABLE 	0x0

#define PORT2_PIN2_INT_MASK_ENABLE		0x01
#define PORT2_PIN2_INT_MASK_DISABLE 	0x0

#define PORT2_PIN3_INT_MASK_ENABLE		0x01
#define PORT2_PIN3_INT_MASK_DISABLE 	0x0

#define PORT2_PIN4_INT_MASK_ENABLE		0x01
#define PORT2_PIN4_INT_MASK_DISABLE 	0x0

#define PORT2_PIN5_INT_MASK_ENABLE		0x01
#define PORT2_PIN5_INT_MASK_DISABLE 	0x0

#define PORT2_PIN6_INT_MASK_ENABLE		0x01
#define PORT2_PIN6_INT_MASK_DISABLE 	0x0

#define PORT2_PIN7_INT_MASK_ENABLE		0x01
#define PORT2_PIN7_INT_MASK_DISABLE 	0x0

//Output Configuration register

#define PORT0_ODDIS 				0x00
#define PORT0_ODEN					0x01

#define PORT1_ODDIS 				0x00
#define PORT1_ODEN					0x01

#define PORT2_ODDIS 				0x00
#define PORT2_ODEN					0x01

//Interrupt edge  settings

#define PORT0_PIN0_INT_EDGE_0		0x00
#define PORT0_PIN0_INT_EDGE_1		0x01
#define PORT0_PIN0_INT_EDGE_2		0x02
#define PORT0_PIN0_INT_EDGE_3		0x03

#define PORT0_PIN1_INT_EDGE_0		0x00
#define PORT0_PIN1_INT_EDGE_1		0x01
#define PORT0_PIN1_INT_EDGE_2		0x02
#define PORT0_PIN1_INT_EDGE_3		0x03

#define PORT0_PIN2_INT_EDGE_0		0x00
#define PORT0_PIN2_INT_EDGE_1		0x01
#define PORT0_PIN2_INT_EDGE_2		0x02
#define PORT0_PIN2_INT_EDGE_3		0x03

#define PORT0_PIN3_INT_EDGE_0		0x00
#define PORT0_PIN3_INT_EDGE_1		0x01
#define PORT0_PIN3_INT_EDGE_2		0x02
#define PORT0_PIN3_INT_EDGE_3		0x03

#define PORT0_PIN4_INT_EDGE_0		0x00
#define PORT0_PIN4_INT_EDGE_1		0x01
#define PORT0_PIN4_INT_EDGE_2		0x02
#define PORT0_PIN4_INT_EDGE_3		0x03

#define PORT0_PIN5_INT_EDGE_0		0x00
#define PORT0_PIN5_INT_EDGE_1		0x01
#define PORT0_PIN5_INT_EDGE_2		0x02
#define PORT0_PIN5_INT_EDGE_3		0x03

#define PORT0_PIN6_INT_EDGE_0		0x00
#define PORT0_PIN6_INT_EDGE_1		0x01
#define PORT0_PIN6_INT_EDGE_2		0x02
#define PORT0_PIN6_INT_EDGE_3		0x03

#define PORT0_PIN7_INT_EDGE_0		0x00
#define PORT0_PIN7_INT_EDGE_1		0x01
#define PORT0_PIN7_INT_EDGE_2		0x02
#define PORT0_PIN7_INT_EDGE_3		0x03

#define PORT1_PIN0_INT_EDGE_0		0x00
#define PORT1_PIN0_INT_EDGE_1		0x01
#define PORT1_PIN0_INT_EDGE_2		0x02
#define PORT1_PIN0_INT_EDGE_3		0x03

#define PORT1_PIN1_INT_EDGE_0		0x00
#define PORT1_PIN1_INT_EDGE_1		0x01
#define PORT1_PIN1_INT_EDGE_2		0x02
#define PORT1_PIN1_INT_EDGE_3		0x03

#define PORT1_PIN2_INT_EDGE_0		0x00
#define PORT1_PIN2_INT_EDGE_1		0x01
#define PORT1_PIN2_INT_EDGE_2		0x02
#define PORT1_PIN2_INT_EDGE_3		0x03

#define PORT1_PIN3_INT_EDGE_0		0x00
#define PORT1_PIN3_INT_EDGE_1		0x01
#define PORT1_PIN3_INT_EDGE_2		0x02
#define PORT1_PIN3_INT_EDGE_3		0x03

#define PORT1_PIN4_INT_EDGE_0		0x00
#define PORT1_PIN4_INT_EDGE_1		0x01
#define PORT1_PIN4_INT_EDGE_2		0x02
#define PORT1_PIN4_INT_EDGE_3		0x03

#define PORT1_PIN5_INT_EDGE_0		0x00
#define PORT1_PIN5_INT_EDGE_1		0x01
#define PORT1_PIN5_INT_EDGE_2		0x02
#define PORT1_PIN5_INT_EDGE_3		0x03

#define PORT1_PIN6_INT_EDGE_0		0x00
#define PORT1_PIN6_INT_EDGE_1		0x01
#define PORT1_PIN6_INT_EDGE_2		0x02
#define PORT1_PIN6_INT_EDGE_3		0x03

#define PORT1_PIN7_INT_EDGE_0		0x00
#define PORT1_PIN7_INT_EDGE_1		0x01
#define PORT1_PIN7_INT_EDGE_2		0x02
#define PORT1_PIN7_INT_EDGE_3		0x03

#define PORT2_PIN0_INT_EDGE_0		0x00
#define PORT2_PIN0_INT_EDGE_1		0x01
#define PORT2_PIN0_INT_EDGE_2		0x02
#define PORT2_PIN0_INT_EDGE_3		0x03

#define PORT2_PIN1_INT_EDGE_0		0x00
#define PORT2_PIN1_INT_EDGE_1		0x01
#define PORT2_PIN1_INT_EDGE_2		0x02
#define PORT2_PIN1_INT_EDGE_3		0x03

#define PORT2_PIN2_INT_EDGE_0		0x00
#define PORT2_PIN2_INT_EDGE_1		0x01
#define PORT2_PIN2_INT_EDGE_2		0x02
#define PORT2_PIN2_INT_EDGE_3		0x03

#define PORT2_PIN3_INT_EDGE_0		0x00
#define PORT2_PIN3_INT_EDGE_1		0x01
#define PORT2_PIN3_INT_EDGE_2		0x02
#define PORT2_PIN3_INT_EDGE_3		0x03

#define PORT2_PIN4_INT_EDGE_0		0x00
#define PORT2_PIN4_INT_EDGE_1		0x01
#define PORT2_PIN4_INT_EDGE_2		0x02
#define PORT2_PIN4_INT_EDGE_3		0x03

#define PORT2_PIN5_INT_EDGE_0		0x00
#define PORT2_PIN5_INT_EDGE_1		0x01
#define PORT2_PIN5_INT_EDGE_2		0x02
#define PORT2_PIN5_INT_EDGE_3		0x03

#define PORT2_PIN6_INT_EDGE_0		0x00
#define PORT2_PIN6_INT_EDGE_1		0x01
#define PORT2_PIN6_INT_EDGE_2		0x02
#define PORT2_PIN6_INT_EDGE_3		0x03

#define PORT2_PIN7_INT_EDGE_0		0x00
#define PORT2_PIN7_INT_EDGE_1		0x01
#define PORT2_PIN7_INT_EDGE_2		0x02
#define PORT2_PIN7_INT_EDGE_3		0x03

//Interrupt Clear

#define PORT0_PIN0_INT_CLEAR		0x01
#define PORT0_PIN1_INT_CLEAR		0x01
#define PORT0_PIN2_INT_CLEAR		0x01
#define PORT0_PIN3_INT_CLEAR		0x01
#define PORT0_PIN4_INT_CLEAR		0x01
#define PORT0_PIN5_INT_CLEAR		0x01
#define PORT0_PIN6_INT_CLEAR		0x01
#define PORT0_PIN7_INT_CLEAR		0x01

#define PORT1_PIN0_INT_CLEAR		0x01
#define PORT1_PIN1_INT_CLEAR		0x01
#define PORT1_PIN2_INT_CLEAR		0x01
#define PORT1_PIN3_INT_CLEAR		0x01
#define PORT1_PIN4_INT_CLEAR		0x01
#define PORT1_PIN5_INT_CLEAR		0x01
#define PORT1_PIN6_INT_CLEAR		0x01
#define PORT1_PIN7_INT_CLEAR		0x01

#define PORT2_PIN0_INT_CLEAR		0x01
#define PORT2_PIN1_INT_CLEAR		0x01
#define PORT2_PIN2_INT_CLEAR		0x01
#define PORT2_PIN3_INT_CLEAR		0x01
#define PORT2_PIN4_INT_CLEAR		0x01
#define PORT2_PIN5_INT_CLEAR		0x01
#define PORT2_PIN6_INT_CLEAR		0x01
#define PORT2_PIN7_INT_CLEAR		0x01

/*!
 * @brief This defines the sensor specific information for I2C.
 */
typedef struct
{
    registerDeviceInfo_t deviceInfo; /*!< I2C device context. */
    ARM_DRIVER_I2C *pCommDrv;        /*!< Pointer to the i2c driver. */
    bool isInitialized;              /*!< whether sensor is intialized or not.*/
    uint16_t slaveAddress;           /*!< slave address.*/
} pcal6524_sensorhandle_t;

/*******************************************************************************
 * APIs
 ******************************************************************************/

/*!
 * @brief       Initializes the PCAL6524 sensor and its handle.
 * @details     This function initializes the sensor handle and configures the I2C bus.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   pBus            Pointer to the CMSIS API‑compatible I2C bus object.
 * @param[in]   index           I2C device index.
 * @param[in]   sAddress        Slave address of the device on the I2C bus.
 * @constraints Must be called before any other APIs. Ensure any previous API instance
 *              has completed execution before calling.
 * @return      Status returned by pcal6524_i2c_initialize().
 */
uint8_t pcal6524_i2c_initialize(pcal6524_sensorhandle_t *pSensorHandle,
                                ARM_DRIVER_I2C *pBus, uint8_t index, uint16_t sAddress);

/*!
 * @brief       Sends a reset command to the device via I2C.
 * @details     Performs a software reset of the board using I2C.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @return      Status returned by pcal6524_reset_via_i2c_command().
 */
uint8_t pcal6524_reset_via_i2c_command(pcal6524_sensorhandle_t *pSensorHandle);

/*!
 * @brief       Reads the device ID from the sensor.
 * @details     Fetches the device identification register.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   Device_Address  Device I2C address.
 * @param[out]  Device_ID       Pointer to store the device ID.
 * @return      Status returned by pcal6524_get_device_id().
 */
uint8_t pcal6524_get_device_id(pcal6524_sensorhandle_t *pSensorHandle,
                               uint16_t Device_Address, uint8_t *Device_ID);

/*!
 * @brief       Performs a hardware reset of the PCAL6524 device using the RST pin.
 * @details     Drives the external RESET (RST) pin of the PCAL6524 device to initiate
 *              a hardware reset sequence. This reset method restores all internal
 *              registers to their default power‑up values and reinitializes the device
 *              without requiring I2C communication. The application must ensure that
 *              the RST pin is properly connected and configured as a GPIO output.
 */
void pcal6524_reset_via_RST_pin(void);

/*!
 * @brief       Sets the logic level of the ADDR configuration pin.
 * @details     Controls the physical ADDR pin used by the PCAL6524 to determine its
 *              I2C slave address. This function allows dynamically selecting between
 *              available I2C addresses by driving the ADDR pin high or low. The pin
 *              must be connected to a controllable GPIO. Changing this pin affects the
 *              device address that must be used for subsequent I2C transactions.
 *
 * @param[in]   addr_pin_state
 *              Boolean state to drive the pin:
 *              - `true`  → drive ADDR pin HIGH
 *              - `false` → drive ADDR pin LOW
 */
void pcal6524_set_addr_pin_state(_Bool addr_pin_state);

/*!
 * @brief       Reads a register value.
 * @details     Reads a single register from the device.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   offset          Register address offset.
 * @param[out]  value           Pointer to store the register value.
 * @return      Status returned by pcal6524_read_register().
 */
uint8_t pcal6524_read_register(pcal6524_sensorhandle_t *pSensorHandle,
                               uint8_t offset, uint8_t *value);

/*!
 * @brief       Reads a group of 3 consecutive registers starting from the given offset.
 * @details     Useful for reading grouped configuration blocks belonging to the same register bank.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   offset          Starting register address.
 * @param[out]  RegBuff         Pointer to buffer to store 3 registers.
 * @return      Status returned by pcal6524_read_registers_group3().
 */
uint8_t pcal6524_read_registers_group3(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t offset, uint8_t *RegBuff);

/*!
 * @brief       Reads a group of 6 consecutive registers.
 * @details     Used to fetch bulk data for ports or advanced configuration registers.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   offset          Starting register address.
 * @param[out]  value           Pointer to buffer to store 6 register values.
 * @return      Status returned by pcal6524_read_registers_group6().
 */
uint8_t pcal6524_read_registers_group6(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t offset, uint8_t *value);

/*!
 * @brief       Reads the complete register map using auto‑increment read.
 * @details     Fetches the entire set of readable registers from the device in one
 *              continuous I2C transaction. This is useful for backup, debugging,
 *              or restoring full device configuration.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[out]  Reg_Buff        Pointer to buffer to store the full register snapshot.
 * @return      Status returned by pcal6524_command_read_all_reg().
 */
uint8_t pcal6524_command_read_all_reg(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t *Reg_Buff);

/*!
 * @brief       Writes a value to a register.
 * @details     Writes a value to a register with optional masking.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   offset          Register address offset.
 * @param[in]   value           Data to write.
 * @param[in]   mask            Bit mask for selective bit updates.
 * @return      Status returned by pcal6524_write_register().
 */
uint8_t pcal6524_write_register(pcal6524_sensorhandle_t *pSensorHandle,
                                uint8_t offset, uint8_t value, uint8_t mask);

/*!
 * @brief       Writes a group of 3 consecutive registers.
 * @details     Used for updating grouped configuration registers in one I2C transaction.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   offset          Starting register address.
 * @param[in]   RegBuff         Pointer to 3 bytes to be written.
 * @return      Status returned by pcal6524_write_registers_group3().
 */
uint8_t pcal6524_write_registers_group3(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t offset, uint8_t *RegBuff);

/*!
 * @brief       Writes a group of 6 consecutive registers.
 * @details     Useful for updating register blocks belonging to multiple ports or features.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   offset          Starting register offset.
 * @param[in]   RegBuff         Pointer to buffer with 6 bytes to write.
 * @return      Status returned by pcal6524_write_registers_group6().
 */
uint8_t pcal6524_write_registers_group6(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t offset, uint8_t *RegBuff);

/*!
 * @brief       Performs a block write to all registers.
 * @details     Writes a full device configuration snapshot to all writable registers.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   Reg_Buff        Pointer to buffer containing full register map image.
 * @return      Status returned by pcal6524_block_write_registers().
 */
uint8_t pcal6524_block_write_registers(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t *Reg_Buff);

/*!
 * @brief       Reads input status of a specific pin (without clearing interrupt).
 * @details     Reads the raw input state of the selected pin.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[out]  pin_status      Pointer to store the pin status.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_get_ip_status_port_pin().
 */
uint8_t pcal6524_get_ip_status_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *pin_status, uint8_t port, uint8_t pin);

/*!
 * @brief       Reads the input status of all ports and pins.
 * @details     Provides a snapshot of the real-time input state for the entire device.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[out]  pin_status      Pointer to buffer storing input status of all pins.
 * @return      Status returned by pcal6524_get_ip_statuss_all_ports_pins().
 */
uint8_t pcal6524_get_ip_statuss_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                               uint8_t *pin_status);

/*!
 * @brief       Reads input status of a pin (with interrupt clear).
 * @details     Reads input state and clears the associated interrupt flag.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[out]  pin_status      Pointer to store pin status.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_get_ip_state_port_pin().
 */
uint8_t pcal6524_get_ip_state_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t *pin_status, uint8_t port, uint8_t pin);

/*!
 * @brief       Reads the input state (with interrupt clear) for all pins.
 * @details     Clears interrupt flags while reading input states for all ports.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[out]  pin_status      Pointer to buffer storing states for all pins.
 * @return      Status returned by pcal6524_get_ip_states_all_ports_pins().
 */
uint8_t pcal6524_get_ip_states_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                              uint8_t *pin_status);

/*!
 * @brief       Controls LED output state for a specific pin.
 * @details     Sets the output high or low for the selected pin.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   op_state        Desired output state (0/1).
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_set_op_state_port_pin().
 */
uint8_t pcal6524_set_op_state_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t op_state, uint8_t port, uint8_t pin);

/*!
 * @brief       Sets the output state for all ports and pins.
 * @details     Updates the logic level (0 = low, 1 = high) of all device pins in
 *              one operation. The provided buffer must contain output state values
 *              indexed per port in device order.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   op_states       Pointer to an array containing output states.
 * @return      Status returned by pcal6524_set_op_state_all_ports_pins().
 */
uint8_t pcal6524_set_op_state_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t *op_states);

/*!
 * @brief       Sets polarity inversion for a pin.
 * @details     Enables or disables polarity inversion.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   en              Enable (1) or disable (0).
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_en_pol_inv_port_pin().
 */
uint8_t pcal6524_en_pol_inv_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                     uint8_t en, uint8_t port, uint8_t pin);

/*!
 * @brief       Enables or disables polarity inversion for all ports and pins.
 * @details     Applies polarity inversion configuration to every pin in all ports.
 *              A value of 1 inverts input logic; 0 retains normal polarity.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   Pivs            Pointer to an array containing inversion enable bits per pin.
 * @return      Status returned by pcal6524_en_pol_inv_all_ports_pins().
 */
uint8_t pcal6524_en_pol_inv_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                           uint8_t *Pivs);

/*!
 * @brief       Configures direction (input/output) of a pin.
 * @details     Sets pin as input (1) or output (0).
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   dir             Direction to set.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_set_dir_port_pin().
 */
uint8_t pcal6524_set_dir_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                  uint8_t dir, uint8_t port, uint8_t pin);

/*!
 * @brief       Configures direction (input/output) for all ports and pins.
 * @details     Updates the direction of all pins simultaneously. Each bit determines whether
 *              the corresponding pin is configured as input (1) or output (0).
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   dirs            Pointer to array containing direction configuration.
 * @return      Status returned by pcal6524_set_dir_all_ports_pins().
 */
uint8_t pcal6524_set_dir_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *dirs);

/*!
 * @brief       Sets output drive strength for a specific pin.
 * @details     Configures drive strength for pins on any port.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   drv_strength    Drive strength value.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_set_op_drv_strength_port_pin().
 */
uint8_t pcal6524_set_op_drv_strength_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                              uint8_t drv_strength, uint8_t port, uint8_t pin);

/*!
 * @brief       Sets output drive strength for all ports and pins.
 * @details     Configures the drive strength settings as a batch update.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   drv_strengths   Pointer to array of drive strength settings per port/pin.
 * @return      Status returned by pcal6524_set_op_drv_strength_all_ports_pins().
 */
uint8_t pcal6524_set_op_drv_strength_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                    uint8_t *drv_strengths);

/*!
 * @brief       Enables or disables input latch for a pin.
 * @details     Controls whether input latch is active.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @param[in]   en              Enable (1) or disable (0).
 * @return      Status returned by pcal6524_en_input_latch_port_pin().
 */
uint8_t pcal6524_en_input_latch_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                         uint8_t port, uint8_t pin, uint8_t en);

/*!
 * @brief       Enables or disables input latch for all ports and pins.
 * @details     Configures latching behavior on every pin in one operation.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   en              Pointer to array of enable/disable values.
 * @return      Status returned by pcal6524_en_input_latch_all_ports_pins().
 */
uint8_t pcal6524_en_input_latch_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                               uint8_t *en);

/*!
 * @brief       Enables or disables pull‑up/pull‑down for a pin.
 * @details     Controls pull configuration enable state.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @param[in]   en              Enable (1) or disable (0).
 * @return      Status returned by pcal6524_en_pull_port_pin().
 */
uint8_t pcal6524_en_pull_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                  uint8_t en, uint8_t port, uint8_t pin);

/*!
 * @brief       Enables or disables pull‑up/pull‑down for all pins.
 * @details     Bulk update of pull-enable configuration across all ports.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   en              Pointer to buffer of enable/disable values.
 * @return      Status returned by pcal6524_en_pull_all_ports_pins().
 */
uint8_t pcal6524_en_pull_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t *en);


/*!
 * @brief       Selects pull‑up or pull‑down for a pin.
 * @details     Configures the pull direction (pull‑up/pull‑down).
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   pull            Pull config value.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_select_pull_port_pin().
 */
uint8_t pcal6524_select_pull_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t pull, uint8_t port, uint8_t pin);

/*!
 * @brief       Applies pull‑up / pull‑down configuration for all pins.
 * @details     Sets pull direction for each pin across all ports. Each byte in the
 *              array selects the pull mode for the corresponding pin:
 *              0 = Pull‑down, 1 = Pull‑up.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   pull            Pointer to array containing pull direction values.
 * @return      Status returned by pcal6524_select_pull_all_ports_pins().
 */
uint8_t pcal6524_select_pull_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                            uint8_t *pull);

/*!
 * @brief       Enables or disables interrupt mask for a pin.
 * @details     Controls whether interrupt for a pin is masked.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   en              Enable (1) or disable (0).
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_en_intr_msk_port_pin().
 */
uint8_t pcal6524_en_intr_msk_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t en, uint8_t port, uint8_t pin);

/*!
 * @brief       Enables or disables interrupt mask for all ports and pins.
 * @details     Configures interrupt mask bits for the entire device in one shot.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   en              Pointer to mask enable/disable array.
 * @return      Status returned by pcal6524_en_intr_msk_all_ports_pins().
 */
uint8_t pcal6524_en_intr_msk_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                            uint8_t *en);

/*!
 * @brief       Reads interrupt status for a pin.
 * @details     Reads the interrupt flag for the selected pin.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[out]  int_status      Pointer to store interrupt status.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_get_intr_status_port_pin().
 */
uint8_t pcal6524_get_intr_status_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                          uint8_t *int_status, uint8_t port, uint8_t pin);

/*!
 * @brief       Reads interrupt status for all pins.
 * @details     Fetches current interrupt flags for the entire device.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[out]  int_statuss     Pointer to buffer storing interrupt flags.
 * @return      Status returned by pcal6524_get_intr_status_all_ports_pins().
 */
uint8_t pcal6524_get_intr_status_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                uint8_t *int_statuss);

/*!
 * @brief       Configures output mode (push‑pull/open‑drain) for a port.
 * @details     Applies one mode to all pins of a port.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   pp_or_od        Output mode.
 * @param[in]   port            Port number.
 * @return      Status returned by pcal6524_select_pp_od_port().
 */
uint8_t pcal6524_select_pp_od_port(pcal6524_sensorhandle_t *pSensorHandle,
                                   uint8_t pp_or_od, uint8_t port);

/*!
 * @brief       Sets interrupt edge type for a pin.
 * @details     Configures rising/falling/both edges.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   intr_edge_type  Edge type.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_set_intr_edge_type_port_pin().
 */
uint8_t pcal6524_set_intr_edge_type_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t intr_edge_type,
                                             uint8_t port, uint8_t pin);

/*!
 * @brief       Sets interrupt edge type for all pins.
 * @details     Configures rising/falling/both edges for all pins in a batch update.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   intr_edge_type  Pointer to array of edge types.
 * @return      Status returned by pcal6524_set_intr_edge_type_all_ports_pins().
 */
uint8_t pcal6524_set_intr_edge_type_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                                   uint8_t *intr_edge_type);

/*!
 * @brief       Clears the interrupt flag for a specific pin.
 * @details     Acknowledges and clears any pending interrupt associated with the
 *              selected pin. This must be called after reading interrupt status
 *              when edge/level triggered events are used.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_clr_intr_port_pin().
 */
uint8_t pcal6524_clr_intr_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                   uint8_t port, uint8_t pin);

/*!
 * @brief       Clears interrupt flags for all ports and pins.
 * @details     Clears pending interrupt conditions across the entire device.
 *              This function is typically used during global reset or after
 *              processing multi‑pin interrupt events.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @return      Status returned by pcal6524_clr_intr_all_ports_pins().
 */
uint8_t pcal6524_clr_intr_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle);

/*!
 * @brief       Sets the output mode for a specific pin (push‑pull or open‑drain).
 * @details     Configures the electrical output driver type for the selected pin.
 *              0 = Push‑pull, 1 = Open‑drain.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   pp_or_od        Output driver mode.
 * @param[in]   port            Port number.
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_select_pp_od_port_pin().
 */
uint8_t pcal6524_select_pp_od_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                       uint8_t pp_or_od,
                                       uint8_t port, uint8_t pin);

/*!
 * @brief       Sets push‑pull / open‑drain configuration for all pins.
 * @details     Applies output type configuration for every pin across all device
 *              ports. Each bit in the configuration array defines whether the
 *              corresponding pin operates in push‑pull (0) or open‑drain (1) mode.
 * @param[in]   pSensorHandle   Pointer to the sensor handle.
 * @param[in]   pp_or_ods       Pointer to output type configuration array.
 * @return      Status returned by pcal6524_select_pp_od_all_ports_pins().
 */
uint8_t pcal6524_select_pp_od_all_ports_pins(pcal6524_sensorhandle_t *pSensorHandle,
                                             uint8_t *pp_or_ods);

/*!
 * @brief       Enables or disables switch debounce for port 0 and port 1.
 * @details     Configures debounce on selected pin (ports 0/1 only).
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   en              Enable (1) or disable (0).
 * @param[in]   port            Port number (0 or 1).
 * @param[in]   pin             Pin number.
 * @return      Status returned by pcal6524_en_switch_deb_port_pin().
 */
uint8_t pcal6524_en_switch_deb_port_pin(pcal6524_sensorhandle_t *pSensorHandle,
                                        uint8_t en, uint8_t port, uint8_t pin);

/*!
 * @brief       Sets switch debounce count for ports 0 and 1.
 * @details     Applies a global debounce count configuration.
 * @param[in]   pSensorHandle   Pointer to sensor handle.
 * @param[in]   count           Debounce count value.
 * @return      Status returned by pcal6524_set_switch_deb_count().
 */
uint8_t pcal6524_set_switch_deb_count(pcal6524_sensorhandle_t *pSensorHandle,
                                      uint8_t count);

#endif // pcal6524_UK_H_
