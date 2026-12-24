#include <stdint.h>
extern const unsigned char q[],scale[];
extern const float dx[],lut[];
extern const unsigned char activation[];
extern void stream20(const void*,const void*,const void*,const void*,void*,const float*);
struct {uint32_t bits[4],group[4];} result;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall compare\nbnez a0,bad20\n"
        "li a0,0\n.balign 4\n.global done20\ndone20: .word 0x6b\n"
        ".global bad20\nbad20: .word 0x6b\n.previous\n");
int compare(void){
    stream20(q,activation,scale,dx,&result,lut);
    int best=0;
    for(int j=1;j<4;j++){
        union {uint32_t bits;float f;} a={result.bits[j]},b={result.bits[best]};
        if(a.f>b.f || (a.f==b.f && result.group[j]<result.group[best]))best=j;
    }
    return result.group[best]*4+best!=322 || result.bits[best]!=1099687636;
}
