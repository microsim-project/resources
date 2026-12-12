;***** THIS IS A MACHINE GENERATED FILE - DO NOT EDIT ********************

;*************************************************************************
;* A P P L I C A T I O N   N O T E   F O R   T H E   A V R   F A M I L Y
;*
;* Number            : AVR000
;* File Name         : mS128def.inc
;* Title             : Register/Bit Definitions for the ATmegaS128
;* Created           : 2026-01-22 09:11
;* Version           : 1.00
;* Support           : https://microchipsupport.force.com/
;* Target MCU        : ATmegaS128
;*
;* DESCRIPTION
;* When including this file in the assembly program file, all I/O register
;* names and I/O register bit names appearing in the data book can be used.
;* In addition, the six registers forming the three data pointers X, Y and
;* Z have been assigned names XL - ZH. Highest RAM address for Internal
;* SRAM is also defined
;*
;*************************************************************************

#ifndef _MS128DEF_INC_
#define _MS128DEF_INC_


#pragma partinc 0

; ***** SPECIFY DEVICE ***************************************************
.device	ATmegaS128
#pragma AVRPART ADMIN PART_NAME ATmegaS128
.equ	SIGNATURE_000	= 0x1E
.equ	SIGNATURE_001	= 0x97
.equ	SIGNATURE_002	= 0x02

#pragma AVRPART CORE CORE_VERSION V2E


; ***** I/O REGISTER DEFINITIONS *****************************************
; NOTE:
; Definitions marked "MEMORY MAPPED" are extended I/O ports
; and cannot be used with IN/OUT instructions
.equ	UCSR1C	= 0x9D ; MEMORY MAPPED
.equ	UDR1	= 0x9C ; MEMORY MAPPED
.equ	UCSR1A	= 0x9B ; MEMORY MAPPED
.equ	UCSR1B	= 0x9A ; MEMORY MAPPED
.equ	UBRR1L	= 0x99 ; MEMORY MAPPED
.equ	UBRR1H	= 0x98 ; MEMORY MAPPED
.equ	UCSR0C	= 0x95 ; MEMORY MAPPED
.equ	UBRR0H	= 0x90 ; MEMORY MAPPED
.equ	TCCR3C	= 0x8C ; MEMORY MAPPED
.equ	TCCR3A	= 0x8B ; MEMORY MAPPED
.equ	TCCR3B	= 0x8A ; MEMORY MAPPED
.equ	TCNT3H	= 0x89 ; MEMORY MAPPED
.equ	TCNT3L	= 0x88 ; MEMORY MAPPED
.equ	OCR3AH	= 0x87 ; MEMORY MAPPED
.equ	OCR3AL	= 0x86 ; MEMORY MAPPED
.equ	OCR3BH	= 0x85 ; MEMORY MAPPED
.equ	OCR3BL	= 0x84 ; MEMORY MAPPED
.equ	OCR3CH	= 0x83 ; MEMORY MAPPED
.equ	OCR3CL	= 0x82 ; MEMORY MAPPED
.equ	ICR3H	= 0x81 ; MEMORY MAPPED
.equ	ICR3L	= 0x80 ; MEMORY MAPPED
.equ	ETIMSK	= 0x7D ; MEMORY MAPPED
.equ	ETIFR	= 0x7C ; MEMORY MAPPED
.equ	TCCR1C	= 0x7A ; MEMORY MAPPED
.equ	OCR1CH	= 0x79 ; MEMORY MAPPED
.equ	OCR1CL	= 0x78 ; MEMORY MAPPED
.equ	TWCR	= 0x74 ; MEMORY MAPPED
.equ	TWDR	= 0x73 ; MEMORY MAPPED
.equ	TWAR	= 0x72 ; MEMORY MAPPED
.equ	TWSR	= 0x71 ; MEMORY MAPPED
.equ	TWBR	= 0x70 ; MEMORY MAPPED
.equ	OSCCAL	= 0x6F ; MEMORY MAPPED
.equ	XMCRA	= 0x6D ; MEMORY MAPPED
.equ	XMCRB	= 0x6C ; MEMORY MAPPED
.equ	EICRA	= 0x6A ; MEMORY MAPPED
.equ	SPMCSR	= 0x68 ; MEMORY MAPPED
.equ	PORTG	= 0x65 ; MEMORY MAPPED
.equ	DDRG	= 0x64 ; MEMORY MAPPED
.equ	PING	= 0x63 ; MEMORY MAPPED
.equ	PORTF	= 0x62 ; MEMORY MAPPED
.equ	DDRF	= 0x61 ; MEMORY MAPPED
.equ	SREG	= 0x3F ; 
.equ	SPH	= 0x3E ; 
.equ	SPL	= 0x3D ; 
.equ	XDIV	= 0x3C ; 
.equ	RAMPZ	= 0x3B ; 
.equ	EICRB	= 0x3A ; 
.equ	EIMSK	= 0x39 ; 
.equ	EIFR	= 0x38 ; 
.equ	TIMSK	= 0x37 ; 
.equ	TIFR	= 0x36 ; 
.equ	MCUCR	= 0x35 ; 
.equ	MCUCSR	= 0x34 ; 
.equ	TCCR0	= 0x33 ; 
.equ	TCNT0	= 0x32 ; 
.equ	OCR0	= 0x31 ; 
.equ	ASSR	= 0x30 ; 
.equ	TCCR1A	= 0x2F ; 
.equ	TCCR1B	= 0x2E ; 
.equ	TCNT1H	= 0x2D ; 
.equ	TCNT1L	= 0x2C ; 
.equ	OCR1AH	= 0x2B ; 
.equ	OCR1AL	= 0x2A ; 
.equ	OCR1BH	= 0x29 ; 
.equ	OCR1BL	= 0x28 ; 
.equ	ICR1H	= 0x27 ; 
.equ	ICR1L	= 0x26 ; 
.equ	TCCR2	= 0x25 ; 
.equ	TCNT2	= 0x24 ; 
.equ	OCR2	= 0x23 ; 
.equ	OCDR	= 0x22 ; 
.equ	WDTCR	= 0x21 ; 
.equ	SFIOR	= 0x20 ; 
.equ	EEARH	= 0x1F ; 
.equ	EEARL	= 0x1E ; 
.equ	EEDR	= 0x1D ; 
.equ	EECR	= 0x1C ; 
.equ	PORTA	= 0x1B ; 
.equ	DDRA	= 0x1A ; 
.equ	PINA	= 0x19 ; 
.equ	PORTB	= 0x18 ; 
.equ	DDRB	= 0x17 ; 
.equ	PINB	= 0x16 ; 
.equ	PORTC	= 0x15 ; 
.equ	DDRC	= 0x14 ; 
.equ	PINC	= 0x13 ; 
.equ	PORTD	= 0x12 ; 
.equ	DDRD	= 0x11 ; 
.equ	PIND	= 0x10 ; 
.equ	SPDR	= 0x0F ; 
.equ	SPSR	= 0x0E ; 
.equ	SPCR	= 0x0D ; 
.equ	UDR0	= 0x0C ; 
.equ	UCSR0A	= 0x0B ; 
.equ	UCSR0B	= 0x0A ; 
.equ	UBRR0L	= 0x09 ; 
.equ	ACSR	= 0x08 ; 
.equ	ADMUX	= 0x07 ; 
.equ	ADCSRA	= 0x06 ; 
.equ	ADCH	= 0x05 ; 
.equ	ADCL	= 0x04 ; 
.equ	PORTE	= 0x03 ; 
.equ	DDRE	= 0x02 ; 
.equ	PINE	= 0x01 ; 
.equ	PINF	= 0x00 ; 


; ***** BIT DEFINITIONS **************************************************

; ***** AC *****************
; SFIOR - Special Function IO Register
.equ	ACME	= 3 ; Analog Comparator Multiplexer Enable

; ACSR - Analog Comparator Control And Status Register
.equ	ACIS0	= 0 ; Analog Comparator Interrupt Mode Select bits
.equ	ACIS1	= 1 ; Analog Comparator Interrupt Mode Select bits
.equ	ACIC	= 2 ; Analog Comparator Input Capture Enable
.equ	ACIE	= 3 ; Analog Comparator Interrupt Enable
.equ	ACI	= 4 ; Analog Comparator Interrupt Flag
.equ	ACO	= 5 ; Analog Compare Output
.equ	ACBG	= 6 ; Analog Comparator Bandgap Select
.equ	ACD	= 7 ; Analog Comparator Disable


