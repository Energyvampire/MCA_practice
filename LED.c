/* Reconstructed from led.hex (8051, Keil C51 style) */
#include <reg51.h>

void delay(void)
{
    unsigned int i, j;

    for (i = 0; i < 500; i++)
        for (j = 0; j < 100; j++)
            ;
}

void main(void)
{
    unsigned char count = 0;

    P1 = 0xFF;              /* all pins high */
    delay();
    P1 = 0x00;              /* all pins low */
    delay();

    do {                    /* binary count 0 to 255 */
        P1 = count;
        delay();
    } while (count++ != 255);

    P1 = 0x25;
    delay();
    P1 = 0xA5;
    delay();

    /* The hex has no endless loop here: main simply ends.
       Add while (1); if the LEDs should stay at 0xA5. */
}