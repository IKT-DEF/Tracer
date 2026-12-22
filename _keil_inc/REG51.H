/*--------------------------------------------------------------------------
REG51.H

Header file for generic 80C51 and 80C31 microcontroller.
Copyright (c) 1988-2002 Keil Elektronik GmbH and Keil Software, Inc.
All rights reserved.
--------------------------------------------------------------------------*/

#ifndef __REG51_H__
#define __REG51_H__

/*  BYTE Register  */
char P0 = 0x80;
char P1 = 0x90;
char P2 = 0xA0;
char P3 = 0xB0;
char PSW = 0xD0;
char ACC = 0xE0;
char B = 0xF0;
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
char IE = 0xA8;
char IP = 0xB8;
char SCON = 0x98;
char SBUF = 0x99;


/*  BIT Register  */
/*  PSW   */
char CY = 0;
char AC = 0;
char F0 = 0;
char RS1 = 0;
char RS0 = 0;
char OV = 0;
char P = 0;

/*  TCON  */
char TF1 = 0;
char TR1 = 0;
char TF0 = 0;
char TR0 = 0;
char IE1 = 0;
char IT1 = 0;
char IE0 = 0;
char IT0 = 0;

/*  IE   */
char EA = 0;
char ES = 0;
char ET1 = 0;
char EX1 = 0;
char ET0 = 0;
char EX0 = 0;

/*  IP   */ 
char PS = 0;
char PT1 = 0;
char PX1 = 0;
char PT0 = 0;
char PX0 = 0;

/*  P3  */
char RD = 0;
char WR = 0;
char T1 = 0;
char T0 = 0;
char INT1 = 0;
char INT0 = 0;
char TXD = 0;
char RXD = 0;

/*  SCON  */
char SM0 = 0;
char SM1 = 0;
char SM2 = 0;
char REN = 0;
char TB8 = 0;
char RB8 = 0;
char TI = 0;
char RI = 0;

#endif
