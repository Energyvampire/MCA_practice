#include <reg51.h>

sbit RELAY  = P2^0;
sbit BUZZER = P2^1;

void delay() {
    unsigned int i;
    for(i = 0; i < 30000; i++);
}

void main() {
    while(1) {
        RELAY = 1; BUZZER = 1; delay(); // Both ON
        RELAY = 0; BUZZER = 0; delay(); // Both OFF
    }
}