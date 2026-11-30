#include "xil_types.h" // include tipuri predefinite: u8
#include "xparameters.h" // include constante ce descriu sistemul
#include <string.h> // inclus pentru strlen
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

void UartSend(char * sir, int lungime) {

	for (int i = 0; i < lungime; i++) {
		UartPutChar(sir[i]);
	}
}

void UartRecv(char * sir, char terminator) {

	int i = 0;

	while (1) {
		char caracter = UartGetChar();
		if (caracter == terminator) {
			sir[i] = '\0';
			break;
		}
		sir[i++] = caracter;
	}
}

int main() {

	char msg[64];

	while (1) {
		UartRecv(msg, '=');
		UartSend(msg, strlen(msg));
	}

	return 0;
}
