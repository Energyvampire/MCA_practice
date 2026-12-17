/* Reconstructed from seven_segment_common_cathode.hex (8051, SDCC) */
#include <8051.h>

void delay(int count)
{
    int i, j;

    for (i = 0; i <= count; i++)
        for (j = 0; j < 6; j++)
            __asm__("nop");
}

void main(void)
{
    /* segment patterns 0-F: bit0 = a ... bit6 = g */
    unsigned char seg[] = {
        0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07,
        0x7F, 0x67, 0x77, 0x7C, 0x39, 0x5E, 0x79, 0x71
    };
    int i;

    while (1) {
        for (i = 1; i <= 9; i++) {
            P2 = ~seg[i];      /* output is inverted in the hex */
            delay(10000);
        }
    }
}