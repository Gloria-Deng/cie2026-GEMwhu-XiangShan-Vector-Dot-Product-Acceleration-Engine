#include "batch.h"
static workspace20 work;
#ifdef __riscv
extern const weights20 weights;
extern const float scales[65536];
extern const block17 activations[36];
extern const int width;
answers20 answer;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call compute\n"
#ifdef EXPECT20
        "call verify20\nbnez a0,bad20\n"
#endif
        "li a0,0\n.balign 4\n.global done20\ndone20: .word 0x6b\n"
        ".global bad20\nbad20: .word 0x6b\n.previous\n");
#ifdef EXPECT20
int verify20(void) {
#ifdef LANES20
    static const uint32_t ids[]={EXPECT20};
    static const uint32_t bits[]={BITS20};
    for(int t=0;t<LANES20;t++){
        union {float value; uint32_t bits;} best={answer.pick[t].score};
        if(answer.pick[t].token!=ids[t] || best.bits!=bits[t] || answer.pick[t].groups!=GROUPS20)return 1;
    }
    return 0;
#else
    union {float value; uint32_t bits;} best={answer.pick[0].score};
    return answer.pick[0].token!=EXPECT20 || best.bits!=BITS20 || answer.pick[0].groups!=GROUPS20;
#endif
}
#endif
void compute(void) {
#ifdef SERIAL20
    for(int t=0;t<width;t++){
        static answers20 separate;
        batch20(&weights,activations+t*BLOCKS,scales,1,&work,&separate);
        answer.pick[t]=separate.pick[0];
    }
#else
    batch20(&weights,activations,scales,width,&work,&answer);
#endif
}
#else
#include <stdio.h>
static weights20 weights;
static float scales[65536];
int main(int argc,char **argv) {
    FILE *w=fopen(argv[1],"rb"), *l=fopen(argv[2],"rb");
    if (!w || !l || !fread(&weights,sizeof weights,1,w) || !fread(scales,sizeof scales,1,l)) return 1;
    int n;
    block17 x[36];
    while (fread(&n,sizeof n,1,stdin)) {
        answers20 answer={0};
        if (fread(x,306,n,stdin)!=n) return 1;
        batch20(&weights,x,scales,n,&work,&answer);
        fwrite(&answer,sizeof answer,1,stdout);
    }
}
#endif
