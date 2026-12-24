#include "silu.h"
extern float gate[],up[];
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
#ifndef VERIFY20
        "call test20\n.balign 4\n.global done20\ndone20: .word 0x6b\n.previous\n");
void test20(void){
#else
        "call test20\nbnez a0,bad20\n.balign 4\n.global done20\ndone20: .word 0x6b\n.global bad20\nbad20: .word 0x6b\n.previous\n");
int test20(void){
#endif
#if VECTOR20
    silu20(gate,up,N);
#else
    for(int i=0;i<N;i++)gate[i]=(gate[i]*(1.0f/(1.0f+expf(-gate[i]))))*up[i];
#endif
#ifdef VERIFY20
    extern const float expected[];
    for(int i=0;i<N;i++)if(gate[i]!=expected[i])return 1;
    return 0;
#endif
}
