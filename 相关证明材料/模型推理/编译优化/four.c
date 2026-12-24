#include "projection.c"

extern const qkv_q8_block weights[32000][9], input17[9];
float output[32000];

__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call project4\n.balign 4\n.global done23\ndone23: .word 0x6b\n"
        ".global bad23\nbad23: .word 0x6b\n.previous\n");

void project4(void) {
    for (int r=0;r<32000;r+=4) {
        float s[4]={0};
        for(int b=0;b<9;b++) {
            const qkv_q8_block *x=&input17[b];
            float dx=qkv_scale[x->scale];
#pragma clang loop unroll(full)
            for(int j=0;j<4;j++) {
                const qkv_q8_block *w=&weights[r+j][b];
                s[j]+=(float)dot32(x->values,w->values)*(dx*qkv_scale[w->scale]);
            }
        }
#pragma clang loop unroll(full)
        for(int j=0;j<4;j++) output[r+j]=s[j];
    }
}
