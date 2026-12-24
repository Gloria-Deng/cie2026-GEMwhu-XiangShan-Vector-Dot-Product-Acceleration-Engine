#include <stdint.h>

extern const unsigned char weights[],powers[];
extern const int8_t activation[];
extern const float dx[];
extern const uint32_t expected[864];
union {float y[864];uint32_t bits[864];} output;
static int16_t lut[72][16] __attribute__((aligned(64)));
extern void planes22(const void *,const void *,const void *,const float *,float *);
int verify22(void){
    for(int k=0;k<72;k++){
        int16_t *p=lut[k];
        p[0]=0;
        for(int j=0;j<4;j++){
            int x=activation[4*k+j];
            for(int i=0;i<(1<<j);i++)p[i+(1<<j)]=p[i]+x;
        }
    }
    __asm__ volatile(".global begin_planes22\nbegin_planes22:" ::: "memory");
    planes22(weights,powers,lut,dx,output.y);
    for(unsigned i=0;i<864;i++)if(output.bits[i]!=expected[i])return 1;
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call verify22\nbnez a0,bad22\n.balign 4\n.global done22\ndone22: .word 0x6b\n"
        ".global bad22\nbad22: .word 0x6b\n.previous\n");
