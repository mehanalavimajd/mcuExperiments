#define F_CPU 16000000
#include <avr/io.h>
#include <util/delay.h>
int main(void) {
	DDRB = 0xff; // All PINs OUT
	DDRB &= ~(1 << 1); // PIN1 IN
	while(1){
		if ((1 << 1) & PINB)
			PORTB = (1 << 0); // turn on
		else
			PORTB = 0;
	}
}