; ***** SPI *****************
; SPDR - SPI Data Register
.equ	SPDR0	= 0 ; SPI Data Register Bit 0
.equ	SPDR1	= 1 ; SPI Data Register Bit 1
.equ	SPDR2	= 2 ; SPI Data Register Bit 2
.equ	SPDR3	= 3 ; SPI Data Register Bit 3
.equ	SPDR4	= 4 ; SPI Data Register Bit 4
.equ	SPDR5	= 5 ; SPI Data Register Bit 5
.equ	SPDR6	= 6 ; SPI Data Register Bit 6
.equ	SPDR7	= 7 ; SPI Data Register Bit 7

; SPSR - SPI Status Register
.equ	SPI2X	= 0 ; Double SPI Speed Bit
.equ	WCOL	= 6 ; Write Collision Flag
.equ	SPIF	= 7 ; SPI Interrupt Flag

; SPCR - SPI Control Register
.equ	SPR0	= 0 ; SPI Clock Rate Selects
.equ	SPR1	= 1 ; SPI Clock Rate Selects
.equ	CPHA	= 2 ; Clock Phase
.equ	CPOL	= 3 ; Clock polarity
.equ	MSTR	= 4 ; Master/Slave Select
.equ	DORD	= 5 ; Data Order
.equ	SPE	= 6 ; SPI Enable
.equ	SPIE	= 7 ; SPI Interrupt Enable


; ***** TWI *****************
; TWBR - TWI Bit Rate register
.equ	TWBR0	= 0 ; TWI Bit Rate register Bit 0
.equ	TWBR1	= 1 ; TWI Bit Rate register Bit 1
.equ	TWBR2	= 2 ; TWI Bit Rate register Bit 2
.equ	TWBR3	= 3 ; TWI Bit Rate register Bit 3
.equ	TWBR4	= 4 ; TWI Bit Rate register Bit 4
.equ	TWBR5	= 5 ; TWI Bit Rate register Bit 5
.equ	TWBR6	= 6 ; TWI Bit Rate register Bit 6
.equ	TWBR7	= 7 ; TWI Bit Rate register Bit 7

; TWCR - TWI Control Register
.equ	TWIE	= 0 ; TWI Interrupt Enable
.equ	TWEN	= 2 ; TWI Enable Bit
.equ	TWWC	= 3 ; TWI Write Collision Flag
.equ	TWSTO	= 4 ; TWI Stop Condition Bit
.equ	TWSTA	= 5 ; TWI Start Condition Bit
.equ	TWEA	= 6 ; TWI Enable Acknowledge Bit
.equ	TWINT	= 7 ; TWI Interrupt Flag

; TWSR - TWI Status Register
.equ	TWPS0	= 0 ; TWI Prescaler
.equ	TWPS1	= 1 ; TWI Prescaler
.equ	TWS3	= 3 ; TWI Status
.equ	TWS4	= 4 ; TWI Status
.equ	TWS5	= 5 ; TWI Status
.equ	TWS6	= 6 ; TWI Status
.equ	TWS7	= 7 ; TWI Status

; TWDR - TWI Data register
.equ	TWDR0	= 0 ; TWI Data register Bit 0
.equ	TWDR1	= 1 ; TWI Data register Bit 1
.equ	TWDR2	= 2 ; TWI Data register Bit 2
.equ	TWDR3	= 3 ; TWI Data register Bit 3
.equ	TWDR4	= 4 ; TWI Data register Bit 4
.equ	TWDR5	= 5 ; TWI Data register Bit 5
.equ	TWDR6	= 6 ; TWI Data register Bit 6
.equ	TWDR7	= 7 ; TWI Data register Bit 7

; TWAR - TWI (Slave) Address register
.equ	TWGCE	= 0 ; TWI General Call Recognition Enable Bit
.equ	TWA0	= 1 ; TWI (Slave) Address register Bits
.equ	TWA1	= 2 ; TWI (Slave) Address register Bits
.equ	TWA2	= 3 ; TWI (Slave) Address register Bits
.equ	TWA3	= 4 ; TWI (Slave) Address register Bits
.equ	TWA4	= 5 ; TWI (Slave) Address register Bits
.equ	TWA5	= 6 ; TWI (Slave) Address register Bits
.equ	TWA6	= 7 ; TWI (Slave) Address register Bits


; ***** USART0 *****************
; UDR0 - USART I/O Data Register
.equ	UDR00	= 0 ; USART I/O Data Register Bit 0
.equ	UDR01	= 1 ; USART I/O Data Register Bit 1
.equ	UDR02	= 2 ; USART I/O Data Register Bit 2
.equ	UDR03	= 3 ; USART I/O Data Register Bit 3
.equ	UDR04	= 4 ; USART I/O Data Register Bit 4
.equ	UDR05	= 5 ; USART I/O Data Register Bit 5
.equ	UDR06	= 6 ; USART I/O Data Register Bit 6
.equ	UDR07	= 7 ; USART I/O Data Register Bit 7

; UCSR0A - USART Control and Status Register A
.equ	MPCM0	= 0 ; Multi-processor Communication Mode
.equ	U2X0	= 1 ; Double the USART transmission speed
.equ	UPE0	= 2 ; Parity Error
.equ	DOR0	= 3 ; Data overRun
.equ	FE0	= 4 ; Framing Error
.equ	UDRE0	= 5 ; USART Data Register Empty
.equ	TXC0	= 6 ; USART Transmit Complete
.equ	RXC0	= 7 ; USART Receive Complete

; UCSR0B - USART Control and Status Register B
.equ	TXB80	= 0 ; Transmit Data Bit 8
.equ	RXB80	= 1 ; Receive Data Bit 8
.equ	UCSZ02	= 2 ; Character Size
.equ	TXEN0	= 3 ; Transmitter Enable
.equ	RXEN0	= 4 ; Receiver Enable
.equ	UDRIE0	= 5 ; USART Data register Empty Interrupt Enable
.equ	TXCIE0	= 6 ; TX Complete Interrupt Enable
.equ	RXCIE0	= 7 ; RX Complete Interrupt Enable

; UCSR0C - USART Control and Status Register C
.equ	UCPOL0	= 0 ; Clock Polarity
.equ	UCSZ00	= 1 ; Character Size
.equ	UCSZ01	= 2 ; Character Size
.equ	USBS0	= 3 ; Stop Bit Select
.equ	UPM00	= 4 ; Parity Mode Bits
.equ	UPM01	= 5 ; Parity Mode Bits
.equ	UMSEL0	= 6 ; USART Mode Select

; UBRR0H - USART Baud Rate Register High Byte
.equ	UBRR0H0	= 0 ; USART Baud Rate Register High Byte Bit 0
.equ	UBRR0H1	= 1 ; USART Baud Rate Register High Byte Bit 1
.equ	UBRR0H2	= 2 ; USART Baud Rate Register High Byte Bit 2
.equ	UBRR0H3	= 3 ; USART Baud Rate Register High Byte Bit 3

; UBRR0L - USART Baud Rate Register Low Byte
.equ	UBRR0L0	= 0 ; USART Baud Rate Register Low Byte Bit 0
.equ	UBRR0L1	= 1 ; USART Baud Rate Register Low Byte Bit 1
.equ	UBRR0L2	= 2 ; USART Baud Rate Register Low Byte Bit 2
.equ	UBRR0L3	= 3 ; USART Baud Rate Register Low Byte Bit 3
.equ	UBRR0L4	= 4 ; USART Baud Rate Register Low Byte Bit 4
.equ	UBRR0L5	= 5 ; USART Baud Rate Register Low Byte Bit 5
.equ	UBRR0L6	= 6 ; USART Baud Rate Register Low Byte Bit 6
.equ	UBRR0L7	= 7 ; USART Baud Rate Register Low Byte Bit 7


