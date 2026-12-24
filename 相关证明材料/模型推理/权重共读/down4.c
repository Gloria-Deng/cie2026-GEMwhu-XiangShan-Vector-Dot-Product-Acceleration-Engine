#include <stdint.h>
#include "stripe.h"
#ifndef WIDTH
#define WIDTH 4
#endif
#if WIDTH == 2
#define shared_down20 pair_down18
#endif
extern const unsigned char weights[],input[];
extern const unsigned expected[];
extern const float lut[];
extern void shared_down20(const unsigned char *,const void *,const unsigned char *,const float *,float *,int);
float output[WIDTH*288];
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall compare\nbnez a0,bad20\n"
        "li a0,0\n.balign 4\n.global done20\ndone20: .word 0x6b\n"
        ".global bad20\nbad20: .word 0x6b\n.previous\n");
int compare(void){
#if SHARED
    static unsigned char blocks[WIDTH*256] __attribute__((aligned(64)));
    float scales[WIDTH*8];
    for(int first=0;first<768;first+=256){
        for(int lane=0;lane<WIDTH;lane++)for(int b=0;b<8;b++){
            const unsigned char *src=input+34*(lane*24+first/32+b);
            uint16_t h;
            __builtin_memcpy(&h,src,2);
            scales[WIDTH*b+lane]=lut[h];
            __asm__ volatile("vl2re8.v v0,(%0)\n\tvs2r.v v0,(%1)"::"r"(src+2),"r"(blocks+32*(WIDTH*b+lane)):"memory","v0","v1");
        }
        shared_down20(weights+first*288,blocks,weights+768*288+first/32*2*288,scales,output,first);
    }
#else
    for(int j=0;j<WIDTH;j++)stripe_project(output+288*j,weights,input+816*j,768,288,lut);
#endif
    for(int j=0;j<WIDTH*288;j++){
        union {float f;uint32_t bits;} x={output[j]};
        if(x.bits!=expected[j])return 1;
    }
    return 0;
}
