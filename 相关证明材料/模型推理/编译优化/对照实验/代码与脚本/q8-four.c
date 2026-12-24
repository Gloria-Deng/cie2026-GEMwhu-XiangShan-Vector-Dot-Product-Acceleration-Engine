#define GGML_COMMON_IMPL_C
#include "ggml-common.h"
#include "ggml-quants.h"
#include "ggml-impl.h"
#include "ggml-cpu.h"
#include "simd-mappings.h"

#include "../../quants.h"
#include "../../ggml-cpu-impl.h"

#include <math.h>
#include <string.h>
#include <assert.h>
#include <float.h>
#include <stdlib.h> 
#include <stdio.h>  

#if defined(__riscv_v)
void ggml_vec_dot_q8_0_q8_0_4rows(int n, float * GGML_RESTRICT s, const void * GGML_RESTRICT vx,
                                 size_t stride, const void * GGML_RESTRICT vy) {
    const block_q8_0 * y = vy;
    float sum[4] = {0};

    for (int ib = 0; ib < n / QK8_0; ++ib) {
        const vint8m2_t a = __riscv_vle8_v_i8m2(y[ib].qs, QK8_0);
        const vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
        const float dy = GGML_CPU_FP16_TO_FP32(y[ib].d);

        const block_q8_0 * x0 = (const block_q8_0 *) ((const char *) vx + 0 * stride);
        const vint8m2_t w0 = __riscv_vle8_v_i8m2(x0[ib].qs, QK8_0);
        const vint16m4_t p0 = __riscv_vwmul_vv_i16m4(a, w0, QK8_0);
        const block_q8_0 * x1 = (const block_q8_0 *) ((const char *) vx + 1 * stride);
        const vint8m2_t w1 = __riscv_vle8_v_i8m2(x1[ib].qs, QK8_0);
        const vint16m4_t p1 = __riscv_vwmul_vv_i16m4(a, w1, QK8_0);
        const block_q8_0 * x2 = (const block_q8_0 *) ((const char *) vx + 2 * stride);
        const vint8m2_t w2 = __riscv_vle8_v_i8m2(x2[ib].qs, QK8_0);
        const vint16m4_t p2 = __riscv_vwmul_vv_i16m4(a, w2, QK8_0);
        const block_q8_0 * x3 = (const block_q8_0 *) ((const char *) vx + 3 * stride);
        const vint8m2_t w3 = __riscv_vle8_v_i8m2(x3[ib].qs, QK8_0);
        const vint16m4_t p3 = __riscv_vwmul_vv_i16m4(a, w3, QK8_0);
        const vint32m1_t t0 = __riscv_vwredsum_vs_i16m4_i32m1(p0, zero, QK8_0);
        const vint32m1_t t1 = __riscv_vwredsum_vs_i16m4_i32m1(p1, zero, QK8_0);
        const vint32m1_t t2 = __riscv_vwredsum_vs_i16m4_i32m1(p2, zero, QK8_0);
        const vint32m1_t t3 = __riscv_vwredsum_vs_i16m4_i32m1(p3, zero, QK8_0);
        sum[0] += __riscv_vmv_x_s_i32m1_i32(t0) * (GGML_CPU_FP16_TO_FP32(x0[ib].d) * dy);
        sum[1] += __riscv_vmv_x_s_i32m1_i32(t1) * (GGML_CPU_FP16_TO_FP32(x1[ib].d) * dy);
        sum[2] += __riscv_vmv_x_s_i32m1_i32(t2) * (GGML_CPU_FP16_TO_FP32(x2[ib].d) * dy);
        sum[3] += __riscv_vmv_x_s_i32m1_i32(t3) * (GGML_CPU_FP16_TO_FP32(x3[ib].d) * dy);
    }

    memcpy(s, sum, sizeof(sum));
}
#endif

