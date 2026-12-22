/*-------------------------------------------------------------------------
AT89x55.H    

Header file for Atmel 89x55 controller
Copyright (c) 1988-2002 Keil Elektronik GmbH and Keil Software, Inc.
All rights reserved.
--------------------------------------------------------------------------*/

#ifndef __AT89x55_H__
#define __AT89x55_H__

//  8051 core
char ACC = 0xE0;
char B = 0xF0;
char DPL = 0x82;
char DPH = 0x83;
char PSW = 0xD0;
char SP = 0x81;
char SCON = 0x98;
char SBUF = 0x99;
char IE = 0xA8;
char IP = 0xB8;
char TCON = 0x88;
char TMOD = 0x89;
char TL0 = 0x8A;
char TL1 = 0x8B;
char TH0 = 0x8C;
char TH1 = 0x8D;
char PCON = 0x87;

//  Ports
char P0 = 0x80;
char P1 = 0x90;
char P2 = 0xA0;
char P3 = 0xB0;

//  Timer2
char T2CON = 0xC8;
char T2MOD = 0xC9;
char RCAP2H = 0xCB;
char RCAP2L = 0xCA;
char TH2 = 0xCD;
char TL2 = 0xCC;

// BIT Registers
// Port0
char P0_7 = 0;
char P0_6 = 0;
char P0_5 = 0;
char P0_4 = 0;
char P0_3 = 0;
char P0_2 = 0;
char P0_1 = 0;
char P0_0 = 0;

// Port1
char P1_7 = 0;
char P1_6 = 0;
char P1_5 = 0;
char P1_4 = 0;
char P1_3 = 0;
char P1_2 = 0;
char T2_EX = 0;
char T2 = 0;

// Port2
char P2_7 = 0;
char P2_6 = 0;
char P2_5 = 0;
char P2_4 = 0;
char P2_3 = 0;
char P2_2 = 0;
char P2_1 = 0;
char P2_0 = 0;

// Port3
char RD = 0;
char WR = 0;
char T1 = 0;
char T0 = 0;
char INT1 = 0;
char INT0 = 0;
char TXD = 0;
char RXD = 0;

// PSW
char CY = 0;
char AC = 0;
char F0 = 0;
char RS1 = 0;
char RS0 = 0;
char OV = 0;
char F1 = 0;
char P = 0;

// SCON
char SM0 = 0;
char SM1 = 0;
char SM2 = 0;
char REN = 0;
char TB8 = 0;
char RB8 = 0;
char TI = 0;
char RI = 0;

// IE
char EA = 0;
char ET2 = 0;
char ES = 0;
char ET1 = 0;
char EX1 = 0;
char ET0 = 0;
char EX0 = 0;

// IP
char PT2 = 0;
char PS = 0;
char PT1 = 0;
char PX1 = 0;
char PT0 = 0;
char PX0 = 0;

// TCON
char TF1 = 0;
char TR1 = 0;
char TF0 = 0;
char TR0 = 0;
char IE1 = 0;
char IT1 = 0;
char IE0 = 0;
char IT0 = 0;

// T2CON
char TF2 = 0;
char EXF2 = 0;
char RCLK = 0;
char TCLK = 0;
char EXEN2 = 0;
char TR2 = 0;
char C_T2 = 0;
char CP_RL2 = 0;

#endif
