#include "batch_dispatch.h"
extern const unsigned char weights[],offline[],inputs[];
extern const unsigned count27,capacity27,prepacked27,outer27,prefix27;
static uint8_t workspace[GH27_STRIPE+2304] __attribute__((aligned(64)));
float result[GH27_ROWS*64] __attribute__((aligned(64)));
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench27\nbnez a0,bad27\n"
        "li a0,0\n.balign 4\n.global done27\ndone27: .word 0x6b\n"
        ".global bad27\nbad27: .word 0x6b\n.previous\n");


int bench27(void) {
    gh27_down down=gh27_select(weights,prepacked27?offline:0,outer27,workspace,capacity27,count27);
    unsigned n=count27, prefix=prefix27;
    if(prefix)gh27_execute(&down,inputs,result,prefix);
    for(unsigned i=prefix;i<n;i++)
        gh27_execute(&down,inputs+i*GH27_BYTES,result+i*GH27_ROWS,1);
    return 0;
}
