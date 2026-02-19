/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
 * @file pcal6524.h
 * @brief This file contains the PCAL6524 gpio expander register definitions, access macros etc
 */
#ifndef pcal6524_H_
#define pcal6524_H_
#include "stdint.h"
/**
 **
 **  @brief The pcal6524 Register Map.
 */

#define PCAL6524_PORT0	0
#define	PCAL6524_PORT1	1
#define	PCAL6524_PORT2	2

#define	PCAL6524_PIN0			0
#define	PCAL6524_PIN1			1
#define	PCAL6524_PIN2			2
#define	PCAL6524_PIN3			3
#define	PCAL6524_PIN4			4
#define	PCAL6524_PIN5			5
#define	PCAL6524_PIN6			6
#define	PCAL6524_PIN7			7

#define PCAL6524_TOT_REGS_NUM	52
#define INTR_CLEAR				1

enum
{
	/*********/
	pcal6524_Inp0 = 0x00,
	pcal6524_Inp1 = 0x01,
	pcal6524_Inp2 = 0x02,
	pcal6524_Op0 = 0x04,
	pcal6524_Op1 = 0x05,
	pcal6524_Op2 = 0x06,
	pcal6524_Pi0 = 0x08,
	pcal6524_Pi1 = 0x09,
	pcal6524_Pi2 = 0x0A,
	pcal6524_Cfg0 = 0x0C,
	pcal6524_Cfg1 = 0x0D,
	pcal6524_Cfg2 = 0x0E,
	pcal6524_OpDr0a = 0x40,
	pcal6524_OpDr0b = 0x41,
	pcal6524_OpDr1a = 0x42,
	pcal6524_OpDr1b = 0x43,
	pcal6524_OpDr2a = 0x44,
	pcal6524_OpDr2b = 0x45,
	pcal6524_InLat0 = 0x48,
	pcal6524_InLat1 = 0x49,
	pcal6524_InLat2 = 0x4A,
	pcal6524_PuPdEn0 = 0x4C,
	pcal6524_PuPdEn1 = 0x4D,
	pcal6524_PuPdEn2 = 0x4E,
	pcal6524_PuPdSel0 = 0x50,
	pcal6524_PuPdSel1 = 0x51,
	pcal6524_PuPdSel2 = 0x52,
	pcal6524_IntMsk0 = 0x54,
	pcal6524_IntMsk1 = 0x55,
	pcal6524_IntMsk2 = 0x56,
	pcal6524_IntSts0 = 0x58,
	pcal6524_IntSts1 = 0x59,
	pcal6524_IntSts2 = 0x5A,
	pcal6524_OpConf = 0x5C,
	pcal6524_IntEdg0a = 0x60,
	pcal6524_IntEdg0b = 0x61,
	pcal6524_IntEdg1a = 0x62,
	pcal6524_IntEdg1b = 0x63,
	pcal6524_IntEdg2a = 0x64,
	pcal6524_IntEdg2b = 0x65,
	pcal6524_IntClr0 = 0x68,
	pcal6524_IntClr1 = 0x69,
	pcal6524_IntClr2 = 0x6A,
	pcal6524_InpSts0 = 0x6C,
	pcal6524_InpSts1 = 0x6D,
	pcal6524_InpSts2 = 0x6E,
	pcal6524_IndvOpConf0 = 0x70,
	pcal6524_IndvOpConf1 = 0x71,
	pcal6524_IndvOpConf2 = 0x72,
	pcal6524_SwitchDebEn0 = 0x74,
	pcal6524_SwitchDebEn1 = 0x75,
	pcal6524_SwitchDebCount = 0x76,
};


/*Definitions*/
#define PCAL6524_REG_SIZE_BYTES			1
#define PCAL6524_DEV_ADDR0			(0x22) /*!< Device Address Value. */
#define PCAL6524_DEV_ADDR1			(0x23) /*!< Device Address Value. */
#define PCAL6524_DEV_ADDR0_8BIT		(0x44) /*!< Device Address Value. */
#define PCAL6524_DEV_ADDR1_8BIT		(0x46) /*!< Device Address Value. */
#define PCAL6524_READ_DEV_ID_CMD	(0x7C)

/**/

/*
 * Register: Input Port Register 0
 * Enum: pcal6524_Inp0
 * --
 * Offset: 0x00
 */
