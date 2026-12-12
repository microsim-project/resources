;***** THIS IS A MACHINE GENERATED FILE - DO NOT EDIT ********************

;*************************************************************************
;* A P P L I C A T I O N   N O T E   F O R   T H E   A V R   F A M I L Y
;*
;* Number            : AVR000
;* File Name         : mS64M1def.inc
;* Title             : Register/Bit Definitions for the ATmegaS64M1
;* Created           : 2026-01-22 09:11
;* Version           : 1.00
;* Support           : https://microchipsupport.force.com/
;* Target MCU        : ATmegaS64M1
;*
;* DESCRIPTION
;* When including this file in the assembly program file, all I/O register
;* names and I/O register bit names appearing in the data book can be used.
;* In addition, the six registers forming the three data pointers X, Y and
;* Z have been assigned names XL - ZH. Highest RAM address for Internal
;* SRAM is also defined
;*
;*************************************************************************

#ifndef _MS64M1DEF_INC_
#define _MS64M1DEF_INC_


#pragma partinc 0

; ***** SPECIFY DEVICE ***************************************************
.device	ATmegaS64M1
#pragma AVRPART ADMIN PART_NAME ATmegaS64M1
.equ	SIGNATURE_000	= 0x1E
.equ	SIGNATURE_001	= 0x96
.equ	SIGNATURE_002	= 0x84

#pragma AVRPART CORE CORE_VERSION V2E


; ***** I/O REGISTER DEFINITIONS *****************************************
; NOTE:
; Definitions marked "MEMORY MAPPED" are extended I/O ports
; and cannot be used with IN/OUT instructions
.equ	CANMSG	= 0xFA ; MEMORY MAPPED
.equ	CANSTMH	= 0xF9 ; MEMORY MAPPED
.equ	CANSTML	= 0xF8 ; MEMORY MAPPED
.equ	CANIDM1	= 0xF7 ; MEMORY MAPPED
.equ	CANIDM2	= 0xF6 ; MEMORY MAPPED
.equ	CANIDM3	= 0xF5 ; MEMORY MAPPED
.equ	CANIDM4	= 0xF4 ; MEMORY MAPPED
.equ	CANIDT1	= 0xF3 ; MEMORY MAPPED
.equ	CANIDT2	= 0xF2 ; MEMORY MAPPED
.equ	CANIDT3	= 0xF1 ; MEMORY MAPPED
.equ	CANIDT4	= 0xF0 ; MEMORY MAPPED
.equ	CANCDMOB	= 0xEF ; MEMORY MAPPED
.equ	CANSTMOB	= 0xEE ; MEMORY MAPPED
.equ	CANPAGE	= 0xED ; MEMORY MAPPED
.equ	CANHPMOB	= 0xEC ; MEMORY MAPPED
.equ	CANREC	= 0xEB ; MEMORY MAPPED
.equ	CANTEC	= 0xEA ; MEMORY MAPPED
.equ	CANTTCH	= 0xE9 ; MEMORY MAPPED
.equ	CANTTCL	= 0xE8 ; MEMORY MAPPED
.equ	CANTIMH	= 0xE7 ; MEMORY MAPPED
.equ	CANTIML	= 0xE6 ; MEMORY MAPPED
.equ	CANTCON	= 0xE5 ; MEMORY MAPPED
.equ	CANBT3	= 0xE4 ; MEMORY MAPPED
.equ	CANBT2	= 0xE3 ; MEMORY MAPPED
.equ	CANBT1	= 0xE2 ; MEMORY MAPPED
.equ	CANSIT1	= 0xE1 ; MEMORY MAPPED
.equ	CANSIT2	= 0xE0 ; MEMORY MAPPED
.equ	CANIE1	= 0xDF ; MEMORY MAPPED
.equ	CANIE2	= 0xDE ; MEMORY MAPPED
.equ	CANEN1	= 0xDD ; MEMORY MAPPED
.equ	CANEN2	= 0xDC ; MEMORY MAPPED
.equ	CANGIE	= 0xDB ; MEMORY MAPPED
.equ	CANGIT	= 0xDA ; MEMORY MAPPED
.equ	CANGSTA	= 0xD9 ; MEMORY MAPPED
.equ	CANGCON	= 0xD8 ; MEMORY MAPPED
.equ	LINDAT	= 0xD2 ; MEMORY MAPPED
.equ	LINSEL	= 0xD1 ; MEMORY MAPPED
.equ	LINIDR	= 0xD0 ; MEMORY MAPPED
.equ	LINDLR	= 0xCF ; MEMORY MAPPED
.equ	LINBRRH	= 0xCE ; MEMORY MAPPED
.equ	LINBRRL	= 0xCD ; MEMORY MAPPED
.equ	LINBTR	= 0xCC ; MEMORY MAPPED
.equ	LINERR	= 0xCB ; MEMORY MAPPED
.equ	LINENIR	= 0xCA ; MEMORY MAPPED
.equ	LINSIR	= 0xC9 ; MEMORY MAPPED
.equ	LINCR	= 0xC8 ; MEMORY MAPPED
.equ	PIFR	= 0xBC ; MEMORY MAPPED
.equ	PIM	= 0xBB ; MEMORY MAPPED
.equ	PMIC2	= 0xBA ; MEMORY MAPPED
.equ	PMIC1	= 0xB9 ; MEMORY MAPPED
.equ	PMIC0	= 0xB8 ; MEMORY MAPPED
.equ	PCTL	= 0xB7 ; MEMORY MAPPED
.equ	POC	= 0xB6 ; MEMORY MAPPED
.equ	PCNF	= 0xB5 ; MEMORY MAPPED
.equ	PSYNC	= 0xB4 ; MEMORY MAPPED
.equ	POCR_RBH	= 0xB3 ; MEMORY MAPPED
.equ	POCR_RBL	= 0xB2 ; MEMORY MAPPED
.equ	POCR2SBH	= 0xB1 ; MEMORY MAPPED
.equ	POCR2SBL	= 0xB0 ; MEMORY MAPPED
.equ	POCR2RAH	= 0xAF ; MEMORY MAPPED
.equ	POCR2RAL	= 0xAE ; MEMORY MAPPED
.equ	POCR2SAH	= 0xAD ; MEMORY MAPPED
.equ	POCR2SAL	= 0xAC ; MEMORY MAPPED
.equ	POCR1SBH	= 0xAB ; MEMORY MAPPED
.equ	POCR1SBL	= 0xAA ; MEMORY MAPPED
.equ	POCR1RAH	= 0xA9 ; MEMORY MAPPED
.equ	POCR1RAL	= 0xA8 ; MEMORY MAPPED
.equ	POCR1SAH	= 0xA7 ; MEMORY MAPPED
.equ	POCR1SAL	= 0xA6 ; MEMORY MAPPED
.equ	POCR0SBH	= 0xA5 ; MEMORY MAPPED
.equ	POCR0SBL	= 0xA4 ; MEMORY MAPPED
.equ	POCR0RAH	= 0xA3 ; MEMORY MAPPED
.equ	POCR0RAL	= 0xA2 ; MEMORY MAPPED
.equ	POCR0SAH	= 0xA1 ; MEMORY MAPPED
.equ	POCR0SAL	= 0xA0 ; MEMORY MAPPED
.equ	AC3CON	= 0x97 ; MEMORY MAPPED
.equ	AC2CON	= 0x96 ; MEMORY MAPPED
.equ	AC1CON	= 0x95 ; MEMORY MAPPED
.equ	AC0CON	= 0x94 ; MEMORY MAPPED
.equ	DACH	= 0x92 ; MEMORY MAPPED
.equ	DACL	= 0x91 ; MEMORY MAPPED
.equ	DACON	= 0x90 ; MEMORY MAPPED
.equ	OCR1BH	= 0x8B ; MEMORY MAPPED
.equ	OCR1BL	= 0x8A ; MEMORY MAPPED
.equ	OCR1AH	= 0x89 ; MEMORY MAPPED
.equ	OCR1AL	= 0x88 ; MEMORY MAPPED
.equ	ICR1H	= 0x87 ; MEMORY MAPPED
.equ	ICR1L	= 0x86 ; MEMORY MAPPED
.equ	TCNT1H	= 0x85 ; MEMORY MAPPED
.equ	TCNT1L	= 0x84 ; MEMORY MAPPED
.equ	TCCR1C	= 0x82 ; MEMORY MAPPED
.equ	TCCR1B	= 0x81 ; MEMORY MAPPED
.equ	TCCR1A	= 0x80 ; MEMORY MAPPED
.equ	DIDR1	= 0x7F ; MEMORY MAPPED
.equ	DIDR0	= 0x7E ; MEMORY MAPPED
.equ	ADMUX	= 0x7C ; MEMORY MAPPED
.equ	ADCSRB	= 0x7B ; MEMORY MAPPED
.equ	ADCSRA	= 0x7A ; MEMORY MAPPED
.equ	ADCH	= 0x79 ; MEMORY MAPPED
.equ	ADCL	= 0x78 ; MEMORY MAPPED
.equ	AMP2CSR	= 0x77 ; MEMORY MAPPED
.equ	AMP1CSR	= 0x76 ; MEMORY MAPPED
.equ	AMP0CSR	= 0x75 ; MEMORY MAPPED
.equ	TIMSK1	= 0x6F ; MEMORY MAPPED
.equ	TIMSK0	= 0x6E ; MEMORY MAPPED
.equ	PCMSK3	= 0x6D ; MEMORY MAPPED
.equ	PCMSK2	= 0x6C ; MEMORY MAPPED
.equ	PCMSK1	= 0x6B ; MEMORY MAPPED
.equ	PCMSK0	= 0x6A ; MEMORY MAPPED
.equ	EICRA	= 0x69 ; MEMORY MAPPED
.equ	PCICR	= 0x68 ; MEMORY MAPPED
.equ	OSCCAL	= 0x66 ; MEMORY MAPPED
.equ	PRR	= 0x64 ; MEMORY MAPPED
.equ	CLKPR	= 0x61 ; MEMORY MAPPED
.equ	WDTCSR	= 0x60 ; MEMORY MAPPED
.equ	SREG	= 0x3F ; 
.equ	SPH	= 0x3E ; 
.equ	SPL	= 0x3D ; 
.equ	SPMCSR	= 0x37 ; 
.equ	MCUCR	= 0x35 ; 
.equ	MCUSR	= 0x34 ; 
.equ	SMCR	= 0x33 ; 
.equ	ACSR	= 0x30 ; 
.equ	SPDR	= 0x2E ; 
.equ	SPSR	= 0x2D ; 
.equ	SPCR	= 0x2C ; 
.equ	PLLCSR	= 0x29 ; 
.equ	OCR0B	= 0x28 ; 
.equ	OCR0A	= 0x27 ; 
.equ	TCNT0	= 0x26 ; 
.equ	TCCR0B	= 0x25 ; 
.equ	TCCR0A	= 0x24 ; 
.equ	GTCCR	= 0x23 ; 
.equ	EEARH	= 0x22 ; 
.equ	EEARL	= 0x21 ; 
.equ	EEDR	= 0x20 ; 
.equ	EECR	= 0x1F ; 
.equ	GPIOR0	= 0x1E ; 
.equ	EIMSK	= 0x1D ; 
.equ	EIFR	= 0x1C ; 
.equ	PCIFR	= 0x1B ; 
.equ	GPIOR2	= 0x1A ; 
.equ	GPIOR1	= 0x19 ; 
.equ	TIFR1	= 0x16 ; 
.equ	TIFR0	= 0x15 ; 
.equ	PORTE	= 0x0E ; 
.equ	DDRE	= 0x0D ; 
.equ	PINE	= 0x0C ; 
.equ	PORTD	= 0x0B ; 
.equ	DDRD	= 0x0A ; 
.equ	PIND	= 0x09 ; 
.equ	PORTC	= 0x08 ; 
.equ	DDRC	= 0x07 ; 
.equ	PINC	= 0x06 ; 
.equ	PORTB	= 0x05 ; 
.equ	DDRB	= 0x04 ; 
.equ	PINB	= 0x03 ; 


; ***** BIT DEFINITIONS **************************************************

; ***** PORTB *****************
; PORTB - Port B Data Register
.equ	PORTB0	= 0 ; Port B Data Register Bit 0
.equ	PORTB1	= 1 ; Port B Data Register Bit 1
.equ	PORTB2	= 2 ; Port B Data Register Bit 2
.equ	PORTB3	= 3 ; Port B Data Register Bit 3
.equ	PORTB4	= 4 ; Port B Data Register Bit 4
.equ	PORTB5	= 5 ; Port B Data Register Bit 5
.equ	PORTB6	= 6 ; Port B Data Register Bit 6
.equ	PORTB7	= 7 ; Port B Data Register Bit 7

; DDRB - Port B Data Direction Register
.equ	DDRB0	= 0 ; Port B Data Direction Register Bit 0
.equ	DDRB1	= 1 ; Port B Data Direction Register Bit 1
.equ	DDRB2	= 2 ; Port B Data Direction Register Bit 2
.equ	DDRB3	= 3 ; Port B Data Direction Register Bit 3
.equ	DDRB4	= 4 ; Port B Data Direction Register Bit 4
.equ	DDRB5	= 5 ; Port B Data Direction Register Bit 5
.equ	DDRB6	= 6 ; Port B Data Direction Register Bit 6
.equ	DDRB7	= 7 ; Port B Data Direction Register Bit 7

