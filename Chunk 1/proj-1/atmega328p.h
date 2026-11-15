// DO NOT AUTOCOMPLETE IN THIS FILE

// here goes the registers for the 328p chip

#define LED_SER_DIRECTION (P1DIR)
#define LED_REGISTER (P1OUT)
#define LED_BIT (1<<3)

// create a struct for the registers for the chip
// the data structure will be bits as they will be able to hold the bit value of the register

/* STRUCT FOR I/O REGISTERS */
typedef struct
{
  __IO uint32_t 
} IO_Reg_TypeDef;

/* STRUCT FOR INTERRUPT REGISTERS */