; ***** USART1 *****************
; UDR1 - USART I/O Data Register
.equ	UDR10	= 0 ; USART I/O Data Register Bit 0
.equ	UDR11	= 1 ; USART I/O Data Register Bit 1
.equ	UDR12	= 2 ; USART I/O Data Register Bit 2
.equ	UDR13	= 3 ; USART I/O Data Register Bit 3
.equ	UDR14	= 4 ; USART I/O Data Register Bit 4
.equ	UDR15	= 5 ; USART I/O Data Register Bit 5
.equ	UDR16	= 6 ; USART I/O Data Register Bit 6
.equ	UDR17	= 7 ; USART I/O Data Register Bit 7

; UCSR1A - USART Control and Status Register A
.equ	MPCM1	= 0 ; Multi-processor Communication Mode
.equ	U2X1	= 1 ; Double the USART transmission speed
.equ	UPE1	= 2 ; Parity Error
.equ	DOR1	= 3 ; Data overRun
.equ	FE1	= 4 ; Framing Error
.equ	UDRE1	= 5 ; USART Data Register Empty
.equ	TXC1	= 6 ; USART Transmit Complete
.equ	RXC1	= 7 ; USART Receive Complete

; UCSR1B - USART Control and Status Register B
.equ	TXB81	= 0 ; Transmit Data Bit 8
.equ	RXB81	= 1 ; Receive Data Bit 8
.equ	UCSZ12	= 2 ; Character Size
.equ	TXEN1	= 3 ; Transmitter Enable
.equ	RXEN1	= 4 ; Receiver Enable
.equ	UDRIE1	= 5 ; USART Data register Empty Interrupt Enable
.equ	TXCIE1	= 6 ; TX Complete Interrupt Enable
.equ	RXCIE1	= 7 ; RX Complete Interrupt Enable

; UCSR1C - USART Control and Status Register C
.equ	UCPOL1	= 0 ; Clock Polarity
.equ	UCSZ10	= 1 ; Character Size
.equ	UCSZ11	= 2 ; Character Size
.equ	USBS1	= 3 ; Stop Bit Select
.equ	UPM10	= 4 ; Parity Mode Bits
.equ	UPM11	= 5 ; Parity Mode Bits
.equ	UMSEL1	= 6 ; USART Mode Select

; UBRR1H - USART Baud Rate Register High Byte
.equ	UBRR1H0	= 0 ; USART Baud Rate Register High Byte Bit 0
.equ	UBRR1H1	= 1 ; USART Baud Rate Register High Byte Bit 1
.equ	UBRR1H2	= 2 ; USART Baud Rate Register High Byte Bit 2
.equ	UBRR1H3	= 3 ; USART Baud Rate Register High Byte Bit 3

; UBRR1L - USART Baud Rate Register Low Byte
.equ	UBRR1L0	= 0 ; USART Baud Rate Register Low Byte Bit 0
.equ	UBRR1L1	= 1 ; USART Baud Rate Register Low Byte Bit 1
.equ	UBRR1L2	= 2 ; USART Baud Rate Register Low Byte Bit 2
.equ	UBRR1L3	= 3 ; USART Baud Rate Register Low Byte Bit 3
.equ	UBRR1L4	= 4 ; USART Baud Rate Register Low Byte Bit 4
.equ	UBRR1L5	= 5 ; USART Baud Rate Register Low Byte Bit 5
.equ	UBRR1L6	= 6 ; USART Baud Rate Register Low Byte Bit 6
.equ	UBRR1L7	= 7 ; USART Baud Rate Register Low Byte Bit 7


; ***** CPU *****************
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
.equ	SM2	= 2 ; Sleep Mode Select
.equ	SM0	= 3 ; Sleep Mode Select
.equ	SM1	= 4 ; Sleep Mode Select
.equ	SE	= 5 ; Sleep Enable
.equ	SRW10	= 6 ; External SRAM Wait State Select
.equ	SRE	= 7 ; External SRAM Enable

; XDIV - XTAL Divide Control Register
.equ	XDIV0	= 0 ; XTAL Divide Select Bit 0
.equ	XDIV1	= 1 ; XTAL Divide Select Bit 1
.equ	XDIV2	= 2 ; XTAL Divide Select Bit 2
.equ	XDIV3	= 3 ; XTAL Divide Select Bit 3
.equ	XDIV4	= 4 ; XTAL Divide Select Bit 4
.equ	XDIV5	= 5 ; XTAL Divide Select Bit 5
.equ	XDIV6	= 6 ; XTAL Divide Select Bit 6
.equ	XDIVEN	= 7 ; XTAL Divide Enable

; MCUCSR - MCU Control And Status Register
.equ	PORF	= 0 ; Power-on reset flag
.equ	EXTRF	= 1 ; External Reset Flag
.equ	BORF	= 2 ; Brown-out Reset Flag
.equ	WDRF	= 3 ; Watchdog Reset Flag
.equ	JTRF	= 4 ; JTAG Reset Flag
.equ	JTD	= 7 ; JTAG Interface Disable

; XMCRA - External Memory Control Register A
.equ	SRW11	= 1 ; Wait state select bit upper page
.equ	SRW00	= 2 ; Wait state select bit lower page
.equ	SRW01	= 3 ; Wait state select bit lower page
.equ	SRL0	= 4 ; Wait state page limit
.equ	SRL1	= 5 ; Wait state page limit
.equ	SRL2	= 6 ; Wait state page limit

; XMCRB - External Memory Control Register B
.equ	XMM0	= 0 ; External Memory High Mask
.equ	XMM1	= 1 ; External Memory High Mask
.equ	XMM2	= 2 ; External Memory High Mask
.equ	XMBK	= 7 ; External Memory Bus Keeper Enable

; OSCCAL - Oscillator Calibration Value
.equ	OSCCAL0	= 0 ; Oscillator Calibration 
.equ	OSCCAL1	= 1 ; Oscillator Calibration 
.equ	OSCCAL2	= 2 ; Oscillator Calibration 
.equ	OSCCAL3	= 3 ; Oscillator Calibration 
.equ	OSCCAL4	= 4 ; Oscillator Calibration 
.equ	OSCCAL5	= 5 ; Oscillator Calibration 
.equ	OSCCAL6	= 6 ; Oscillator Calibration 
.equ	OSCCAL7	= 7 ; Oscillator Calibration 

; RAMPZ - RAM Page Z Select Register
.equ	RAMPZ0	= 0 ; RAM Page Z Select Register Bit 0


; ***** BOOT_LOAD *****************
; SPMCSR - Store Program Memory Control Register
.equ	SPMEN	= 0 ; Store Program Memory Enable
.equ	PGERS	= 1 ; Page Erase
.equ	PGWRT	= 2 ; Page Write
.equ	BLBSET	= 3 ; Boot Lock Bit Set
.equ	RWWSRE	= 4 ; Read While Write section read enable
.equ	RWWSB	= 6 ; Read While Write Section Busy
.equ	SPMIE	= 7 ; SPM Interrupt Enable


; ***** JTAG *****************
; OCDR - On-Chip Debug Related Register in I/O Memory
.equ	OCDR0	= 0 ; On-Chip Debug Register Bits
.equ	OCDR1	= 1 ; On-Chip Debug Register Bits
.equ	OCDR2	= 2 ; On-Chip Debug Register Bits
.equ	OCDR3	= 3 ; On-Chip Debug Register Bits
.equ	OCDR4	= 4 ; On-Chip Debug Register Bits
.equ	OCDR5	= 5 ; On-Chip Debug Register Bits
.equ	OCDR6	= 6 ; On-Chip Debug Register Bits
.equ	OCDR7	= 7 ; On-Chip Debug Register Bits

; MCUCSR - MCU Control And Status Register


; ***** MISC *****************
; SFIOR - Special Function IO Register
.equ	PSR321	= 0 ; Prescaler Reset Timer/Counter3, Timer/Counter2, and Timer/Counter1
.equ	PSR0	= 1 ; Prescaler Reset Timer/Counter0
.equ	PUD	= 2 ; Pull Up Disable
.equ	TSM	= 7 ; Timer/Counter Synchronization Mode


; ***** EXINT *****************
; EICRA - External Interrupt Control Register A
.equ	ISC00	= 0 ; External Interrupt Sense Control Bit
.equ	ISC01	= 1 ; External Interrupt Sense Control Bit
.equ	ISC10	= 2 ; External Interrupt Sense Control Bit
.equ	ISC11	= 3 ; External Interrupt Sense Control Bit
.equ	ISC20	= 4 ; External Interrupt Sense Control Bit
.equ	ISC21	= 5 ; External Interrupt Sense Control Bit
.equ	ISC30	= 6 ; External Interrupt Sense Control Bit
.equ	ISC31	= 7 ; External Interrupt Sense Control Bit