; PINB - Port B Input Pins
.equ	PINB0	= 0 ; Port B Input Pins Bit 0
.equ	PINB1	= 1 ; Port B Input Pins Bit 1
.equ	PINB2	= 2 ; Port B Input Pins Bit 2
.equ	PINB3	= 3 ; Port B Input Pins Bit 3
.equ	PINB4	= 4 ; Port B Input Pins Bit 4
.equ	PINB5	= 5 ; Port B Input Pins Bit 5
.equ	PINB6	= 6 ; Port B Input Pins Bit 6
.equ	PINB7	= 7 ; Port B Input Pins Bit 7


; ***** PORTC *****************
; PORTC - Port C Data Register
.equ	PORTC0	= 0 ; Port C Data Register Bit 0
.equ	PORTC1	= 1 ; Port C Data Register Bit 1
.equ	PORTC2	= 2 ; Port C Data Register Bit 2
.equ	PORTC3	= 3 ; Port C Data Register Bit 3
.equ	PORTC4	= 4 ; Port C Data Register Bit 4
.equ	PORTC5	= 5 ; Port C Data Register Bit 5
.equ	PORTC6	= 6 ; Port C Data Register Bit 6
.equ	PORTC7	= 7 ; Port C Data Register Bit 7

; DDRC - Port C Data Direction Register
.equ	DDRC0	= 0 ; Port C Data Direction Register Bit 0
.equ	DDRC1	= 1 ; Port C Data Direction Register Bit 1
.equ	DDRC2	= 2 ; Port C Data Direction Register Bit 2
.equ	DDRC3	= 3 ; Port C Data Direction Register Bit 3
.equ	DDRC4	= 4 ; Port C Data Direction Register Bit 4
.equ	DDRC5	= 5 ; Port C Data Direction Register Bit 5
.equ	DDRC6	= 6 ; Port C Data Direction Register Bit 6
.equ	DDRC7	= 7 ; Port C Data Direction Register Bit 7

; PINC - Port C Input Pins
.equ	PINC0	= 0 ; Port C Input Pins Bit 0
.equ	PINC1	= 1 ; Port C Input Pins Bit 1
.equ	PINC2	= 2 ; Port C Input Pins Bit 2
.equ	PINC3	= 3 ; Port C Input Pins Bit 3
.equ	PINC4	= 4 ; Port C Input Pins Bit 4
.equ	PINC5	= 5 ; Port C Input Pins Bit 5
.equ	PINC6	= 6 ; Port C Input Pins Bit 6
.equ	PINC7	= 7 ; Port C Input Pins Bit 7


; ***** PORTD *****************
; PORTD - Port D Data Register
.equ	PORTD0	= 0 ; Port D Data Register Bit 0
.equ	PORTD1	= 1 ; Port D Data Register Bit 1
.equ	PORTD2	= 2 ; Port D Data Register Bit 2
.equ	PORTD3	= 3 ; Port D Data Register Bit 3
.equ	PORTD4	= 4 ; Port D Data Register Bit 4
.equ	PORTD5	= 5 ; Port D Data Register Bit 5
.equ	PORTD6	= 6 ; Port D Data Register Bit 6
.equ	PORTD7	= 7 ; Port D Data Register Bit 7

; DDRD - Port D Data Direction Register
.equ	DDRD0	= 0 ; Port D Data Direction Register Bit 0
.equ	DDRD1	= 1 ; Port D Data Direction Register Bit 1
.equ	DDRD2	= 2 ; Port D Data Direction Register Bit 2
.equ	DDRD3	= 3 ; Port D Data Direction Register Bit 3
.equ	DDRD4	= 4 ; Port D Data Direction Register Bit 4
.equ	DDRD5	= 5 ; Port D Data Direction Register Bit 5
.equ	DDRD6	= 6 ; Port D Data Direction Register Bit 6
.equ	DDRD7	= 7 ; Port D Data Direction Register Bit 7

; PIND - Port D Input Pins
.equ	PIND0	= 0 ; Port D Input Pins Bit 0
.equ	PIND1	= 1 ; Port D Input Pins Bit 1
.equ	PIND2	= 2 ; Port D Input Pins Bit 2
.equ	PIND3	= 3 ; Port D Input Pins Bit 3
.equ	PIND4	= 4 ; Port D Input Pins Bit 4
.equ	PIND5	= 5 ; Port D Input Pins Bit 5
.equ	PIND6	= 6 ; Port D Input Pins Bit 6
.equ	PIND7	= 7 ; Port D Input Pins Bit 7


; ***** PORTE *****************
; PORTE - Port E Data Register
.equ	PORTE0	= 0 ; Port E Data Register Bit 0
.equ	PORTE1	= 1 ; Port E Data Register Bit 1
.equ	PORTE2	= 2 ; Port E Data Register Bit 2

; DDRE - Port E Data Direction Register
.equ	DDRE0	= 0 ; Port E Data Direction Register Bit 0
.equ	DDRE1	= 1 ; Port E Data Direction Register Bit 1
.equ	DDRE2	= 2 ; Port E Data Direction Register Bit 2

; PINE - Port E Input Pins
.equ	PINE0	= 0 ; Port E Input Pins Bit 0
.equ	PINE1	= 1 ; Port E Input Pins Bit 1
.equ	PINE2	= 2 ; Port E Input Pins Bit 2


; ***** CAN *****************
; CANGCON - CAN General Control Register
.equ	SWRES	= 0 ; Software Reset Request
.equ	ENASTB	= 1 ; Enable / Standby
.equ	TEST	= 2 ; Test Mode
.equ	LISTEN	= 3 ; Listening Mode
.equ	SYNTTC	= 4 ; Synchronization of TTC
.equ	TTC	= 5 ; Time Trigger Communication
.equ	OVRQ	= 6 ; Overload Frame Request
.equ	ABRQ	= 7 ; Abort Request

; CANGSTA - CAN General Status Register
.equ	ERRP	= 0 ; Error Passive Mode
.equ	BOFF	= 1 ; Bus Off Mode
.equ	ENFG	= 2 ; Enable Flag
.equ	RXBSY	= 3 ; Receiver Busy
.equ	TXBSY	= 4 ; Transmitter Busy
.equ	OVFG	= 6 ; Overload Frame Flag

; CANGIT - CAN General Interrupt Register Flags
.equ	AERG	= 0 ; Acknowledgement Error General Flag
.equ	FERG	= 1 ; Form Error General Flag
.equ	CERG	= 2 ; CRC Error General Flag
.equ	SERG	= 3 ; Stuff Error General Flag
.equ	BXOK	= 4 ; Burst Receive Interrupt Flag
.equ	OVRTIM	= 5 ; Overrun CAN Timer Flag
.equ	BOFFIT	= 6 ; Bus Off Interrupt Flag
.equ	CANIT	= 7 ; General Interrupt Flag

; CANGIE - CAN General Interrupt Enable Register
.equ	ENOVRT	= 0 ; Enable CAN Timer Overrun Interrupt
.equ	ENERG	= 1 ; Enable General Error Interrupt
.equ	ENBX	= 2 ; Enable Burst Receive Interrupt
.equ	ENERR	= 3 ; Enable MOb Error Interrupt
.equ	ENTX	= 4 ; Enable Transmit Interrupt
.equ	ENRX	= 5 ; Enable Receive Interrupt
.equ	ENBOFF	= 6 ; Enable Bus Off Interrupt
.equ	ENIT	= 7 ; Enable all Interrupts

; CANEN2 - Enable MOb Register 2
.equ	ENMOB0	= 0 ; Enable MObs
.equ	ENMOB1	= 1 ; Enable MObs
.equ	ENMOB2	= 2 ; Enable MObs
.equ	ENMOB3	= 3 ; Enable MObs
.equ	ENMOB4	= 4 ; Enable MObs
.equ	ENMOB5	= 5 ; Enable MObs

; CANEN1 - Enable MOb Register 1(empty)

; CANIE2 - Enable Interrupt MOb Register 2
.equ	IEMOB0	= 0 ; Interrupt Enable  MObs
.equ	IEMOB1	= 1 ; Interrupt Enable  MObs
.equ	IEMOB2	= 2 ; Interrupt Enable  MObs
.equ	IEMOB3	= 3 ; Interrupt Enable  MObs
.equ	IEMOB4	= 4 ; Interrupt Enable  MObs
.equ	IEMOB5	= 5 ; Interrupt Enable  MObs

; CANIE1 - Enable Interrupt MOb Register 1 (empty)

; CANSIT2 - CAN Status Interrupt MOb Register 2
.equ	SIT0	= 0 ; Status of Interrupt MObs
.equ	SIT1	= 1 ; Status of Interrupt MObs
.equ	SIT2	= 2 ; Status of Interrupt MObs
.equ	SIT3	= 3 ; Status of Interrupt MObs
.equ	SIT4	= 4 ; Status of Interrupt MObs
.equ	SIT5	= 5 ; Status of Interrupt MObs

; CANSIT1 - CAN Status Interrupt MOb Register 1 (empty)

; CANBT1 - CAN Bit Timing Register 1
.equ	BRP0	= 1 ; Baud Rate Prescaler bits
.equ	BRP1	= 2 ; Baud Rate Prescaler bits
.equ	BRP2	= 3 ; Baud Rate Prescaler bits
.equ	BRP3	= 4 ; Baud Rate Prescaler bits
.equ	BRP4	= 5 ; Baud Rate Prescaler bits
.equ	BRP5	= 6 ; Baud Rate Prescaler bits

; CANBT2 - CAN Bit Timing Register 2
.equ	PRS0	= 1 ; Propagation Time Segment bits
.equ	PRS1	= 2 ; Propagation Time Segment bits
.equ	PRS2	= 3 ; Propagation Time Segment bits
.equ	SJW0	= 5 ; Re-Sync Jump Width bits
.equ	SJW1	= 6 ; Re-Sync Jump Width bits

; CANBT3 - CAN Bit Timing Register 3
.equ	SMP	= 0 ; Sample Type
.equ	PHS10	= 1 ; Phase Segment 1 bits
.equ	PHS11	= 2 ; Phase Segment 1 bits
.equ	PHS12	= 3 ; Phase Segment 1 bits
.equ	PHS20	= 4 ; Phase Segment 2 bits
.equ	PHS21	= 5 ; Phase Segment 2 bits
.equ	PHS22	= 6 ; Phase Segment 2 bits

; CANTCON - Timer Control Register
.equ	CANTCON0	= 0 ; Timer Control Register Bit 0
.equ	CANTCON1	= 1 ; Timer Control Register Bit 1
.equ	CANTCON2	= 2 ; Timer Control Register Bit 2
.equ	CANTCON3	= 3 ; Timer Control Register Bit 3
.equ	CANTCON4	= 4 ; Timer Control Register Bit 4
.equ	CANTCON5	= 5 ; Timer Control Register Bit 5
.equ	CANTCON6	= 6 ; Timer Control Register Bit 6
.equ	CANTCON7	= 7 ; Timer Control Register Bit 7

; CANTIM - Timer Register
.equ	CANTIMH0	= 0 ; Timer Register High Bit 8
.equ	CANTIMH1	= 1 ; Timer Register High Bit 9
.equ	CANTIMH2	= 2 ; Timer Register High Bit 10
.equ	CANTIMH3	= 3 ; Timer Register High Bit 11
.equ	CANTIMH4	= 4 ; Timer Register High Bit 12
.equ	CANTIMH5	= 5 ; Timer Register High Bit 13
.equ	CANTIMH6	= 6 ; Timer Register High Bit 14
.equ	CANTIMH7	= 7 ; Timer Register High Bit 15

.equ	CANTIML0	= 0 ; Timer Register Low Bit 0
.equ	CANTIML1	= 1 ; Timer Register Low Bit 1
.equ	CANTIML2	= 2 ; Timer Register Low Bit 2
.equ	CANTIML3	= 3 ; Timer Register Low Bit 3
.equ	CANTIML4	= 4 ; Timer Register Low Bit 4
.equ	CANTIML5	= 5 ; Timer Register Low Bit 5
.equ	CANTIML6	= 6 ; Timer Register Low Bit 6
.equ	CANTIML7	= 7 ; Timer Register Low Bit 7

; CANTTC - TTC Timer Register
.equ	CANTTCH0	= 0 ; TTC Timer Register High Bit 8
.equ	CANTTCH1	= 1 ; TTC Timer Register High Bit 9
.equ	CANTTCH2	= 2 ; TTC Timer Register High Bit 10
.equ	CANTTCH3	= 3 ; TTC Timer Register High Bit 11
.equ	CANTTCH4	= 4 ; TTC Timer Register High Bit 12
.equ	CANTTCH5	= 5 ; TTC Timer Register High Bit 13
.equ	CANTTCH6	= 6 ; TTC Timer Register High Bit 14
.equ	CANTTCH7	= 7 ; TTC Timer Register High Bit 15

.equ	CANTTCL0	= 0 ; TTC Timer Register Low Bit 0
.equ	CANTTCL1	= 1 ; TTC Timer Register Low Bit 1
.equ	CANTTCL2	= 2 ; TTC Timer Register Low Bit 2
.equ	CANTTCL3	= 3 ; TTC Timer Register Low Bit 3
.equ	CANTTCL4	= 4 ; TTC Timer Register Low Bit 4
.equ	CANTTCL5	= 5 ; TTC Timer Register Low Bit 5
.equ	CANTTCL6	= 6 ; TTC Timer Register Low Bit 6
.equ	CANTTCL7	= 7 ; TTC Timer Register Low Bit 7

