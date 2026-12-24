#include "quants.h"

extern const block_q8_0 weights[ROWS23][9],input17[9];
extern float output[ROWS23];

void single_row(void) {
    for (int r=0;r<ROWS23;r++)
        ggml_vec_dot_q8_0_q8_0(288,output+r,0,weights[r],0,input17,0,1);
}

void four_rows(void) {
    for (int r=0;r<ROWS23;r+=4)
        ggml_vec_dot_q8_0_q8_0_4rows(288,output+r,weights[r],sizeof(weights[0]),input17);
}

#ifdef __riscv_zicbop
void four_hint(void) {
    for (int r=0;r<ROWS23;r+=4) {
        if (r+4 < ROWS23) {
            const char *base = (const char *) weights + (r+4)*sizeof(weights[0]);
#pragma clang loop unroll(full)
            for (size_t i=0;i<4*sizeof(weights[0]);i+=64)
                __builtin_prefetch(base+i,0,1);
        }
        ggml_vec_dot_q8_0_q8_0_4rows(288,output+r,weights[r],sizeof(weights[0]),input17);
    }
}
#endif