; EICRB - External Interrupt Control Register B
.equ	ISC40	= 0 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC41	= 1 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC50	= 2 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC51	= 3 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC60	= 4 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC61	= 5 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC70	= 6 ; External Interrupt 7-4 Sense Control Bit
.equ	ISC71	= 7 ; External Interrupt 7-4 Sense Control Bit

; EIMSK - External Interrupt Mask Register
.equ	INT0	= 0 ; External Interrupt Request 7 Enable
.equ	INT1	= 1 ; External Interrupt Request 7 Enable
.equ	INT2	= 2 ; External Interrupt Request 7 Enable
.equ	INT3	= 3 ; External Interrupt Request 7 Enable
.equ	INT4	= 4 ; External Interrupt Request 7 Enable
.equ	INT5	= 5 ; External Interrupt Request 7 Enable
.equ	INT6	= 6 ; External Interrupt Request 7 Enable
.equ	INT7	= 7 ; External Interrupt Request 7 Enable

; EIFR - External Interrupt Flag Register
.equ	INTF0	= 0 ; External Interrupt Flags
.equ	INTF1	= 1 ; External Interrupt Flags
.equ	INTF2	= 2 ; External Interrupt Flags
.equ	INTF3	= 3 ; External Interrupt Flags
.equ	INTF4	= 4 ; External Interrupt Flags
.equ	INTF5	= 5 ; External Interrupt Flags
.equ	INTF6	= 6 ; External Interrupt Flags
.equ	INTF7	= 7 ; External Interrupt Flags


; ***** EEPROM *****************
; EEAR - EEPROM Read/Write Access  Bytes
.equ	EEARH0	= 0 ; EEPROM Read/Write Access  Bytes High Bit 8
.equ	EEARH1	= 1 ; EEPROM Read/Write Access  Bytes High Bit 9
.equ	EEARH2	= 2 ; EEPROM Read/Write Access  Bytes High Bit 10
.equ	EEARH3	= 3 ; EEPROM Read/Write Access  Bytes High Bit 11

.equ	EEARL0	= 0 ; EEPROM Read/Write Access  Bytes Low Bit 0
.equ	EEARL1	= 1 ; EEPROM Read/Write Access  Bytes Low Bit 1
.equ	EEARL2	= 2 ; EEPROM Read/Write Access  Bytes Low Bit 2
.equ	EEARL3	= 3 ; EEPROM Read/Write Access  Bytes Low Bit 3
.equ	EEARL4	= 4 ; EEPROM Read/Write Access  Bytes Low Bit 4
.equ	EEARL5	= 5 ; EEPROM Read/Write Access  Bytes Low Bit 5
.equ	EEARL6	= 6 ; EEPROM Read/Write Access  Bytes Low Bit 6
.equ	EEARL7	= 7 ; EEPROM Read/Write Access  Bytes Low Bit 7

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


; ***** PORTA *****************
; PORTA - Port A Data Register
.equ	PORTA0	= 0 ; Port A Data Register Bit 0
.equ	PORTA1	= 1 ; Port A Data Register Bit 1
.equ	PORTA2	= 2 ; Port A Data Register Bit 2
.equ	PORTA3	= 3 ; Port A Data Register Bit 3
.equ	PORTA4	= 4 ; Port A Data Register Bit 4
.equ	PORTA5	= 5 ; Port A Data Register Bit 5
.equ	PORTA6	= 6 ; Port A Data Register Bit 6
.equ	PORTA7	= 7 ; Port A Data Register Bit 7

; DDRA - Port A Data Direction Register
.equ	DDRA0	= 0 ; Port A Data Direction Register Bit 0
.equ	DDRA1	= 1 ; Port A Data Direction Register Bit 1
.equ	DDRA2	= 2 ; Port A Data Direction Register Bit 2
.equ	DDRA3	= 3 ; Port A Data Direction Register Bit 3
.equ	DDRA4	= 4 ; Port A Data Direction Register Bit 4
.equ	DDRA5	= 5 ; Port A Data Direction Register Bit 5
.equ	DDRA6	= 6 ; Port A Data Direction Register Bit 6
.equ	DDRA7	= 7 ; Port A Data Direction Register Bit 7

; PINA - Port A Input Pins
.equ	PINA0	= 0 ; Port A Input Pins Bit 0
.equ	PINA1	= 1 ; Port A Input Pins Bit 1
.equ	PINA2	= 2 ; Port A Input Pins Bit 2
.equ	PINA3	= 3 ; Port A Input Pins Bit 3
.equ	PINA4	= 4 ; Port A Input Pins Bit 4
.equ	PINA5	= 5 ; Port A Input Pins Bit 5
.equ	PINA6	= 6 ; Port A Input Pins Bit 6
.equ	PINA7	= 7 ; Port A Input Pins Bit 7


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
; PORTE - Data Register, Port E
.equ	PORTE0	= 0 ; Data Register, Port E Bit 0
.equ	PORTE1	= 1 ; Data Register, Port E Bit 1
.equ	PORTE2	= 2 ; Data Register, Port E Bit 2
.equ	PORTE3	= 3 ; Data Register, Port E Bit 3
.equ	PORTE4	= 4 ; Data Register, Port E Bit 4
.equ	PORTE5	= 5 ; Data Register, Port E Bit 5
.equ	PORTE6	= 6 ; Data Register, Port E Bit 6
.equ	PORTE7	= 7 ; Data Register, Port E Bit 7

; DDRE - Data Direction Register, Port E
.equ	DDRE0	= 0 ; Data Direction Register, Port E Bit 0
.equ	DDRE1	= 1 ; Data Direction Register, Port E Bit 1
.equ	DDRE2	= 2 ; Data Direction Register, Port E Bit 2
.equ	DDRE3	= 3 ; Data Direction Register, Port E Bit 3
.equ	DDRE4	= 4 ; Data Direction Register, Port E Bit 4
.equ	DDRE5	= 5 ; Data Direction Register, Port E Bit 5
.equ	DDRE6	= 6 ; Data Direction Register, Port E Bit 6
.equ	DDRE7	= 7 ; Data Direction Register, Port E Bit 7

; PINE - Input Pins, Port E
.equ	PINE0	= 0 ; Input Pins, Port E Bit 0
.equ	PINE1	= 1 ; Input Pins, Port E Bit 1
.equ	PINE2	= 2 ; Input Pins, Port E Bit 2
.equ	PINE3	= 3 ; Input Pins, Port E Bit 3
.equ	PINE4	= 4 ; Input Pins, Port E Bit 4
.equ	PINE5	= 5 ; Input Pins, Port E Bit 5
.equ	PINE6	= 6 ; Input Pins, Port E Bit 6
.equ	PINE7	= 7 ; Input Pins, Port E Bit 7


; ***** PORTF *****************
; PORTF - Data Register, Port F
.equ	PORTF0	= 0 ; Data Register, Port F Bit 0
.equ	PORTF1	= 1 ; Data Register, Port F Bit 1
.equ	PORTF2	= 2 ; Data Register, Port F Bit 2
.equ	PORTF3	= 3 ; Data Register, Port F Bit 3
.equ	PORTF4	= 4 ; Data Register, Port F Bit 4
.equ	PORTF5	= 5 ; Data Register, Port F Bit 5
.equ	PORTF6	= 6 ; Data Register, Port F Bit 6
.equ	PORTF7	= 7 ; Data Register, Port F Bit 7

; DDRF - Data Direction Register, Port F
.equ	DDRF0	= 0 ; Data Direction Register, Port F Bit 0
.equ	DDRF1	= 1 ; Data Direction Register, Port F Bit 1
.equ	DDRF2	= 2 ; Data Direction Register, Port F Bit 2
.equ	DDRF3	= 3 ; Data Direction Register, Port F Bit 3
.equ	DDRF4	= 4 ; Data Direction Register, Port F Bit 4
.equ	DDRF5	= 5 ; Data Direction Register, Port F Bit 5
.equ	DDRF6	= 6 ; Data Direction Register, Port F Bit 6
.equ	DDRF7	= 7 ; Data Direction Register, Port F Bit 7