; CANTEC - Transmit Error Counter Register
.equ	CANTEC0	= 0 ; Transmit Error Counter Register Bit 0
.equ	CANTEC1	= 1 ; Transmit Error Counter Register Bit 1
.equ	CANTEC2	= 2 ; Transmit Error Counter Register Bit 2
.equ	CANTEC3	= 3 ; Transmit Error Counter Register Bit 3
.equ	CANTEC4	= 4 ; Transmit Error Counter Register Bit 4
.equ	CANTEC5	= 5 ; Transmit Error Counter Register Bit 5
.equ	CANTEC6	= 6 ; Transmit Error Counter Register Bit 6
.equ	CANTEC7	= 7 ; Transmit Error Counter Register Bit 7

; CANREC - Receive Error Counter Register
.equ	CANREC0	= 0 ; Receive Error Counter Register Bit 0
.equ	CANREC1	= 1 ; Receive Error Counter Register Bit 1
.equ	CANREC2	= 2 ; Receive Error Counter Register Bit 2
.equ	CANREC3	= 3 ; Receive Error Counter Register Bit 3
.equ	CANREC4	= 4 ; Receive Error Counter Register Bit 4
.equ	CANREC5	= 5 ; Receive Error Counter Register Bit 5
.equ	CANREC6	= 6 ; Receive Error Counter Register Bit 6
.equ	CANREC7	= 7 ; Receive Error Counter Register Bit 7

; CANHPMOB - Highest Priority MOb Register
.equ	CGP0	= 0 ; CAN General Purpose bits
.equ	CGP1	= 1 ; CAN General Purpose bits
.equ	CGP2	= 2 ; CAN General Purpose bits
.equ	CGP3	= 3 ; CAN General Purpose bits
.equ	HPMOB0	= 4 ; Highest Priority MOb Number bits
.equ	HPMOB1	= 5 ; Highest Priority MOb Number bits
.equ	HPMOB2	= 6 ; Highest Priority MOb Number bits
.equ	HPMOB3	= 7 ; Highest Priority MOb Number bits

; CANPAGE - Page MOb Register
.equ	INDX0	= 0 ; Data Buffer Index bits
.equ	INDX1	= 1 ; Data Buffer Index bits
.equ	INDX2	= 2 ; Data Buffer Index bits
.equ	AINC	= 3 ; MOb Data Buffer Auto Increment (Active Low)
.equ	MOBNB0	= 4 ; MOb Number bits
.equ	MOBNB1	= 5 ; MOb Number bits
.equ	MOBNB2	= 6 ; MOb Number bits
.equ	MOBNB3	= 7 ; MOb Number bits

; CANSTMOB - MOb Status Register
.equ	AERR	= 0 ; Acknowledgement Error on MOb
.equ	FERR	= 1 ; Form Error on MOb
.equ	CERR	= 2 ; CRC Error on MOb
.equ	SERR	= 3 ; Stuff Error on MOb
.equ	BERR	= 4 ; Bit Error on MOb
.equ	RXOK	= 5 ; Receive OK on MOb
.equ	TXOK	= 6 ; Transmit OK on MOb
.equ	DLCW	= 7 ; Data Length Code Warning on MOb

; CANCDMOB - MOb Control and DLC Register
.equ	DLC0	= 0 ; Data Length Code bits
.equ	DLC1	= 1 ; Data Length Code bits
.equ	DLC2	= 2 ; Data Length Code bits
.equ	DLC3	= 3 ; Data Length Code bits
.equ	IDE	= 4 ; Identifier Extension
.equ	RPLV	= 5 ; Reply Valid
.equ	CONMOB0	= 6 ; MOb Config bits
.equ	CONMOB1	= 7 ; MOb Config bits

; CANIDT4 - Identifier Tag Register 4
.equ	RB0TAG	= 0 ; Reserved Bit 0 Tag
.equ	RB1TAG	= 1 ; Reserved Bit 1 Tag
.equ	RTRTAG	= 2 ; Remote Transmission Request Tag
.equ	IDT0	= 3 ; Identifier Tag
.equ	IDT1	= 4 ; Identifier Tag
.equ	IDT2	= 5 ; Identifier Tag
.equ	IDT3	= 6 ; Identifier Tag
.equ	IDT4	= 7 ; Identifier Tag

; CANIDT3 - Identifier Tag Register 3
.equ	IDT5	= 0 ; Identifier Tag
.equ	IDT6	= 1 ; Identifier Tag
.equ	IDT7	= 2 ; Identifier Tag
.equ	IDT8	= 3 ; Identifier Tag
.equ	IDT9	= 4 ; Identifier Tag
.equ	IDT10	= 5 ; Identifier Tag
.equ	IDT11	= 6 ; Identifier Tag
.equ	IDT12	= 7 ; Identifier Tag

; CANIDT2 - Identifier Tag Register 2
.equ	IDT13	= 0 ; Identifier Tag
.equ	IDT14	= 1 ; Identifier Tag
.equ	IDT15	= 2 ; Identifier Tag
.equ	IDT16	= 3 ; Identifier Tag
.equ	IDT17	= 4 ; Identifier Tag
.equ	IDT18	= 5 ; Identifier Tag
.equ	IDT19	= 6 ; Identifier Tag
.equ	IDT20	= 7 ; Identifier Tag

; CANIDT1 - Identifier Tag Register 1
.equ	IDT21	= 0 ; Identifier Tag
.equ	IDT22	= 1 ; Identifier Tag
.equ	IDT23	= 2 ; Identifier Tag
.equ	IDT24	= 3 ; Identifier Tag
.equ	IDT25	= 4 ; Identifier Tag
.equ	IDT26	= 5 ; Identifier Tag
.equ	IDT27	= 6 ; Identifier Tag
.equ	IDT28	= 7 ; Identifier Tag

; CANIDM4 - Identifier Mask Register 4
.equ	IDEMSK	= 0 ; Identifier Extension Mask
.equ	RTRMSK	= 2 ; Remote Transmission Request Mask
.equ	IDMSK0	= 3 ; Identifier Mask
.equ	IDMSK1	= 4 ; Identifier Mask
.equ	IDMSK2	= 5 ; Identifier Mask
.equ	IDMSK3	= 6 ; Identifier Mask
.equ	IDMSK4	= 7 ; Identifier Mask

; CANIDM3 - Identifier Mask Register 3
.equ	IDMSK5	= 0 ; Identifier Mask
.equ	IDMSK6	= 1 ; Identifier Mask
.equ	IDMSK7	= 2 ; Identifier Mask
.equ	IDMSK8	= 3 ; Identifier Mask
.equ	IDMSK9	= 4 ; Identifier Mask
.equ	IDMSK10	= 5 ; Identifier Mask
.equ	IDMSK11	= 6 ; Identifier Mask
.equ	IDMSK12	= 7 ; Identifier Mask

; CANIDM2 - Identifier Mask Register 2
.equ	IDMSK13	= 0 ; Identifier Mask
.equ	IDMSK14	= 1 ; Identifier Mask
.equ	IDMSK15	= 2 ; Identifier Mask
.equ	IDMSK16	= 3 ; Identifier Mask
.equ	IDMSK17	= 4 ; Identifier Mask
.equ	IDMSK18	= 5 ; Identifier Mask
.equ	IDMSK19	= 6 ; Identifier Mask
.equ	IDMSK20	= 7 ; Identifier Mask

; CANIDM1 - Identifier Mask Register 1
.equ	IDMSK21	= 0 ; Identifier Mask
.equ	IDMSK22	= 1 ; Identifier Mask
.equ	IDMSK23	= 2 ; Identifier Mask
.equ	IDMSK24	= 3 ; Identifier Mask
.equ	IDMSK25	= 4 ; Identifier Mask
.equ	IDMSK26	= 5 ; Identifier Mask
.equ	IDMSK27	= 6 ; Identifier Mask
.equ	IDMSK28	= 7 ; Identifier Mask

; CANSTM - Time Stamp Register
.equ	CANSTMH0	= 0 ; Time Stamp Register High Bit 8
.equ	CANSTMH1	= 1 ; Time Stamp Register High Bit 9
.equ	CANSTMH2	= 2 ; Time Stamp Register High Bit 10
.equ	CANSTMH3	= 3 ; Time Stamp Register High Bit 11
.equ	CANSTMH4	= 4 ; Time Stamp Register High Bit 12
.equ	CANSTMH5	= 5 ; Time Stamp Register High Bit 13
.equ	CANSTMH6	= 6 ; Time Stamp Register High Bit 14
.equ	CANSTMH7	= 7 ; Time Stamp Register High Bit 15

.equ	CANSTML0	= 0 ; Time Stamp Register Low Bit 0
.equ	CANSTML1	= 1 ; Time Stamp Register Low Bit 1
.equ	CANSTML2	= 2 ; Time Stamp Register Low Bit 2
.equ	CANSTML3	= 3 ; Time Stamp Register Low Bit 3
.equ	CANSTML4	= 4 ; Time Stamp Register Low Bit 4
.equ	CANSTML5	= 5 ; Time Stamp Register Low Bit 5
.equ	CANSTML6	= 6 ; Time Stamp Register Low Bit 6
.equ	CANSTML7	= 7 ; Time Stamp Register Low Bit 7

; CANMSG - Message Data Register
.equ	CANMSG0	= 0 ; Message Data Register Bit 0
.equ	CANMSG1	= 1 ; Message Data Register Bit 1
.equ	CANMSG2	= 2 ; Message Data Register Bit 2
.equ	CANMSG3	= 3 ; Message Data Register Bit 3
.equ	CANMSG4	= 4 ; Message Data Register Bit 4
.equ	CANMSG5	= 5 ; Message Data Register Bit 5
.equ	CANMSG6	= 6 ; Message Data Register Bit 6
.equ	CANMSG7	= 7 ; Message Data Register Bit 7


; ***** AC *****************
; AC0CON - Analog Comparator 0 Control Register
.equ	AC0M0	= 0 ; Analog Comparator 0 Multiplexer Register
.equ	AC0M1	= 1 ; Analog Comparator 0 Multiplexer Register
.equ	AC0M2	= 2 ; Analog Comparator 0 Multiplexer Register
.equ	ACCKSEL	= 3 ; Analog Comparator Clock Select
.equ	AC0IS0	= 4 ; Analog Comparator 0  Interrupt Select Bits
.equ	AC0IS1	= 5 ; Analog Comparator 0  Interrupt Select Bits
.equ	AC0IE	= 6 ; Analog Comparator 0 Interrupt Enable Bit
.equ	AC0EN	= 7 ; Analog Comparator 0 Enable Bit

; AC1CON - Analog Comparator 1 Control Register
.equ	AC1M0	= 0 ; Analog Comparator 1 Multiplexer Register
.equ	AC1M1	= 1 ; Analog Comparator 1 Multiplexer Register
.equ	AC1M2	= 2 ; Analog Comparator 1 Multiplexer Register
.equ	AC1ICE	= 3 ; Analog Comparator 1 Interrupt Capture Enable Bit
.equ	AC1IS0	= 4 ; Analog Comparator 1  Interrupt Select Bit
.equ	AC1IS1	= 5 ; Analog Comparator 1  Interrupt Select Bit
.equ	AC1IE	= 6 ; Analog Comparator 1 Interrupt Enable Bit
.equ	AC1EN	= 7 ; Analog Comparator 1 Enable Bit

; AC2CON - Analog Comparator 2 Control Register
.equ	AC2M0	= 0 ; Analog Comparator 2 Multiplexer Register
.equ	AC2M1	= 1 ; Analog Comparator 2 Multiplexer Register
.equ	AC2M2	= 2 ; Analog Comparator 2 Multiplexer Register
.equ	AC2IS0	= 4 ; Analog Comparator 2  Interrupt Select Bit
.equ	AC2IS1	= 5 ; Analog Comparator 2  Interrupt Select Bit
.equ	AC2IE	= 6 ; Analog Comparator 2 Interrupt Enable Bit
.equ	AC2EN	= 7 ; Analog Comparator 2 Enable Bit

; AC3CON - Analog Comparator 3 Control Register
.equ	AC3M0	= 0 ; Analog Comparator 3 Multiplexer Register
.equ	AC3M1	= 1 ; Analog Comparator 3 Multiplexer Register
.equ	AC3M2	= 2 ; Analog Comparator 3 Multiplexer Register
.equ	AC3IS0	= 4 ; Analog Comparator 3  Interrupt Select Bit
.equ	AC3IS1	= 5 ; Analog Comparator 3  Interrupt Select Bit
.equ	AC3IE	= 6 ; Analog Comparator 3 Interrupt Enable Bit
.equ	AC3EN	= 7 ; Analog Comparator 3 Enable Bit

; ACSR - Analog Comparator Status Register
.equ	AC0O	= 0 ; Analog Comparator 0 Output Bit
.equ	AC1O	= 1 ; Analog Comparator 1 Output Bit
.equ	AC2O	= 2 ; Analog Comparator 2 Output Bit
.equ	AC3O	= 3 ; Analog Comparator 3 Output Bit
.equ	AC0IF	= 4 ; Analog Comparator 0 Interrupt Flag Bit
.equ	AC1IF	= 5 ; Analog Comparator 1  Interrupt Flag Bit
.equ	AC2IF	= 6 ; Analog Comparator 2 Interrupt Flag Bit
.equ	AC3IF	= 7 ; Analog Comparator 3 Interrupt Flag Bit


