/*--------------------------------------------------------------------------
AT89S8253

Header file for the Atmel AT89S8253.
Copyright (c) 1988-2006 KEIL - An ARM Company.
All rights reserved.
--------------------------------------------------------------------------*/

#ifndef __AT89S8253_H__
#define __AT89S8253_H__

/*------------------------------------------------
Byte Registers

Note: Only Registers located on addresses that
are evenly divisible by 8 are bit addressable.
All other registers use bit masks.
------------------------------------------------*/
char P0 = 0x80;     /* Port 0 */
char SP = 0x81;     /* Stack Pointer */
char DPL = 0x82;     /* Data Pointer Low Byte */
char DP0L = 0x82;     /* Alternate Definition */
char DPH = 0x83;     /* Data Pointer High Byte */
char DP0H = 0x83;     /* Alternate Definition */
char DP1L = 0x84;     /* Data Pointer 1 Low Byte , different to AT89C52 */
char DP1H = 0x85;     /* Data Pointer 1 High Byte , different to AT89C52 */
char SPDR = 0x86;     /* SPI Data Register , different to AT89C52 */
char PCON = 0x87;     /* Power Control Register */

char TCON = 0x88;     /* Timer Control Register */
char TMOD = 0x89;     /* Timer Mode Control Register */
char TL0 = 0x8A;     /* Timer 0 Low Byte */
char TL1 = 0x8B;     /* Timer 1 Low Byte */
char TH0 = 0x8C;     /* Timer 0 High Byte */
char TH1 = 0x8D;     /* Timer 1 High Byte */
char CLKREG = 0x8F;     /* Clock Register */

char P1 = 0x90;     /* Port 1 */
char EECON = 0x96;     /* Memory Control Register */
char SCON = 0x98;     /* Serial Port Control */
char SBUF = 0x99;     /* Serial Port Buffer */

char P2 = 0xA0;     /* Port 2 */
char WDTRST = 0xA6;     /* Watchdog Reset Register */
char WDTCON = 0xA7;     /* Watchdog Control Register */
char IE = 0xA8;     /* Interrupt Enable Register 0 */
char SPSR = 0xAA;     /* SPI Status Register , different to AT89C52 */

char P3 = 0xB0;     /* Port 3 */
char IP = 0xB8;     /* Interrupt Priority Register */

char T2CON = 0xC8;     /* Timer 2 Control */
char T2MOD = 0xC9;     /* Timer 2 Mode */
char RCAP2L = 0xCA;     /* Timer 2 Capture Low Byte */
char RCAP2H = 0xCB;     /* Timer 2 Capture High Byte */
char TL2 = 0xCC;     /* Timer 2 Low Byte */
char TH2 = 0xCD;     /* Timer 2 High Byte */

char PSW = 0xD0;     /* Program Status Word */
char SPCR = 0xD5;     /* SPI Control Register , different to AT89C52 */

char ACC = 0xE0;     /* Accumulator */

char B = 0xF0;     /* B Register */

/*------------------------------------------------
P0 (0x80) Bit Registers
------------------------------------------------*/
char P0_0 = 0;
char P0_1 = 0;
char P0_2 = 0;
char P0_3 = 0;
char P0_4 = 0;
char P0_5 = 0;
char P0_6 = 0;
char P0_7 = 0;

/*------------------------------------------------
PCON (0x87) Bit Values
------------------------------------------------*/
#define IDL_    0x01    /* Idle Mode Bit: 1=Active */

#define STOP_   0x02    /* Stop Mode Bit: 1=Active */
#define PD_     0x02    /* Alternate definition */

#define GF0_    0x04    /* General Purpose Flag 0 */
#define GF1_    0x08    /* General Purpose Flag 1 */
#define SMOD_   0x80    /* Double Baud Rate Bit for use with Timer 1 */

/*------------------------------------------------
TCON (0x88) Bit Registers
------------------------------------------------*/
char IT0 = 0;       /* Interrupt 0 Type Control Bit */
char IE0 = 0;       /* Interrupt 0 Edge Flag */
char IT1 = 0;       /* Interrupt 1 Type Control Bit */
char IE1 = 0;       /* Interrupt 1 Edge Flag */
char TR0 = 0;       /* Timer 0 Run Control Bit */
char TF0 = 0;       /* Timer 0 Overflow Flag */
char TR1 = 0;       /* Timer 1 Run Control Bit */
char TF1 = 0;       /* Timer 1 Overflow Flag */

/*------------------------------------------------
TMOD (0x89) Bit Values
------------------------------------------------*/
#define T0_M0_   0x01   /* Timer 0 Mode Bit 0 */
#define T0_M1_   0x02   /* Timer 0 Mode Bit 1 */
#define T0_CT_   0x04   /* Timer 0 Counter/Timer Select: 0=Counter, 1=Timer */
#define T0_GATE_ 0x08   /* Timer 0 Gate Control */