; PINF - Input Pins, Port F
.equ	PINF0	= 0 ; Input Pins, Port F Bit 0
.equ	PINF1	= 1 ; Input Pins, Port F Bit 1
.equ	PINF2	= 2 ; Input Pins, Port F Bit 2
.equ	PINF3	= 3 ; Input Pins, Port F Bit 3
.equ	PINF4	= 4 ; Input Pins, Port F Bit 4
.equ	PINF5	= 5 ; Input Pins, Port F Bit 5
.equ	PINF6	= 6 ; Input Pins, Port F Bit 6
.equ	PINF7	= 7 ; Input Pins, Port F Bit 7


; ***** PORTG *****************
; PORTG - Data Register, Port G
.equ	PORTG0	= 0 ; Data Register, Port G Bit 0
.equ	PORTG1	= 1 ; Data Register, Port G Bit 1
.equ	PORTG2	= 2 ; Data Register, Port G Bit 2
.equ	PORTG3	= 3 ; Data Register, Port G Bit 3
.equ	PORTG4	= 4 ; Data Register, Port G Bit 4

; DDRG - Data Direction Register, Port G
.equ	DDRG0	= 0 ; Data Direction Register, Port G Bit 0
.equ	DDRG1	= 1 ; Data Direction Register, Port G Bit 1
.equ	DDRG2	= 2 ; Data Direction Register, Port G Bit 2
.equ	DDRG3	= 3 ; Data Direction Register, Port G Bit 3
.equ	DDRG4	= 4 ; Data Direction Register, Port G Bit 4

; PING - Input Pins, Port G
.equ	PING0	= 0 ; Input Pins, Port G Bit 0
.equ	PING1	= 1 ; Input Pins, Port G Bit 1
.equ	PING2	= 2 ; Input Pins, Port G Bit 2
.equ	PING3	= 3 ; Input Pins, Port G Bit 3
.equ	PING4	= 4 ; Input Pins, Port G Bit 4


; ***** TC0 *****************
; TCCR0 - Timer/Counter Control Register
.equ	CS00	= 0 ; Clock Selects
.equ	CS01	= 1 ; Clock Selects
.equ	CS02	= 2 ; Clock Selects
.equ	WGM01	= 3 ; Waveform Generation Mode 1
.equ	COM00	= 4 ; Compare Match Output Modes
.equ	COM01	= 5 ; Compare Match Output Modes
.equ	WGM00	= 6 ; Waveform Generation Mode 0
.equ	FOC0	= 7 ; Force Output Compare

; TCNT0 - Timer/Counter Register
.equ	TCNT00	= 0 ; Timer/Counter Register Bit 0
.equ	TCNT01	= 1 ; Timer/Counter Register Bit 1
.equ	TCNT02	= 2 ; Timer/Counter Register Bit 2
.equ	TCNT03	= 3 ; Timer/Counter Register Bit 3
.equ	TCNT04	= 4 ; Timer/Counter Register Bit 4
.equ	TCNT05	= 5 ; Timer/Counter Register Bit 5
.equ	TCNT06	= 6 ; Timer/Counter Register Bit 6
.equ	TCNT07	= 7 ; Timer/Counter Register Bit 7

; OCR0 - Output Compare Register
.equ	OCR00	= 0 ; Output Compare Register Bit 0
.equ	OCR01	= 1 ; Output Compare Register Bit 1
.equ	OCR02	= 2 ; Output Compare Register Bit 2
.equ	OCR03	= 3 ; Output Compare Register Bit 3
.equ	OCR04	= 4 ; Output Compare Register Bit 4
.equ	OCR05	= 5 ; Output Compare Register Bit 5
.equ	OCR06	= 6 ; Output Compare Register Bit 6
.equ	OCR07	= 7 ; Output Compare Register Bit 7

; ASSR - Asynchronous Status Register
.equ	TCR0UB	= 0 ; Timer/Counter Control Register 0 Update Busy
.equ	OCR0UB	= 1 ; Output Compare register 0 Busy
.equ	TCN0UB	= 2 ; Timer/Counter0 Update Busy
.equ	AS0	= 3 ; Asynchronous Timer/Counter 0

; TIMSK - Timer/Counter Interrupt Mask Register
.equ	TOIE0	= 0 ; Timer/Counter0 Overflow Interrupt Enable
.equ	OCIE0	= 1 ; Timer/Counter0 Output Compare Match Interrupt register

; TIFR - Timer/Counter Interrupt Flag register
.equ	TOV0	= 0 ; Timer/Counter0 Overflow Flag
.equ	OCF0	= 1 ; Output Compare Flag 0

; SFIOR - Special Function IO Register


; ***** TC1 *****************
; TIMSK - Timer/Counter Interrupt Mask Register
.equ	TOIE1	= 2 ; Timer/Counter1 Overflow Interrupt Enable
.equ	OCIE1B	= 3 ; Timer/Counter1 Output CompareB Match Interrupt Enable
.equ	OCIE1A	= 4 ; Timer/Counter1 Output CompareA Match Interrupt Enable
.equ	TICIE1	= 5 ; Timer/Counter1 Input Capture Interrupt Enable

; ETIMSK - Extended Timer/Counter Interrupt Mask Register
.equ	OCIE1C	= 0 ; Timer/Counter 1, Output Compare Match C Interrupt Enable

; TIFR - Timer/Counter Interrupt Flag register
.equ	TOV1	= 2 ; Timer/Counter1 Overflow Flag
.equ	OCF1B	= 3 ; Output Compare Flag 1B
.equ	OCF1A	= 4 ; Output Compare Flag 1A
.equ	ICF1	= 5 ; Input Capture Flag 1

; ETIFR - Extended Timer/Counter Interrupt Flag register
.equ	OCF1C	= 0 ; Timer/Counter 1, Output Compare C Match Flag

; SFIOR - Special Function IO Register

; TCCR1A - Timer/Counter1 Control Register A
.equ	WGM10	= 0 ; Waveform Generation Mode Bits
.equ	WGM11	= 1 ; Waveform Generation Mode Bits
.equ	COM1C0	= 2 ; Compare Output Mode 1C, bits
.equ	COM1C1	= 3 ; Compare Output Mode 1C, bits
.equ	COM1B0	= 4 ; Compare Output Mode 1B, bits
.equ	COM1B1	= 5 ; Compare Output Mode 1B, bits
.equ	COM1A0	= 6 ; Compare Output Mode 1A, bits
.equ	COM1A1	= 7 ; Compare Output Mode 1A, bits

; TCCR1B - Timer/Counter1 Control Register B
.equ	CS10	= 0 ; Clock Select1 bits
.equ	CS11	= 1 ; Clock Select1 bits
.equ	CS12	= 2 ; Clock Select1 bits
.equ	WGM12	= 3 ; Waveform Generation Mode
.equ	WGM13	= 4 ; Waveform Generation Mode
.equ	ICES1	= 6 ; Input Capture 1 Edge Select
.equ	ICNC1	= 7 ; Input Capture 1 Noise Canceler

; TCCR1C - Timer/Counter1 Control Register C
.equ	FOC1C	= 5 ; Force Output Compare for channel C
.equ	FOC1B	= 6 ; Force Output Compare for channel B
.equ	FOC1A	= 7 ; Force Output Compare for channel A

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

; OCR1A - Timer/Counter1 Output Compare Register  Bytes
.equ	OCR1AH0	= 0 ; Timer/Counter1 Output Compare Register  Bytes High Bit 8
.equ	OCR1AH1	= 1 ; Timer/Counter1 Output Compare Register  Bytes High Bit 9
.equ	OCR1AH2	= 2 ; Timer/Counter1 Output Compare Register  Bytes High Bit 10
.equ	OCR1AH3	= 3 ; Timer/Counter1 Output Compare Register  Bytes High Bit 11
.equ	OCR1AH4	= 4 ; Timer/Counter1 Output Compare Register  Bytes High Bit 12
.equ	OCR1AH5	= 5 ; Timer/Counter1 Output Compare Register  Bytes High Bit 13
.equ	OCR1AH6	= 6 ; Timer/Counter1 Output Compare Register  Bytes High Bit 14
.equ	OCR1AH7	= 7 ; Timer/Counter1 Output Compare Register  Bytes High Bit 15

