/* run on simulide/ATMEGA328 */
#define F_CPU 16000000UL  
#include <avr/io.h>
#include <util/delay.h>
int main(void) {
	  DDRB |= 0b00000111; // PINS B0,B1,B2 set to OUTPUT
	while (1) {
		PORTB = 0b00000011;          /* B0,B1 VCC and B2 GND */ 
		_delay_ms(1000);             /* one second delay */

		PORTB = 0b00000100;          /* B2 VCC and B0,B1 GND */
		_delay_ms(1000);
	}
	return 0;

}
