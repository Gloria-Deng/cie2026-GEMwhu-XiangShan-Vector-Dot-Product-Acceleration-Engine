/* Four Q8_0 rows in one RVV accumulator. Explicit vector lengths also work at VLEN > 128. The lookup table converts the original binary16 scale bits with no FP16 ISA dependency. */
#include <riscv_vector.h>

#ifdef FIXED8_AUTO
#include "weights-mode.inc"
#if FIXED8_NORMAL
#define FIXED8_PACK 5
#define COMPACT_BIAS
#define project_compact project_int128
#include "fixed8_compact.h"
#undef project_compact
#undef COMPACT_BIAS
#undef FIXED8_PACK
#endif
#endif

static inline void project_compact(float *out, const void *matrix, const block_q8_0 *x,
                                   int blocks, int count) {
#if defined(FIXED8_AUTO) && FIXED8_NORMAL
    if (__riscv_vlenb()==16) {
        project_int128(out,matrix,x,blocks,count);
        return;
    }
#endif
    const int8_t *codes=matrix;
    const uint16_t *scales=(const void *)(codes+32*count*blocks);
    const vint32m1_t zero=__riscv_vmv_v_x_i32m1(0,1);
    for (int r=0; r<count; r+=4) {
        const int8_t *w=codes+32*r*blocks;
        const uint16_t *s=scales+r*blocks;
        vfloat32m1_t acc=__riscv_vfmv_v_f_f32m1(0.0f,4);
        for (int k=0;k<blocks;++k,w+=128,s+=4) {
            vint8m2_t u=__riscv_vle8_v_i8m2(x[k].qs,32);
#define TIMES24(i) __riscv_vwmul_vv_i16m4(u,__riscv_vle8_v_i8m2(w+32*(i),32),32)
#define TOTAL24(p) __riscv_vwredsum_vs_i16m4_i32m1(p,zero,32)
            vint16m4_t pa=TIMES24(0),pb=TIMES24(1),pc=TIMES24(2),pd=TIMES24(3);
            vint32m1_t a=TOTAL24(pa),b=TOTAL24(pb),c=TOTAL24(pc),d=TOTAL24(pd);
#undef TIMES24
#undef TOTAL24
            
            a=__riscv_vslideup_vx_i32m1(a,b,1,4);
            a=__riscv_vslideup_vx_i32m1(a,c,2,4);
            a=__riscv_vslideup_vx_i32m1(a,d,3,4);
            vuint16mf2_t bits=__riscv_vle16_v_u16mf2(s,4);
            vuint32m1_t index=__riscv_vsll_vx_u32m1(__riscv_vzext_vf2_u32m1(bits,4),2,4);
            vfloat32m1_t dw=__riscv_vluxei32_v_f32m1(ggml_table_f32_f16,index,4);
            vfloat32m1_t scale=__riscv_vfmul_vf_f32m1(dw,ggml_table_f32_f16[x[k].d],4);
            vfloat32m1_t dot=__riscv_vfcvt_f_x_v_f32m1(a,4);
            acc=__riscv_vfadd_vv_f32m1(acc,__riscv_vfmul_vv_f32m1(dot,scale,4),4);
        }
        __riscv_vse32_v_f32m1(out+r,acc,4);
    }
}
