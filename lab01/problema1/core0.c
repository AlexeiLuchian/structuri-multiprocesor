#include "xil_types.h" // include tipuri predefinite: u8
#include "xparameters.h" // include constante ce descriu sistemul
// XPAR_UARTLITE_0_BASEADDR este definit in biblioteca xparameters.h
// Reprezinta adresa de baza la care este mapata intefata UART
// Adresa = Pointer (XPAR_UARTLITE_0_BASEADDR = 0x40600000U)
// Capatul cozii pentru transmiterea datelor se afla la deplasamentul 0x04

#define RX_ADDR (XPAR_UARTLITE_0_BASEADDR)
#define TX_ADDR (XPAR_UARTLITE_0_BASEADDR + 0x04)
#define STAT_ADDR (XPAR_UARTLITE_0_BASEADDR + 0x08)
#define CTRL_ADDR (XPAR_UARTLITE_0_BASEADDR + 0x0C)

#define RX_VALID  0x01
#define TX_FULL   0x08

char UartGetChar() {
	while( !(*(volatile u8 *)(STAT_ADDR) & RX_VALID));
	return *(volatile u8 *)(RX_ADDR);
}

void UartPutChar(char c) {
	while ( *(volatile u8 *)(STAT_ADDR) & TX_FULL);
	*(volatile u8 *)(TX_ADDR) = c;
}

int main() {

	while (1) {
		UartPutChar(UartGetChar());
	}

	return 0;
}
