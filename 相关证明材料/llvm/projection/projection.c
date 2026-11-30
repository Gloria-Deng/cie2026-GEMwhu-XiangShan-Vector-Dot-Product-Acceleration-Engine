#include "projection.h"

#ifdef __riscv_vector
#include <riscv_vector.h>
#endif

typedef int8_t bytes16 __attribute__((ext_vector_type(16)));
typedef int16_t products16 __attribute__((ext_vector_type(16)));
typedef int32_t sums16 __attribute__((ext_vector_type(16)));

static inline int32_t dot16(const int8_t *x, const int8_t *w)
{
    bytes16 xv, wv;
    __builtin_memcpy(&xv, x, sizeof(xv));
    __builtin_memcpy(&wv, w, sizeof(wv));
    products16 p = __builtin_convertvector(xv, products16)
                 * __builtin_convertvector(wv, products16);
    return __builtin_reduce_add(__builtin_convertvector(p, sums16));
}

static inline int32_t dot32(const int8_t *x, const int8_t *w)
{
    return dot16(x, w) + dot16(x + 16, w + 16);
}

static int32_t dot_tail(const int8_t *x, const int8_t *w, size_t count)
{
    int32_t sum = 0;
#ifdef __riscv_vector
    while (count) {
        const size_t vl = __riscv_vsetvl_e8m1(count);
        vint8m1_t a = __riscv_vle8_v_i8m1(x, vl);
        vint8m1_t b = __riscv_vle8_v_i8m1(w, vl);
        vint16m2_t p = __riscv_vwmul_vv_i16m2(a, b, vl);
        vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
        vint32m1_t s = __riscv_vwredsum_vs_i16m2_i32m1(p, zero, vl);
        sum += __riscv_vmv_x_s_i32m1_i32(s);
        x += vl;
        w += vl;
        count -= vl;
    }
#else
    for (size_t i = 0; i < count; ++i)
        sum += (int32_t)x[i] * w[i];
#endif
    return sum;
}

#ifndef PROJECTION_NAME
#define PROJECTION_NAME q8_project
#endif

void PROJECTION_NAME(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                     float *output, size_t rows, size_t columns, size_t tokens)
{
    const size_t full_blocks = columns / QKV_BLOCK_SIZE;
    const size_t tail = columns % QKV_BLOCK_SIZE;
    const size_t blocks = full_blocks + (tail != 0);

    for (size_t row = 0; row < rows; ++row) {
        const qkv_q8_block *w = weights + row * blocks;
        for (size_t token = 0; token < tokens; ++token) {
            const qkv_q8_block *x = inputs + token * blocks;
            float sum = 0.0f;
            for (size_t k = 0; k < full_blocks; ++k) {
                const int32_t dot = dot32(x[k].values, w[k].values);
                sum += (float)dot * (qkv_scale[x[k].scale] * qkv_scale[w[k].scale]);
            }
            if (tail) {
                const size_t k = full_blocks;
                const int32_t dot = dot_tail(x[k].values, w[k].values, tail);
                sum += (float)dot * (qkv_scale[x[k].scale] * qkv_scale[w[k].scale]);
            }
            output[token * rows + row] = sum;
        }
    }
}
