// Four output rows, consecutive groups of four input bytes, one scale per 32 columns.
#include "outer.h"
f32x4 scores[ROWS23/4];

static inline i32x4 four(i8x16 w,i8x16 broadcast){
    i32x16 p=__builtin_convertvector(w,i32x16)*__builtin_convertvector(broadcast,i32x16);
    return __builtin_shufflevector(p,p,0,4,8,12)+__builtin_shufflevector(p,p,1,5,9,13)+
           __builtin_shufflevector(p,p,2,6,10,14)+__builtin_shufflevector(p,p,3,7,11,15);
}
#define GROUP(x,k) __builtin_shufflevector(x,x,k,k+1,k+2,k+3,k,k+1,k+2,k+3,k,k+1,k+2,k+3,k,k+1,k+2,k+3)
static inline i32x4 halfblock(const i8x16 *w,i8x16 x){
    return four(w[0],GROUP(x,0))+four(w[1],GROUP(x,4))+four(w[2],GROUP(x,8))+four(w[3],GROUP(x,12));
}
#ifdef HAND23
extern void emit27(const i8x16 *,const block *,const f32x4 *,const float (*)[8],f32x4 *);
void project23(void){
    float scale[9][8];
    for(int b=0;b<9;b++)scale[b][0]=scales[input17[b].scale];
    emit27(stripes[0][0],input17,factors[0],scale,scores);
}
#else
void project23(void){
    for(int r=0;r<ROWS23/4;r++){
        f32x4 total={0,0,0,0};
#ifdef UNROLL23
#pragma clang loop unroll(full)
#endif
        for(int b=0;b<9;b++){
            i8x16 x0,x1;
            __builtin_memcpy(&x0,input17[b].q,16);
            __builtin_memcpy(&x1,input17[b].q+16,16);
            const i8x16 *w=stripes[r][b];
            i32x4 dot=halfblock(w,x0)+halfblock(w+4,x1);
            total+=__builtin_convertvector(dot,f32x4)*(scales[input17[b].scale]*factors[r][b]);
        }
        scores[r]=total;
    }
}
#endif
#ifndef LIBRARY23
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
#ifdef TIMED23
        "call timed23\nbnez a0,bad23\n"
#else
        "call project23\n"
#endif
        ".balign 4\n.global done23\ndone23: .word 0x6b\n"
        ".global bad23\nbad23: .word 0x6b\n.previous\n");
#endif