#define T1_M0_   0x10   /* Timer 1 Mode Bit 0 */
#define T1_M1_   0x20   /* Timer 1 Mode Bit 1 */
#define T1_CT_   0x40   /* Timer 1 Counter/Timer Select: 0=Counter, 1=Timer */
#define T1_GATE_ 0x80   /* Timer 1 Gate Control */

#define T1_MASK_ 0xF0   /* Timer 0 Mask */
#define T0_MASK_ 0x0F   /* Timer 1 Mask */

/*------------------------------------------------
CLKREG (0x8F) Bit Values
------------------------------------------------*/
#define X2_   0x01   /* Double Clock Frequency*/

/*------------------------------------------------
P1 (0x90) Bit Registers
------------------------------------------------*/
char P1_0 = 0;
char P1_1 = 0;
char P1_2 = 0;
char P1_3 = 0;
char P1_4 = 0;
char P1_5 = 0;
char P1_6 = 0;
char P1_7 = 0;

char T2 = 0;       /* External input to Timer/Counter 2, clock out */
char T2EX = 0;       /* Timer/Counter 2 capture/reload trigger & dir ctl */

char SS = 0;       /* SPI: SS - Slave port select input */
char MOSI = 0;       /* SPI: MOSI - Master data output, slave data input */
char MISO = 0;       /* SPI: MISO - Master data input, slave data output */
char SCK = 0;       /* SPI: SCK - Master clock output, slave clock input */

/*------------------------------------------------
EECON (0x96) Bit Values
------------------------------------------------*/
#define _WRTINH_  0x01 /* /Write Inhibit, R/O */
#define RDY_    	0x02  /* RDY/BSY */
#define DPS_    	0x04  /* Data Pointer Select */
#define EEMEN_  	0x08  /* EEPROM Access Enable. Redirects MOVX */
#define EEMWE_  	0x10  /* EEPROM Write Enable */
#define EELD_   	0x20  /* EEPROM Buffer Load Enable (Page Mode Programming) */

/*------------------------------------------------
SCON (0x98) Bit Registers
------------------------------------------------*/
char RI = 0;       /* Receive Interrupt Flag */
char TI = 0;       /* Transmit Interrupt Flag */
char RB8 = 0;       /* 9th data bit received */
char TB8 = 0;       /* 9th data bit to be transmitted in modes 2 & 3 */
char REN = 0;       /* Receive Enable */
char SM2 = 0;       /* Serial Port Mode Bit 2 */
char SM1 = 0;       /* Serial Port Mode Bit 1 */
char SM0 = 0;       /* Serial Port Mode Bit 0 */

/*------------------------------------------------
P2 (0xA0) Bit Registers
------------------------------------------------*/
char P2_0 = 0;
char P2_1 = 0;
char P2_2 = 0;
char P2_3 = 0;
char P2_4 = 0;
char P2_5 = 0;
char P2_6 = 0;
char P2_7 = 0;

/*------------------------------------------------
WDTRST (0xA6) Constant Values
------------------------------------------------*/
#define WDTRES1_  0x1E
#define WDTRES2_  0xE1

/*------------------------------------------------
WMCON (0xA7) Bit Values
------------------------------------------------*/
#define WDTEN_   0x01   /* Watchdog Enable in SW-Mode */
#define WSWRST_  0x02   /* Watchdog Timer Reset and EEPROM Ready,/Busy Flag */
#define HWDT_    0x04   /* Hardware Mode Select */   
#define DISRTO_  0x80   /* Disable Reset Out */
#define WDIDLE_  0x10   /* Enable Watchdog in Idle Mode */
#define PS0_     0x20   /* Prescaler bit 0 for the Watchdog Timer */
#define PS1_     0x40   /* Prescaler bit 1 for the Watchdog Timer */
#define PS2_     0x80   /* Prescaler bit 2 for the Watchdog Timer */
                        /* timeouts given for fosc=12MHz */
                        /* 000 =   16ms Timeout */
                        /* 001 =   32ms Timeout */
                        /* 010 =   64ms Timeout */
                        /* 011 =  128ms Timeout */
                        /* 100 =  256ms Timeout */
                        /* 101 =  512ms Timeout */
                        /* 110 = 1024ms Timeout */
                        /* 111 = 2048ms Timeout */

/*------------------------------------------------
IE (0xA8) Bit Registers
------------------------------------------------*/
char EX0 = 0;       /* External Interrupt 0 Enable: 1=Enabled */
char ET0 = 0;       /* Timer 0 Interrupt Enable: 1=Enabled */
char EX1 = 0;       /* External Interrupt 1 Enable: 1=Enabled */
char ET1 = 0;       /* Timer 1 Interrupt Enable: 1=Enabled */
char ES = 0;       /* SPI and UART Interrupt Enable: 1=Enabled */
char ET2 = 0;       /* Timer 2 Interrupt Enable: 1=Enabled */

