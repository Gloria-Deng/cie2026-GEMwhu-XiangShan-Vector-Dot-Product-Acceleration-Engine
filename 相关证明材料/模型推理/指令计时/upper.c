#include <stdint.h>
extern const uint8_t activation[], weight[], scales[], params[];
extern const uint32_t expected[];
extern void stream20(const void*,const void*,const void*,const void*,void*,void*);
uint32_t output[8+128];
int run(void) {
    stream20(weight, activation, scales, params, output, output+8);
    for(int i=0; i<8; i++)if(output[i]!=expected[i])return 1;
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall run\nbnez a0,bad\n"
        "li a0,0\n.balign 4\n.global done\ndone: .word 0x6b\n"
        ".global bad\nbad: .word 0x6b\n.previous\n");
