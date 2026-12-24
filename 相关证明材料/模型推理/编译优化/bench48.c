#include "project48.h"
#include "shape48.h"
#ifdef PAIR48
#include "pair48.h"
#endif
extern const packed48 packed[];
extern const unsigned char queries[];
extern const uint32_t expected[];
float outputs[STEPS][ROWS] __attribute__((aligned(64)));
int bench(void){
#ifdef PAIR48
    pair48_input pair_tmp[BLOCKS];
    int step=0;
    for(;step+1<STEPS;step+=2)
        pair48(ROWS,BLOCKS,packed,queries+step*34*BLOCKS,queries+(step+1)*34*BLOCKS,outputs[step],outputs[step+1],pair_tmp);
    if(step<STEPS){
        float scratch[BLOCKS];
        reuse48(ROWS,BLOCKS,packed,queries+step*34*BLOCKS,outputs[step],scratch);
    }
#elif defined(REUSE48)
    float scratch[BLOCKS];
    for(int i=0;i<STEPS;i++)reuse48(ROWS,BLOCKS,packed,queries+i*34*BLOCKS,outputs[i],scratch);
#else
    for(int i=0;i<STEPS;i++)project48(ROWS,BLOCKS,packed,queries+i*34*BLOCKS,outputs[i]);
#endif
    for(int i=0;i<STEPS;i++)for(int j=0;j<ROWS;j++){
        uint32_t bits;
        __builtin_memcpy(&bits,&outputs[i][j],4);
        if(bits!=expected[i*ROWS+j])return 1;
    }
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench\nbnez a0,bad23\n"
        "li a0,0\n.balign 4\n.global done23\ndone23: .word 0x6b\n"
        ".global bad23\nbad23: .word 0x6b\n.previous\n");