.equ	OCR1AL0	= 0 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 0
.equ	OCR1AL1	= 1 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 1
.equ	OCR1AL2	= 2 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 2
.equ	OCR1AL3	= 3 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 3
.equ	OCR1AL4	= 4 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 4
.equ	OCR1AL5	= 5 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 5
.equ	OCR1AL6	= 6 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 6
.equ	OCR1AL7	= 7 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 7

; OCR1B - Timer/Counter1 Output Compare Register  Bytes
.equ	OCR1BH0	= 0 ; Timer/Counter1 Output Compare Register  Bytes High Bit 8
.equ	OCR1BH1	= 1 ; Timer/Counter1 Output Compare Register  Bytes High Bit 9
.equ	OCR1BH2	= 2 ; Timer/Counter1 Output Compare Register  Bytes High Bit 10
.equ	OCR1BH3	= 3 ; Timer/Counter1 Output Compare Register  Bytes High Bit 11
.equ	OCR1BH4	= 4 ; Timer/Counter1 Output Compare Register  Bytes High Bit 12
.equ	OCR1BH5	= 5 ; Timer/Counter1 Output Compare Register  Bytes High Bit 13
.equ	OCR1BH6	= 6 ; Timer/Counter1 Output Compare Register  Bytes High Bit 14
.equ	OCR1BH7	= 7 ; Timer/Counter1 Output Compare Register  Bytes High Bit 15

.equ	OCR1BL0	= 0 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 0
.equ	OCR1BL1	= 1 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 1
.equ	OCR1BL2	= 2 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 2
.equ	OCR1BL3	= 3 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 3
.equ	OCR1BL4	= 4 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 4
.equ	OCR1BL5	= 5 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 5
.equ	OCR1BL6	= 6 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 6
.equ	OCR1BL7	= 7 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 7

; OCR1C - Timer/Counter1 Output Compare Register  Bytes
.equ	OCR1CH0	= 0 ; Timer/Counter1 Output Compare Register  Bytes High Bit 8
.equ	OCR1CH1	= 1 ; Timer/Counter1 Output Compare Register  Bytes High Bit 9
.equ	OCR1CH2	= 2 ; Timer/Counter1 Output Compare Register  Bytes High Bit 10
.equ	OCR1CH3	= 3 ; Timer/Counter1 Output Compare Register  Bytes High Bit 11
.equ	OCR1CH4	= 4 ; Timer/Counter1 Output Compare Register  Bytes High Bit 12
.equ	OCR1CH5	= 5 ; Timer/Counter1 Output Compare Register  Bytes High Bit 13
.equ	OCR1CH6	= 6 ; Timer/Counter1 Output Compare Register  Bytes High Bit 14
.equ	OCR1CH7	= 7 ; Timer/Counter1 Output Compare Register  Bytes High Bit 15

.equ	OCR1CL0	= 0 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 0
.equ	OCR1CL1	= 1 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 1
.equ	OCR1CL2	= 2 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 2
.equ	OCR1CL3	= 3 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 3
.equ	OCR1CL4	= 4 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 4
.equ	OCR1CL5	= 5 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 5
.equ	OCR1CL6	= 6 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 6
.equ	OCR1CL7	= 7 ; Timer/Counter1 Output Compare Register  Bytes Low Bit 7

; ICR1 - Timer/Counter1 Input Capture Register  Bytes
.equ	ICR1H0	= 0 ; Timer/Counter1 Input Capture Register  Bytes High Bit 8
.equ	ICR1H1	= 1 ; Timer/Counter1 Input Capture Register  Bytes High Bit 9
.equ	ICR1H2	= 2 ; Timer/Counter1 Input Capture Register  Bytes High Bit 10
.equ	ICR1H3	= 3 ; Timer/Counter1 Input Capture Register  Bytes High Bit 11
.equ	ICR1H4	= 4 ; Timer/Counter1 Input Capture Register  Bytes High Bit 12
.equ	ICR1H5	= 5 ; Timer/Counter1 Input Capture Register  Bytes High Bit 13
.equ	ICR1H6	= 6 ; Timer/Counter1 Input Capture Register  Bytes High Bit 14
.equ	ICR1H7	= 7 ; Timer/Counter1 Input Capture Register  Bytes High Bit 15

.equ	ICR1L0	= 0 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 0
.equ	ICR1L1	= 1 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 1
.equ	ICR1L2	= 2 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 2
.equ	ICR1L3	= 3 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 3
.equ	ICR1L4	= 4 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 4
.equ	ICR1L5	= 5 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 5
.equ	ICR1L6	= 6 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 6
.equ	ICR1L7	= 7 ; Timer/Counter1 Input Capture Register  Bytes Low Bit 7


; ***** TC3 *****************
; ETIMSK - Extended Timer/Counter Interrupt Mask Register
.equ	OCIE3C	= 1 ; Timer/Counter3, Output Compare Match Interrupt Enable
.equ	TOIE3	= 2 ; Timer/Counter3 Overflow Interrupt Enable
.equ	OCIE3B	= 3 ; Timer/Counter3 Output CompareB Match Interrupt Enable
.equ	OCIE3A	= 4 ; Timer/Counter3 Output CompareA Match Interrupt Enable
.equ	TICIE3	= 5 ; Timer/Counter3 Input Capture Interrupt Enable

; ETIFR - Extended Timer/Counter Interrupt Flag register
.equ	OCF3C	= 1 ; Timer/Counter3 Output Compare C Match Flag
.equ	TOV3	= 2 ; Timer/Counter3 Overflow Flag
.equ	OCF3B	= 3 ; Output Compare Flag 3B
.equ	OCF3A	= 4 ; Output Compare Flag 3A
.equ	ICF3	= 5 ; Input Capture Flag 3

; SFIOR - Special Function IO Register

; TCCR3A - Timer/Counter3 Control Register A
.equ	WGM30	= 0 ; Waveform Generation Mode Bits
.equ	WGM31	= 1 ; Waveform Generation Mode Bits
.equ	COM3C0	= 2 ; Compare Output Mode 3C, bits
.equ	COM3C1	= 3 ; Compare Output Mode 3C, bits
.equ	COM3B0	= 4 ; Compare Output Mode 3B, bits
.equ	COM3B1	= 5 ; Compare Output Mode 3B, bits
.equ	COM3A0	= 6 ; Compare Output Mode 3A, bits
.equ	COM3A1	= 7 ; Compare Output Mode 3A, bits

; TCCR3B - Timer/Counter3 Control Register B
.equ	CS30	= 0 ; Clock Select3 bits
.equ	CS31	= 1 ; Clock Select3 bits
.equ	CS32	= 2 ; Clock Select3 bits
.equ	WGM32	= 3 ; Waveform Generation Mode
.equ	WGM33	= 4 ; Waveform Generation Mode
.equ	ICES3	= 6 ; Input Capture 3 Edge Select
.equ	ICNC3	= 7 ; Input Capture 3  Noise Canceler

; TCCR3C - Timer/Counter3 Control Register C
.equ	FOC3C	= 5 ; Force Output Compare for channel C
.equ	FOC3B	= 6 ; Force Output Compare for channel B
.equ	FOC3A	= 7 ; Force Output Compare for channel A

; TCNT3 - Timer/Counter3  Bytes
.equ	TCNT3H0	= 0 ; Timer/Counter3  Bytes High Bit 8
.equ	TCNT3H1	= 1 ; Timer/Counter3  Bytes High Bit 9
.equ	TCNT3H2	= 2 ; Timer/Counter3  Bytes High Bit 10
.equ	TCNT3H3	= 3 ; Timer/Counter3  Bytes High Bit 11
.equ	TCNT3H4	= 4 ; Timer/Counter3  Bytes High Bit 12
.equ	TCNT3H5	= 5 ; Timer/Counter3  Bytes High Bit 13
.equ	TCNT3H6	= 6 ; Timer/Counter3  Bytes High Bit 14
.equ	TCNT3H7	= 7 ; Timer/Counter3  Bytes High Bit 15

