// DO NOT AUTOCOMPLETE IN THIS FILE

// here goes the registers for the 328p chip
#ifndef __ATMEGA328p_H
#define __ATMEGA328p_H

#include "core_cm3.h"
#include <stdint.h>

// #define LED_SER_DIRECTION (P1DIR)
// #define LED_REGISTER (P1OUT)
// #define LED_BIT (1<<3)

// create a struct for the registers for the chip
// the data structure will be bits as they will be able to hold the bit value of the register

/* STRUCT FOR I/O REGISTERS */
// this enables set variables to be created for usage later
typedef struct
{
  //__IO uint32_t // __IO sets a variable to have the 'volatile' keyword, which tells the compiler that the value attached to this variable may change outside the flow of the programme
  /*
  could also be written as
  volatie uint32_t whatever
  */
  volatile uint8_t PIN;
  volatile uint8_t DDR;
  volatile uint8_t PORT;
} IO_Reg_TypeDef;

// register addresses
#define PORTB_BASE 0x23

// peripheral declarations
#define PORTB ((GPIO_TypeDef *)PORTB_BASE)

#endif