; ***** DAC *****************
; DAC - DAC Data Register
.equ	DAC0	= 0 ; DAC Data Register Bits
.equ	DAC1	= 1 ; DAC Data Register Bits
.equ	DAC2	= 2 ; DAC Data Register Bits
.equ	DAC3	= 3 ; DAC Data Register Bits
.equ	DAC4	= 4 ; DAC Data Register Bits
.equ	DAC5	= 5 ; DAC Data Register Bits
.equ	DAC6	= 6 ; DAC Data Register Bits
.equ	DAC7	= 7 ; DAC Data Register Bits
.equ	DAC8	= 8 ; DAC Data Register Bits
.equ	DAC9	= 9 ; DAC Data Register Bits
.equ	DAC10	= 10 ; DAC Data Register Bits
.equ	DAC11	= 11 ; DAC Data Register Bits
.equ	DAC12	= 12 ; DAC Data Register Bits
.equ	DAC13	= 13 ; DAC Data Register Bits
.equ	DAC14	= 14 ; DAC Data Register Bits
.equ	DAC15	= 15 ; DAC Data Register Bits

; DACON - DAC Control Register
.equ	DAEN	= 0 ; DAC Enable Bit
.equ	DAOE	= 1 ; DAC Output Enable
.equ	DALA	= 2 ; DAC Left Adjust
.equ	DATS0	= 4 ; DAC Trigger Selection Bits
.equ	DATS1	= 5 ; DAC Trigger Selection Bits
.equ	DATS2	= 6 ; DAC Trigger Selection Bits
.equ	DAATE	= 7 ; DAC Auto Trigger Enable Bit


; ***** CPU *****************
; SPMCSR - Store Program Memory Control Register
.equ	SPMEN	= 0 ; Store Program Memory Enable
.equ	PGERS	= 1 ; Page Erase
.equ	PGWRT	= 2 ; Page Write
.equ	BLBSET	= 3 ; Boot Lock Bit Set
.equ	RWWSRE	= 4 ; Read While Write section read enable
.equ	SIGRD	= 5 ; Signature Row Read
.equ	RWWSB	= 6 ; Read While Write Section Busy
.equ	SPMIE	= 7 ; SPM Interrupt Enable

; SREG - Status Register
.equ	SREG_C	= 0 ; Carry Flag
.equ	SREG_Z	= 1 ; Zero Flag
.equ	SREG_N	= 2 ; Negative Flag
.equ	SREG_V	= 3 ; Two's Complement Overflow Flag
.equ	SREG_S	= 4 ; Sign Bit
.equ	SREG_H	= 5 ; Half Carry Flag
.equ	SREG_T	= 6 ; Bit Copy Storage
.equ	SREG_I	= 7 ; Global Interrupt Enable

; SP - Stack Pointer 
.equ	SPH0	= 0 ; Stack Pointer  High Bit 8
.equ	SPH1	= 1 ; Stack Pointer  High Bit 9
.equ	SPH2	= 2 ; Stack Pointer  High Bit 10
.equ	SPH3	= 3 ; Stack Pointer  High Bit 11
.equ	SPH4	= 4 ; Stack Pointer  High Bit 12
.equ	SPH5	= 5 ; Stack Pointer  High Bit 13
.equ	SPH6	= 6 ; Stack Pointer  High Bit 14
.equ	SPH7	= 7 ; Stack Pointer  High Bit 15

.equ	SPL0	= 0 ; Stack Pointer  Low Bit 0
.equ	SPL1	= 1 ; Stack Pointer  Low Bit 1
.equ	SPL2	= 2 ; Stack Pointer  Low Bit 2
.equ	SPL3	= 3 ; Stack Pointer  Low Bit 3
.equ	SPL4	= 4 ; Stack Pointer  Low Bit 4
.equ	SPL5	= 5 ; Stack Pointer  Low Bit 5
.equ	SPL6	= 6 ; Stack Pointer  Low Bit 6
.equ	SPL7	= 7 ; Stack Pointer  Low Bit 7

; MCUCR - MCU Control Register
.equ	IVCE	= 0 ; Interrupt Vector Change Enable
.equ	IVSEL	= 1 ; Interrupt Vector Select
.equ	PUD	= 4 ; Pull-up disable
.equ	SPIPS	= 7 ; SPI Pin Select

; MCUSR - MCU Status Register
.equ	PORF	= 0 ; Power-on reset flag
.equ	EXTRF	= 1 ; External Reset Flag
.equ	BORF	= 2 ; Brown-out Reset Flag
.equ	WDRF	= 3 ; Watchdog Reset Flag

; OSCCAL - Oscillator Calibration Value
.equ	OSCCAL0	= 0 ; Oscillator Calibration 
.equ	OSCCAL1	= 1 ; Oscillator Calibration 
.equ	OSCCAL2	= 2 ; Oscillator Calibration 
.equ	OSCCAL3	= 3 ; Oscillator Calibration 
.equ	OSCCAL4	= 4 ; Oscillator Calibration 
.equ	OSCCAL5	= 5 ; Oscillator Calibration 
.equ	OSCCAL6	= 6 ; Oscillator Calibration 
.equ	OSCCAL7	= 7 ; Oscillator Calibration 

; CLKPR - 
.equ	CLKPS0	= 0 ; Clock Prescaler Select
.equ	CLKPS1	= 1 ; Clock Prescaler Select
.equ	CLKPS2	= 2 ; Clock Prescaler Select
.equ	CLKPS3	= 3 ; Clock Prescaler Select
.equ	CLKPCE	= 7 ; Clock Prescaler Change Enable

; SMCR - Sleep Mode Control Register
.equ	SE	= 0 ; Sleep Enable
.equ	SM0	= 1 ; Sleep Mode Select bits
.equ	SM1	= 2 ; Sleep Mode Select bits
.equ	SM2	= 3 ; Sleep Mode Select bits

; GPIOR2 - General Purpose IO Register 2
.equ	GPIOR20	= 0 ; General Purpose IO Register 2 bis
.equ	GPIOR21	= 1 ; General Purpose IO Register 2 bis
.equ	GPIOR22	= 2 ; General Purpose IO Register 2 bis
.equ	GPIOR23	= 3 ; General Purpose IO Register 2 bis
.equ	GPIOR24	= 4 ; General Purpose IO Register 2 bis
.equ	GPIOR25	= 5 ; General Purpose IO Register 2 bis
.equ	GPIOR26	= 6 ; General Purpose IO Register 2 bis
.equ	GPIOR27	= 7 ; General Purpose IO Register 2 bis

; GPIOR1 - General Purpose IO Register 1
.equ	GPIOR10	= 0 ; General Purpose IO Register 1 bis
.equ	GPIOR11	= 1 ; General Purpose IO Register 1 bis
.equ	GPIOR12	= 2 ; General Purpose IO Register 1 bis
.equ	GPIOR13	= 3 ; General Purpose IO Register 1 bis
.equ	GPIOR14	= 4 ; General Purpose IO Register 1 bis
.equ	GPIOR15	= 5 ; General Purpose IO Register 1 bis
.equ	GPIOR16	= 6 ; General Purpose IO Register 1 bis
.equ	GPIOR17	= 7 ; General Purpose IO Register 1 bis

; GPIOR0 - General Purpose IO Register 0
.equ	GPIOR00	= 0 ; General Purpose IO Register 0 bit 0
.equ	GPIOR01	= 1 ; General Purpose IO Register 0 bit 1
.equ	GPIOR02	= 2 ; General Purpose IO Register 0 bit 2
.equ	GPIOR03	= 3 ; General Purpose IO Register 0 bit 3
.equ	GPIOR04	= 4 ; General Purpose IO Register 0 bit 4
.equ	GPIOR05	= 5 ; General Purpose IO Register 0 bit 5
.equ	GPIOR06	= 6 ; General Purpose IO Register 0 bit 6
.equ	GPIOR07	= 7 ; General Purpose IO Register 0 bit 7

; PLLCSR - PLL Control And Status Register
.equ	PLOCK	= 0 ; PLL Lock Detector
.equ	PLLE	= 1 ; PLL Enable
.equ	PLLF	= 2 ; PLL Factor

; PRR - Power Reduction Register
.equ	PRADC	= 0 ; Power Reduction ADC
.equ	PRLIN	= 1 ; Power Reduction LIN UART
.equ	PRSPI	= 2 ; Power Reduction Serial Peripheral Interface
.equ	PRTIM0	= 3 ; Power Reduction Timer/Counter0
.equ	PRTIM1	= 4 ; Power Reduction Timer/Counter1
.equ	PRPSC	= 5 ; Power Reduction PSC
.equ	PRCAN	= 6 ; Power Reduction CAN


; ***** TC0 *****************
; TIMSK0 - Timer/Counter0 Interrupt Mask Register
.equ	TOIE0	= 0 ; Timer/Counter0 Overflow Interrupt Enable
.equ	OCIE0A	= 1 ; Timer/Counter0 Output Compare Match A Interrupt Enable
.equ	OCIE0B	= 2 ; Timer/Counter0 Output Compare Match B Interrupt Enable

; TIFR0 - Timer/Counter0 Interrupt Flag register
.equ	TOV0	= 0 ; Timer/Counter0 Overflow Flag
.equ	OCF0A	= 1 ; Timer/Counter0 Output Compare Flag 0A
.equ	OCF0B	= 2 ; Timer/Counter0 Output Compare Flag 0B

; TCCR0A - Timer/Counter  Control Register A
.equ	WGM00	= 0 ; Waveform Generation Mode
.equ	WGM01	= 1 ; Waveform Generation Mode
.equ	COM0B0	= 4 ; Compare Output Mode for Channel B
.equ	COM0B1	= 5 ; Compare Output Mode for Channel B
.equ	COM0A0	= 6 ; Compare Output Mode for Channel A
.equ	COM0A1	= 7 ; Compare Output Mode for Channel A

; TCCR0B - Timer/Counter Control Register B
.equ	CS00	= 0 ; Clock Select
.equ	CS01	= 1 ; Clock Select
.equ	CS02	= 2 ; Clock Select
.equ	WGM02	= 3 ; 
.equ	FOC0B	= 6 ; Force Output Compare B
.equ	FOC0A	= 7 ; Force Output Compare A

; TCNT0 - Timer/Counter0
.equ	TCNT00	= 0 ; Timer/Counter0 Bit 0
.equ	TCNT01	= 1 ; Timer/Counter0 Bit 1
.equ	TCNT02	= 2 ; Timer/Counter0 Bit 2
.equ	TCNT03	= 3 ; Timer/Counter0 Bit 3
.equ	TCNT04	= 4 ; Timer/Counter0 Bit 4
.equ	TCNT05	= 5 ; Timer/Counter0 Bit 5
.equ	TCNT06	= 6 ; Timer/Counter0 Bit 6
.equ	TCNT07	= 7 ; Timer/Counter0 Bit 7

; OCR0A - Timer/Counter0 Output Compare Register A
.equ	OCR0A0	= 0 ; Timer/Counter0 Output Compare Register A Bit 0
.equ	OCR0A1	= 1 ; Timer/Counter0 Output Compare Register A Bit 1
.equ	OCR0A2	= 2 ; Timer/Counter0 Output Compare Register A Bit 2
.equ	OCR0A3	= 3 ; Timer/Counter0 Output Compare Register A Bit 3
.equ	OCR0A4	= 4 ; Timer/Counter0 Output Compare Register A Bit 4
.equ	OCR0A5	= 5 ; Timer/Counter0 Output Compare Register A Bit 5
.equ	OCR0A6	= 6 ; Timer/Counter0 Output Compare Register A Bit 6
.equ	OCR0A7	= 7 ; Timer/Counter0 Output Compare Register A Bit 7

; OCR0B - Timer/Counter0 Output Compare Register B
.equ	OCR0B0	= 0 ; Timer/Counter0 Output Compare Register B Bit 0
.equ	OCR0B1	= 1 ; Timer/Counter0 Output Compare Register B Bit 1
.equ	OCR0B2	= 2 ; Timer/Counter0 Output Compare Register B Bit 2
.equ	OCR0B3	= 3 ; Timer/Counter0 Output Compare Register B Bit 3
.equ	OCR0B4	= 4 ; Timer/Counter0 Output Compare Register B Bit 4
.equ	OCR0B5	= 5 ; Timer/Counter0 Output Compare Register B Bit 5
.equ	OCR0B6	= 6 ; Timer/Counter0 Output Compare Register B Bit 6
.equ	OCR0B7	= 7 ; Timer/Counter0 Output Compare Register B Bit 7

; GTCCR - General Timer/Counter Control Register
.equ	PSRSYNC	= 0 ; Timer/Counter Prescaler Reset
.equ	ICPSEL1	= 6 ; Timer/Counter1 Input Capture Selection
.equ	TSM	= 7 ; Timer/Counter Synchronization Mode


; ***** TC1 *****************
; TIMSK1 - Timer/Counter Interrupt Mask Register
.equ	TOIE1	= 0 ; Timer/Counter1 Overflow Interrupt Enable
.equ	OCIE1A	= 1 ; Timer/Counter1 Output CompareA Match Interrupt Enable
.equ	OCIE1B	= 2 ; Timer/Counter1 Output CompareB Match Interrupt Enable
.equ	ICIE1	= 5 ; Timer/Counter1 Input Capture Interrupt Enable

; TIFR1 - Timer/Counter Interrupt Flag register
.equ	TOV1	= 0 ; Timer/Counter1 Overflow Flag
.equ	OCF1A	= 1 ; Output Compare Flag 1A
.equ	OCF1B	= 2 ; Output Compare Flag 1B
.equ	ICF1	= 5 ; Input Capture Flag 1