typedef union
{
	struct
	{
		uint8_t Inp0_0 : 1;

		uint8_t Inp0_1 : 1;

		uint8_t Inp0_2 : 1;

		uint8_t Inp0_3 : 1;

		uint8_t Inp0_4 : 1;

		uint8_t Inp0_5 : 1;

		uint8_t Inp0_6 : 1;

		uint8_t Inp0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INP0;

/*
 * Input Port Register 0 - Bit field Mask definitions
 */
#define pcal6524_INP0_7_MASK   ((uint8_t)0x80)
#define pcal6524_INP0_7_SHIFT  ((uint8_t)7)

#define pcal6524_INP0_6_MASK   ((uint8_t)0x40)
#define pcal6524_INP0_6_SHIFT  ((uint8_t)6)

#define pcal6524_INP0_5_MASK   ((uint8_t)0x20)
#define pcal6524_INP0_5_SHIFT  ((uint8_t)5)

#define pcal6524_INP0_4_MASK   ((uint8_t)0x10)
#define pcal6524_INP0_4_SHIFT  ((uint8_t)4)

#define pcal6524_INP0_3_MASK   ((uint8_t)0x08)
#define pcal6524_INP0_3_SHIFT  ((uint8_t)3)

#define pcal6524_INP0_2_MASK   ((uint8_t)0x04)
#define pcal6524_INP0_2_SHIFT  ((uint8_t)2)

#define pcal6524_INP0_1_MASK   ((uint8_t)0x02)
#define pcal6524_INP0_1_SHIFT  ((uint8_t)1)

#define pcal6524_INP0_0_MASK   ((uint8_t)0x01)
#define pcal6524_INP0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Input Port Register 1
 * Enum: pcal6524_Inp1
 * --
 * Offset: 0x01
 */
typedef union
{
	struct
	{
		uint8_t Inp1_0 : 1;

		uint8_t Inp1_1 : 1;

		uint8_t Inp1_2 : 1;

		uint8_t Inp1_3 : 1;

		uint8_t Inp1_4 : 1;

		uint8_t Inp1_5 : 1;

		uint8_t Inp1_6 : 1;

		uint8_t Inp1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INP1;

/*
 * Input Port Register 1 - Bit field Mask definitions
 */
#define pcal6524_INP1_7_MASK   ((uint8_t)0x80)
#define pcal6524_INP1_7_SHIFT  ((uint8_t)7)

#define pcal6524_INP1_6_MASK   ((uint8_t)0x40)
#define pcal6524_INP1_6_SHIFT  ((uint8_t)6)

#define pcal6524_INP1_5_MASK   ((uint8_t)0x20)
#define pcal6524_INP1_5_SHIFT  ((uint8_t)5)

#define pcal6524_INP1_4_MASK   ((uint8_t)0x10)
#define pcal6524_INP1_4_SHIFT  ((uint8_t)4)

#define pcal6524_INP1_3_MASK   ((uint8_t)0x08)
#define pcal6524_INP1_3_SHIFT  ((uint8_t)3)

#define pcal6524_INP1_2_MASK   ((uint8_t)0x04)
#define pcal6524_INP1_2_SHIFT  ((uint8_t)2)

#define pcal6524_INP1_1_MASK   ((uint8_t)0x02)
#define pcal6524_INP1_1_SHIFT  ((uint8_t)1)

#define pcal6524_INP1_0_MASK   ((uint8_t)0x01)
#define pcal6524_INP1_0_SHIFT  ((uint8_t)0)

/*
 * Register: Input Port Register 2
 * Enum: pcal6524_Inp2
 * --
 * Offset: 0x02
 */
typedef union
{
	struct
	{
		uint8_t Inp2_0 : 1;

		uint8_t Inp2_1 : 1;

		uint8_t Inp2_2 : 1;

		uint8_t Inp2_3 : 1;

		uint8_t Inp2_4 : 1;

		uint8_t Inp2_5 : 1;

		uint8_t Inp2_6 : 1;

		uint8_t Inp2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INP2;

/*
 * Input Port Register 2 - Bit field Mask definitions
 */
#define pcal6524_INP2_7_MASK   ((uint8_t)0x80)
#define pcal6524_INP2_7_SHIFT  ((uint8_t)7)

#define pcal6524_INP2_6_MASK   ((uint8_t)0x40)
#define pcal6524_INP2_6_SHIFT  ((uint8_t)6)

#define pcal6524_INP2_5_MASK   ((uint8_t)0x20)
#define pcal6524_INP2_5_SHIFT  ((uint8_t)5)

#define pcal6524_INP2_4_MASK   ((uint8_t)0x10)
#define pcal6524_INP2_4_SHIFT  ((uint8_t)4)

#define pcal6524_INP2_3_MASK   ((uint8_t)0x08)
#define pcal6524_INP2_3_SHIFT  ((uint8_t)3)

#define pcal6524_INP2_2_MASK   ((uint8_t)0x04)
#define pcal6524_INP2_2_SHIFT  ((uint8_t)2)

#define pcal6524_INP2_1_MASK   ((uint8_t)0x02)
#define pcal6524_INP2_1_SHIFT  ((uint8_t)1)

#define pcal6524_INP2_0_MASK   ((uint8_t)0x01)
#define pcal6524_INP2_0_SHIFT  ((uint8_t)0)


/*
 * Register: Output Port Register 0
 * Enum: pcal6524_Op0
 * --
 * Offset : 0x04
 */

typedef union
{
	struct
	{
		uint8_t Op0_0 : 1;

		uint8_t Op0_1 : 1;

		uint8_t Op0_2 : 1;

		uint8_t Op0_3 : 1;

		uint8_t Op0_4 : 1;

		uint8_t Op0_5 : 1;

		uint8_t Op0_6 : 1;

		uint8_t Op0_7 : 1;

	}b;
	uint8_t w;

} pcal6524_OP0;

/*
 * Output Port Register 0 - Bit field Mask definitions
 */
#define pcal6524_OP0_7_MASK   ((uint8_t)0x80)
#define pcal6524_OP0_7_SHIFT  ((uint8_t)7)

#define pcal6524_OP0_6_MASK   ((uint8_t)0x40)
#define pcal6524_OP0_6_SHIFT  ((uint8_t)6)

#define pcal6524_OP0_5_MASK   ((uint8_t)0x20)
#define pcal6524_OP0_5_SHIFT  ((uint8_t)5)

#define pcal6524_OP0_4_MASK   ((uint8_t)0x10)
#define pcal6524_OP0_4_SHIFT  ((uint8_t)4)

#define pcal6524_OP0_3_MASK   ((uint8_t)0x08)
#define pcal6524_OP0_3_SHIFT  ((uint8_t)3)

#define pcal6524_OP0_2_MASK   ((uint8_t)0x04)
#define pcal6524_OP0_2_SHIFT  ((uint8_t)2)

#define pcal6524_OP0_1_MASK   ((uint8_t)0x02)
#define pcal6524_OP0_1_SHIFT  ((uint8_t)1)

#define pcal6524_OP0_0_MASK   ((uint8_t)0x01)
#define pcal6524_OP0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Output Port Register 1
 * Enum: pcal6524_Op1
 * --
 * Offset : 0x05
 */

typedef union
{
	struct
	{
		uint8_t Op1_0 : 1;

		uint8_t Op1_1 : 1;

		uint8_t Op1_2 : 1;

		uint8_t Op1_3 : 1;

		uint8_t Op1_4 : 1;

		uint8_t Op1_5 : 1;

		uint8_t Op1_6 : 1;

		uint8_t Op1_7 : 1;

	}b;
	uint8_t w;

} pcal6524_OP1;

/*
 * Output Port Register 1 - Bit field Mask definitions
 */
#define pcal6524_OP1_7_MASK   ((uint8_t)0x80)
#define pcal6524_OP1_7_SHIFT  ((uint8_t)7)

#define pcal6524_OP1_6_MASK   ((uint8_t)0x40)
#define pcal6524_OP1_6_SHIFT  ((uint8_t)6)

#define pcal6524_OP1_5_MASK   ((uint8_t)0x20)
#define pcal6524_OP1_5_SHIFT  ((uint8_t)5)

#define pcal6524_OP1_4_MASK   ((uint8_t)0x10)
#define pcal6524_OP1_4_SHIFT  ((uint8_t)4)

#define pcal6524_OP1_3_MASK   ((uint8_t)0x08)
#define pcal6524_OP1_3_SHIFT  ((uint8_t)3)

#define pcal6524_OP1_2_MASK   ((uint8_t)0x04)
#define pcal6524_OP1_2_SHIFT  ((uint8_t)2)

#define pcal6524_OP1_1_MASK   ((uint8_t)0x02)
#define pcal6524_OP1_1_SHIFT  ((uint8_t)1)

#define pcal6524_OP1_0_MASK   ((uint8_t)0x01)
#define pcal6524_OP1_0_SHIFT  ((uint8_t)0)


/*
 * Register: Output Port Register 1
 * Enum: pcal6524_Op2
 * --
 * Offset : 0x06
 */

typedef union
{
	struct
	{
		uint8_t Op2_0 : 1;

		uint8_t Op2_1 : 1;

		uint8_t Op2_2 : 1;

		uint8_t Op2_3 : 1;

		uint8_t Op2_4 : 1;

		uint8_t Op2_5 : 1;

		uint8_t Op2_6 : 1;

		uint8_t Op2_7 : 1;

	}b;
	uint8_t w;

} pcal6524_OP2;

/*
 * Output Port Register 2 - Bit field Mask definitions
 */
#define pcal6524_OP2_7_MASK   ((uint8_t)0x80)
#define pcal6524_OP2_7_SHIFT  ((uint8_t)7)

#define pcal6524_OP2_6_MASK   ((uint8_t)0x40)
#define pcal6524_OP2_6_SHIFT  ((uint8_t)6)

#define pcal6524_OP2_5_MASK   ((uint8_t)0x20)
#define pcal6524_OP2_5_SHIFT  ((uint8_t)5)

#define pcal6524_OP2_4_MASK   ((uint8_t)0x10)
#define pcal6524_OP2_4_SHIFT  ((uint8_t)4)

#define pcal6524_OP2_3_MASK   ((uint8_t)0x08)
#define pcal6524_OP2_3_SHIFT  ((uint8_t)3)

#define pcal6524_OP2_2_MASK   ((uint8_t)0x04)
#define pcal6524_OP2_2_SHIFT  ((uint8_t)2)

#define pcal6524_OP2_1_MASK   ((uint8_t)0x02)
#define pcal6524_OP2_1_SHIFT  ((uint8_t)1)

#define pcal6524_OP2_0_MASK   ((uint8_t)0x01)
#define pcal6524_OP2_0_SHIFT  ((uint8_t)0)


/*
 * Register: Polarity Inversion Register 0
 * Enum: pcal6524_Pi0
 * --
 * Offset: 0x08
 */
typedef union
{
	struct
	{
		uint8_t Pi0_0 : 1;

		uint8_t Pi0_1 : 1;

		uint8_t Pi0_2 : 1;

		uint8_t Pi0_3 : 1;

		uint8_t Pi0_4 : 1;

		uint8_t Pi0_5 : 1;

		uint8_t Pi0_6 : 1;

		uint8_t Pi0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_PI0;

/*
 * Polarity Inversion Register 0 - Bit field Mask definitions
 */
#define pcal6524_PI0_7_MASK   ((uint8_t)0x80)
#define pcal6524_PI0_7_SHIFT  ((uint8_t)7)

#define pcal6524_PI0_6_MASK   ((uint8_t)0x40)
#define pcal6524_PI0_6_SHIFT  ((uint8_t)6)

#define pcal6524_PI0_5_MASK   ((uint8_t)0x20)
#define pcal6524_PI0_5_SHIFT  ((uint8_t)5)

#define pcal6524_PI0_4_MASK   ((uint8_t)0x10)
#define pcal6524_PI0_4_SHIFT  ((uint8_t)4)

#define pcal6524_PI0_3_MASK   ((uint8_t)0x08)
#define pcal6524_PI0_3_SHIFT  ((uint8_t)3)

#define pcal6524_PI0_2_MASK   ((uint8_t)0x04)
#define pcal6524_PI0_2_SHIFT  ((uint8_t)2)

#define pcal6524_PI0_1_MASK   ((uint8_t)0x02)
#define pcal6524_PI0_1_SHIFT  ((uint8_t)1)

#define pcal6524_PI0_0_MASK   ((uint8_t)0x01)
#define pcal6524_PI0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Polarity Inversion Register 1
 * Enum: pcal6524_Pi1
 * --
 * Offset: 0x09
 */
typedef union
{
	struct
	{
		uint8_t Pi1_0 : 1;

		uint8_t Pi1_1 : 1;

		uint8_t Pi1_2 : 1;

		uint8_t Pi1_3 : 1;

		uint8_t Pi1_4 : 1;

		uint8_t Pi1_5 : 1;

		uint8_t Pi1_6 : 1;

		uint8_t Pi1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_PI1;

/*
 * Polarity Inversion Register 1 - Bit field Mask definitions
 */
#define pcal6524_PI1_7_MASK   ((uint8_t)0x80)
#define pcal6524_PI1_7_SHIFT  ((uint8_t)7)

#define pcal6524_PI1_6_MASK   ((uint8_t)0x40)
#define pcal6524_PI1_6_SHIFT  ((uint8_t)6)

#define pcal6524_PI1_5_MASK   ((uint8_t)0x20)
#define pcal6524_PI1_5_SHIFT  ((uint8_t)5)

#define pcal6524_PI1_4_MASK   ((uint8_t)0x10)
#define pcal6524_PI1_4_SHIFT  ((uint8_t)4)

#define pcal6524_PI1_3_MASK   ((uint8_t)0x08)
#define pcal6524_PI1_3_SHIFT  ((uint8_t)3)

#define pcal6524_PI1_2_MASK   ((uint8_t)0x04)
#define pcal6524_PI1_2_SHIFT  ((uint8_t)2)

#define pcal6524_PI1_1_MASK   ((uint8_t)0x02)
#define pcal6524_PI1_1_SHIFT  ((uint8_t)1)

#define pcal6524_PI1_0_MASK   ((uint8_t)0x01)
#define pcal6524_PI1_0_SHIFT  ((uint8_t)0)


/*
 * Register: Polarity Inversion Register 2
 * Enum: pcal6524_Pi2
 * --
 * Offset: 0x0A
 */
typedef union
{
	struct
	{
		uint8_t Pi2_0 : 1;

		uint8_t Pi2_1 : 1;

		uint8_t Pi2_2 : 1;

		uint8_t Pi2_3 : 1;

		uint8_t Pi2_4 : 1;

		uint8_t Pi2_5 : 1;

		uint8_t Pi2_6 : 1;

		uint8_t Pi2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_PI2;

/*
 * Polarity Inversion Register 2 - Bit field Mask definitions
 */
#define pcal6524_PI2_7_MASK   ((uint8_t)0x80)
#define pcal6524_PI2_7_SHIFT  ((uint8_t)7)

#define pcal6524_PI2_6_MASK   ((uint8_t)0x40)
#define pcal6524_PI2_6_SHIFT  ((uint8_t)6)

#define pcal6524_PI2_5_MASK   ((uint8_t)0x20)
#define pcal6524_PI2_5_SHIFT  ((uint8_t)5)

#define pcal6524_PI2_4_MASK   ((uint8_t)0x10)
#define pcal6524_PI2_4_SHIFT  ((uint8_t)4)

#define pcal6524_PI2_3_MASK   ((uint8_t)0x08)
#define pcal6524_PI2_3_SHIFT  ((uint8_t)3)

#define pcal6524_PI2_2_MASK   ((uint8_t)0x04)
#define pcal6524_PI2_2_SHIFT  ((uint8_t)2)

#define pcal6524_PI2_1_MASK   ((uint8_t)0x02)
#define pcal6524_PI2_1_SHIFT  ((uint8_t)1)

#define pcal6524_PI2_0_MASK   ((uint8_t)0x01)
#define pcal6524_PI2_0_SHIFT  ((uint8_t)0)

/*
 * Register: Configuration Register 0
 * Enum: pcal6524_Cfg0
 * --
 * Offset: 0x0C
 */
typedef union
{
	struct
	{
		uint8_t Cfg0_0 : 1;

		uint8_t Cfg0_1 : 1;

		uint8_t Cfg0_2 : 1;

		uint8_t Cfg0_3 : 1;

		uint8_t Cfg0_4 : 1;

		uint8_t Cfg0_5 : 1;

		uint8_t Cfg0_6 : 1;

		uint8_t Cfg0_7 : 1;
	}b;
	uint8_t w;
}pcal6524_CFG0;
/*
 * Configuration Register 0 - Bit field mask definitions
 */

#define pcal6524_CFG0_7_MASK ((uint8_t)0x80)
#define pcal6524_CFG0_7_SHIFT ((uint8_t)7)

#define pcal6524_CFG0_6_MASK ((uint8_t)0x40)
#define pcal6524_CFG0_6_SHIFT ((uint8_t)6)

#define pcal6524_CFG0_5_MASK ((uint8_t)0x20)
#define pcal6524_CFG0_5_SHIFT ((uint8_t)5)

#define pcal6524_CFG0_4_MASK ((uint8_t)0x10)
#define pcal6524_CFG0_4_SHIFT ((uint8_t)4)

#define pcal6524_CFG0_3_MASK ((uint8_t)0x08)
#define pcal6524_CFG0_3_SHIFT ((uint8_t)3)

#define pcal6524_CFG0_2_MASK ((uint8_t)0x04)
#define pcal6524_CFG0_2_SHIFT ((uint8_t)2)

#define pcal6524_CFG0_1_MASK ((uint8_t)0x02)
#define pcal6524_CFG0_1_SHIFT ((uint8_t)1)

#define pcal6524_CFG0_0_MASK ((uint8_t)0x01)
#define pcal6524_CFG0_0_SHIFT ((uint8_t)0)

/*
 * Register: Configuration Register 1
 * Enum: pcal6524_Cfg1
 * --
 * Offset: 0x0D
 */
typedef union
{
	struct
	{
		uint8_t Cfg1_0 : 1;

		uint8_t Cfg1_1 : 1;

		uint8_t Cfg1_2 : 1;

		uint8_t Cfg1_3 : 1;

		uint8_t Cfg1_4 : 1;

		uint8_t Cfg1_5 : 1;

		uint8_t Cfg1_6 : 1;

		uint8_t Cfg1_7 : 1;
	}b;
	uint8_t w;
}pcal6524_CFG1;
/*
 * Configuration Register 1 - Bit field mask definitions
 */

#define pcal6524_CFG1_7_MASK ((uint8_t)0x80)
#define pcal6524_CFG1_7_SHIFT ((uint8_t)7)

#define pcal6524_CFG1_6_MASK ((uint8_t)0x40)
#define pcal6524_CFG1_6_SHIFT ((uint8_t)6)

#define pcal6524_CFG1_5_MASK ((uint8_t)0x20)
#define pcal6524_CFG1_5_SHIFT ((uint8_t)5)

#define pcal6524_CFG1_4_MASK ((uint8_t)0x10)
#define pcal6524_CFG1_4_SHIFT ((uint8_t)4)

#define pcal6524_CFG1_3_MASK ((uint8_t)0x08)
#define pcal6524_CFG1_3_SHIFT ((uint8_t)3)

#define pcal6524_CFG1_2_MASK ((uint8_t)0x04)
#define pcal6524_CFG1_2_SHIFT ((uint8_t)2)

#define pcal6524_CFG1_1_MASK ((uint8_t)0x02)
#define pcal6524_CFG1_1_SHIFT ((uint8_t)1)

#define pcal6524_CFG1_0_MASK ((uint8_t)0x01)
#define pcal6524_CFG1_0_SHIFT ((uint8_t)0)


/*
 * Register: Configuration Register 2
 * Enum: pcal6524_Cfg2
 * --
 * Offset: 0x0E
 */
typedef union
{
	struct
	{
		uint8_t Cfg2_0 : 1;

		uint8_t Cfg2_1 : 1;

		uint8_t Cfg2_2 : 1;

		uint8_t Cfg2_3 : 1;

		uint8_t Cfg2_4 : 1;

		uint8_t Cfg2_5 : 1;

		uint8_t Cfg2_6 : 1;

		uint8_t Cfg2_7 : 1;
	}b;
	uint8_t w;
}pcal6524_CFG2;
/*
 * Configuration Register 2 - Bit field mask definitions
 */

#define pcal6524_CFG2_7_MASK ((uint8_t)0x80)
#define pcal6524_CFG2_7_SHIFT ((uint8_t)7)

#define pcal6524_CFG2_6_MASK ((uint8_t)0x40)
#define pcal6524_CFG2_6_SHIFT ((uint8_t)6)

#define pcal6524_CFG2_5_MASK ((uint8_t)0x20)
#define pcal6524_CFG2_5_SHIFT ((uint8_t)5)

#define pcal6524_CFG2_4_MASK ((uint8_t)0x10)
#define pcal6524_CFG2_4_SHIFT ((uint8_t)4)

#define pcal6524_CFG2_3_MASK ((uint8_t)0x08)
#define pcal6524_CFG2_3_SHIFT ((uint8_t)3)

#define pcal6524_CFG2_2_MASK ((uint8_t)0x04)
#define pcal6524_CFG2_2_SHIFT ((uint8_t)2)

#define pcal6524_CFG2_1_MASK ((uint8_t)0x02)
#define pcal6524_CFG2_1_SHIFT ((uint8_t)1)

#define pcal6524_CFG2_0_MASK ((uint8_t)0x01)
#define pcal6524_CFG2_0_SHIFT ((uint8_t)0)


/*
 * Register: Output drive strength Register 0a
 * Enum: pcal6524_OpDr0a
 * --
 * Offset: 0x40
 */

typedef union
{
	struct
	{
		uint8_t OpDr0a_0 : 2;

		uint8_t OpDr0a_1 : 2;

		uint8_t OpDr0a_2 : 2;

		uint8_t OpDr0a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR0A;

/*
 * Output Drive Strength 0A - Bit field mask definitions
 */

#define pcal6524_OPDR0A_3_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR0A_3_SHIFT ((uint8_t)6)

#define pcal6524_OPDR0A_2_MASK ((uint8_t)0x30)
#define pcal6524_OPDR0A_2_SHIFT ((uint8_t)4)

#define pcal6524_OPDR0A_1_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR0A_1_SHIFT ((uint8_t)2)

#define pcal6524_OPDR0A_0_MASK ((uint8_t)0x03)
#define pcal6524_OPDR0A_0_SHIFT ((uint8_t)0)

/*
 * Register: Output drive strength Register 0b
 * Enum: pcal6524_OpDr0b
 * --
 * Offset: 0x41
 */

typedef union
{
	struct
	{
		uint8_t OpDr0b_4 : 2;

		uint8_t OpDr0b_5 : 2;

		uint8_t OpDr0b_6 : 2;

		uint8_t OpDr0b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR0B;

/*
 * Output Drive Strength 0B - Bit field mask definitions
 */

#define pcal6524_OPDR0B_7_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR0B_7_SHIFT ((uint8_t)6)

#define pcal6524_OPDR0B_6_MASK ((uint8_t)0x30)
#define pcal6524_OPDR0B_6_SHIFT ((uint8_t)4)

#define pcal6524_OPDR0B_5_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR0B_5_SHIFT ((uint8_t)2)

#define pcal6524_OPDR0B_4_MASK ((uint8_t)0x03)
#define pcal6524_OPDR0B_4_SHIFT ((uint8_t)0)

/*
 * Register: Output drive strength Register 1a
 * Enum: pcal6524_OpDr1a
 * --
 * Offset: 0x42
 */

typedef union
{
	struct
	{
		uint8_t OpDr1a_0 : 2;

		uint8_t OpDr1a_1 : 2;

		uint8_t OpDr1a_2 : 2;

		uint8_t OpDr1a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR1A;

/*
 * Output Drive Strength 1A - Bit field mask definitions
 */

#define pcal6524_OPDR1A_3_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR1A_3_SHIFT ((uint8_t)6)

#define pcal6524_OPDR1A_2_MASK ((uint8_t)0x30)
#define pcal6524_OPDR1A_2_SHIFT ((uint8_t)4)

#define pcal6524_OPDR1A_1_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR1A_1_SHIFT ((uint8_t)2)

#define pcal6524_OPDR1A_0_MASK ((uint8_t)0x03)
#define pcal6524_OPDR1A_0_SHIFT ((uint8_t)0)

/*
 * Register: Output drive strength Register 1b
 * Enum: pcal6524_OpDr1b
 * --
 * Offset: 0x43
 */

typedef union
{
	struct
	{
		uint8_t OpDr1b_4 : 2;

		uint8_t OpDr1b_5 : 2;

		uint8_t OpDr1b_6 : 2;

		uint8_t OpDr1b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR1B;

/*
 * Output Drive Strength 1B - Bit field mask definitions
 */

#define pcal6524_OPDR1B_7_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR1B_7_SHIFT ((uint8_t)6)

#define pcal6524_OPDR1B_6_MASK ((uint8_t)0x30)
#define pcal6524_OPDR1B_6_SHIFT ((uint8_t)4)

#define pcal6524_OPDR1B_5_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR1B_5_SHIFT ((uint8_t)2)

#define pcal6524_OPDR1B_4_MASK ((uint8_t)0x03)
#define pcal6524_OPDR1B_4_SHIFT ((uint8_t)0)


/*
 * Register: Output drive strength Register 2a
 * Enum: pcal6524_OpDr2a
 * --
 * Offset: 0x44
 */

typedef union
{
	struct
	{
		uint8_t OpDr2a_0 : 2;

		uint8_t OpDr2a_1 : 2;

		uint8_t OpDr2a_2 : 2;

		uint8_t OpDr2a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR2A;

/*
 * Output Drive Strength 2A - Bit field mask definitions
 */

#define pcal6524_OPDR2A_3_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR2A_3_SHIFT ((uint8_t)6)

#define pcal6524_OPDR2A_2_MASK ((uint8_t)0x30)
#define pcal6524_OPDR2A_2_SHIFT ((uint8_t)4)

#define pcal6524_OPDR2A_1_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR2A_1_SHIFT ((uint8_t)2)

#define pcal6524_OPDR2A_0_MASK ((uint8_t)0x03)
#define pcal6524_OPDR2A_0_SHIFT ((uint8_t)0)

/*
 * Register: Output drive strength Register 2b
 * Enum: pcal6524_OpDr2b
 * --
 * Offset: 0x45
 */

typedef union
{
	struct
	{
		uint8_t OpDr2b_4 : 2;

		uint8_t OpDr2b_5 : 2;

		uint8_t OpDr2b_6 : 2;

		uint8_t OpDr2b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_OPDR2B;

/*
 * Output Drive Strength 2B - Bit field mask definitions
 */

#define pcal6524_OPDR2B_7_MASK ((uint8_t)0xC0)
#define pcal6524_OPDR2B_7_SHIFT ((uint8_t)6)

#define pcal6524_OPDR2B_6_MASK ((uint8_t)0x30)
#define pcal6524_OPDR2B_6_SHIFT ((uint8_t)4)

#define pcal6524_OPDR2B_5_MASK ((uint8_t)0x0C)
#define pcal6524_OPDR2B_5_SHIFT ((uint8_t)2)

#define pcal6524_OPDR2B_4_MASK ((uint8_t)0x03)
#define pcal6524_OPDR2B_4_SHIFT ((uint8_t)0)


/*
 * Register: Input Latch 0
 * Enum: pcal6524_InLat0
 * --
 * Offset: 0x48
 */

typedef union
{
	struct
	{
		uint8_t InLat0_0 : 1;

		uint8_t InLat0_1 : 1;

		uint8_t InLat0_2 : 1;

		uint8_t InLat0_3 : 1;

		uint8_t InLat0_4 : 1;

		uint8_t InLat0_5 : 1;

		uint8_t InLat0_6 : 1;

		uint8_t InLat0_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INLAT0;
/*
 * Input Latch 0 - Bit field mask definitions
 */

#define pcal6524_INLAT0_7_MASK ((uint8_t)0x80)
#define pcal6524_INLAT0_7_SHIFT ((uint8_t)7)

#define pcal6524_INLAT0_6_MASK ((uint8_t)0x40)
#define pcal6524_INLAT0_6_SHIFT ((uint8_t)6)

#define pcal6524_INLAT0_5_MASK ((uint8_t)0x20)
#define pcal6524_INLAT0_5_SHIFT ((uint8_t)5)

#define pcal6524_INLAT0_4_MASK ((uint8_t)0x10)
#define pcal6524_INLAT0_4_SHIFT ((uint8_t)4)

#define pcal6524_INLAT0_3_MASK ((uint8_t)0x08)
#define pcal6524_INLAT0_3_SHIFT ((uint8_t)3)

#define pcal6524_INLAT0_2_MASK ((uint8_t)0x04)
#define pcal6524_INLAT0_2_SHIFT ((uint8_t)2)

#define pcal6524_INLAT0_1_MASK ((uint8_t)0x02)
#define pcal6524_INLAT0_1_SHIFT ((uint8_t)1)

#define pcal6524_INLAT0_0_MASK ((uint8_t)0x01)
#define pcal6524_INLAT0_0_SHIFT ((uint8_t)0)

/*
 * Register: Input Latch 1
 * Enum: pcal6524_InLat1
 * --
 * Offset: 0x49
 */

typedef union
{
	struct
	{
		uint8_t InLat1_0 : 1;

		uint8_t InLat1_1 : 1;

		uint8_t InLat1_2 : 1;

		uint8_t InLat1_3 : 1;

		uint8_t InLat1_4 : 1;

		uint8_t InLat1_5 : 1;

		uint8_t InLat1_6 : 1;

		uint8_t InLat1_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INLAT1;
/*
 * Input Latch 1 - Bit field mask definitions
 */

#define pcal6524_INLAT1_7_MASK ((uint8_t)0x80)
#define pcal6524_INLAT1_7_SHIFT ((uint8_t)7)

#define pcal6524_INLAT1_6_MASK ((uint8_t)0x40)
#define pcal6524_INLAT1_6_SHIFT ((uint8_t)6)

#define pcal6524_INLAT1_5_MASK ((uint8_t)0x20)
#define pcal6524_INLAT1_5_SHIFT ((uint8_t)5)

#define pcal6524_INLAT1_4_MASK ((uint8_t)0x10)
#define pcal6524_INLAT1_4_SHIFT ((uint8_t)4)

#define pcal6524_INLAT1_3_MASK ((uint8_t)0x08)
#define pcal6524_INLAT1_3_SHIFT ((uint8_t)3)

#define pcal6524_INLAT1_2_MASK ((uint8_t)0x04)
#define pcal6524_INLAT1_2_SHIFT ((uint8_t)2)

#define pcal6524_INLAT1_1_MASK ((uint8_t)0x02)
#define pcal6524_INLAT1_1_SHIFT ((uint8_t)1)

#define pcal6524_INLAT1_0_MASK ((uint8_t)0x01)
#define pcal6524_INLAT1_0_SHIFT ((uint8_t)0)

/*
 * Register: Input Latch 2
 * Enum: pcal6524_InLat2
 * --
 * Offset: 0x4A
 */

typedef union
{
	struct
	{
		uint8_t InLat2_0 : 1;

		uint8_t InLat2_1 : 1;

		uint8_t InLat2_2 : 1;

		uint8_t InLat2_3 : 1;

		uint8_t InLat2_4 : 1;

		uint8_t InLat2_5 : 1;

		uint8_t InLat2_6 : 1;

		uint8_t InLat2_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INLAT2;
/*
 * Input Latch 2 - Bit field mask definitions
 */

#define pcal6524_INLAT2_7_MASK ((uint8_t)0x80)
#define pcal6524_INLAT2_7_SHIFT ((uint8_t)7)

#define pcal6524_INLAT2_6_MASK ((uint8_t)0x40)
#define pcal6524_INLAT2_6_SHIFT ((uint8_t)6)

#define pcal6524_INLAT2_5_MASK ((uint8_t)0x20)
#define pcal6524_INLAT2_5_SHIFT ((uint8_t)5)

#define pcal6524_INLAT2_4_MASK ((uint8_t)0x10)
#define pcal6524_INLAT2_4_SHIFT ((uint8_t)4)

#define pcal6524_INLAT2_3_MASK ((uint8_t)0x08)
#define pcal6524_INLAT2_3_SHIFT ((uint8_t)3)

#define pcal6524_INLAT2_2_MASK ((uint8_t)0x04)
#define pcal6524_INLAT2_2_SHIFT ((uint8_t)2)

#define pcal6524_INLAT2_1_MASK ((uint8_t)0x02)
#define pcal6524_INLAT2_1_SHIFT ((uint8_t)1)

#define pcal6524_INLAT2_0_MASK ((uint8_t)0x01)
#define pcal6524_INLAT2_0_SHIFT ((uint8_t)0)

/*
 * Register: Pull-up/down enable 0
 * Enum: pcal6524_PuPdEn0
 * --
 * Offset: 0x4C
 */

typedef union
{
	struct
	{
		uint8_t PuPdEn0_0 : 1;

		uint8_t PuPdEn0_1 : 1;

		uint8_t PuPdEn0_2 : 1;

		uint8_t PuPdEn0_3 : 1;

		uint8_t PuPdEn0_4 : 1;

		uint8_t PuPdEn0_5 : 1;

		uint8_t PuPdEn0_6 : 1;

		uint8_t PuPdEn0_7 : 1;

	}b;
	uint8_t w;
}pcal6524_PUPDEN0;

/*
 * Pull-up/down enable 0 - Bit field mask definitions
 */

#define pcal6524_PUPDEN0_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDEN0_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDEN0_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDEN0_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDEN0_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDEN0_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDEN0_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDEN0_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDEN0_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDEN0_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDEN0_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDEN0_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDEN0_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDEN0_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDEN0_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDEN0_0_SHIFT ((uint8_t)0)

/*
 * Register: Pull-up/down enable 1
 * Enum: pcal6524_PuPdEn1
 * --
 * Offset: 0x4D
 */

typedef union
{
	struct
	{
		uint8_t PuPdEn1_0 : 1;

		uint8_t PuPdEn1_1 : 1;

		uint8_t PuPdEn1_2 : 1;

		uint8_t PuPdEn1_3 : 1;

		uint8_t PuPdEn1_4 : 1;

		uint8_t PuPdEn1_5 : 1;

		uint8_t PuPdEn1_6 : 1;

		uint8_t PuPdEn1_7 : 1;

	}b;
	uint8_t w;
}pcal6524_PUPDEN1;

/*
 * Pull-up/down enable 1 - Bit field mask definitions
 */

#define pcal6524_PUPDEN1_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDEN1_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDEN1_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDEN1_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDEN1_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDEN1_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDEN1_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDEN1_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDEN1_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDEN1_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDEN1_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDEN1_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDEN1_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDEN1_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDEN1_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDEN1_0_SHIFT ((uint8_t)0)


/*
 * Register: Pull-up/down enable 2
 * Enum: pcal6524_PuPdEn2
 * --
 * Offset: 0x4E
 */

typedef union
{
	struct
	{
		uint8_t PuPdEn2_0 : 1;

		uint8_t PuPdEn2_1 : 1;

		uint8_t PuPdEn2_2 : 1;

		uint8_t PuPdEn2_3 : 1;

		uint8_t PuPdEn2_4 : 1;

		uint8_t PuPdEn2_5 : 1;

		uint8_t PuPdEn2_6 : 1;

		uint8_t PuPdEn2_7 : 1;

	}b;
	uint8_t w;
}pcal6524_PUPDEN2;

/*
 * Pull-up/down enable 2 - Bit field mask definitions
 */

#define pcal6524_PUPDEN2_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDEN2_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDEN2_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDEN2_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDEN2_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDEN2_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDEN2_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDEN2_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDEN2_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDEN2_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDEN2_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDEN2_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDEN2_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDEN2_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDEN2_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDEN2_0_SHIFT ((uint8_t)0)

/*
 * Register: Pull-up/down selection 0
 * Enum: pcal6524_PuPdSel0
 * --
 * Offset: 0x50
 */

typedef union
{
	struct
	{
		uint8_t PuPdSel0_0 : 1;

		uint8_t PuPdSel0_1 : 1;

		uint8_t PuPdSel0_2 : 1;

		uint8_t PuPdSel0_3 : 1;

		uint8_t PuPdSel0_4 : 1;

		uint8_t PuPdSel0_5 : 1;

		uint8_t PuPdSel0_6 : 1;

		uint8_t PuPdSel0_7 : 1;
	}b;
	uint8_t w;
}pcal6524_PUPDSEL0;

/*
 * Pull-up/down selection 0 - Bit field mask definitions
 */

#define pcal6524_PUPDSEL0_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDSEL0_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDSEL0_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDSEL0_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDSEL0_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDSEL0_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDSEL0_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDSEL0_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDSEL0_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDSEL0_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDSEL0_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDSEL0_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDSEL0_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDSEL0_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDSEL0_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDSEL0_0_SHIFT ((uint8_t)0)

/*
* Register: Pull-up/down selection 1
* Enum: pcal6524_PuPdSel1
* --
* Offset: 0x51
*/

typedef union
{
	struct
	{
		uint8_t PuPdSel1_0 : 1;

		uint8_t PuPdSel1_1 : 1;

		uint8_t PuPdSel1_2 : 1;

		uint8_t PuPdSel1_3 : 1;

		uint8_t PuPdSel1_4 : 1;

		uint8_t PuPdSel1_5 : 1;

		uint8_t PuPdSel1_6 : 1;

		uint8_t PuPdSel1_7 : 1;
	}b;
	uint8_t w;
}pcal6524_PUPDSEL1;

/*
* Pull-up/down selection 1 - Bit field mask definitions
*/

#define pcal6524_PUPDSEL1_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDSEL1_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDSEL1_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDSEL1_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDSEL1_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDSEL1_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDSEL1_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDSEL1_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDSEL1_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDSEL1_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDSEL1_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDSEL1_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDSEL1_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDSEL1_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDSEL1_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDSEL1_0_SHIFT ((uint8_t)0)

/*
* Register: Pull-up/down selection 2
* Enum: pcal6524_PuPdSel2
* --
* Offset: 0x52
*/

typedef union
{
	struct
	{
		uint8_t PuPdSel2_0 : 1;

		uint8_t PuPdSel2_1 : 1;

		uint8_t PuPdSel2_2 : 1;

		uint8_t PuPdSel2_3 : 1;

		uint8_t PuPdSel2_4 : 1;

		uint8_t PuPdSel2_5 : 1;

		uint8_t PuPdSel2_6 : 1;

		uint8_t PuPdSel2_7 : 1;
	}b;
	uint8_t w;
}pcal6524_PUPDSEL2;

/*
* Pull-up/down selection 2 - Bit field mask definitions
*/

#define pcal6524_PUPDSEL2_7_MASK ((uint8_t)0x80)
#define pcal6524_PUPDSEL2_7_SHIFT ((uint8_t)7)

#define pcal6524_PUPDSEL2_6_MASK ((uint8_t)0x40)
#define pcal6524_PUPDSEL2_6_SHIFT ((uint8_t)6)

#define pcal6524_PUPDSEL2_5_MASK ((uint8_t)0x20)
#define pcal6524_PUPDSEL2_5_SHIFT ((uint8_t)5)

#define pcal6524_PUPDSEL2_4_MASK ((uint8_t)0x10)
#define pcal6524_PUPDSEL2_4_SHIFT ((uint8_t)4)

#define pcal6524_PUPDSEL2_3_MASK ((uint8_t)0x08)
#define pcal6524_PUPDSEL2_3_SHIFT ((uint8_t)3)

#define pcal6524_PUPDSEL2_2_MASK ((uint8_t)0x04)
#define pcal6524_PUPDSEL2_2_SHIFT ((uint8_t)2)

#define pcal6524_PUPDSEL2_1_MASK ((uint8_t)0x02)
#define pcal6524_PUPDSEL2_1_SHIFT ((uint8_t)1)

#define pcal6524_PUPDSEL2_0_MASK ((uint8_t)0x01)
#define pcal6524_PUPDSEL2_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Mask 0
 * Enum: pcal6524_IntMsk0
 * --
 * Offset: 0x54
 */

typedef union
{
	struct
	{
		uint8_t IntMsk0_0 : 1;

		uint8_t IntMsk0_1 : 1;

		uint8_t IntMsk0_2 : 1;

		uint8_t IntMsk0_3 : 1;

		uint8_t IntMsk0_4 : 1;

		uint8_t IntMsk0_5 : 1;

		uint8_t IntMsk0_6 : 1;

		uint8_t IntMsk0_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTMSK0;

/*
 * Interrupt Mask 0 - Bit field mask definitions
 */

#define pcal6524_INTMSK0_7_MASK ((uint8_t)0x80)
#define pcal6524_INTMSK0_7_SHIFT ((uint8_t)7)

#define pcal6524_INTMSK0_6_MASK ((uint8_t)0x40)
#define pcal6524_INTMSK0_6_SHIFT ((uint8_t)6)

#define pcal6524_INTMSK0_5_MASK ((uint8_t)0x20)
#define pcal6524_INTMSK0_5_SHIFT ((uint8_t)5)

#define pcal6524_INTMSK0_4_MASK ((uint8_t)0x10)
#define pcal6524_INTMSK0_4_SHIFT ((uint8_t)4)

#define pcal6524_INTMSK0_3_MASK ((uint8_t)0x08)
#define pcal6524_INTMSK0_3_SHIFT ((uint8_t)3)

#define pcal6524_INTMSK0_2_MASK ((uint8_t)0x04)
#define pcal6524_INTMSK0_2_SHIFT ((uint8_t)2)

#define pcal6524_INTMSK0_1_MASK ((uint8_t)0x02)
#define pcal6524_INTMSK0_1_SHIFT ((uint8_t)1)

#define pcal6524_INTMSK0_0_MASK ((uint8_t)0x01)
#define pcal6524_INTMSK0_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Mask 1
 * Enum: pcal6524_IntMsk1
 * --
 * Offset: 0x55
 */

typedef union
{
	struct
	{
		uint8_t IntMsk1_0 : 1;

		uint8_t IntMsk1_1 : 1;

		uint8_t IntMsk1_2 : 1;

		uint8_t IntMsk1_3 : 1;

		uint8_t IntMsk1_4 : 1;

		uint8_t IntMsk1_5 : 1;

		uint8_t IntMsk1_6 : 1;

		uint8_t IntMsk1_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTMSK1;

/*
 * Interrupt Mask 1 - Bit field mask definitions
 */

#define pcal6524_INTMSK1_7_MASK ((uint8_t)0x80)
#define pcal6524_INTMSK1_7_SHIFT ((uint8_t)7)

#define pcal6524_INTMSK1_6_MASK ((uint8_t)0x40)
#define pcal6524_INTMSK1_6_SHIFT ((uint8_t)6)

#define pcal6524_INTMSK1_5_MASK ((uint8_t)0x20)
#define pcal6524_INTMSK1_5_SHIFT ((uint8_t)5)

#define pcal6524_INTMSK1_4_MASK ((uint8_t)0x10)
#define pcal6524_INTMSK1_4_SHIFT ((uint8_t)4)

#define pcal6524_INTMSK1_3_MASK ((uint8_t)0x08)
#define pcal6524_INTMSK1_3_SHIFT ((uint8_t)3)

#define pcal6524_INTMSK1_2_MASK ((uint8_t)0x04)
#define pcal6524_INTMSK1_2_SHIFT ((uint8_t)2)

#define pcal6524_INTMSK1_1_MASK ((uint8_t)0x02)
#define pcal6524_INTMSK1_1_SHIFT ((uint8_t)1)

#define pcal6524_INTMSK1_0_MASK ((uint8_t)0x01)
#define pcal6524_INTMSK1_0_SHIFT ((uint8_t)0)


/*
 * Register: Interrupt Mask 2
 * Enum: pcal6524_IntMsk2
 * --
 * Offset: 0x56
 */

typedef union
{
	struct
	{
		uint8_t IntMsk2_0 : 1;

		uint8_t IntMsk2_1 : 1;

		uint8_t IntMsk2_2 : 1;

		uint8_t IntMsk2_3 : 1;

		uint8_t IntMsk2_4 : 1;

		uint8_t IntMsk2_5 : 1;

		uint8_t IntMsk2_6 : 1;

		uint8_t IntMsk2_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTMSK2;

/*
 * Interrupt Mask 2 - Bit field mask definitions
 */

#define pcal6524_INTMSK2_7_MASK ((uint8_t)0x80)
#define pcal6524_INTMSK2_7_SHIFT ((uint8_t)7)

#define pcal6524_INTMSK2_6_MASK ((uint8_t)0x40)
#define pcal6524_INTMSK2_6_SHIFT ((uint8_t)6)

#define pcal6524_INTMSK2_5_MASK ((uint8_t)0x20)
#define pcal6524_INTMSK2_5_SHIFT ((uint8_t)5)

#define pcal6524_INTMSK2_4_MASK ((uint8_t)0x10)
#define pcal6524_INTMSK2_4_SHIFT ((uint8_t)4)

#define pcal6524_INTMSK2_3_MASK ((uint8_t)0x08)
#define pcal6524_INTMSK2_3_SHIFT ((uint8_t)3)

#define pcal6524_INTMSK2_2_MASK ((uint8_t)0x04)
#define pcal6524_INTMSK2_2_SHIFT ((uint8_t)2)

#define pcal6524_INTMSK2_1_MASK ((uint8_t)0x02)
#define pcal6524_INTMSK2_1_SHIFT ((uint8_t)1)

#define pcal6524_INTMSK2_0_MASK ((uint8_t)0x01)
#define pcal6524_INTMSK2_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Status 0
 * Enum: pcal6524_IntSts0
 * --
 * Offset: 0x58
 */

typedef union
{
	struct
	{
		uint8_t IntSts0_0 : 1;

		uint8_t IntSts0_1 : 1;

		uint8_t IntSts0_2 : 1;

		uint8_t IntSts0_3 : 1;

		uint8_t IntSts0_4 : 1;

		uint8_t IntSts0_5 : 1;

		uint8_t IntSts0_6 : 1;

		uint8_t IntSts0_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTSTS0;

/*
 * Interrupt Status 0 - Bit field mask definitions
 */

#define pcal6524_INTSTS0_7_MASK ((uint8_t)0x80)
#define pcal6524_INTSTS0_7_SHIFT ((uint8_t)7)

#define pcal6524_INTSTS0_6_MASK ((uint8_t)0x40)
#define pcal6524_INTSTS0_6_SHIFT ((uint8_t)6)

#define pcal6524_INTSTS0_5_MASK ((uint8_t)0x20)
#define pcal6524_INTSTS0_5_SHIFT ((uint8_t)5)

#define pcal6524_INTSTS0_4_MASK ((uint8_t)0x10)
#define pcal6524_INTSTS0_4_SHIFT ((uint8_t)4)

#define pcal6524_INTSTS0_3_MASK ((uint8_t)0x08)
#define pcal6524_INTSTS0_3_SHIFT ((uint8_t)3)

#define pcal6524_INTSTS0_2_MASK ((uint8_t)0x04)
#define pcal6524_INTSTS0_2_SHIFT ((uint8_t)2)

#define pcal6524_INTSTS0_1_MASK ((uint8_t)0x02)
#define pcal6524_INTSTS0_1_SHIFT ((uint8_t)1)

#define pcal6524_INTSTS0_0_MASK ((uint8_t)0x01)
#define pcal6524_INTSTS0_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Status 1
 * Enum: pcal6524_IntSts1
 * --
 * Offset: 0x59
 */

typedef union
{
	struct
	{
		uint8_t IntSts1_0 : 1;

		uint8_t IntSts1_1 : 1;

		uint8_t IntSts1_2 : 1;

		uint8_t IntSts1_3 : 1;

		uint8_t IntSts1_4 : 1;

		uint8_t IntSts1_5 : 1;

		uint8_t IntSts1_6 : 1;

		uint8_t IntSts1_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTSTS1;

/*
 * Interrupt Status 1 - Bit field mask definitions
 */

#define pcal6524_INTSTS1_7_MASK ((uint8_t)0x80)
#define pcal6524_INTSTS1_7_SHIFT ((uint8_t)7)

#define pcal6524_INTSTS1_6_MASK ((uint8_t)0x40)
#define pcal6524_INTSTS1_6_SHIFT ((uint8_t)6)

#define pcal6524_INTSTS1_5_MASK ((uint8_t)0x20)
#define pcal6524_INTSTS1_5_SHIFT ((uint8_t)5)

#define pcal6524_INTSTS1_4_MASK ((uint8_t)0x10)
#define pcal6524_INTSTS1_4_SHIFT ((uint8_t)4)

#define pcal6524_INTSTS1_3_MASK ((uint8_t)0x08)
#define pcal6524_INTSTS1_3_SHIFT ((uint8_t)3)

#define pcal6524_INTSTS1_2_MASK ((uint8_t)0x04)
#define pcal6524_INTSTS1_2_SHIFT ((uint8_t)2)

#define pcal6524_INTSTS1_1_MASK ((uint8_t)0x02)
#define pcal6524_INTSTS1_1_SHIFT ((uint8_t)1)

#define pcal6524_INTSTS1_0_MASK ((uint8_t)0x01)
#define pcal6524_INTSTS1_0_SHIFT ((uint8_t)0)


/*
 * Register: Interrupt Status 2
 * Enum: pcal6524_IntSts2
 * --
 * Offset: 0x5A
 */

typedef union
{
	struct
	{
		uint8_t IntSts2_0 : 1;

		uint8_t IntSts2_1 : 1;

		uint8_t IntSts2_2 : 1;

		uint8_t IntSts2_3 : 1;

		uint8_t IntSts2_4 : 1;

		uint8_t IntSts2_5 : 1;

		uint8_t IntSts2_6 : 1;

		uint8_t IntSts2_7 : 1;
	}b;
	uint8_t w;
}pcal6524_INTSTS2;

/*
 * Interrupt Status 2 - Bit field mask definitions
 */

#define pcal6524_INTSTS2_7_MASK ((uint8_t)0x80)
#define pcal6524_INTSTS2_7_SHIFT ((uint8_t)7)

#define pcal6524_INTSTS2_6_MASK ((uint8_t)0x40)
#define pcal6524_INTSTS2_6_SHIFT ((uint8_t)6)

#define pcal6524_INTSTS2_5_MASK ((uint8_t)0x20)
#define pcal6524_INTSTS2_5_SHIFT ((uint8_t)5)

#define pcal6524_INTSTS2_4_MASK ((uint8_t)0x10)
#define pcal6524_INTSTS2_4_SHIFT ((uint8_t)4)

#define pcal6524_INTSTS2_3_MASK ((uint8_t)0x08)
#define pcal6524_INTSTS2_3_SHIFT ((uint8_t)3)

#define pcal6524_INTSTS2_2_MASK ((uint8_t)0x04)
#define pcal6524_INTSTS2_2_SHIFT ((uint8_t)2)

#define pcal6524_INTSTS2_1_MASK ((uint8_t)0x02)
#define pcal6524_INTSTS2_1_SHIFT ((uint8_t)1)

#define pcal6524_INTSTS2_0_MASK ((uint8_t)0x01)
#define pcal6524_INTSTS2_0_SHIFT ((uint8_t)0)


/*
 * Register: Output port configuration
 * Enum: pcal6524_OpConf
 * --
 * Offset: 0x5C
 */

typedef union
{
	struct
	{
		uint8_t ODEN_0 : 1;

		uint8_t ODEN_1 : 1;

		uint8_t ODEN_2 : 1;

		uint8_t reserved_2 : 1;

		uint8_t reserved_3 : 1;

		uint8_t reserved_4 : 1;

		uint8_t reserved_5 : 1;

		uint8_t reserved_6 : 1;
	}b;
	uint8_t w;
}pcal6524_OPCONF;

/*
 * Output port configuration - Bit mask field definitions
 */

#define pcal6524_ODEN_2_MASK ((uint8_t)0x03)
#define pcal6524_ODEN_2_SHIFT ((uint8_t)1)

#define pcal6524_ODEN_1_MASK ((uint8_t)0x02)
#define pcal6524_ODEN_1_SHIFT ((uint8_t)1)

#define pcal6524_ODEN_0_MASK ((uint8_t)0x01)
#define pcal6524_ODEN_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Edge Register 0a
 * Enum: pcal6524_IntEdg0a
 * --
 * Offset: 0x60
 */

typedef union
{
	struct
	{
		uint8_t IntEdg0a_0 : 2;

		uint8_t IntEdg0a_1 : 2;

		uint8_t IntEdg0a_2 : 2;

		uint8_t IntEdg0a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG0A;

/*
 * Interrupt Edge Register 0A - Bit field mask definitions
 */

#define pcal6524_INTEDG0A_3_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG0A_3_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG0A_2_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG0A_2_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG0A_1_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG0A_1_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG0A_0_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG0A_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Edge Register 0b
 * Enum: pcal6524_IntEdg0b
 * --
 * Offset: 0x61
 */

typedef union
{
	struct
	{
		uint8_t IntEdg0b_4 : 2;

		uint8_t IntEdg0b_5 : 2;

		uint8_t IntEdg0b_6 : 2;

		uint8_t IntEdg0b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG0B;

/*
 * Interrupt Edge Register 0B - Bit field mask definitions
 */

#define pcal6524_INTEDG0B_7_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG0B_7_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG0B_6_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG0B_6_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG0B_5_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG0B_5_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG0B_4_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG0B_4_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Edge Register 1a
 * Enum: pcal6524_IntEdg1a
 * --
 * Offset: 0x62
 */

typedef union
{
	struct
	{
		uint8_t IntEdg1a_0 : 2;

		uint8_t IntEdg1a_1 : 2;

		uint8_t IntEdg1a_2 : 2;

		uint8_t IntEdg1a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG1A;

/*
 * Interrupt Edge Register 1A - Bit field mask definitions
 */

#define pcal6524_INTEDG1A_3_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG1A_3_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG1A_2_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG1A_2_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG1A_1_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG1A_1_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG1A_0_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG1A_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Edge Register 1b
 * Enum: pcal6524_IntEdg1b
 * --
 * Offset: 0x63
 */

typedef union
{
	struct
	{
		uint8_t IntEdg1b_4 : 2;

		uint8_t IntEdg1b_5 : 2;

		uint8_t IntEdg1b_6 : 2;

		uint8_t IntEdg1b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG1B;

/*
 * Interrupt Edge Register 1B - Bit field mask definitions
 */

#define pcal6524_INTEDG1B_7_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG1B_7_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG1B_6_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG1B_6_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG1B_5_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG1B_5_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG1B_4_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG1B_4_SHIFT ((uint8_t)0)


/*
 * Register: Interrupt Edge Register 2a
 * Enum: pcal6524_IntEdg2a
 * --
 * Offset: 0x64
 */

typedef union
{
	struct
	{
		uint8_t IntEdg2a_0 : 2;

		uint8_t IntEdg2a_1 : 2;

		uint8_t IntEdg2a_2 : 2;

		uint8_t IntEdg2a_3 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG2A;

/*
 * Interrupt Edge Register 2A - Bit field mask definitions
 */

#define pcal6524_INTEDG2A_3_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG2A_3_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG2A_2_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG2A_2_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG2A_1_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG2A_1_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG2A_0_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG2A_0_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Edge Register 2b
 * Enum: pcal6524_IntEdg2b
 * --
 * Offset: 0x65
 */

typedef union
{
	struct
	{
		uint8_t IntEdg2b_4 : 2;

		uint8_t IntEdg2b_5 : 2;

		uint8_t IntEdg2b_6 : 2;

		uint8_t IntEdg2b_7 : 2;
	}b;
	uint8_t w;
}pcal6524_INTEDG2B;

/*
 * Interrupt Edge Register 2B - Bit field mask definitions
 */

#define pcal6524_INTEDG2B_7_MASK ((uint8_t)0xC0)
#define pcal6524_INTEDG2B_7_SHIFT ((uint8_t)6)

#define pcal6524_INTEDG2B_6_MASK ((uint8_t)0x30)
#define pcal6524_INTEDG2B_6_SHIFT ((uint8_t)4)

#define pcal6524_INTEDG2B_5_MASK ((uint8_t)0x0C)
#define pcal6524_INTEDG2B_5_SHIFT ((uint8_t)2)

#define pcal6524_INTEDG2B_4_MASK ((uint8_t)0x03)
#define pcal6524_INTEDG2B_4_SHIFT ((uint8_t)0)

/*
 * Register: Interrupt Clear Register 0
 * Enum: pcal6524_IntClr0
 * --
 * Offset: 0x68
 */
typedef union
{
	struct
	{
		uint8_t IntClr0_0 : 1;

		uint8_t IntClr0_1 : 1;

		uint8_t IntClr0_2 : 1;

		uint8_t IntClr0_3 : 1;

		uint8_t IntClr0_4 : 1;

		uint8_t IntClr0_5 : 1;

		uint8_t IntClr0_6 : 1;

		uint8_t IntClr0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INTCLR0;

/*
 * Interrupt Clear Register 0 - Bit field Mask definitions
 */
#define pcal6524_INTCLR0_7_MASK   ((uint8_t)0x80)
#define pcal6524_INTCLR0_7_SHIFT  ((uint8_t)7)

#define pcal6524_INTCLR0_6_MASK   ((uint8_t)0x40)
#define pcal6524_INTCLR0_6_SHIFT  ((uint8_t)6)

#define pcal6524_INTCLR0_5_MASK   ((uint8_t)0x20)
#define pcal6524_INTCLR0_5_SHIFT  ((uint8_t)5)

#define pcal6524_INTCLR0_4_MASK   ((uint8_t)0x10)
#define pcal6524_INTCLR0_4_SHIFT  ((uint8_t)4)

#define pcal6524_INTCLR0_3_MASK   ((uint8_t)0x08)
#define pcal6524_INTCLR0_3_SHIFT  ((uint8_t)3)

#define pcal6524_INTCLR0_2_MASK   ((uint8_t)0x04)
#define pcal6524_INTCLR0_2_SHIFT  ((uint8_t)2)

#define pcal6524_INTCLR0_1_MASK   ((uint8_t)0x02)
#define pcal6524_INTCLR0_1_SHIFT  ((uint8_t)1)

#define pcal6524_INTCLR0_0_MASK   ((uint8_t)0x01)
#define pcal6524_INTCLR0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Interrupt Clear Register 1
 * Enum: pcal6524_IntClr1
 * --
 * Offset: 0x69
 */
typedef union
{
	struct
	{
		uint8_t IntClr1_0 : 1;

		uint8_t IntClr1_1 : 1;

		uint8_t IntClr1_2 : 1;

		uint8_t IntClr1_3 : 1;

		uint8_t IntClr1_4 : 1;

		uint8_t IntClr1_5 : 1;

		uint8_t IntClr1_6 : 1;

		uint8_t IntClr1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INTCLR1;

/*
 * Interrupt Clear Register 1 - Bit field Mask definitions
 */
#define pcal6524_INTCLR1_7_MASK   ((uint8_t)0x80)
#define pcal6524_INTCLR1_7_SHIFT  ((uint8_t)7)

#define pcal6524_INTCLR1_6_MASK   ((uint8_t)0x40)
#define pcal6524_INTCLR1_6_SHIFT  ((uint8_t)6)

#define pcal6524_INTCLR1_5_MASK   ((uint8_t)0x20)
#define pcal6524_INTCLR1_5_SHIFT  ((uint8_t)5)

#define pcal6524_INTCLR1_4_MASK   ((uint8_t)0x10)
#define pcal6524_INTCLR1_4_SHIFT  ((uint8_t)4)

#define pcal6524_INTCLR1_3_MASK   ((uint8_t)0x08)
#define pcal6524_INTCLR1_3_SHIFT  ((uint8_t)3)

#define pcal6524_INTCLR1_2_MASK   ((uint8_t)0x04)
#define pcal6524_INTCLR1_2_SHIFT  ((uint8_t)2)

#define pcal6524_INTCLR1_1_MASK   ((uint8_t)0x02)
#define pcal6524_INTCLR1_1_SHIFT  ((uint8_t)1)

#define pcal6524_INTCLR1_0_MASK   ((uint8_t)0x01)
#define pcal6524_INTCLR1_0_SHIFT  ((uint8_t)0)

/*
 * Register: Interrupt Clear Register 2
 * Enum: pcal6524_IntClr2
 * --
 * Offset: 0x6A
 */
typedef union
{
	struct
	{
		uint8_t IntClr2_0 : 1;

		uint8_t IntClr2_1 : 1;

		uint8_t IntClr2_2 : 1;

		uint8_t IntClr2_3 : 1;

		uint8_t IntClr2_4 : 1;

		uint8_t IntClr2_5 : 1;

		uint8_t IntClr2_6 : 1;

		uint8_t IntClr2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INTCLR2;

/*
 * Interrupt Clear Register 2 - Bit field Mask definitions
 */
#define pcal6524_INTCLR2_7_MASK   ((uint8_t)0x80)
#define pcal6524_INTCLR2_7_SHIFT  ((uint8_t)7)

#define pcal6524_INTCLR2_6_MASK   ((uint8_t)0x40)
#define pcal6524_INTCLR2_6_SHIFT  ((uint8_t)6)

#define pcal6524_INTCLR2_5_MASK   ((uint8_t)0x20)
#define pcal6524_INTCLR2_5_SHIFT  ((uint8_t)5)

#define pcal6524_INTCLR2_4_MASK   ((uint8_t)0x10)
#define pcal6524_INTCLR2_4_SHIFT  ((uint8_t)4)

#define pcal6524_INTCLR2_3_MASK   ((uint8_t)0x08)
#define pcal6524_INTCLR2_3_SHIFT  ((uint8_t)3)

#define pcal6524_INTCLR2_2_MASK   ((uint8_t)0x04)
#define pcal6524_INTCLR2_2_SHIFT  ((uint8_t)2)

#define pcal6524_INTCLR2_1_MASK   ((uint8_t)0x02)
#define pcal6524_INTCLR2_1_SHIFT  ((uint8_t)1)

#define pcal6524_INTCLR2_0_MASK   ((uint8_t)0x01)
#define pcal6524_INTCLR2_0_SHIFT  ((uint8_t)0)

/*
 * Register: Input Status Register 0
 * Enum: pcal6524_InpSts0
 * --
 * Offset: 0x6C
 */
typedef union
{
	struct
	{
		uint8_t InpSts0_0 : 1;

		uint8_t InpSts0_1 : 1;

		uint8_t InpSts0_2 : 1;

		uint8_t InpSts0_3 : 1;

		uint8_t InpSts0_4 : 1;

		uint8_t InpSts0_5 : 1;

		uint8_t InpSts0_6 : 1;

		uint8_t InpSts0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INPSTS0;

/*
 * Input Status Register 0 - Bit field Mask definitions
 */
#define pcal6524_INPSTS0_7_MASK   ((uint8_t)0x80)
#define pcal6524_INPSTS0_7_SHIFT  ((uint8_t)7)

#define pcal6524_INPSTS0_6_MASK   ((uint8_t)0x40)
#define pcal6524_INPSTS0_6_SHIFT  ((uint8_t)6)

#define pcal6524_INPSTS0_5_MASK   ((uint8_t)0x20)
#define pcal6524_INPSTS0_5_SHIFT  ((uint8_t)5)

#define pcal6524_INPSTS0_4_MASK   ((uint8_t)0x10)
#define pcal6524_INPSTS0_4_SHIFT  ((uint8_t)4)

#define pcal6524_INPSTS0_3_MASK   ((uint8_t)0x08)
#define pcal6524_INPSTS0_3_SHIFT  ((uint8_t)3)

#define pcal6524_INPSTS0_2_MASK   ((uint8_t)0x04)
#define pcal6524_INPSTS0_2_SHIFT  ((uint8_t)2)

#define pcal6524_INPSTS0_1_MASK   ((uint8_t)0x02)
#define pcal6524_INPSTS0_1_SHIFT  ((uint8_t)1)

#define pcal6524_INPSTS0_0_MASK   ((uint8_t)0x01)
#define pcal6524_INPSTS0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Input Status Register 1
 * Enum: pcal6524_InpSts1
 * --
 * Offset: 0x6D
 */
typedef union
{
	struct
	{
		uint8_t InpSts1_0 : 1;

		uint8_t InpSts1_1 : 1;

		uint8_t InpSts1_2 : 1;

		uint8_t InpSts1_3 : 1;

		uint8_t InpSts1_4 : 1;

		uint8_t InpSts1_5 : 1;

		uint8_t InpSts1_6 : 1;

		uint8_t InpSts1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INPSTS1;

/*
 * Input Status Register 1 - Bit field Mask definitions
 */
#define pcal6524_INPSTS1_7_MASK   ((uint8_t)0x80)
#define pcal6524_INPSTS1_7_SHIFT  ((uint8_t)7)

#define pcal6524_INPSTS1_6_MASK   ((uint8_t)0x40)
#define pcal6524_INPSTS1_6_SHIFT  ((uint8_t)6)

#define pcal6524_INPSTS1_5_MASK   ((uint8_t)0x20)
#define pcal6524_INPSTS1_5_SHIFT  ((uint8_t)5)

#define pcal6524_INPSTS1_4_MASK   ((uint8_t)0x10)
#define pcal6524_INPSTS1_4_SHIFT  ((uint8_t)4)

#define pcal6524_INPSTS1_3_MASK   ((uint8_t)0x08)
#define pcal6524_INPSTS1_3_SHIFT  ((uint8_t)3)

#define pcal6524_INPSTS1_2_MASK   ((uint8_t)0x04)
#define pcal6524_INPSTS1_2_SHIFT  ((uint8_t)2)

#define pcal6524_INPSTS1_1_MASK   ((uint8_t)0x02)
#define pcal6524_INPSTS1_1_SHIFT  ((uint8_t)1)

#define pcal6524_INPSTS1_0_MASK   ((uint8_t)0x01)
#define pcal6524_INPSTS1_0_SHIFT  ((uint8_t)0)

/*
 * Register: Input Status Register 2
 * Enum: pcal6524_InpSts2
 * --
 * Offset: 0x6E
 */
typedef union
{
	struct
	{
		uint8_t InpSts2_0 : 1;

		uint8_t InpSts2_1 : 1;

		uint8_t InpSts2_2 : 1;

		uint8_t InpSts2_3 : 1;

		uint8_t InpSts2_4 : 1;

		uint8_t InpSts2_5 : 1;

		uint8_t InpSts2_6 : 1;

		uint8_t InpSts2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INPSTS2;

/*
 * Input Status Register 2 - Bit field Mask definitions
 */
#define pcal6524_INPSTS2_7_MASK   ((uint8_t)0x80)
#define pcal6524_INPSTS2_7_SHIFT  ((uint8_t)7)

#define pcal6524_INPSTS2_6_MASK   ((uint8_t)0x40)
#define pcal6524_INPSTS2_6_SHIFT  ((uint8_t)6)

#define pcal6524_INPSTS2_5_MASK   ((uint8_t)0x20)
#define pcal6524_INPSTS2_5_SHIFT  ((uint8_t)5)

#define pcal6524_INPSTS2_4_MASK   ((uint8_t)0x10)
#define pcal6524_INPSTS2_4_SHIFT  ((uint8_t)4)

#define pcal6524_INPSTS2_3_MASK   ((uint8_t)0x08)
#define pcal6524_INPSTS2_3_SHIFT  ((uint8_t)3)

#define pcal6524_INPSTS2_2_MASK   ((uint8_t)0x04)
#define pcal6524_INPSTS2_2_SHIFT  ((uint8_t)2)

#define pcal6524_INPSTS2_1_MASK   ((uint8_t)0x02)
#define pcal6524_INPSTS2_1_SHIFT  ((uint8_t)1)

#define pcal6524_INPSTS2_0_MASK   ((uint8_t)0x01)
#define pcal6524_INPSTS2_0_SHIFT  ((uint8_t)0)

/*
 * Register: Individual pin output configuration register 0
 * Enum: pcal6524_IndvOpConf0
 * --
 * Offset: 0x70
 */
typedef union
{
	struct
	{
		uint8_t IndvOpConf0_0 : 1;

		uint8_t IndvOpConf0_1 : 1;

		uint8_t IndvOpConf0_2 : 1;

		uint8_t IndvOpConf0_3 : 1;

		uint8_t IndvOpConf0_4 : 1;

		uint8_t IndvOpConf0_5 : 1;

		uint8_t IndvOpConf0_6 : 1;

		uint8_t IndvOpConf0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INDVOPCONF0;

/*
 * Individual pin output configuration register 0 - Bit field Mask definitions
 */
#define pcal6524_INDVOPCONF0_7_MASK   ((uint8_t)0x80)
#define pcal6524_INDVOPCONF0_7_SHIFT  ((uint8_t)7)

#define pcal6524_INDVOPCONF0_6_MASK   ((uint8_t)0x40)
#define pcal6524_INDVOPCONF0_6_SHIFT  ((uint8_t)6)

#define pcal6524_INDVOPCONF0_5_MASK   ((uint8_t)0x20)
#define pcal6524_INDVOPCONF0_5_SHIFT  ((uint8_t)5)

#define pcal6524_INDVOPCONF0_4_MASK   ((uint8_t)0x10)
#define pcal6524_INDVOPCONF0_4_SHIFT  ((uint8_t)4)

#define pcal6524_INDVOPCONF0_3_MASK   ((uint8_t)0x08)
#define pcal6524_INDVOPCONF0_3_SHIFT  ((uint8_t)3)

#define pcal6524_INDVOPCONF0_2_MASK   ((uint8_t)0x04)
#define pcal6524_INDVOPCONF0_2_SHIFT  ((uint8_t)2)

#define pcal6524_INDVOPCONF0_1_MASK   ((uint8_t)0x02)
#define pcal6524_INDVOPCONF0_1_SHIFT  ((uint8_t)1)

#define pcal6524_INDVOPCONF0_0_MASK   ((uint8_t)0x01)
#define pcal6524_INDVOPCONF0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Individual pin output configuration register 1
 * Enum: pcal6524_IndvOpConf1
 * --
 * Offset: 0x71
 */
typedef union
{
	struct
	{
		uint8_t IndvOpConf1_0 : 1;

		uint8_t IndvOpConf1_1 : 1;

		uint8_t IndvOpConf1_2 : 1;

		uint8_t IndvOpConf1_3 : 1;

		uint8_t IndvOpConf1_4 : 1;

		uint8_t IndvOpConf1_5 : 1;

		uint8_t IndvOpConf1_6 : 1;

		uint8_t IndvOpConf1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INDVOPCONF1;

/*
 * Individual pin output configuration register 1 - Bit field Mask definitions
 */
#define pcal6524_INDVOPCONF1_7_MASK   ((uint8_t)0x80)
#define pcal6524_INDVOPCONF1_7_SHIFT  ((uint8_t)7)

#define pcal6524_INDVOPCONF1_6_MASK   ((uint8_t)0x40)
#define pcal6524_INDVOPCONF1_6_SHIFT  ((uint8_t)6)

#define pcal6524_INDVOPCONF1_5_MASK   ((uint8_t)0x20)
#define pcal6524_INDVOPCONF1_5_SHIFT  ((uint8_t)5)

#define pcal6524_INDVOPCONF1_4_MASK   ((uint8_t)0x10)
#define pcal6524_INDVOPCONF1_4_SHIFT  ((uint8_t)4)

#define pcal6524_INDVOPCONF1_3_MASK   ((uint8_t)0x08)
#define pcal6524_INDVOPCONF1_3_SHIFT  ((uint8_t)3)

#define pcal6524_INDVOPCONF1_2_MASK   ((uint8_t)0x04)
#define pcal6524_INDVOPCONF1_2_SHIFT  ((uint8_t)2)

#define pcal6524_INDVOPCONF1_1_MASK   ((uint8_t)0x02)
#define pcal6524_INDVOPCONF1_1_SHIFT  ((uint8_t)1)

#define pcal6524_INDVOPCONF1_0_MASK   ((uint8_t)0x01)
#define pcal6524_INDVOPCONF1_0_SHIFT  ((uint8_t)0)

/*
 * Register: Individual pin output configuration register 2
 * Enum: pcal6524_IndvOpConf2
 * --
 * Offset: 0x72
 */
typedef union
{
	struct
	{
		uint8_t IndvOpConf2_0 : 1;

		uint8_t IndvOpConf2_1 : 1;

		uint8_t IndvOpConf2_2 : 1;

		uint8_t IndvOpConf2_3 : 1;

		uint8_t IndvOpConf2_4 : 1;

		uint8_t IndvOpConf2_5 : 1;

		uint8_t IndvOpConf2_6 : 1;

		uint8_t IndvOpConf2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_INDVOPCONF2;

/*
 * Individual pin output configuration register 2 - Bit field Mask definitions
 */
#define pcal6524_INDVOPCONF2_7_MASK   ((uint8_t)0x80)
#define pcal6524_INDVOPCONF2_7_SHIFT  ((uint8_t)7)

#define pcal6524_INDVOPCONF2_6_MASK   ((uint8_t)0x40)
#define pcal6524_INDVOPCONF2_6_SHIFT  ((uint8_t)6)

#define pcal6524_INDVOPCONF2_5_MASK   ((uint8_t)0x20)
#define pcal6524_INDVOPCONF2_5_SHIFT  ((uint8_t)5)

#define pcal6524_INDVOPCONF2_4_MASK   ((uint8_t)0x10)
#define pcal6524_INDVOPCONF2_4_SHIFT  ((uint8_t)4)

#define pcal6524_INDVOPCONF2_3_MASK   ((uint8_t)0x08)
#define pcal6524_INDVOPCONF2_3_SHIFT  ((uint8_t)3)

#define pcal6524_INDVOPCONF2_2_MASK   ((uint8_t)0x04)
#define pcal6524_INDVOPCONF2_2_SHIFT  ((uint8_t)2)

#define pcal6524_INDVOPCONF2_1_MASK   ((uint8_t)0x02)
#define pcal6524_INDVOPCONF2_1_SHIFT  ((uint8_t)1)

#define pcal6524_INDVOPCONF2_0_MASK   ((uint8_t)0x01)
#define pcal6524_INDVOPCONF2_0_SHIFT  ((uint8_t)0)

/*
 * Register: Switch Debounce Enable register 0
 * Enum: pcal6524_SwitchDebEn0
 * --
 * Offset: 0x74
 */
typedef union
{
	struct
	{
		uint8_t SwitchDebEn0_0 : 1;

		uint8_t SwitchDebEn0_1 : 1;

		uint8_t SwitchDebEn0_2 : 1;

		uint8_t SwitchDebEn0_3 : 1;

		uint8_t SwitchDebEn0_4 : 1;

		uint8_t SwitchDebEn0_5 : 1;

		uint8_t SwitchDebEn0_6 : 1;

		uint8_t SwitchDebEn0_7 : 1;

	}b;
	uint8_t w;
} pcal6524_SWITCHDEBEN0;

/*
 * Switch Debounce Enable register 0 - Bit field Mask definitions
 */
#define pcal6524_SWITCHDEBEN0_7_MASK   ((uint8_t)0x80)
#define pcal6524_SWITCHDEBEN0_7_SHIFT  ((uint8_t)7)

#define pcal6524_SWITCHDEBEN0_6_MASK   ((uint8_t)0x40)
#define pcal6524_SWITCHDEBEN0_6_SHIFT  ((uint8_t)6)

#define pcal6524_SWITCHDEBEN0_5_MASK   ((uint8_t)0x20)
#define pcal6524_SWITCHDEBEN0_5_SHIFT  ((uint8_t)5)

#define pcal6524_SWITCHDEBEN0_4_MASK   ((uint8_t)0x10)
#define pcal6524_SWITCHDEBEN0_4_SHIFT  ((uint8_t)4)

#define pcal6524_SWITCHDEBEN0_3_MASK   ((uint8_t)0x08)
#define pcal6524_SWITCHDEBEN0_3_SHIFT  ((uint8_t)3)

#define pcal6524_SWITCHDEBEN0_2_MASK   ((uint8_t)0x04)
#define pcal6524_SWITCHDEBEN0_2_SHIFT  ((uint8_t)2)

#define pcal6524_SWITCHDEBEN0_1_MASK   ((uint8_t)0x02)
#define pcal6524_SWITCHDEBEN0_1_SHIFT  ((uint8_t)1)

#define pcal6524_SWITCHDEBEN0_0_MASK   ((uint8_t)0x01)
#define pcal6524_SWITCHDEBEN0_0_SHIFT  ((uint8_t)0)

/*
 * Register: Switch Debounce Enable register 1
 * Enum: pcal6524_SwitchDebEn1
 * --
 * Offset: 0x75
 */
typedef union
{
	struct
	{
		uint8_t SwitchDebEn1_0 : 1;

		uint8_t SwitchDebEn1_1 : 1;

		uint8_t SwitchDebEn1_2 : 1;

		uint8_t SwitchDebEn1_3 : 1;

		uint8_t SwitchDebEn1_4 : 1;

		uint8_t SwitchDebEn1_5 : 1;

		uint8_t SwitchDebEn1_6 : 1;

		uint8_t SwitchDebEn1_7 : 1;

	}b;
	uint8_t w;
} pcal6524_SWITCHDEBEN1;

/*
 * Switch Debounce Enable register 1 - Bit field Mask definitions
 */
#define pcal6524_SWITCHDEBEN1_7_MASK   ((uint8_t)0x80)
#define pcal6524_SWITCHDEBEN1_7_SHIFT  ((uint8_t)7)

#define pcal6524_SWITCHDEBEN1_6_MASK   ((uint8_t)0x40)
#define pcal6524_SWITCHDEBEN1_6_SHIFT  ((uint8_t)6)

#define pcal6524_SWITCHDEBEN1_5_MASK   ((uint8_t)0x20)
#define pcal6524_SWITCHDEBEN1_5_SHIFT  ((uint8_t)5)

#define pcal6524_SWITCHDEBEN1_4_MASK   ((uint8_t)0x10)
#define pcal6524_SWITCHDEBEN1_4_SHIFT  ((uint8_t)4)

#define pcal6524_SWITCHDEBEN1_3_MASK   ((uint8_t)0x08)
#define pcal6524_SWITCHDEBEN1_3_SHIFT  ((uint8_t)3)

#define pcal6524_SWITCHDEBEN1_2_MASK   ((uint8_t)0x04)
#define pcal6524_SWITCHDEBEN1_2_SHIFT  ((uint8_t)2)

#define pcal6524_SWITCHDEBEN1_1_MASK   ((uint8_t)0x02)
#define pcal6524_SWITCHDEBEN1_1_SHIFT  ((uint8_t)1)

#define pcal6524_SWITCHDEBEN1_0_MASK   ((uint8_t)0x01)
#define pcal6524_SWITCHDEBEN1_0_SHIFT  ((uint8_t)0)

/*
 * Register: Switch Debounce Count
 * Enum: pcal6524_SwitchDebCount
 * --
 * Offset: 0x76
 */
typedef union
{
	struct
	{
		uint8_t SwitchDebEn2_0 : 1;

		uint8_t SwitchDebEn2_1 : 1;

		uint8_t SwitchDebEn2_2 : 1;

		uint8_t SwitchDebEn2_3 : 1;

		uint8_t SwitchDebEn2_4 : 1;

		uint8_t SwitchDebEn2_5 : 1;

		uint8_t SwitchDebEn2_6 : 1;

		uint8_t SwitchDebEn2_7 : 1;

	}b;
	uint8_t w;
} pcal6524_SWITCHDEBCOUNT;

/*
 * Switch Debounce Count - Bit field Mask definitions
 */
#define pcal6524_SWITCHDEBCOUNT_7_MASK   ((uint8_t)0x80)
#define pcal6524_SWITCHDEBCOUNT_7_SHIFT  ((uint8_t)7)

#define pcal6524_SWITCHDEBCOUNT_6_MASK   ((uint8_t)0x40)
#define pcal6524_SWITCHDEBCOUNT_6_SHIFT  ((uint8_t)6)

#define pcal6524_SWITCHDEBCOUNT_5_MASK   ((uint8_t)0x20)
#define pcal6524_SWITCHDEBCOUNT_5_SHIFT  ((uint8_t)5)

#define pcal6524_SWITCHDEBCOUNT_4_MASK   ((uint8_t)0x10)
#define pcal6524_SWITCHDEBCOUNT_4_SHIFT  ((uint8_t)4)

#define pcal6524_SWITCHDEBCOUNT_3_MASK   ((uint8_t)0x08)
#define pcal6524_SWITCHDEBCOUNT_3_SHIFT  ((uint8_t)3)

#define pcal6524_SWITCHDEBCOUNT_2_MASK   ((uint8_t)0x04)
#define pcal6524_SWITCHDEBCOUNT_2_SHIFT  ((uint8_t)2)

#define pcal6524_SWITCHDEBCOUNT_1_MASK   ((uint8_t)0x02)
#define pcal6524_SWITCHDEBCOUNT_1_SHIFT  ((uint8_t)1)

#define pcal6524_SWITCHDEBCOUNT_0_MASK   ((uint8_t)0x01)
#define pcal6524_SWITCHDEBCOUNT_0_SHIFT  ((uint8_t)0)

typedef struct reg_data_arr
{
    /* 0x00–0x02 : Input port registers */
    uint8_t pcal6524_Inp0;
    uint8_t pcal6524_Inp1;
    uint8_t pcal6524_Inp2;

    /* 0x04–0x06 : Output port registers (naming kept as you wrote) */
    uint8_t pcal6524_Op0;
    uint8_t pcal6524_Op1;
    uint8_t pcal6524_Op2;

    /* 0x08–0x0A : Polarity inversion */
    uint8_t pcal6524_Pi0;
    uint8_t pcal6524_Pi1;
    uint8_t pcal6524_Pi2;

    /* 0x0C–0x0E : Configuration (direction) */
    uint8_t pcal6524_Cfg0;
    uint8_t pcal6524_Cfg1;
    uint8_t pcal6524_Cfg2;

    /* 0x20–0x25 : Output drive strength (A/B for each port) */
    uint8_t pcal6524_OpDr0a;
    uint8_t pcal6524_OpDr0b;
    uint8_t pcal6524_OpDr1a;
    uint8_t pcal6524_OpDr1b;
    uint8_t pcal6524_OpDr2a;
    uint8_t pcal6524_OpDr2b;

    /* 0x28–0x2A : Input latch */
    uint8_t pcal6524_InLat0;
    uint8_t pcal6524_InLat1;
    uint8_t pcal6524_InLat2;

    /* 0x2C–0x2E : Pull-up/pull-down enable */
    uint8_t pcal6524_PuPdEn0;
    uint8_t pcal6524_PuPdEn1;
    uint8_t pcal6524_PuPdEn2;

    /* 0x30–0x32 : Pull-up/pull-down selection */
    uint8_t pcal6524_PuPdSel0;
    uint8_t pcal6524_PuPdSel1;
    uint8_t pcal6524_PuPdSel2;

    /* 0x34–0x36 : Interrupt mask */
    uint8_t pcal6524_IntMsk0;
    uint8_t pcal6524_IntMsk1;
    uint8_t pcal6524_IntMsk2;

    /* 0x38–0x3A : Interrupt status */
    uint8_t pcal6524_IntSts0;
    uint8_t pcal6524_IntSts1;
    uint8_t pcal6524_IntSts2;

    /* 0x3C : Output port configuration (single byte) */
    uint8_t pcal6524_OpConf;

    /* 0x40–0x45 : Interrupt edge config (A/B per port) */
    uint8_t pcal6524_IntEdg0a;
    uint8_t pcal6524_IntEdg0b;
    uint8_t pcal6524_IntEdg1a;
    uint8_t pcal6524_IntEdg1b;
    uint8_t pcal6524_IntEdg2a;
    uint8_t pcal6524_IntEdg2b;

    /* 0x48–0x4A : Interrupt clear */
    uint8_t pcal6524_IntClr0;
    uint8_t pcal6524_IntClr1;
    uint8_t pcal6524_IntClr2;

    /* 0x4C–0x4E : Input status */
    uint8_t pcal6524_InpSts0;
    uint8_t pcal6524_InpSts1;
    uint8_t pcal6524_InpSts2;

    /* 0x50–0x52 : Individual output configuration */
    uint8_t pcal6524_IndvOpConf0;
    uint8_t pcal6524_IndvOpConf1;
    uint8_t pcal6524_IndvOpConf2;

    /* 0x60–0x61 : Switch debounce enable (special 6-register group in datasheet) */
    uint8_t pcal6524_SwitchDebEn0;
    uint8_t pcal6524_SwitchDebEn1;

    /* 0x62      : Switch debounce count */
    uint8_t pcal6524_SwitchDebCount;

} reg_data_arr_t;


#endif
