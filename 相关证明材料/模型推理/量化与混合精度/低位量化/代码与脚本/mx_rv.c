#include <stdint.h>
#include "vdot_q8.h"
extern const uint8_t powers[864][9];
extern const int8_t activation[9][32],weights[];
extern const float factors[256],dx[9];
extern const uint32_t expected[864];
static const int8_t book[16]={0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
union {float y[864];uint32_t bits[864];} output;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call project22\nbnez a0,bad22\n.balign 4\n.global done22\ndone22: .word 0x6b\n"
        ".global bad22\nbad22: .word 0x6b\n.previous\n");
int project22(void){
#if LOOKUP
    __asm__ volatile("vsetivli zero,16,e8,m1,ta,ma\n\tvle8.v v16,(%0)"::"r"(book):"v16");
#endif
    for(int r=0;r<864;r++){
        float sum=0;
        for(int b=0;b<9;b++){
            const int8_t *a=activation[b];
            const int8_t *p=weights+(9*r+b)*(LOOKUP?16:32);
#if LOOKUP
            int dot;
            __asm__ volatile(
                "vsetivli zero,16,e8,m1,ta,ma\n\t"
                "vle8.v v2,(%[p])\n\t"
                "vle8.v v4,(%[a])\n\t"
                "vle8.v v5,(%[ah])\n\t"
                "vand.vi v3,v2,15\n\t"
                "vsrl.vi v2,v2,4\n\t"
                "vrgather.vv v0,v16,v3\n\t"
                "vrgather.vv v1,v16,v2\n\t"
                "vmv.v.i v8,0\n\t"
                ".word 0xba402457\n\t"
                ".word 0xba50a457\n\t"
                "vsetivli zero,1,e32,m1,ta,ma\n\t"
                "vmv.x.s %[out],v8"
                :[out]"=r"(dot):[a]"r"(a),[ah]"r"(a+16),[p]"r"(p)
                :"v0","v1","v2","v3","v4","v5","v8","memory");
#else
            int dot=vdotacc_dot(p,a);
#endif
            sum+=dot*(factors[powers[r][b]]*dx[b]);
        }
        output.y[r]=sum;
    }
    for(int r=0;r<864;r++)if(output.bits[r]!=expected[r])return 1;
    return 0;
}
