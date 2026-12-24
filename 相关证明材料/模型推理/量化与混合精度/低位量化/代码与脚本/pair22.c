#include <stdint.h>
extern const unsigned char weights[],powers[],activation[];
extern const float dx[];
extern const uint32_t expected[3456];
union {float y[3456];uint32_t bits[3456];} output;
extern void four22(const void *,const void *,const void *,const float *,float *,float *);
#ifdef MIX22
static uint8_t packed[36*(WIDTH22/2)][16] __attribute__((aligned(64)));
#endif
int verify22(void){
    for(unsigned i=0;i<4;i+=WIDTH22){
        const uint8_t *x=activation+288*i;
#ifdef MIX22
        for(unsigned j=0;j<36;j++){
            __builtin_memcpy(packed[j],x+j*8,8);
            __builtin_memcpy(packed[j]+8,x+288+j*8,8);
        }
#if WIDTH22 == 4
        for(unsigned j=0;j<36;j++){
            __builtin_memcpy(packed[j+36],x+576+j*8,8);
            __builtin_memcpy(packed[j+36]+8,x+864+j*8,8);
        }
#endif
        x=packed[0];
#endif
        four22(weights,powers,x,dx+i*9,output.y+i*864,output.y+(i+1)*864);
    }
    for(unsigned i=0;i<3456;i++)if(output.bits[i]!=expected[i])return 1;
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call verify22\nbnez a0,bad22\n.balign 4\n.global done22\ndone22: .word 0x6b\n"
        ".global bad22\nbad22: .word 0x6b\n.previous\n");