; TCCR1A - Timer/Counter1 Control Register A
.equ	WGM10	= 0 ; Waveform Generation Mode
.equ	WGM11	= 1 ; Waveform Generation Mode
.equ	COM1B0	= 4 ; Compare Output Mode for Channel B
.equ	COM1B1	= 5 ; Compare Output Mode for Channel B
.equ	COM1A0	= 6 ; Compare Output Mode for Channel A
.equ	COM1A1	= 7 ; Compare Output Mode for Channel A

; TCCR1B - Timer/Counter1 Control Register B
.equ	CS10	= 0 ; Prescaler source of Timer/Counter 1
.equ	CS11	= 1 ; Prescaler source of Timer/Counter 1
.equ	CS12	= 2 ; Prescaler source of Timer/Counter 1
.equ	WGM12	= 3 ; Waveform Generation Mode
.equ	WGM13	= 4 ; Waveform Generation Mode
.equ	ICES1	= 6 ; Input Capture 1 Edge Select
.equ	ICNC1	= 7 ; Input Capture 1 Noise Canceler

; TCCR1C - Timer/Counter1 Control Register C
.equ	FOC1B	= 6 ; Force Output Compare for Channel B
.equ	FOC1A	= 7 ; Force Output Compare for Channel A

; TCNT1 - Timer/Counter1  Bytes
.equ	TCNT1H0	= 0 ; Timer/Counter1  Bytes High Bit 8
.equ	TCNT1H1	= 1 ; Timer/Counter1  Bytes High Bit 9
.equ	TCNT1H2	= 2 ; Timer/Counter1  Bytes High Bit 10
.equ	TCNT1H3	= 3 ; Timer/Counter1  Bytes High Bit 11
.equ	TCNT1H4	= 4 ; Timer/Counter1  Bytes High Bit 12
.equ	TCNT1H5	= 5 ; Timer/Counter1  Bytes High Bit 13
.equ	TCNT1H6	= 6 ; Timer/Counter1  Bytes High Bit 14
.equ	TCNT1H7	= 7 ; Timer/Counter1  Bytes High Bit 15

.equ	TCNT1L0	= 0 ; Timer/Counter1  Bytes Low Bit 0
.equ	TCNT1L1	= 1 ; Timer/Counter1  Bytes Low Bit 1
.equ	TCNT1L2	= 2 ; Timer/Counter1  Bytes Low Bit 2
.equ	TCNT1L3	= 3 ; Timer/Counter1  Bytes Low Bit 3
.equ	TCNT1L4	= 4 ; Timer/Counter1  Bytes Low Bit 4
.equ	TCNT1L5	= 5 ; Timer/Counter1  Bytes Low Bit 5
.equ	TCNT1L6	= 6 ; Timer/Counter1  Bytes Low Bit 6
.equ	TCNT1L7	= 7 ; Timer/Counter1  Bytes Low Bit 7

; OCR1A - Timer/Counter1 Output Compare Register A
.equ	OCR1AH0	= 0 ; Timer/Counter1 Output Compare Register A High Bit 8
.equ	OCR1AH1	= 1 ; Timer/Counter1 Output Compare Register A High Bit 9
.equ	OCR1AH2	= 2 ; Timer/Counter1 Output Compare Register A High Bit 10
.equ	OCR1AH3	= 3 ; Timer/Counter1 Output Compare Register A High Bit 11
.equ	OCR1AH4	= 4 ; Timer/Counter1 Output Compare Register A High Bit 12
.equ	OCR1AH5	= 5 ; Timer/Counter1 Output Compare Register A High Bit 13
.equ	OCR1AH6	= 6 ; Timer/Counter1 Output Compare Register A High Bit 14
.equ	OCR1AH7	= 7 ; Timer/Counter1 Output Compare Register A High Bit 15

.equ	OCR1AL0	= 0 ; Timer/Counter1 Output Compare Register A Low Bit 0
.equ	OCR1AL1	= 1 ; Timer/Counter1 Output Compare Register A Low Bit 1
.equ	OCR1AL2	= 2 ; Timer/Counter1 Output Compare Register A Low Bit 2
.equ	OCR1AL3	= 3 ; Timer/Counter1 Output Compare Register A Low Bit 3
.equ	OCR1AL4	= 4 ; Timer/Counter1 Output Compare Register A Low Bit 4
.equ	OCR1AL5	= 5 ; Timer/Counter1 Output Compare Register A Low Bit 5
.equ	OCR1AL6	= 6 ; Timer/Counter1 Output Compare Register A Low Bit 6
.equ	OCR1AL7	= 7 ; Timer/Counter1 Output Compare Register A Low Bit 7

; OCR1B - Timer/Counter1 Output Compare Register B
.equ	OCR1BH0	= 0 ; Timer/Counter1 Output Compare Register B High Bit 8
.equ	OCR1BH1	= 1 ; Timer/Counter1 Output Compare Register B High Bit 9
.equ	OCR1BH2	= 2 ; Timer/Counter1 Output Compare Register B High Bit 10
.equ	OCR1BH3	= 3 ; Timer/Counter1 Output Compare Register B High Bit 11
.equ	OCR1BH4	= 4 ; Timer/Counter1 Output Compare Register B High Bit 12
.equ	OCR1BH5	= 5 ; Timer/Counter1 Output Compare Register B High Bit 13
.equ	OCR1BH6	= 6 ; Timer/Counter1 Output Compare Register B High Bit 14
.equ	OCR1BH7	= 7 ; Timer/Counter1 Output Compare Register B High Bit 15

.equ	OCR1BL0	= 0 ; Timer/Counter1 Output Compare Register B Low Bit 0
.equ	OCR1BL1	= 1 ; Timer/Counter1 Output Compare Register B Low Bit 1
.equ	OCR1BL2	= 2 ; Timer/Counter1 Output Compare Register B Low Bit 2
.equ	OCR1BL3	= 3 ; Timer/Counter1 Output Compare Register B Low Bit 3
.equ	OCR1BL4	= 4 ; Timer/Counter1 Output Compare Register B Low Bit 4
.equ	OCR1BL5	= 5 ; Timer/Counter1 Output Compare Register B Low Bit 5
.equ	OCR1BL6	= 6 ; Timer/Counter1 Output Compare Register B Low Bit 6
.equ	OCR1BL7	= 7 ; Timer/Counter1 Output Compare Register B Low Bit 7

; ICR1 - Timer/Counter1 Input Capture Register
.equ	ICR1H0	= 0 ; Timer/Counter1 Input Capture Register High Bit 8
.equ	ICR1H1	= 1 ; Timer/Counter1 Input Capture Register High Bit 9
.equ	ICR1H2	= 2 ; Timer/Counter1 Input Capture Register High Bit 10
.equ	ICR1H3	= 3 ; Timer/Counter1 Input Capture Register High Bit 11
.equ	ICR1H4	= 4 ; Timer/Counter1 Input Capture Register High Bit 12
.equ	ICR1H5	= 5 ; Timer/Counter1 Input Capture Register High Bit 13
.equ	ICR1H6	= 6 ; Timer/Counter1 Input Capture Register High Bit 14
.equ	ICR1H7	= 7 ; Timer/Counter1 Input Capture Register High Bit 15

.equ	ICR1L0	= 0 ; Timer/Counter1 Input Capture Register Low Bit 0
.equ	ICR1L1	= 1 ; Timer/Counter1 Input Capture Register Low Bit 1
.equ	ICR1L2	= 2 ; Timer/Counter1 Input Capture Register Low Bit 2
.equ	ICR1L3	= 3 ; Timer/Counter1 Input Capture Register Low Bit 3
.equ	ICR1L4	= 4 ; Timer/Counter1 Input Capture Register Low Bit 4
.equ	ICR1L5	= 5 ; Timer/Counter1 Input Capture Register Low Bit 5
.equ	ICR1L6	= 6 ; Timer/Counter1 Input Capture Register Low Bit 6
.equ	ICR1L7	= 7 ; Timer/Counter1 Input Capture Register Low Bit 7

; GTCCR - General Timer/Counter Control Register


; ***** ADC *****************
; ADMUX - The ADC multiplexer Selection Register
.equ	MUX0	= 0 ; ADC channel selection bits
.equ	MUX1	= 1 ; ADC channel selection bits
.equ	MUX2	= 2 ; ADC channel selection bits
.equ	MUX3	= 3 ; ADC channel selection bits
.equ	MUX4	= 4 ; ADC channel selection bits
.equ	ADLAR	= 5 ; Left Adjust Result
.equ	REFS0	= 6 ; Reference Selection Bits
.equ	REFS1	= 7 ; Reference Selection Bits

; ADCSRA - The ADC Control and Status register
.equ	ADPS0	= 0 ; ADC  Prescaler Select Bits
.equ	ADPS1	= 1 ; ADC  Prescaler Select Bits
.equ	ADPS2	= 2 ; ADC  Prescaler Select Bits
.equ	ADIE	= 3 ; ADC Interrupt Enable
.equ	ADIF	= 4 ; ADC Interrupt Flag
.equ	ADATE	= 5 ; ADC Auto Trigger Enable
.equ	ADSC	= 6 ; ADC Start Conversion
.equ	ADEN	= 7 ; ADC Enable

; ADC - ADC Data Register  Bytes
.equ	ADCH0	= 0 ; ADC Data Register  Bytes High Bit 8
.equ	ADCH1	= 1 ; ADC Data Register  Bytes High Bit 9
.equ	ADCH2	= 2 ; ADC Data Register  Bytes High Bit 10
.equ	ADCH3	= 3 ; ADC Data Register  Bytes High Bit 11
.equ	ADCH4	= 4 ; ADC Data Register  Bytes High Bit 12
.equ	ADCH5	= 5 ; ADC Data Register  Bytes High Bit 13
.equ	ADCH6	= 6 ; ADC Data Register  Bytes High Bit 14
.equ	ADCH7	= 7 ; ADC Data Register  Bytes High Bit 15

.equ	ADCL0	= 0 ; ADC Data Register  Bytes Low Bit 0
.equ	ADCL1	= 1 ; ADC Data Register  Bytes Low Bit 1
.equ	ADCL2	= 2 ; ADC Data Register  Bytes Low Bit 2
.equ	ADCL3	= 3 ; ADC Data Register  Bytes Low Bit 3
.equ	ADCL4	= 4 ; ADC Data Register  Bytes Low Bit 4
.equ	ADCL5	= 5 ; ADC Data Register  Bytes Low Bit 5
.equ	ADCL6	= 6 ; ADC Data Register  Bytes Low Bit 6
.equ	ADCL7	= 7 ; ADC Data Register  Bytes Low Bit 7

; ADCSRB - ADC Control and Status Register B
.equ	ADTS0	= 0 ; ADC Auto Trigger Sources
.equ	ADTS1	= 1 ; ADC Auto Trigger Sources
.equ	ADTS2	= 2 ; ADC Auto Trigger Sources
.equ	ADTS3	= 3 ; ADC Auto Trigger Sources
.equ	AREFEN	= 5 ; Analog Reference pin Enable
.equ	ISRCEN	= 6 ; Current Source Enable
.equ	ADHSM	= 7 ; ADC High Speed Mode

; DIDR0 - Digital Input Disable Register 0
.equ	ADC0D	= 0 ; ADC0 Digital input Disable
.equ	ADC1D	= 1 ; ADC1 Digital input Disable
.equ	ADC2D	= 2 ; ADC2 Digital input Disable
.equ	ADC3D	= 3 ; ADC3 Digital input Disable
.equ	ADC4D	= 4 ; ADC4 Digital input Disable
.equ	ADC5D	= 5 ; ADC5 Digital input Disable
.equ	ADC6D	= 6 ; ADC6 Digital input Disable
.equ	ADC7D	= 7 ; ADC7 Digital input Disable

; DIDR1 - Digital Input Disable Register 0
.equ	ADC8D	= 0 ; ADC8 Pin Digital input Disable
.equ	ADC9D	= 1 ; ADC9 Pin Digital input Disable
.equ	ADC10D	= 2 ; ADC10 Pin Digital input Disable
.equ	AMP0ND	= 3 ; AMP0N Pin Digital input Disable
.equ	AMP0PD	= 4 ; AMP0P Pin Digital input Disable
.equ	ACMP0D	= 5 ; ACMP0 Pin Digital input Disable
.equ	AMP2PD	= 6 ; AMP2P Pin Digital input Disable

; AMP0CSR - Amplifier 0 Control and Status Register
.equ	AMP0TS0	= 0 ; Amplifier 0 Clock Source Selection
.equ	AMP0TS1	= 1 ; Amplifier 0 Clock Source Selection
.equ	AMP0TS2	= 2 ; Amplifier 0 Clock Source Selection
.equ	AMPCMP0	= 3 ; Amplifier 0 - Comparator 0 connection
.equ	AMP0G0	= 4 ; Amplifier 0 Gain Selection
.equ	AMP0G1	= 5 ; Amplifier 0 Gain Selection
.equ	AMP0IS	= 6 ; Amplifier 0 Input Shunt
.equ	AMP0EN	= 7 ; Amplifier 0 Enable

