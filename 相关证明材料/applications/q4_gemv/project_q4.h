#ifndef GEMWHU_Q4_PROJECT_H
#define GEMWHU_Q4_PROJECT_H

#include "ggml_blocks.h"
#include "vdot_q4.h"
#ifdef GEMWHU_Q4_VECTOR
#include <riscv_vector.h>
#endif

static inline float gemwhu_q4_fp16_bits(uint16_t scale)
{
    const uint32_t sign = (uint32_t)(scale & 0x8000u) << 16;
    const uint32_t magnitude = scale & 0x7fffu;
    uint32_t bits;
    if (magnitude >= 0x0400u && magnitude < 0x7c00u) {
        bits = (magnitude << 13) + 0x38000000u;
    } else if (magnitude >= 0x7c00u) {
        bits = 0x7f800000u | ((magnitude & 0x3ffu) << 13);
    } else if (magnitude) {
        unsigned shift = (unsigned)__builtin_clz(magnitude) - 21;
        bits = ((magnitude << shift) << 13) + ((113u - shift) << 23) - 0x00800000u;
    } else {
        bits = 0;
    }
    union { uint32_t bits; float value; } result = {.bits = bits | sign};
    return result.value;
}

static inline float gemwhu_q4_scale(const uint16_t *scale)
{
#ifdef GEMWHU_Q4_BITS
    return gemwhu_q4_fp16_bits(*scale);
#elif defined(GEMWHU_Q4_NATIVE)
    float value;
    __asm__("flh %[value], 0(%[scale])\n\t"
            "fcvt.s.h %[value], %[value]"
            : [value] "=f"(value) : [scale] "r"(scale), "m"(*scale));
    return value;
#else
    return q4_scale_table[*scale];
#endif
}

static inline void gemwhu_q4_prepare_scales(
    size_t blocks, const block_q8_0 *input, float *input_scales)
{
    for (size_t block = 0; block < blocks; ++block) {
        input_scales[block] = gemwhu_q4_scale(&input[block].d);
    }
}

static inline float gemwhu_q4_add(float acc, int32_t dot, const block_q4_0 *weight, float scale)
{
    return acc + ((float)dot * gemwhu_q4_scale(&weight->d)) * scale;
}

static inline float gemwhu_q4_row(
    size_t blocks, const block_q4_0 *weights, const block_q8_0 *input, const float *input_scales)
{
    float acc = 0.0f;
    for (size_t block = 0; block < blocks; ++block) {
        int32_t dot = gemwhu_q4_dot_packed(weights[block].qs, input[block].qs);
        acc = gemwhu_q4_add(acc, dot, weights + block, input_scales[block]);
    }
    return acc;
}

// Compile callers with -ffp-contract=off to retain both FP32 multiplies and the add.
// row_stride and blocks are measured in Q4_0 blocks. The output has four floats.
static inline void gemwhu_q4_project_four(
    size_t blocks, size_t row_stride, const block_q4_0 *weights,
    const block_q8_0 *input, const float *input_scales, float *output)
{
    const block_q4_0 *w0 = weights;
    const block_q4_0 *w1 = w0 + row_stride;
    const block_q4_0 *w2 = w1 + row_stride;
    const block_q4_0 *w3 = w2 + row_stride;
#ifdef GEMWHU_Q4_VECTOR
    vfloat32m1_t acc = __riscv_vfmv_v_f_f32m1(0.0f, 4);
    const size_t stride_bytes = row_stride * sizeof(*weights);
    for (size_t block = 0; block < blocks; ++block) {
        const uint8_t *p0 = w0[block].qs;
        const uint8_t *p1 = w1[block].qs;
        const uint8_t *p2 = w2[block].qs;
        const uint8_t *p3 = w3[block].qs;
        const int8_t *activation = input[block].qs;
        __asm__ volatile(
            GEMWHU_Q4_FOUR_INPUTS
            GEMWHU_Q4_FOUR_DOTS
            "vsetivli zero, 4, e16, mf2, ta, ma\n\t"
            "vlse16.v v12, (%[scales]), %[stride]\n\t"
            "vfwcvt.f.f.v v13, v12\n\t"
            "vsetivli zero, 4, e32, m1, ta, ma\n\t"
            "vslideup.vi v8, v9, 1\n\t"
            "vslideup.vi v8, v10, 2\n\t"
            "vslideup.vi v8, v11, 3\n\t"
            "vfcvt.f.x.v v8, v8\n\t"
            "vfmul.vv v8, v8, v13\n\t"
            "vfmul.vf v8, v8, %[activation_scale]\n\t"
            "vfadd.vv %[acc], %[acc], v8"
            : [acc] "+vr"(acc)
            : [w0] "r"(p0), [w1] "r"(p1), [w2] "r"(p2), [w3] "r"(p3),
              [low] "r"(activation), [high] "r"(activation + 16),
              [scales] "r"(&w0[block].d), [stride] "r"(stride_bytes),
              [activation_scale] "f"(input_scales[block])
            : GEMWHU_Q4_FOUR_CLOBBERS, "v12", "v13");
    }
    __riscv_vse32_v_f32m1(output, acc, 4);
#else
    float acc0 = 0.0f, acc1 = 0.0f, acc2 = 0.0f, acc3 = 0.0f;
    for (size_t block = 0; block < blocks; ++block) {
        float scale = input_scales ? input_scales[block] : gemwhu_q4_scale(&input[block].d);
#ifdef GEMWHU_Q4_SCALE_FIRST
        // Start the four independent weight conversions before entering the dot sequence.
        float d0 = gemwhu_q4_scale(&w0[block].d);
        float d1 = gemwhu_q4_scale(&w1[block].d);
        float d2 = gemwhu_q4_scale(&w2[block].d);
        float d3 = gemwhu_q4_scale(&w3[block].d);
#endif
        gemwhu_q4_sums dots = gemwhu_q4_dot_four(
            w0[block].qs, w1[block].qs, w2[block].qs, w3[block].qs, input[block].qs);
#ifdef GEMWHU_Q4_SCALE_FIRST
        acc0 += ((float)dots.row0 * d0) * scale;
        acc1 += ((float)dots.row1 * d1) * scale;
        acc2 += ((float)dots.row2 * d2) * scale;
        acc3 += ((float)dots.row3 * d3) * scale;
#else
        acc0 = gemwhu_q4_add(acc0, dots.row0, w0 + block, scale);
        acc1 = gemwhu_q4_add(acc1, dots.row1, w1 + block, scale);
        acc2 = gemwhu_q4_add(acc2, dots.row2, w2 + block, scale);
        acc3 = gemwhu_q4_add(acc3, dots.row3, w3 + block, scale);
#endif
    }
    output[0] = acc0;
    output[1] = acc1;
    output[2] = acc2;
    output[3] = acc3;
#endif
}

#endif