.equ	TCNT3L0	= 0 ; Timer/Counter3  Bytes Low Bit 0
.equ	TCNT3L1	= 1 ; Timer/Counter3  Bytes Low Bit 1
.equ	TCNT3L2	= 2 ; Timer/Counter3  Bytes Low Bit 2
.equ	TCNT3L3	= 3 ; Timer/Counter3  Bytes Low Bit 3
.equ	TCNT3L4	= 4 ; Timer/Counter3  Bytes Low Bit 4
.equ	TCNT3L5	= 5 ; Timer/Counter3  Bytes Low Bit 5
.equ	TCNT3L6	= 6 ; Timer/Counter3  Bytes Low Bit 6
.equ	TCNT3L7	= 7 ; Timer/Counter3  Bytes Low Bit 7

; OCR3A - Timer/Counter3 Output Compare Register A  Bytes
.equ	OCR3AH0	= 0 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 8
.equ	OCR3AH1	= 1 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 9
.equ	OCR3AH2	= 2 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 10
.equ	OCR3AH3	= 3 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 11
.equ	OCR3AH4	= 4 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 12
.equ	OCR3AH5	= 5 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 13
.equ	OCR3AH6	= 6 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 14
.equ	OCR3AH7	= 7 ; Timer/Counter3 Output Compare Register A  Bytes High Bit 15

.equ	OCR3AL0	= 0 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 0
.equ	OCR3AL1	= 1 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 1
.equ	OCR3AL2	= 2 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 2
.equ	OCR3AL3	= 3 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 3
.equ	OCR3AL4	= 4 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 4
.equ	OCR3AL5	= 5 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 5
.equ	OCR3AL6	= 6 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 6
.equ	OCR3AL7	= 7 ; Timer/Counter3 Output Compare Register A  Bytes Low Bit 7

; OCR3B - Timer/Counter3 Output Compare Register B  Bytes
.equ	OCR3BH0	= 0 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 8
.equ	OCR3BH1	= 1 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 9
.equ	OCR3BH2	= 2 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 10
.equ	OCR3BH3	= 3 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 11
.equ	OCR3BH4	= 4 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 12
.equ	OCR3BH5	= 5 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 13
.equ	OCR3BH6	= 6 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 14
.equ	OCR3BH7	= 7 ; Timer/Counter3 Output Compare Register B  Bytes High Bit 15

.equ	OCR3BL0	= 0 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 0
.equ	OCR3BL1	= 1 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 1
.equ	OCR3BL2	= 2 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 2
.equ	OCR3BL3	= 3 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 3
.equ	OCR3BL4	= 4 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 4
.equ	OCR3BL5	= 5 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 5
.equ	OCR3BL6	= 6 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 6
.equ	OCR3BL7	= 7 ; Timer/Counter3 Output Compare Register B  Bytes Low Bit 7

; OCR3C - Timer/Counter3 Output compare Register C  Bytes
.equ	OCR3CH0	= 0 ; Timer/Counter3 Output compare Register C  Bytes High Bit 8
.equ	OCR3CH1	= 1 ; Timer/Counter3 Output compare Register C  Bytes High Bit 9
.equ	OCR3CH2	= 2 ; Timer/Counter3 Output compare Register C  Bytes High Bit 10
.equ	OCR3CH3	= 3 ; Timer/Counter3 Output compare Register C  Bytes High Bit 11
.equ	OCR3CH4	= 4 ; Timer/Counter3 Output compare Register C  Bytes High Bit 12
.equ	OCR3CH5	= 5 ; Timer/Counter3 Output compare Register C  Bytes High Bit 13
.equ	OCR3CH6	= 6 ; Timer/Counter3 Output compare Register C  Bytes High Bit 14
.equ	OCR3CH7	= 7 ; Timer/Counter3 Output compare Register C  Bytes High Bit 15

.equ	OCR3CL0	= 0 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 0
.equ	OCR3CL1	= 1 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 1
.equ	OCR3CL2	= 2 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 2
.equ	OCR3CL3	= 3 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 3
.equ	OCR3CL4	= 4 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 4
.equ	OCR3CL5	= 5 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 5
.equ	OCR3CL6	= 6 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 6
.equ	OCR3CL7	= 7 ; Timer/Counter3 Output compare Register C  Bytes Low Bit 7

; ICR3 - Timer/Counter3 Input Capture Register  Bytes
.equ	ICR3H0	= 0 ; Timer/Counter3 Input Capture Register  Bytes High Bit 8
.equ	ICR3H1	= 1 ; Timer/Counter3 Input Capture Register  Bytes High Bit 9
.equ	ICR3H2	= 2 ; Timer/Counter3 Input Capture Register  Bytes High Bit 10
.equ	ICR3H3	= 3 ; Timer/Counter3 Input Capture Register  Bytes High Bit 11
.equ	ICR3H4	= 4 ; Timer/Counter3 Input Capture Register  Bytes High Bit 12
.equ	ICR3H5	= 5 ; Timer/Counter3 Input Capture Register  Bytes High Bit 13
.equ	ICR3H6	= 6 ; Timer/Counter3 Input Capture Register  Bytes High Bit 14
.equ	ICR3H7	= 7 ; Timer/Counter3 Input Capture Register  Bytes High Bit 15

.equ	ICR3L0	= 0 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 0
.equ	ICR3L1	= 1 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 1
.equ	ICR3L2	= 2 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 2
.equ	ICR3L3	= 3 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 3
.equ	ICR3L4	= 4 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 4
.equ	ICR3L5	= 5 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 5
.equ	ICR3L6	= 6 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 6
.equ	ICR3L7	= 7 ; Timer/Counter3 Input Capture Register  Bytes Low Bit 7


; ***** TC2 *****************
; TCCR2 - Timer/Counter Control Register
.equ	CS20	= 0 ; Clock Select
.equ	CS21	= 1 ; Clock Select
.equ	CS22	= 2 ; Clock Select
.equ	WGM21	= 3 ; Waveform Generation Mode
.equ	COM20	= 4 ; Compare Match Output Mode
.equ	COM21	= 5 ; Compare Match Output Mode
.equ	WGM20	= 6 ; Waveform Generation Mode
.equ	FOC2	= 7 ; Force Output Compare

; TCNT2 - Timer/Counter Register
.equ	TCNT20	= 0 ; Timer/Counter Register Bit 0
.equ	TCNT21	= 1 ; Timer/Counter Register Bit 1
.equ	TCNT22	= 2 ; Timer/Counter Register Bit 2
.equ	TCNT23	= 3 ; Timer/Counter Register Bit 3
.equ	TCNT24	= 4 ; Timer/Counter Register Bit 4
.equ	TCNT25	= 5 ; Timer/Counter Register Bit 5
.equ	TCNT26	= 6 ; Timer/Counter Register Bit 6
.equ	TCNT27	= 7 ; Timer/Counter Register Bit 7

; OCR2 - Output Compare Register
.equ	OCR20	= 0 ; Output Compare Register Bit 0
.equ	OCR21	= 1 ; Output Compare Register Bit 1
.equ	OCR22	= 2 ; Output Compare Register Bit 2
.equ	OCR23	= 3 ; Output Compare Register Bit 3
.equ	OCR24	= 4 ; Output Compare Register Bit 4
.equ	OCR25	= 5 ; Output Compare Register Bit 5
.equ	OCR26	= 6 ; Output Compare Register Bit 6
.equ	OCR27	= 7 ; Output Compare Register Bit 7

; TIFR - Timer/Counter Interrupt Flag Register
.equ	TOV2	= 6 ; Timer/Counter2 Overflow Flag
.equ	OCF2	= 7 ; Output Compare Flag 2

; TIMSK - 
.equ	TOIE2	= 6 ; 
.equ	OCIE2	= 7 ; 


; ***** WDT *****************
; WDTCR - Watchdog Timer Control Register
.equ	WDP0	= 0 ; Watch Dog Timer Prescaler bits
.equ	WDP1	= 1 ; Watch Dog Timer Prescaler bits
.equ	WDP2	= 2 ; Watch Dog Timer Prescaler bits
.equ	WDE	= 3 ; Watch Dog Enable
.equ	WDCE	= 4 ; Watchdog Change Enable