; AMP1CSR - Amplifier 1 Control and Status Register
.equ	AMP1TS0	= 0 ; Amplifier 1 Clock Source Selection
.equ	AMP1TS1	= 1 ; Amplifier 1 Clock Source Selection
.equ	AMP1TS2	= 2 ; Amplifier 1 Clock Source Selection
.equ	AMPCMP1	= 3 ; Amplifier 1 - Comparator 1 Connection
.equ	AMP1G0	= 4 ; Amplifier 1 Gain Selection
.equ	AMP1G1	= 5 ; Amplifier 1 Gain Selection
.equ	AMP1IS	= 6 ; Amplifier 1 Input Shunt
.equ	AMP1EN	= 7 ; Amplifier 1 Enable

; AMP2CSR - Amplifier 2 Control and Status Register
.equ	AMP2TS0	= 0 ; Amplifier 2 Clock Source Selection
.equ	AMP2TS1	= 1 ; Amplifier 2 Clock Source Selection
.equ	AMP2TS2	= 2 ; Amplifier 2 Clock Source Selection
.equ	AMPCMP2	= 3 ; Amplifier 2 - Comparator 2 Connection
.equ	AMP2G0	= 4 ; Amplifier 2 Gain Selection
.equ	AMP2G1	= 5 ; Amplifier 2 Gain Selection
.equ	AMP2IS	= 6 ; Amplifier 2 Input Shunt
.equ	AMP2EN	= 7 ; Amplifier 2 Enable


; ***** LINUART *****************
; LINCR - LIN Control Register
.equ	LCMD0	= 0 ; LIN Command and Mode bits
.equ	LCMD1	= 1 ; LIN Command and Mode bits
.equ	LCMD2	= 2 ; LIN Command and Mode bits
.equ	LENA	= 3 ; LIN or UART Enable
.equ	LCONF0	= 4 ; LIN Configuration bits
.equ	LCONF1	= 5 ; LIN Configuration bits
.equ	LIN13	= 6 ; LIN Standard
.equ	LSWRES	= 7 ; Software Reset

; LINSIR - LIN Status and Interrupt Register
.equ	LRXOK	= 0 ; Receive Performed Interrupt
.equ	LTXOK	= 1 ; Transmit Performed Interrupt
.equ	LIDOK	= 2 ; Identifier Interrupt
.equ	LERR	= 3 ; Error Interrupt
.equ	LBUSY	= 4 ; Busy Signal
.equ	LIDST0	= 5 ; Identifier Status bits
.equ	LIDST1	= 6 ; Identifier Status bits
.equ	LIDST2	= 7 ; Identifier Status bits

; LINENIR - LIN Enable Interrupt Register
.equ	LENRXOK	= 0 ; Enable Receive Performed Interrupt
.equ	LENTXOK	= 1 ; Enable Transmit Performed Interrupt
.equ	LENIDOK	= 2 ; Enable Identifier Interrupt
.equ	LENERR	= 3 ; Enable Error Interrupt

; LINERR - LIN Error Register
.equ	LBERR	= 0 ; Bit Error Flag
.equ	LCERR	= 1 ; Checksum Error Flag
.equ	LPERR	= 2 ; Parity Error Flag
.equ	LSERR	= 3 ; Synchronization Error Flag
.equ	LFERR	= 4 ; Framing Error Flag
.equ	LOVERR	= 5 ; Overrun Error Flag
.equ	LTOERR	= 6 ; Frame Time Out Error Flag
.equ	LABORT	= 7 ; Abort Flag

; LINBTR - LIN Bit Timing Register
.equ	LBT0	= 0 ; LIN Bit Timing bits
.equ	LBT1	= 1 ; LIN Bit Timing bits
.equ	LBT2	= 2 ; LIN Bit Timing bits
.equ	LBT3	= 3 ; LIN Bit Timing bits
.equ	LBT4	= 4 ; LIN Bit Timing bits
.equ	LBT5	= 5 ; LIN Bit Timing bits
.equ	LDISR	= 7 ; Disable Bit Timing Resynchronization

; LINBRR - LIN Baud Rate Register
.equ	LDIV0	= 0 ; 
.equ	LDIV1	= 1 ; 
.equ	LDIV2	= 2 ; 
.equ	LDIV3	= 3 ; 
.equ	LDIV4	= 4 ; 
.equ	LDIV5	= 5 ; 
.equ	LDIV6	= 6 ; 
.equ	LDIV7	= 7 ; 
.equ	LDIV8	= 8 ; 
.equ	LDIV9	= 9 ; 
.equ	LDIV10	= 10 ; 
.equ	LDIV11	= 11 ; 

; LINDLR - LIN Data Length Register
.equ	LRXDL0	= 0 ; LIN Receive Data Length bits
.equ	LRXDL1	= 1 ; LIN Receive Data Length bits
.equ	LRXDL2	= 2 ; LIN Receive Data Length bits
.equ	LRXDL3	= 3 ; LIN Receive Data Length bits
.equ	LTXDL0	= 4 ; LIN Transmit Data Length bits
.equ	LTXDL1	= 5 ; LIN Transmit Data Length bits
.equ	LTXDL2	= 6 ; LIN Transmit Data Length bits
.equ	LTXDL3	= 7 ; LIN Transmit Data Length bits

; LINIDR - LIN Identifier Register
.equ	LID0	= 0 ; Identifier bit 5 or Data Length bits
.equ	LID1	= 1 ; Identifier bit 5 or Data Length bits
.equ	LID2	= 2 ; Identifier bit 5 or Data Length bits
.equ	LID3	= 3 ; Identifier bit 5 or Data Length bits
.equ	LID4	= 4 ; Identifier bit 5 or Data Length bits
.equ	LID5	= 5 ; Identifier bit 5 or Data Length bits
.equ	LP0	= 6 ; Parity bits
.equ	LP1	= 7 ; Parity bits

; LINSEL - LIN Data Buffer Selection Register
.equ	LINDX0	= 0 ; FIFO LIN Data Buffer Index bits
.equ	LINDX1	= 1 ; FIFO LIN Data Buffer Index bits
.equ	LINDX2	= 2 ; FIFO LIN Data Buffer Index bits
.equ	LAINC	= 3 ; Auto Increment of Data Buffer Index (Active Low)

; LINDAT - LIN Data Register
.equ	LDATA0	= 0 ; LIN Data In / Data out
.equ	LDATA1	= 1 ; LIN Data In / Data out
.equ	LDATA2	= 2 ; LIN Data In / Data out
.equ	LDATA3	= 3 ; LIN Data In / Data out
.equ	LDATA4	= 4 ; LIN Data In / Data out
.equ	LDATA5	= 5 ; LIN Data In / Data out
.equ	LDATA6	= 6 ; LIN Data In / Data out
.equ	LDATA7	= 7 ; LIN Data In / Data out


; ***** SPI *****************
; SPCR - SPI Control Register
.equ	SPR0	= 0 ; SPI Clock Rate Selects
.equ	SPR1	= 1 ; SPI Clock Rate Selects
.equ	CPHA	= 2 ; Clock Phase
.equ	CPOL	= 3 ; Clock polarity
.equ	MSTR	= 4 ; Master/Slave Select
.equ	DORD	= 5 ; Data Order
.equ	SPE	= 6 ; SPI Enable
.equ	SPIE	= 7 ; SPI Interrupt Enable

; SPSR - SPI Status Register
.equ	SPI2X	= 0 ; Double SPI Speed Bit
.equ	WCOL	= 6 ; Write Collision Flag
.equ	SPIF	= 7 ; SPI Interrupt Flag

; SPDR - SPI Data Register
.equ	SPDR0	= 0 ; SPI Data Register Bit 0
.equ	SPDR1	= 1 ; SPI Data Register Bit 1
.equ	SPDR2	= 2 ; SPI Data Register Bit 2
.equ	SPDR3	= 3 ; SPI Data Register Bit 3
.equ	SPDR4	= 4 ; SPI Data Register Bit 4
.equ	SPDR5	= 5 ; SPI Data Register Bit 5
.equ	SPDR6	= 6 ; SPI Data Register Bit 6
.equ	SPDR7	= 7 ; SPI Data Register Bit 7


; ***** WDT *****************
; WDTCSR - Watchdog Timer Control Register
.equ	WDE	= 3 ; Watch Dog Enable
.equ	WDCE	= 4 ; Watchdog Change Enable
.equ	WDP0	= 0 ; Watchdog Timer Prescaler Bits
.equ	WDP1	= 1 ; Watchdog Timer Prescaler Bits
.equ	WDP2	= 2 ; Watchdog Timer Prescaler Bits
.equ	WDP3	= 5 ; Watchdog Timer Prescaler Bits
.equ	WDIE	= 6 ; Watchdog Timeout Interrupt Enable
.equ	WDIF	= 7 ; Watchdog Timeout Interrupt Flag


; ***** EXINT *****************
; EICRA - External Interrupt Control Register
.equ	ISC00	= 0 ; External Interrupt Sense Control 0 Bits
.equ	ISC01	= 1 ; External Interrupt Sense Control 0 Bits
.equ	ISC10	= 2 ; External Interrupt Sense Control 1 Bits
.equ	ISC11	= 3 ; External Interrupt Sense Control 1 Bits
.equ	ISC20	= 4 ; External Interrupt Sense Control Bit
.equ	ISC21	= 5 ; External Interrupt Sense Control Bit
.equ	ISC30	= 6 ; External Interrupt Sense Control Bit
.equ	ISC31	= 7 ; External Interrupt Sense Control Bit

; EIMSK - External Interrupt Mask Register
.equ	INT0	= 0 ; External Interrupt Request 3 Enable
.equ	INT1	= 1 ; External Interrupt Request 3 Enable
.equ	INT2	= 2 ; External Interrupt Request 3 Enable
.equ	INT3	= 3 ; External Interrupt Request 3 Enable

; EIFR - External Interrupt Flag Register
.equ	INTF0	= 0 ; External Interrupt Flags
.equ	INTF1	= 1 ; External Interrupt Flags
.equ	INTF2	= 2 ; External Interrupt Flags
.equ	INTF3	= 3 ; External Interrupt Flags

; PCICR - Pin Change Interrupt Control Register
.equ	PCIE0	= 0 ; Pin Change Interrupt Enables
.equ	PCIE1	= 1 ; Pin Change Interrupt Enables
.equ	PCIE2	= 2 ; Pin Change Interrupt Enables
.equ	PCIE3	= 3 ; Pin Change Interrupt Enables

; PCMSK3 - Pin Change Mask Register 3
.equ	PCINT24	= 0 ; Pin Change Enable Masks
.equ	PCINT25	= 1 ; Pin Change Enable Masks
.equ	PCINT26	= 2 ; Pin Change Enable Masks

; PCMSK2 - Pin Change Mask Register 2
.equ	PCINT16	= 0 ; Pin Change Enable Masks
.equ	PCINT17	= 1 ; Pin Change Enable Masks
.equ	PCINT18	= 2 ; Pin Change Enable Masks
.equ	PCINT19	= 3 ; Pin Change Enable Masks
.equ	PCINT20	= 4 ; Pin Change Enable Masks
.equ	PCINT21	= 5 ; Pin Change Enable Masks
.equ	PCINT22	= 6 ; Pin Change Enable Masks
.equ	PCINT23	= 7 ; Pin Change Enable Masks

; PCMSK1 - Pin Change Mask Register 1
.equ	PCINT8	= 0 ; Pin Change Enable Masks
.equ	PCINT9	= 1 ; Pin Change Enable Masks
.equ	PCINT10	= 2 ; Pin Change Enable Masks
.equ	PCINT11	= 3 ; Pin Change Enable Masks
.equ	PCINT12	= 4 ; Pin Change Enable Masks
.equ	PCINT13	= 5 ; Pin Change Enable Masks
.equ	PCINT14	= 6 ; Pin Change Enable Masks
.equ	PCINT15	= 7 ; Pin Change Enable Masks

; PCMSK0 - Pin Change Mask Register 0
.equ	PCINT0	= 0 ; Pin Change Enable Masks
.equ	PCINT1	= 1 ; Pin Change Enable Masks
.equ	PCINT2	= 2 ; Pin Change Enable Masks
.equ	PCINT3	= 3 ; Pin Change Enable Masks
.equ	PCINT4	= 4 ; Pin Change Enable Masks
.equ	PCINT5	= 5 ; Pin Change Enable Masks
.equ	PCINT6	= 6 ; Pin Change Enable Masks
.equ	PCINT7	= 7 ; Pin Change Enable Masks

; PCIFR - Pin Change Interrupt Flag Register
.equ	PCIF0	= 0 ; Pin Change Interrupt Flags
.equ	PCIF1	= 1 ; Pin Change Interrupt Flags
.equ	PCIF2	= 2 ; Pin Change Interrupt Flags
.equ	PCIF3	= 3 ; Pin Change Interrupt Flags


; ***** EEPROM *****************
; EEAR - EEPROM Read/Write Access
.equ	EEARH0	= 0 ; EEPROM Read/Write Access High Bit 8
.equ	EEARH1	= 1 ; EEPROM Read/Write Access High Bit 9
.equ	EEARH2	= 2 ; EEPROM Read/Write Access High Bit 10

.equ	EEARL0	= 0 ; EEPROM Read/Write Access Low Bit 0
.equ	EEARL1	= 1 ; EEPROM Read/Write Access Low Bit 1
.equ	EEARL2	= 2 ; EEPROM Read/Write Access Low Bit 2
.equ	EEARL3	= 3 ; EEPROM Read/Write Access Low Bit 3
.equ	EEARL4	= 4 ; EEPROM Read/Write Access Low Bit 4
.equ	EEARL5	= 5 ; EEPROM Read/Write Access Low Bit 5
.equ	EEARL6	= 6 ; EEPROM Read/Write Access Low Bit 6
.equ	EEARL7	= 7 ; EEPROM Read/Write Access Low Bit 7

