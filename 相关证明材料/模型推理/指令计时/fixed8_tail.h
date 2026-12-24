/* An optional second bound on the same remaining rows. Only used if the first bound passes. */
#include "fixed8_tail_data.h"
#ifdef FIXED8_DOT
#include "fixed8_schedule.h"
#endif

enum { tail_stops24 = sizeof tail_radius24 / sizeof *tail_radius24 / 17 };

static __attribute__((noinline)) double tail_dot24(const block_q8_0 *x) {
    double score = 0;
    for (unsigned block=0; block<9; ++block) {
        const int8_t *w = tail_code24+32*block;
#ifdef FIXED8_DOT
        int32_t dot = vdot8_dot(x[block].qs, w);
#else
        vint8m2_t a = __riscv_vle8_v_i8m2(x[block].qs,32);
        vint8m2_t b = __riscv_vle8_v_i8m2(w,32);
        vint16m4_t p = __riscv_vwmul_vv_i16m4(a,b,32);
        vint32m1_t zero = __riscv_vmv_v_x_i32m1(0,1);
        int32_t dot = __riscv_vmv_x_s_i32m1_i32(__riscv_vwredsum_vs_i16m4_i32m1(p,zero,32));
#endif
        double scale = ggml_table_f32_f16[tail_scale24[block]];
        score += dot*(scale*ggml_table_f32_f16[x[block].d]);
    }
    return score;
}

static inline int tail_possible24(unsigned stop, double c, double anchor, double norm, float best) {
    for (int k=0; k<=16; ++k) {
        double radius = tail_radius24[17*stop+k];
        if (radius>=0 && c+(k*.0625)*(anchor-c)+radius*norm>=best) return 1;
    }
    return 0;
}