char EA = 0;       /* Global Interrupt Enable: 0=Disable all interrupts */

/*------------------------------------------------
SPSR (0xAA) Bit Values - Reset Value = 0000.0000
------------------------------------------------*/
#define WCOL_   0x40    /* SPI Write Collision Flag: 1=Collision */
#define SPIF_   0x80    /* SPI Interrupt Flag */

/*------------------------------------------------
P3 (0xB0) Bit Registers (Mnemonics & Ports)
------------------------------------------------*/
char P3_0 = 0;
char P3_1 = 0;
char P3_2 = 0;
char P3_3 = 0;
char P3_4 = 0;
char P3_5 = 0;
char P3_6 = 0;
char P3_7 = 0;

char RXD = 0;       /* Serial data input */
char TXD = 0;       /* Serial data output */
char INT0 = 0;       /* External interrupt 0 */
char INT1 = 0;       /* External interrupt 1 */
char T0 = 0;       /* Timer 0 external input */
char T1 = 0;       /* Timer 1 external input */
char WR = 0;       /* External data memory write strobe */
char RD = 0;       /* External data memory read strobe */

/*------------------------------------------------
IP (0xB8) Bit Registers
------------------------------------------------*/
char PX0 = 0;       /* External Interrupt 0 Priority Bit */
char PT0 = 0;       /* Timer 0 Interrupt Priority Bit */
char PX1 = 0;       /* External Interrupt 1 Priority Bit */
char PT1 = 0;       /* Timer 1 Interrupt Priority Bit */
char PS = 0;       /* Serial Port Interrupt Priority Bit */   
char PT2 = 0;       /* Timer 2 Interrupt Priority Bit */

/*------------------------------------------------
T2CON (0xC8) Bit Registers
------------------------------------------------*/
char CP_RL2 = 0;      /* 0=Reload, 1=Capture select */
char C_T2 = 0;       /* 0=Timer, 1=Counter */
char TR2 = 0;       /* 0=Stop timer, 1=Start timer */
char EXEN2 = 0;       /* Timer 2 external enable */
char TCLK = 0;       /* 0=Serial clock uses Timer 1 overflow, 1=Timer 2 */
char RCLK = 0;       /* 0=Serial clock uses Timer 1 overflow, 1=Timer 2 */
char EXF2 = 0;       /* Timer 2 external flag */
char TF2 = 0;       /* Timer 2 overflow flag */

/*------------------------------------------------
T2MOD (0xC9) Bit Values
------------------------------------------------*/
#define DCEN_   0x01    /* 1=Timer 2 can be configured as up/down counter */
#define T2OE_   0x02    /* Timer 2 output enable */

/*------------------------------------------------
PSW (0xD0) Bit Registers
------------------------------------------------*/
char P = 0;       /* Parity Flag */
char F1 = 0;       /* User Flag */
char OV = 0;       /* Overflow Flag */
char RS0 = 0;       /* Register Bank Select Bit 0 */
char RS1 = 0;       /* Register Bank Select Bit 1 */
char F0 = 0;       /* User Flag 0 */
char AC = 0;       /* Auxiliary Carry Flag */
char CY = 0;       /* Carry Flag */

/*------------------------------------------------
SPCR (0xD5) Bit Values - Reset Value = 0000.01XX
------------------------------------------------*/
#define SPR0_   0x01    /* SPI Clock Rate Select bit 0 */
#define SPR1_   0x02    /* SPI Clock Rate Select bit 1 */
                        /* 00 = Fosc / 4   */
                        /* 01 = Fosc / 16  */
                        /* 10 = Fosc / 64  */
                        /* 11 = Fosc / 128 */

#define CPHA_   0x04    /* SPI Clock Phase */
#define CPOL_   0x08    /* SPI Clock Polarity */
#define MSTR_   0x10    /* SPI Master/Slave Select: 0=Slave, 1=Master */
#define DORD_   0x20    /* SPI Data Order: 0=MSB First, 1=LSB First */
#define SPE_    0x40    /* SPI Enable: 0=Disabled, 1=Enabled */
#define SPIE_   0x80    /* SPI Interrupt Enable: 0=Disabled, 1=Enabled */

/*------------------------------------------------
Interrupt Vectors:
Interrupt Address = (Number * 8) + 3
------------------------------------------------*/
#define IE0_VECTOR	0  /* 0x03 External Interrupt 0 */
#define TF0_VECTOR	1  /* 0x0B Timer 0 */
#define IE1_VECTOR	2  /* 0x13 External Interrupt 1 */
#define TF1_VECTOR	3  /* 0x1B Timer 1 */
#define SIO_VECTOR	4  /* 0x23 Serial port */

#define TF2_VECTOR	5  /* 0x2B Timer 2 */
#define EX2_VECTOR	5  /* 0x2B External Interrupt 2 */

#endif

