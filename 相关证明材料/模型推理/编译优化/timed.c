#include "projection.h"
extern void entry23(void);
extern const uint32_t expected[ROWS23];
extern float output[ROWS23];

static unsigned long cycles(void) {
    unsigned long n;
    __asm__ volatile("rdcycle %0":"=r"(n)::"memory");
    return n;
}
static void send(char c) {
    volatile uint8_t *uart=(volatile uint8_t *)0x40600000;
    while(uart[8]&8) {}
    uart[4]=c;
}
int timed23(void) {
    unsigned long start=cycles();
    entry23();
    unsigned long elapsed=cycles()-start;
    for (int i=0;i<ROWS23;i++) {
        uint32_t word;
        __builtin_memcpy(&word,&output[i],4);
        if(word!=expected[i]) return 1;
    }
    send('V'); send('2'); send('3'); send('=');
    for(int j=7;j>=0;j--) send("0123456789abcdef"[(elapsed>>(4*j))&15]);
    send('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
    return 0;
}
