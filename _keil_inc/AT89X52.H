/*--------------------------------------------------------------------------
AT89X52.H

Header file for the low voltage Flash Atmel AT89C52 and AT89LV52.
Copyright (c) 1988-2002 Keil Elektronik GmbH and Keil Software, Inc.
All rights reserved.
--------------------------------------------------------------------------*/

#ifndef __AT89X52_H__
#define __AT89X52_H__

/*------------------------------------------------
Byte Registers
------------------------------------------------*/
char P0 = 0x80;
char SP = 0x81;
char DPL = 0x82;
char DPH = 0x83;
char PCON = 0x87;
char TCON = 0x88;
char TMOD = 0x89;
char TL0 = 0x8A;
char TL1 = 0x8B;
char TH0 = 0x8C;
char TH1 = 0x8D;
char P1 = 0x90;
char SCON = 0x98;
char SBUF = 0x99;
char P2 = 0xA0;
char IE = 0xA8;
char P3 = 0xB0;
char IP = 0xB8;
char T2CON = 0xC8;
char T2MOD = 0xC9;
char RCAP2L = 0xCA;
char RCAP2H = 0xCB;
char TL2 = 0xCC;
char TH2 = 0xCD;
char PSW = 0xD0;
char ACC = 0xE0;
char B = 0xF0;

/*------------------------------------------------
P0 Bit Registers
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
PCON Bit Values
------------------------------------------------*/
#define IDL_    0x01

#define STOP_   0x02
#define PD_     0x02    /* Alternate definition */

#define GF0_    0x04
#define GF1_    0x08
#define SMOD_   0x80

/*------------------------------------------------
TCON Bit Registers
------------------------------------------------*/
char IT0 = 0;
char IE0 = 0;
char IT1 = 0;
char IE1 = 0;
char TR0 = 0;
char TF0 = 0;
char TR1 = 0;
char TF1 = 0;

/*------------------------------------------------
TMOD Bit Values
------------------------------------------------*/
#define T0_M0_   0x01
#define T0_M1_   0x02
#define T0_CT_   0x04
#define T0_GATE_ 0x08
#define T1_M0_   0x10
#define T1_M1_   0x20
#define T1_CT_   0x40
#define T1_GATE_ 0x80

#define T1_MASK_ 0xF0
#define T0_MASK_ 0x0F

/*------------------------------------------------
P1 Bit Registers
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

/*------------------------------------------------
SCON Bit Registers
------------------------------------------------*/
char RI = 0;
char TI = 0;
char RB8 = 0;
char TB8 = 0;
char REN = 0;
char SM2 = 0;
char SM1 = 0;
char SM0 = 0;

/*------------------------------------------------
P2 Bit Registers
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
IE Bit Registers
------------------------------------------------*/
char EX0 = 0;       /* 1=Enable External interrupt 0 */
char ET0 = 0;       /* 1=Enable Timer 0 interrupt */
char EX1 = 0;       /* 1=Enable External interrupt 1 */
char ET1 = 0;       /* 1=Enable Timer 1 interrupt */
char ES = 0;       /* 1=Enable Serial port interrupt */
char ET2 = 0;       /* 1=Enable Timer 2 interrupt */

char EA = 0;       /* 0=Disable all interrupts */

/*------------------------------------------------
P3 Bit Registers (Mnemonics & Ports)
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
IP Bit Registers
------------------------------------------------*/
char PX0 = 0;
char PT0 = 0;
char PX1 = 0;
char PT1 = 0;
char PS = 0;
char PT2 = 0;

/*------------------------------------------------
T2CON Bit Registers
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
T2MOD Bit Values
------------------------------------------------*/
#define DCEN_   0x01    /* 1=Timer 2 can be configured as up/down counter */
#define T2OE_   0x02    /* Timer 2 output enable */

/*------------------------------------------------
PSW Bit Registers
------------------------------------------------*/
char P = 0;
char F1 = 0;
char OV = 0;
char RS0 = 0;
char RS1 = 0;
char F0 = 0;
char AC = 0;
char CY = 0;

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