; EEDR - EEPROM Data Register
.equ	EEDR0	= 0 ; EEPROM Data Register Bit 0
.equ	EEDR1	= 1 ; EEPROM Data Register Bit 1
.equ	EEDR2	= 2 ; EEPROM Data Register Bit 2
.equ	EEDR3	= 3 ; EEPROM Data Register Bit 3
.equ	EEDR4	= 4 ; EEPROM Data Register Bit 4
.equ	EEDR5	= 5 ; EEPROM Data Register Bit 5
.equ	EEDR6	= 6 ; EEPROM Data Register Bit 6
.equ	EEDR7	= 7 ; EEPROM Data Register Bit 7

; EECR - EEPROM Control Register
.equ	EERE	= 0 ; EEPROM Read Enable
.equ	EEWE	= 1 ; EEPROM Write Enable
.equ	EEMWE	= 2 ; EEPROM Master Write Enable
.equ	EERIE	= 3 ; EEPROM Ready Interrupt Enable
.equ	EEPM0	= 4 ; EEPROM Programming mode
.equ	EEPM1	= 5 ; EEPROM Programming mode


; ***** PSC *****************
; PIFR - PSC Interrupt Flag Register
.equ	PEOP	= 0 ; PSC End of Cycle Interrupt
.equ	PEV0	= 1 ; PSC External Event 2 Interrupt
.equ	PEV1	= 2 ; PSC External Event 2 Interrupt
.equ	PEV2	= 3 ; PSC External Event 2 Interrupt

; PIM - PSC Interrupt Mask Register
.equ	PEOPE	= 0 ; PSC End of Cycle Interrupt Enable
.equ	PEVE0	= 1 ; External Event 2 Interrupt Enable
.equ	PEVE1	= 2 ; External Event 2 Interrupt Enable
.equ	PEVE2	= 3 ; External Event 2 Interrupt Enable

; PMIC2 - PSC Module 2 Input Control Register
.equ	PRFM20	= 0 ; PSC Module 2 Input Mode bits
.equ	PRFM21	= 1 ; PSC Module 2 Input Mode bits
.equ	PRFM22	= 2 ; PSC Module 2 Input Mode bits
.equ	PAOC2	= 3 ; PSC Module 2 Asynchronous Output Control
.equ	PFLTE2	= 4 ; PSC Module 2 Input Filter Enable
.equ	PELEV2	= 5 ; PSC Module 2 Input Level Selector
.equ	PISEL2	= 6 ; PSC Module 2 Input Select
.equ	POVEN2	= 7 ; PSC Module 2 Overlap Enable

; PMIC1 - PSC Module 1 Input Control Register
.equ	PRFM10	= 0 ; PSC Module 1 Input Mode bits
.equ	PRFM11	= 1 ; PSC Module 1 Input Mode bits
.equ	PRFM12	= 2 ; PSC Module 1 Input Mode bits
.equ	PAOC1	= 3 ; PSC Module 1 Asynchronous Output Control
.equ	PFLTE1	= 4 ; PSC Module 1 Input Filter Enable
.equ	PELEV1	= 5 ; PSC Module 1 Input Level Selector
.equ	PISEL1	= 6 ; PSC Module 1 Input Select
.equ	POVEN1	= 7 ; PSC Module 1 Overlap Enable

; PMIC0 - PSC Module 0 Input Control Register
.equ	PRFM00	= 0 ; PSC Module 0 Input Mode bits
.equ	PRFM01	= 1 ; PSC Module 0 Input Mode bits
.equ	PRFM02	= 2 ; PSC Module 0 Input Mode bits
.equ	PAOC0	= 3 ; PSC Module 0 Asynchronous Output Control
.equ	PFLTE0	= 4 ; PSC Module 0 Input Filter Enable
.equ	PELEV0	= 5 ; PSC Module 0 Input Level Selector
.equ	PISEL0	= 6 ; PSC Module 0 Input Select
.equ	POVEN0	= 7 ; PSC Module 0 Overlap Enable

; PCTL - PSC Control Register
.equ	PRUN	= 0 ; PSC Run
.equ	PCCYC	= 1 ; PSC Complete Cycle
.equ	PCLKSEL	= 5 ; PSC Input Clock Select
.equ	PPRE0	= 6 ; PSC Prescaler Select bits
.equ	PPRE1	= 7 ; PSC Prescaler Select bits

; POC - PSC Output Configuration
.equ	POEN0A	= 0 ; PSC Output 0A Enable
.equ	POEN0B	= 1 ; PSC Output 0B Enable
.equ	POEN1A	= 2 ; PSC Output 1A Enable
.equ	POEN1B	= 3 ; PSC Output 1B Enable
.equ	POEN2A	= 4 ; PSC Output 2A Enable
.equ	POEN2B	= 5 ; PSC Output 2B Enable

; PCNF - PSC Configuration Register
.equ	POPA	= 2 ; PSC Output A Polarity
.equ	POPB	= 3 ; PSC Output B Polarity
.equ	PMODE	= 4 ; PSC Mode
.equ	PULOCK	= 5 ; PSC Update Lock

; PSYNC - PSC Synchro Configuration
.equ	PSYNC00	= 0 ; Selection of Synchronization Out for ADC
.equ	PSYNC01	= 1 ; Selection of Synchronization Out for ADC
.equ	PSYNC10	= 2 ; Selection of Synchronization Out for ADC
.equ	PSYNC11	= 3 ; Selection of Synchronization Out for ADC
.equ	PSYNC20	= 4 ; Selection of Synchronization Out for ADC
.equ	PSYNC21	= 5 ; Selection of Synchronization Out for ADC

; POCR_RB - PSC Output Compare RB Register 
.equ	POCR_RBH0	= 0 ; PSC Output Compare RB Register  High Bit 8
.equ	POCR_RBH1	= 1 ; PSC Output Compare RB Register  High Bit 9
.equ	POCR_RBH2	= 2 ; PSC Output Compare RB Register  High Bit 10
.equ	POCR_RBH3	= 3 ; PSC Output Compare RB Register  High Bit 11

.equ	POCR_RBL0	= 0 ; PSC Output Compare RB Register  Low Bit 0
.equ	POCR_RBL1	= 1 ; PSC Output Compare RB Register  Low Bit 1
.equ	POCR_RBL2	= 2 ; PSC Output Compare RB Register  Low Bit 2
.equ	POCR_RBL3	= 3 ; PSC Output Compare RB Register  Low Bit 3
.equ	POCR_RBL4	= 4 ; PSC Output Compare RB Register  Low Bit 4
.equ	POCR_RBL5	= 5 ; PSC Output Compare RB Register  Low Bit 5
.equ	POCR_RBL6	= 6 ; PSC Output Compare RB Register  Low Bit 6
.equ	POCR_RBL7	= 7 ; PSC Output Compare RB Register  Low Bit 7

; POCR2SB - PSC Module 2 Output Compare SB Register 
.equ	POCR2SBH0	= 0 ; PSC Module 2 Output Compare SB Register  High Bit 8
.equ	POCR2SBH1	= 1 ; PSC Module 2 Output Compare SB Register  High Bit 9
.equ	POCR2SBH2	= 2 ; PSC Module 2 Output Compare SB Register  High Bit 10
.equ	POCR2SBH3	= 3 ; PSC Module 2 Output Compare SB Register  High Bit 11

.equ	POCR2SBL0	= 0 ; PSC Module 2 Output Compare SB Register  Low Bit 0
.equ	POCR2SBL1	= 1 ; PSC Module 2 Output Compare SB Register  Low Bit 1
.equ	POCR2SBL2	= 2 ; PSC Module 2 Output Compare SB Register  Low Bit 2
.equ	POCR2SBL3	= 3 ; PSC Module 2 Output Compare SB Register  Low Bit 3
.equ	POCR2SBL4	= 4 ; PSC Module 2 Output Compare SB Register  Low Bit 4
.equ	POCR2SBL5	= 5 ; PSC Module 2 Output Compare SB Register  Low Bit 5
.equ	POCR2SBL6	= 6 ; PSC Module 2 Output Compare SB Register  Low Bit 6
.equ	POCR2SBL7	= 7 ; PSC Module 2 Output Compare SB Register  Low Bit 7

; POCR2RA - PSC Module 2 Output Compare RA Register 
.equ	POCR2RAH0	= 0 ; PSC Module 2 Output Compare RA Register  High Bit 8
.equ	POCR2RAH1	= 1 ; PSC Module 2 Output Compare RA Register  High Bit 9
.equ	POCR2RAH2	= 2 ; PSC Module 2 Output Compare RA Register  High Bit 10
.equ	POCR2RAH3	= 3 ; PSC Module 2 Output Compare RA Register  High Bit 11

.equ	POCR2RAL0	= 0 ; PSC Module 2 Output Compare RA Register  Low Bit 0
.equ	POCR2RAL1	= 1 ; PSC Module 2 Output Compare RA Register  Low Bit 1
.equ	POCR2RAL2	= 2 ; PSC Module 2 Output Compare RA Register  Low Bit 2
.equ	POCR2RAL3	= 3 ; PSC Module 2 Output Compare RA Register  Low Bit 3
.equ	POCR2RAL4	= 4 ; PSC Module 2 Output Compare RA Register  Low Bit 4
.equ	POCR2RAL5	= 5 ; PSC Module 2 Output Compare RA Register  Low Bit 5
.equ	POCR2RAL6	= 6 ; PSC Module 2 Output Compare RA Register  Low Bit 6
.equ	POCR2RAL7	= 7 ; PSC Module 2 Output Compare RA Register  Low Bit 7

; POCR2SA - PSC Module 2 Output Compare SA Register 
.equ	POCR2SAH0	= 0 ; PSC Module 2 Output Compare SA Register  High Bit 8
.equ	POCR2SAH1	= 1 ; PSC Module 2 Output Compare SA Register  High Bit 9
.equ	POCR2SAH2	= 2 ; PSC Module 2 Output Compare SA Register  High Bit 10
.equ	POCR2SAH3	= 3 ; PSC Module 2 Output Compare SA Register  High Bit 11

.equ	POCR2SAL0	= 0 ; PSC Module 2 Output Compare SA Register  Low Bit 0
.equ	POCR2SAL1	= 1 ; PSC Module 2 Output Compare SA Register  Low Bit 1
.equ	POCR2SAL2	= 2 ; PSC Module 2 Output Compare SA Register  Low Bit 2
.equ	POCR2SAL3	= 3 ; PSC Module 2 Output Compare SA Register  Low Bit 3
.equ	POCR2SAL4	= 4 ; PSC Module 2 Output Compare SA Register  Low Bit 4
.equ	POCR2SAL5	= 5 ; PSC Module 2 Output Compare SA Register  Low Bit 5
.equ	POCR2SAL6	= 6 ; PSC Module 2 Output Compare SA Register  Low Bit 6
.equ	POCR2SAL7	= 7 ; PSC Module 2 Output Compare SA Register  Low Bit 7

; POCR1SB - PSC Module 1 Output Compare SB Register 
.equ	POCR1SBH0	= 0 ; PSC Module 1 Output Compare SB Register  High Bit 8
.equ	POCR1SBH1	= 1 ; PSC Module 1 Output Compare SB Register  High Bit 9
.equ	POCR1SBH2	= 2 ; PSC Module 1 Output Compare SB Register  High Bit 10
.equ	POCR1SBH3	= 3 ; PSC Module 1 Output Compare SB Register  High Bit 11

.equ	POCR1SBL0	= 0 ; PSC Module 1 Output Compare SB Register  Low Bit 0
.equ	POCR1SBL1	= 1 ; PSC Module 1 Output Compare SB Register  Low Bit 1
.equ	POCR1SBL2	= 2 ; PSC Module 1 Output Compare SB Register  Low Bit 2
.equ	POCR1SBL3	= 3 ; PSC Module 1 Output Compare SB Register  Low Bit 3
.equ	POCR1SBL4	= 4 ; PSC Module 1 Output Compare SB Register  Low Bit 4
.equ	POCR1SBL5	= 5 ; PSC Module 1 Output Compare SB Register  Low Bit 5
.equ	POCR1SBL6	= 6 ; PSC Module 1 Output Compare SB Register  Low Bit 6
.equ	POCR1SBL7	= 7 ; PSC Module 1 Output Compare SB Register  Low Bit 7

; POCR1RA - PSC Module 1 Output Compare RA Register 
.equ	POCR1RAH0	= 0 ; PSC Module 1 Output Compare RA Register  High Bit 8
.equ	POCR1RAH1	= 1 ; PSC Module 1 Output Compare RA Register  High Bit 9
.equ	POCR1RAH2	= 2 ; PSC Module 1 Output Compare RA Register  High Bit 10
.equ	POCR1RAH3	= 3 ; PSC Module 1 Output Compare RA Register  High Bit 11

.equ	POCR1RAL0	= 0 ; PSC Module 1 Output Compare RA Register  Low Bit 0
.equ	POCR1RAL1	= 1 ; PSC Module 1 Output Compare RA Register  Low Bit 1
.equ	POCR1RAL2	= 2 ; PSC Module 1 Output Compare RA Register  Low Bit 2
.equ	POCR1RAL3	= 3 ; PSC Module 1 Output Compare RA Register  Low Bit 3
.equ	POCR1RAL4	= 4 ; PSC Module 1 Output Compare RA Register  Low Bit 4
.equ	POCR1RAL5	= 5 ; PSC Module 1 Output Compare RA Register  Low Bit 5
.equ	POCR1RAL6	= 6 ; PSC Module 1 Output Compare RA Register  Low Bit 6
.equ	POCR1RAL7	= 7 ; PSC Module 1 Output Compare RA Register  Low Bit 7

