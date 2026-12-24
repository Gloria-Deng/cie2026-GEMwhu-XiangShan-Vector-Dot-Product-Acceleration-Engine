#include <stdint.h>
extern const unsigned char weights[],powers[],activation[];
extern const float dx[];
extern const uint32_t expected[864];
static const int8_t book[16]={0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
union {float y[864];uint32_t bits[864];} output;
extern void four22(const void *,const void *,const void *,const float *,float *,const int8_t *);
int verify22(void){
    four22(weights,powers,activation,dx,output.y,book);
    for(unsigned i=0;i<864;i++)if(output.bits[i]!=expected[i])return 1;
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call verify22\nbnez a0,bad22\n.balign 4\n.global done22\ndone22: .word 0x6b\n"
        ".global bad22\nbad22: .word 0x6b\n.previous\n");