; ***** ADC *****************
; ADMUX - The ADC multiplexer Selection Register
.equ	MUX0	= 0 ; Analog Channel and Gain Selection Bits
.equ	MUX1	= 1 ; Analog Channel and Gain Selection Bits
.equ	MUX2	= 2 ; Analog Channel and Gain Selection Bits
.equ	MUX3	= 3 ; Analog Channel and Gain Selection Bits
.equ	MUX4	= 4 ; Analog Channel and Gain Selection Bits
.equ	ADLAR	= 5 ; Left Adjust Result
.equ	REFS0	= 6 ; Reference Selection Bits
.equ	REFS1	= 7 ; Reference Selection Bits

; ADCSRA - The ADC Control and Status register
.equ	ADPS0	= 0 ; ADC  Prescaler Select Bits
.equ	ADPS1	= 1 ; ADC  Prescaler Select Bits
.equ	ADPS2	= 2 ; ADC  Prescaler Select Bits
.equ	ADIE	= 3 ; ADC Interrupt Enable
.equ	ADIF	= 4 ; ADC Interrupt Flag
.equ	ADFR	= 5 ; ADC  Free Running Select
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


; ***** FUSE *****************
; EXTENDED - 
.equ	WDTON	= 0 ; Watchdog Timer always on
.equ	M103C	= 1 ; ATmega103 Compatibility Mode

; HIGH - 
.equ	BOOTRST	= 0 ; Boot Reset vector Enabled
.equ	BOOTSZ0	= 1 ; Select Boot Size
.equ	BOOTSZ1	= 2 ; Select Boot Size
.equ	EESAVE	= 3 ; Preserve EEPROM through the Chip Erase cycle
.equ	CKOPT	= 4 ; CKOPT fuse (operation dependent of CKSEL fuses)
.equ	SPIEN	= 5 ; Serial program downloading (SPI) enabled
.equ	JTAGEN	= 6 ; JTAG Interface Enabled
.equ	OCDEN	= 7 ; On-Chip Debug Enabled

; LOW - 
.equ	SUT_CKSEL0	= 0 ; Select Clock Source
.equ	SUT_CKSEL1	= 1 ; Select Clock Source
.equ	SUT_CKSEL2	= 2 ; Select Clock Source
.equ	SUT_CKSEL3	= 3 ; Select Clock Source
.equ	SUT_CKSEL4	= 4 ; Select Clock Source
.equ	SUT_CKSEL5	= 5 ; Select Clock Source
.equ	BODEN	= 6 ; Brown-out detection enabled
.equ	BODLEVEL	= 7 ; Brownout detector trigger level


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
.equ	FLASHEND	= 0xFFFF ; Note: Word address
.equ	FLASHPAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION1START	= 0xFE00 ; Note: Word address
.equ	BOOTSECTION1END	= 0xFFFF ; Note: Word address
.equ	BOOTSECTION1PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION2START	= 0xFC00 ; Note: Word address
.equ	BOOTSECTION2END	= 0xFFFF ; Note: Word address
.equ	BOOTSECTION2PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION3START	= 0xF800 ; Note: Word address
.equ	BOOTSECTION3END	= 0xFFFF ; Note: Word address
.equ	BOOTSECTION3PAGESIZE	= 0x0080 ; Note: Size in words

.equ	BOOTSECTION4START	= 0xF000 ; Note: Word address
.equ	BOOTSECTION4END	= 0xFFFF ; Note: Word address
.equ	BOOTSECTION4PAGESIZE	= 0x0080 ; Note: Size in words

.equ	IOEND	= 0x00FF

.equ	SRAM_START	= 0x0100
.equ	SRAM_SIZE	= 4096
.equ	RAMEND	= 0x10FF

.equ	E2END	= 0x0FFF
.equ	EEPROMEND	= 0x0FFF
.equ	EEADRBITS	= 12

.equ	XRAMEND	= 0x0000

#pragma AVRPART MEMORY PROG_FLASH 131072
#pragma AVRPART MEMORY INT_SRAM SIZE 4096
#pragma AVRPART MEMORY INT_SRAM START_ADDR 0x100

#pragma AVRPART MEMORY EEPROM 4096

; ***** BOOTLOADER DECLARATIONS ******************************************
.equ	PAGESIZE	= 0x0080 ; Note: Size in words

.equ	FIRSTBOOTSTART	= 0xFE00 ; Note: Word address
.equ	FIRSTBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	FIRSTBOOTEND	= 0xFFFF ; Note: Word address

.equ	SECONDBOOTSTART	= 0xFC00 ; Note: Word address
.equ	SECONDBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	SECONDBOOTEND	= 0xFFFF ; Note: Word address

.equ	THIRDBOOTSTART	= 0xF800 ; Note: Word address
.equ	THIRDBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	THIRDBOOTEND	= 0xFFFF ; Note: Word address

.equ	FOURTHBOOTSTART	= 0xF000 ; Note: Word address
.equ	FOURTHBOOTPAGESIZE	= 0x0080 ; Note: Size in words
.equ	FOURTHBOOTEND	= 0xFFFF ; Note: Word address

.equ	 SMALLBOOTSTART	= FIRSTBOOTSTART ;
.equ	 LARGEBOOTSTART	= FOURTHBOOTSTART ;


; ***** INTERRUPT VECTORS ************************************************
.equ	INT0addr	 = 0x0002 ; External Interrupt Request 0
.equ	INT1addr	 = 0x0004 ; External Interrupt Request 1
.equ	INT2addr	 = 0x0006 ; External Interrupt Request 2
.equ	INT3addr	 = 0x0008 ; External Interrupt Request 3
.equ	INT4addr	 = 0x000A ; External Interrupt Request 4
.equ	INT5addr	 = 0x000C ; External Interrupt Request 5
.equ	INT6addr	 = 0x000E ; External Interrupt Request 6
.equ	INT7addr	 = 0x0010 ; External Interrupt Request 7
.equ	TIMER2_COMPaddr	 = 0x0012 ; Timer/Counter2 Compare Match
.equ	TIMER2_OVFaddr	 = 0x0014 ; Timer/Counter2 Overflow
.equ	TIMER1_CAPTaddr	 = 0x0016 ; Timer/Counter1 Capture Event
.equ	TIMER1_COMPAaddr	 = 0x0018 ; Timer/Counter1 Compare Match A
.equ	TIMER1_COMPBaddr	 = 0x001A ; Timer/Counter Compare Match B
.equ	TIMER1_OVFaddr	 = 0x001C ; Timer/Counter1 Overflow
.equ	TIMER0_COMPaddr	 = 0x001E ; Timer/Counter0 Compare Match
.equ	TIMER0_OVFaddr	 = 0x0020 ; Timer/Counter0 Overflow
.equ	SPI_STCaddr	 = 0x0022 ; SPI Serial Transfer Complete
.equ	USART0_RXaddr	 = 0x0024 ; USART0, Rx Complete
.equ	USART0_UDREaddr	 = 0x0026 ; USART0 Data Register Empty
.equ	USART0_TXaddr	 = 0x0028 ; USART0, Tx Complete
.equ	ADCaddr	 = 0x002A ; ADC Conversion Complete
.equ	EE_READYaddr	 = 0x002C ; EEPROM Ready
.equ	ANALOG_COMPaddr	 = 0x002E ; Analog Comparator
.equ	TIMER1_COMPCaddr	 = 0x0030 ; Timer/Counter1 Compare Match C
.equ	TIMER3_CAPTaddr	 = 0x0032 ; Timer/Counter3 Capture Event
.equ	TIMER3_COMPAaddr	 = 0x0034 ; Timer/Counter3 Compare Match A
.equ	TIMER3_COMPBaddr	 = 0x0036 ; Timer/Counter3 Compare Match B
.equ	TIMER3_COMPCaddr	 = 0x0038 ; Timer/Counter3 Compare Match C
.equ	TIMER3_OVFaddr	 = 0x003A ; Timer/Counter3 Overflow
.equ	USART1_RXaddr	 = 0x003C ; USART1, Rx Complete
.equ	USART1_UDREaddr	 = 0x003E ; USART1, Data Register Empty
.equ	USART1_TXaddr	 = 0x0040 ; USART1, Tx Complete
.equ	TWIaddr	 = 0x0042 ; 2-wire Serial Interface
.equ	SPM_READYaddr	 = 0x0044 ; Store Program Memory Read

.equ	INT_VECTORS_SIZE	= 70 ; size in words

#endif /* _MS128DEF_INC_ */

; ***** END OF FILE ******************************************************



