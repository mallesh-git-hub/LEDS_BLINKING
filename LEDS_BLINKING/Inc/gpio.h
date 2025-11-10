/*
 * gpio.h
 *
 *  Created on: Nov 4, 2025
 *      Author: risha
 */

#include"stdint.h"


#ifndef GPIO_H_
#define GPIO_H_


//macros for the buses base addresses
#define AHB1_BASE_ADDR  0x40020000U
#define AHB2_BASE_ADDR  0x50000000U
#define AHB3_BASE_ADDR  0xA0000000U
#define APB1_BASE_ADDR  0x40000000U
#define APB2_BASE_ADDR  0x40010000U

//macros for the GPIO ports Base address
#define GPIOA_BASE_ADDR  (AHB1_BASE_ADDR + 0X0000U)
#define GPIOB_BASE_ADDR  (AHB1_BASE_ADDR + 0X0400U)
#define GPIOC_BASE_ADDR  (AHB1_BASE_ADDR + 0X0800U)
#define GPIOD_BASE_ADDR  (AHB1_BASE_ADDR + 0X0C00U)

//register definition for the GPIO ports
typedef struct
{
	uint32_t MODER;
	uint32_t OTYPER;
	uint32_t OSPEEDER;
	uint32_t PUPDR;
	uint32_t IDR;
	uint32_t ODR;
	uint32_t BSRR;
	uint32_t LCKR;
	uint32_t AFRL;
	uint32_t AFRH;
}GPIO_Reg_def;

//macros for GPIO ports
#define GPIOA  ((GPIO_Reg_def*)GPIOA_BASE_ADDR)
#define GPIOB  ((GPIO_Reg_def*)GPIOB_BASE_ADDR)
#define GPIOC  ((GPIO_Reg_def*)GPIOC_BASE_ADDR)
#define GPIOD  ((GPIO_Reg_def*)GPIOD_BASE_ADDR)

//macro for RCC BASE ADDRESS
#define RCC_BASE_ADDR   0X40023800U

//structure for RCC definition
typedef struct
{
  volatile uint32_t CR;            /*!< 0x00 */
  volatile uint32_t PLLCFGR;       /*!< 0x04 */
  volatile uint32_t CFGR;          /*!< 0x08 */
  volatile uint32_t CIR;           /*!< 0x0C */
  volatile uint32_t AHB1RSTR;      /*!< 0x10 */
  volatile uint32_t AHB2RSTR;      /*!< 0x14 */
  volatile uint32_t AHB3RSTR;      /*!< 0x18 */
  uint32_t RESERVED0;              /*!< 0x1C */
  volatile uint32_t APB1RSTR;      /*!< 0x20 */
  volatile uint32_t APB2RSTR;      /*!< 0x24 */
  uint32_t RESERVED1[2];           /*!< 0x28 - 0x2C */
  volatile uint32_t AHB1ENR;       /*!< 0x30 */
  volatile uint32_t AHB2ENR;       /*!< 0x34 */
  volatile uint32_t AHB3ENR;       /*!< 0x38 */
  uint32_t RESERVED2;              /*!< 0x3C */
  volatile uint32_t APB1ENR;       /*!< 0x40 */
  volatile uint32_t APB2ENR;       /*!< 0x44 */
  uint32_t RESERVED3[2];           /*!< 0x48 - 0x4C */
  volatile uint32_t AHB1LPENR;     /*!< 0x50 */
  volatile uint32_t AHB2LPENR;     /*!< 0x54 */
  volatile uint32_t AHB3LPENR;     /*!< 0x58 */
  uint32_t RESERVED4;              /*!< 0x5C */
  volatile uint32_t APB1LPENR;     /*!< 0x60 */
  volatile uint32_t APB2LPENR;     /*!< 0x64 */
  uint32_t RESERVED5[2];           /*!< 0x68 - 0x6C */
  volatile uint32_t BDCR;          /*!< 0x70 */
  volatile uint32_t CSR;           /*!< 0x74 */
  uint32_t RESERVED6[2];           /*!< 0x78 - 0x7C */
  volatile uint32_t SSCGR;         /*!< 0x80 */
  volatile uint32_t PLLI2SCFGR;    /*!< 0x84 */
  volatile uint32_t PLLSAICFGR;    /*!< 0x88 */
  volatile uint32_t DCKCFGR;       /*!< 0x8C */
} RCC_RegDef_t;

//macro for RCC
#define RCC ((RCC_RegDef_t*)RCC_BASE_ADDR)


//systick base address
#define SYSTIC_BASE_ADDR 0XE000E010U

//systic register definition
typedef struct
{
	uint32_t CSR;
	uint32_t RVR;
	uint32_t CVR;
	uint32_t CALIB;
}Systic_Reg_def;

//macro for Systic timer
#define SYSTICK  ((Systic_Reg_def*)0XE000E010U)

#endif /* GPIO_H_ */
