#include "xil_types.h" // include tipuri predefinite: u8
#include "xparameters.h" // include constante ce descriu sistemul
// XPAR_UARTLITE_0_BASEADDR este definit in biblioteca xparameters.h
// Reprezinta adresa de baza la care este mapata intefata UART
// Adresa = Pointer (XPAR_UARTLITE_0_BASEADDR = 0x40600000U)
// Capatul cozii pentru transmiterea datelor se afla la deplasamentul 0x04

#define TX_ADDR (XPAR_UARTLITE_0_BASEADDR + 0x04)

int main() {
	char msg[] = "Hello SM world!";
	int i = 0;

	while(msg[i] != '\0') {
		// Valoarea de la adresa TX_ADDR convertita la adresa de u8
		// este suprascrisa cu valoarea de pe pozitia i din sirul msg
		*(volatile u8 *)(TX_ADDR) = msg[i];
		i++;
		}
	return 0;
}