; POCR1SA - PSC Output Compare SA Register 
.equ	POCR1SAH0	= 0 ; PSC Output Compare SA Register  High Bit 8
.equ	POCR1SAH1	= 1 ; PSC Output Compare SA Register  High Bit 9
.equ	POCR1SAH2	= 2 ; PSC Output Compare SA Register  High Bit 10
.equ	POCR1SAH3	= 3 ; PSC Output Compare SA Register  High Bit 11

.equ	POCR1SAL0	= 0 ; PSC Output Compare SA Register  Low Bit 0
.equ	POCR1SAL1	= 1 ; PSC Output Compare SA Register  Low Bit 1
.equ	POCR1SAL2	= 2 ; PSC Output Compare SA Register  Low Bit 2
.equ	POCR1SAL3	= 3 ; PSC Output Compare SA Register  Low Bit 3
.equ	POCR1SAL4	= 4 ; PSC Output Compare SA Register  Low Bit 4
.equ	POCR1SAL5	= 5 ; PSC Output Compare SA Register  Low Bit 5
.equ	POCR1SAL6	= 6 ; PSC Output Compare SA Register  Low Bit 6
.equ	POCR1SAL7	= 7 ; PSC Output Compare SA Register  Low Bit 7

; POCR0SB - PSC Output Compare SB Register 
.equ	POCR0SBH0	= 0 ; PSC Output Compare SB Register  High Bit 8
.equ	POCR0SBH1	= 1 ; PSC Output Compare SB Register  High Bit 9
.equ	POCR0SBH2	= 2 ; PSC Output Compare SB Register  High Bit 10
.equ	POCR0SBH3	= 3 ; PSC Output Compare SB Register  High Bit 11

.equ	POCR0SBL0	= 0 ; PSC Output Compare SB Register  Low Bit 0
.equ	POCR0SBL1	= 1 ; PSC Output Compare SB Register  Low Bit 1
.equ	POCR0SBL2	= 2 ; PSC Output Compare SB Register  Low Bit 2
.equ	POCR0SBL3	= 3 ; PSC Output Compare SB Register  Low Bit 3
.equ	POCR0SBL4	= 4 ; PSC Output Compare SB Register  Low Bit 4
.equ	POCR0SBL5	= 5 ; PSC Output Compare SB Register  Low Bit 5
.equ	POCR0SBL6	= 6 ; PSC Output Compare SB Register  Low Bit 6
.equ	POCR0SBL7	= 7 ; PSC Output Compare SB Register  Low Bit 7

; POCR0RA - PSC Module 0 Output Compare RA Register 
.equ	POCR0RAH0	= 0 ; PSC Module 0 Output Compare RA Register  High Bit 8
.equ	POCR0RAH1	= 1 ; PSC Module 0 Output Compare RA Register  High Bit 9
.equ	POCR0RAH2	= 2 ; PSC Module 0 Output Compare RA Register  High Bit 10
.equ	POCR0RAH3	= 3 ; PSC Module 0 Output Compare RA Register  High Bit 11

.equ	POCR0RAL0	= 0 ; PSC Module 0 Output Compare RA Register  Low Bit 0
.equ	POCR0RAL1	= 1 ; PSC Module 0 Output Compare RA Register  Low Bit 1
.equ	POCR0RAL2	= 2 ; PSC Module 0 Output Compare RA Register  Low Bit 2
.equ	POCR0RAL3	= 3 ; PSC Module 0 Output Compare RA Register  Low Bit 3
.equ	POCR0RAL4	= 4 ; PSC Module 0 Output Compare RA Register  Low Bit 4
.equ	POCR0RAL5	= 5 ; PSC Module 0 Output Compare RA Register  Low Bit 5
.equ	POCR0RAL6	= 6 ; PSC Module 0 Output Compare RA Register  Low Bit 6
.equ	POCR0RAL7	= 7 ; PSC Module 0 Output Compare RA Register  Low Bit 7

; POCR0SA - PSC Module 0 Output Compare SA Register 
.equ	POCR0SAH0	= 0 ; PSC Module 0 Output Compare SA Register  High Bit 8
.equ	POCR0SAH1	= 1 ; PSC Module 0 Output Compare SA Register  High Bit 9
.equ	POCR0SAH2	= 2 ; PSC Module 0 Output Compare SA Register  High Bit 10
.equ	POCR0SAH3	= 3 ; PSC Module 0 Output Compare SA Register  High Bit 11

.equ	POCR0SAL0	= 0 ; PSC Module 0 Output Compare SA Register  Low Bit 0
.equ	POCR0SAL1	= 1 ; PSC Module 0 Output Compare SA Register  Low Bit 1
.equ	POCR0SAL2	= 2 ; PSC Module 0 Output Compare SA Register  Low Bit 2
.equ	POCR0SAL3	= 3 ; PSC Module 0 Output Compare SA Register  Low Bit 3
.equ	POCR0SAL4	= 4 ; PSC Module 0 Output Compare SA Register  Low Bit 4
.equ	POCR0SAL5	= 5 ; PSC Module 0 Output Compare SA Register  Low Bit 5
.equ	POCR0SAL6	= 6 ; PSC Module 0 Output Compare SA Register  Low Bit 6
.equ	POCR0SAL7	= 7 ; PSC Module 0 Output Compare SA Register  Low Bit 7


; ***** FUSE *****************
; EXTENDED - 
.equ	BODLEVEL0	= 0 ; Brown-out Detector Trigger Level
.equ	BODLEVEL1	= 1 ; Brown-out Detector Trigger Level
.equ	BODLEVEL2	= 2 ; Brown-out Detector Trigger Level
.equ	PSCRVB	= 3 ; PSC0UTnB Reset Value
.equ	PSCRVA	= 4 ; PSCOUTnA Reset Value
.equ	PSCRB	= 5 ; PSC Reset Behavior

; HIGH - 
.equ	BOOTRST	= 0 ; Select Reset Vector
.equ	BOOTSZ0	= 1 ; Select Boot Size
.equ	BOOTSZ1	= 2 ; Select Boot Size
.equ	EESAVE	= 3 ; Preserve EEPROM through the Chip Erase cycle
.equ	WDTON	= 4 ; Watch-dog Timer always on
.equ	SPIEN	= 5 ; Serial program downloading (SPI) enabled
.equ	DWEN	= 6 ; Debug Wire enable
.equ	RSTDISBL	= 7 ; Reset Disabled (Enable PC6 as i/o pin)

; LOW - 
.equ	SUT_CKSEL0	= 0 ; Select Clock Source
.equ	SUT_CKSEL1	= 1 ; Select Clock Source
.equ	SUT_CKSEL2	= 2 ; Select Clock Source
.equ	SUT_CKSEL3	= 3 ; Select Clock Source
.equ	SUT_CKSEL4	= 4 ; Select Clock Source
.equ	SUT_CKSEL5	= 5 ; Select Clock Source
.equ	CKOUT	= 6 ; Clock output on PORTD1
.equ	CKDIV8	= 7 ; Divide clock by 8 internally


; ***** LOCKBIT *****************
; LOCKBIT - 
.equ	LB1	= 0 ; Memory Lock
.equ	LB2	= 1 ; Memory Lock
.equ	BLB01	= 2 ; Boot Loader Protection Mode
.equ	BLB02	= 3 ; Boot Loader Protection Mode
.equ	BLB11	= 4 ; Boot Loader Protection Mode
.equ	BLB12	= 5 ; Boot Loader Protection Mode

; ***** CPU REGISTER DEFINITIONS *****************************************
.def	XH	= r27
.def	XL	= r26
.def	YH	= r29
.def	YL	= r28
.def	ZH	= r31
.def	ZL	= r30

; ***** DATA MEMORY DECLARATIONS *****************************************
.equ	FLASHSTART	= 0x0000 ; Note: Word address
.equ	FLASHEND	= 0x7FFF ; Note: Word address
.equ	FLASHPAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION1START	= 0x7E00 ; Note: Word address
.equ	BOOTSECTION1END	= 0x7FFF ; Note: Word address
.equ	BOOTSECTION1PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION2START	= 0x7C00 ; Note: Word address
.equ	BOOTSECTION2END	= 0x7FFF ; Note: Word address
.equ	BOOTSECTION2PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION3START	= 0x7800 ; Note: Word address
.equ	BOOTSECTION3END	= 0x7FFF ; Note: Word address
.equ	BOOTSECTION3PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION4START	= 0x7000 ; Note: Word address
.equ	BOOTSECTION4END	= 0x7FFF ; Note: Word address
.equ	BOOTSECTION4PAGESIZE	= 0x0080 ; Note: Size in words

.equ	IOEND	= 0x00FF

.equ	SRAM_START	= 0x0100
.equ	SRAM_SIZE	= 4096
.equ	RAMEND	= 0x10FF

.equ	E2END	= 0x07FF
.equ	EEPROMEND	= 0x07FF
.equ	EEADRBITS	= 11

.equ	XRAMEND	= 0x0000

#pragma AVRPART MEMORY PROG_FLASH 65536
#pragma AVRPART MEMORY INT_SRAM SIZE 4096
#pragma AVRPART MEMORY INT_SRAM START_ADDR 0x100

#pragma AVRPART MEMORY EEPROM 2048

; ***** BOOTLOADER DECLARATIONS ******************************************
.equ	PAGESIZE	= 0x0080 ; Note: Size in words

.equ	FIRSTBOOTSTART	= 0x7E00 ; Note: Word address
.equ	FIRSTBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	FIRSTBOOTEND	= 0x7FFF ; Note: Word address

.equ	SECONDBOOTSTART	= 0x7C00 ; Note: Word address
.equ	SECONDBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	SECONDBOOTEND	= 0x7FFF ; Note: Word address

.equ	THIRDBOOTSTART	= 0x7800 ; Note: Word address
.equ	THIRDBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	THIRDBOOTEND	= 0x7FFF ; Note: Word address

.equ	FOURTHBOOTSTART	= 0x7000 ; Note: Word address
.equ	FOURTHBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	FOURTHBOOTEND	= 0x7FFF ; Note: Word address

.equ	 SMALLBOOTSTART	= FIRSTBOOTSTART ;
.equ	 LARGEBOOTSTART	= FOURTHBOOTSTART ;


; ***** INTERRUPT VECTORS ************************************************
.equ	ANACOMP0addr	 = 0x0002 ; Analog Comparator 0
.equ	ANACOMP1addr	 = 0x0004 ; Analog Comparator 1
.equ	ANACOMP2addr	 = 0x0006 ; Analog Comparator 2
.equ	ANACOMP3addr	 = 0x0008 ; Analog Comparator 3
.equ	PSC_FAULTaddr	 = 0x000A ; PSC Fault
.equ	PSC_ECaddr	 = 0x000C ; PSC End of Cycle
.equ	INT0addr	 = 0x000E ; External Interrupt Request 0
.equ	INT1addr	 = 0x0010 ; External Interrupt Request 1
.equ	INT2addr	 = 0x0012 ; External Interrupt Request 2
.equ	INT3addr	 = 0x0014 ; External Interrupt Request 3
.equ	TIMER1_CAPTaddr	 = 0x0016 ; Timer/Counter1 Capture Event
.equ	TIMER1_COMPAaddr	 = 0x0018 ; Timer/Counter1 Compare Match A
.equ	TIMER1_COMPBaddr	 = 0x001A ; Timer/Counter1 Compare Match B
.equ	TIMER1_OVFaddr	 = 0x001C ; Timer1/Counter1 Overflow
.equ	TIMER0_COMPAaddr	 = 0x001E ; Timer/Counter0 Compare Match A
.equ	TIMER0_COMPBaddr	 = 0x0020 ; Timer/Counter0 Compare Match B
.equ	TIMER0_OVFaddr	 = 0x0022 ; Timer/Counter0 Overflow
.equ	CAN_INTaddr	 = 0x0024 ; CAN MOB, Burst, General Errors
.equ	CAN_TOVFaddr	 = 0x0026 ; CAN Timer Overflow
.equ	LIN_TCaddr	 = 0x0028 ; LIN Transfer Complete
.equ	LIN_ERRaddr	 = 0x002A ; LIN Error
.equ	PCINT0addr	 = 0x002C ; Pin Change Interrupt Request 0
.equ	PCINT1addr	 = 0x002E ; Pin Change Interrupt Request 1
.equ	PCINT2addr	 = 0x0030 ; Pin Change Interrupt Request 2
.equ	PCINT3addr	 = 0x0032 ; Pin Change Interrupt Request 3
.equ	SPI_STCaddr	 = 0x0034 ; SPI Serial Transfer Complete
.equ	ADCaddr	 = 0x0036 ; ADC Conversion Complete
.equ	WDTaddr	 = 0x0038 ; Watchdog Time-Out Interrupt
.equ	EE_READYaddr	 = 0x003A ; EEPROM Ready
.equ	SPM_READYaddr	 = 0x003C ; Store Program Memory Read

.equ	INT_VECTORS_SIZE	= 62 ; size in words

#endif /* _MS64M1DEF_INC_ */

; ***** END OF FILE ******************************************************



