#include <stdint.h>
#include "stripe.h"
#include "prefill.h"
extern const unsigned char weights[],input[];
extern const uint32_t expected[];
extern const float lut[];
float output[WIDTH*864];
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall compare\nbnez a0,bad20\n"
        "li a0,0\n.balign 4\n.global done20\ndone20: .word 0x6b\n"
        ".global bad20\nbad20: .word 0x6b\n.previous\n");
int compare(void){
#if SHARED
    prefill_project(output,weights,input,WIDTH,lut);
#else
    for(int j=0;j<WIDTH;j++)stripe_project(output+864*j,weights,input+306*j,288,864,lut);
#endif
    for(int j=0;j<WIDTH*864;j++){
        union {float f;uint32_t bits;} x={output[j]};
        if(x.bits!=expected[j])return 1;
    }
    return 0;
}
