#include "attention.h"
extern Cache cache;
extern Range previous;
extern const Vector incoming[2];
extern const Result reference;
extern const int sample;
Result answer;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call predict21\nbnez a0,bad21\n.balign 4\n.global done21\ndone21: .word 0x6b\n"
        ".global bad21\nbad21: .word 0x6b\n.previous\n");
int predict21(void){
    int n=128<<sample;
#ifdef PARTIAL21
    n-=7;
#endif
    attention(&cache,sample,n,SELECT21?(n+31)/64:0,&previous,incoming,incoming+1,&answer);
    for(int p=0;p<(n+31)/32;p++)if(answer.mask[p]!=reference.mask[p])return 1;
    for(int h=0;h<3;h++)for(int i=0;i<64;i++)
        if(!(fabsf(answer.y[h][i]-reference.y[h][i])<0.00002f))return 2;
    return 0;
}
