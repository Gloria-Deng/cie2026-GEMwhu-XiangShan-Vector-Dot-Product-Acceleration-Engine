#include "projection.c"
#ifndef ROWS23
#define ROWS23 32000
#endif

extern const qkv_q8_block weights[ROWS23][9], input17[9];
extern float output[ROWS23];

#ifndef KERNEL
float output[ROWS23];
volatile unsigned device_capability = Q8_RVV_ONLY;
void standard4(void), fixed8(void), fixed16(void);

void select23(void) {
    unsigned capability = device_capability;
    if (capability == Q8_DOT16 || capability == Q8_DOT16_OUTER4) fixed16();
    else if (capability == Q8_DOT8) fixed8();
    else standard4();
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
#ifdef TIMED23
        "call timed23\nbnez a0,bad23\n"
#else
        "call entry23\n"
#endif
        ".balign 4\n.global done23\ndone23: .word 0x6b\n"
        ".global bad23\nbad23: .word 0x6b\n.previous\n");
#else
void KERNEL(void) {
    for (int r=0;r<ROWS23;r+=WIDTH) {
        float s[WIDTH]={0};
        for(int b=0;b<9;b++) {
            const qkv_q8_block *x=&input17[b];
            float dx=qkv_scale[x->scale];
#ifdef STANDARD
            vint8m2_t a=__riscv_vle8_v_i8m2(x->values,32);
            vint32m1_t zero=__riscv_vmv_v_x_i32m1(0,1);
#endif
#pragma clang loop unroll(full)
            for(int j=0;j<WIDTH;j++) {
                const qkv_q8_block *w=&weights[r+j][b];
#ifdef STANDARD
                vint8m2_t v=__riscv_vle8_v_i8m2(w->values,32);
                vint16m4_t p=__riscv_vwmul_vv_i16m4(a,v,32);
                vint32m1_t sum=__riscv_vwredsum_vs_i16m4_i32m1(p,zero,32);
                int32_t dot=__riscv_vmv_x_s_i32m1_i32(sum);
#else
                int32_t dot=dot32(x->values,w->values);
#endif
                s[j]+=(float)dot*(dx*qkv_scale[w->scale]);
            }
        }
#pragma clang loop unroll(full)
        for(int j=0;j<WIDTH;j++) output[r+j]=s[j];
    }
}
#endif
