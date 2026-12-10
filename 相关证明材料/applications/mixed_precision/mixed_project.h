#ifndef GEMWHU_MIXED_PROJECT_H
#define GEMWHU_MIXED_PROJECT_H

#include "vdot_q8.h"
#include "vdot_q4.h"
#include "vdot_iq4.h"

_Static_assert(sizeof(block_q8_0) == 34, "Q8_0 block");
_Static_assert(sizeof(block_q4_0) == 18, "Q4_0 block");
_Static_assert(sizeof(block_iq4_nl) == 18, "IQ4_NL block");

enum { EMBED_CYCLES, SQUARE_CYCLES, UP_CYCLES, DOWN_CYCLES, VOCAB_CYCLES,
#ifdef MIXED_STORY_GRAMMAR
       SELECT_CYCLES,
#endif
       MIXED_STAGES };
#ifdef MIXED_MEASURE
static uint64_t projection_cycles[MIXED_STAGES];
static void report(const char *label, uint64_t value);
#endif

#ifdef MIXED_STANDARD_RVV
#define Q8_DOT rvv_intrinsic_dot
#define Q8_PAIR rvv_intrinsic_pair_dot

static inline int rvv_packed_dot(const uint8_t *packed, vint8m1_t lo_input, vint8m1_t hi_input,
                                 int nonlinear)
{
    const size_t vl = 16;
    vuint8m1_t bytes = __riscv_vle8_v_u8m1(packed, vl);
    vuint8m1_t lo_code = __riscv_vand_vx_u8m1(bytes, 15, vl);
    vuint8m1_t hi_code = __riscv_vsrl_vx_u8m1(bytes, 4, vl);
    vint8m1_t lo, hi;
    if (nonlinear) {
        vint8m1_t book = __riscv_vle8_v_i8m1(gemwhu_iq4_codebook, vl);
        lo = __riscv_vrgather_vv_i8m1(book, lo_code, vl);
        hi = __riscv_vrgather_vv_i8m1(book, hi_code, vl);
    } else {
        lo = __riscv_vsub_vx_i8m1(__riscv_vreinterpret_v_u8m1_i8m1(lo_code), 8, vl);
        hi = __riscv_vsub_vx_i8m1(__riscv_vreinterpret_v_u8m1_i8m1(hi_code), 8, vl);
    }
    vint16m2_t dot = __riscv_vwmul_vv_i16m2(lo, lo_input, vl);
    dot = __riscv_vwmacc_vv_i16m2(dot, hi, hi_input, vl);
    vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
    return __riscv_vmv_x_s_i32m1_i32(__riscv_vwredsum_vs_i16m2_i32m1(dot, zero, vl));
}

static inline int rvv_q4_dot(const uint8_t *packed, const int8_t *input, int nonlinear)
{
    return rvv_packed_dot(packed, __riscv_vle8_v_i8m1(input, 16),
                          __riscv_vle8_v_i8m1(input + 16, 16), nonlinear);
}

static inline gemwhu_q4_sums rvv_q4_four(const uint8_t *a, const uint8_t *b, const uint8_t *c,
                                         const uint8_t *d, const int8_t *input)
{
    vint8m1_t lo = __riscv_vle8_v_i8m1(input, 16);
    vint8m1_t hi = __riscv_vle8_v_i8m1(input + 16, 16);
    return (gemwhu_q4_sums){rvv_packed_dot(a, lo, hi, 0), rvv_packed_dot(b, lo, hi, 0),
                           rvv_packed_dot(c, lo, hi, 0), rvv_packed_dot(d, lo, hi, 0)};
}

#define Q4_FOUR rvv_q4_four
#define Q4_DOT(w, x) rvv_q4_dot(w, x, 0)
#define IQ4_DOT(w, x) rvv_q4_dot(w, x, 1)
#else
#define Q8_DOT vdotacc_dot
#define Q8_PAIR vdotacc_pair_dot
#define Q4_FOUR gemwhu_q4_dot_four
#define Q4_DOT gemwhu_q4_dot_packed
#define IQ4_DOT gemwhu_iq4_dot_packed
#endif

static inline int row_at(const uint16_t *ids, int index)
{
    return ids ? ids[index] : index;
}

static void project_q8(float *out, const block_q8_0 *weights, const block_q8_0 *input,
                       int blocks, int rows, const uint16_t *ids)
{
    int i = 0;
    for (; i + 1 < rows; i += 2) {
        const block_q8_0 *first = weights + row_at(ids, i) * blocks;
        const block_q8_0 *second = weights + row_at(ids, i + 1) * blocks;
        float sum0 = 0.0f, sum1 = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const dot_pair products = Q8_PAIR(first[b].qs, second[b].qs, input[b].qs);
            const float scale = ggml_table_f32_f16[input[b].d];
            sum0 += products.first * (ggml_table_f32_f16[first[b].d] * scale);
            sum1 += products.second * (ggml_table_f32_f16[second[b].d] * scale);
        }
        out[i] = sum0;
        out[i + 1] = sum1;
    }
    if (i < rows) {
        const block_q8_0 *w = weights + row_at(ids, i) * blocks;
        float sum = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            sum += Q8_DOT(w[b].qs, input[b].qs) *
                   (ggml_table_f32_f16[w[b].d] * ggml_table_f32_f16[input[b].d]);
        }
        out[i] = sum;
    }
}

static void project_q4(float *out, const block_q4_0 *weights, const block_q8_0 *input,
                       int blocks, int rows, const uint16_t *ids)
{
    int i = 0;
    for (; i + 3 < rows; i += 4) {
        const block_q4_0 *w0 = weights + row_at(ids, i) * blocks;
        const block_q4_0 *w1 = weights + row_at(ids, i + 1) * blocks;
        const block_q4_0 *w2 = weights + row_at(ids, i + 2) * blocks;
        const block_q4_0 *w3 = weights + row_at(ids, i + 3) * blocks;
        float sum0 = 0.0f, sum1 = 0.0f, sum2 = 0.0f, sum3 = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const gemwhu_q4_sums product = Q4_FOUR(w0[b].qs, w1[b].qs, w2[b].qs, w3[b].qs, input[b].qs);
            const float scale = ggml_table_f32_f16[input[b].d];
            sum0 += product.row0 * (ggml_table_f32_f16[w0[b].d] * scale);
            sum1 += product.row1 * (ggml_table_f32_f16[w1[b].d] * scale);
            sum2 += product.row2 * (ggml_table_f32_f16[w2[b].d] * scale);
            sum3 += product.row3 * (ggml_table_f32_f16[w3[b].d] * scale);
        }
        out[i] = sum0;
        out[i + 1] = sum1;
        out[i + 2] = sum2;
        out[i + 3] = sum3;
    }
    for (; i < rows; ++i) {
        const block_q4_0 *w = weights + row_at(ids, i) * blocks;
        float sum = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            sum += Q4_DOT(w[b].qs, input[b].qs) *
                   (ggml_table_f32_f16[w[b].d] * ggml_table_f32_f16[input[b].d]);
        }
        out[i] = sum;
    }
}

static void project_iq4(float *out, const block_iq4_nl *weights, const block_q8_0 *input,
                        int blocks, int rows, const uint16_t *ids)
{
    for (int i = 0; i < rows; ++i) {
        const block_iq4_nl *w = weights + row_at(ids, i) * blocks;
        float sum = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const int product = IQ4_DOT(w[b].qs, input[b].qs);
            const float scale = ggml_table_f32_f16[w[b].d] * ggml_table_f32_f16[input[b].d];
            sum += product * scale;
        }
        out[i] = sum;
    }
}

static inline void project_rows(float *out, struct mixed_matrix weight, const block_q8_0 *input,
                                int blocks, int rows, const uint16_t *ids)
{
    switch (weight.format) {
    case MIXED_Q8: project_q8(out, weight.data, input, blocks, rows, ids); break;
    case MIXED_Q4: project_q4(out, weight.data, input, blocks, rows, ids); break;
    case MIXED_IQ4: project_iq4(out, weight.data, input, blocks, rows, ids); break;
    }
}

static void project_mixed(float *out, struct mixed_matrix weight, const block_q8_0 *input,
                          int cols, int rows)
{
#ifdef MIXED_MEASURE
    const uint64_t start = cycle();
#endif
    project_rows(out, weight, input, cols / QK8_0, rows, NULL);
#ifdef MIXED_MEASURE
    const int kind = rows == VOCAB ? VOCAB_CYCLES : cols == HIDDEN ? DOWN_CYCLES :
                     rows == HIDDEN ? UP_CYCLES : SQUARE_CYCLES;
    projection_cycles[kind] += cycle() - start;
#endif
}

static void embed_mixed(float *out, struct mixed_matrix weight, int token)
{
#ifdef MIXED_MEASURE
    const uint64_t start = cycle();
#endif
    const int first = token * (DIM / QK8_0);
    switch (weight.format) {
    case MIXED_Q8:
        dequantize_row_q8_0((const block_q8_0 *)weight.data + first, out, DIM);
        break;
    case MIXED_Q4:
        dequantize_row_q4_0((const block_q4_0 *)weight.data + first, out, DIM);
        break;
    case MIXED_IQ4:
        dequantize_row_iq4_nl((const block_iq4_nl *)weight.data + first, out, DIM);
        break;
    }
#ifdef MIXED_MEASURE
    projection_cycles[EMBED_CYCLES] += cycle() - start;
#endif
}

#ifdef MIXED_CHECK
static uint64_t checked_blocks, checked_rows;

static int decode_weight(const unsigned char *block, enum mixed_format format, int element)
{
    if (format == MIXED_Q8) {
        return (int8_t)block[2 + element];
    }
    const int code = (block[2 + element % 16] >> (element < 16 ? 0 : 4)) & 15;
    return format == MIXED_Q4 ? code - 8 : gemwhu_iq4_codebook[code];
}

static void check_embeddings(void)
{
    const int blocks = DIM / QK8_0;
    const int stride = embeddings.format == MIXED_Q8 ? sizeof(block_q8_0) : sizeof(block_q4_0);
    const unsigned char *bytes = embeddings.data;
    float actual[DIM];
    for (int row = 0; row < VOCAB; ++row) {
        embed_mixed(actual, embeddings, row);
        for (int b = 0; b < blocks; ++b, bytes += stride) {
            uint16_t scale;
            memcpy(&scale, bytes, sizeof(scale));
            for (int i = 0; i < QK8_0; ++i) {
                const float expected = decode_weight(bytes, embeddings.format, i) *
                                       ggml_table_f32_f16[scale];
                if (memcmp(actual + b * QK8_0 + i, &expected, sizeof(expected))) {
                    BAD();
                }
            }
        }
    }
    checked_rows += VOCAB;
    checked_blocks += (uint64_t)VOCAB * blocks;
}

static void check_mixed(struct mixed_matrix weight, int cols, int rows)
{
    const int blocks = cols / QK8_0;
    float input_values[HIDDEN];
    float actual[VOCAB];
    for (int i = 0; i < cols; ++i) {
        input_values[i] = ((i * 193 + 47) % 509 - 254) * (1.0f / 256);
    }
    quantize(input_values, activation, cols);
    project_mixed(actual, weight, activation, cols, rows);
    for (int row = 0; row < rows; ++row) {
        float expected = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const int offset = row * blocks + b;
            const int8_t *q = activation[b].qs;
            int reference = 0, hardware;
            uint16_t scale;
            if (weight.format == MIXED_Q8) {
                const block_q8_0 *w = (const block_q8_0 *)weight.data + offset;
                for (int i = 0; i < QK8_0; ++i) {
                    reference += w->qs[i] * q[i];
                }
                hardware = Q8_DOT(w->qs, q);
                scale = w->d;
            } else {
                // Q4_0 and IQ4_NL share their on-disk layout and differ in the codebook.
                const unsigned char *w = (const unsigned char *)weight.data + offset * sizeof(block_q4_0);
                for (int i = 0; i < QK8_0; ++i) {
                    reference += q[i] * decode_weight(w, weight.format, i);
                }
                hardware = weight.format == MIXED_Q4 ? Q4_DOT(w + 2, q) : IQ4_DOT(w + 2, q);
                memcpy(&scale, w, sizeof(scale));
            }
            if (hardware != reference) {
                BAD();
            }
            expected += reference * (ggml_table_f32_f16[scale] * ggml_table_f32_f16[activation[b].d]);
        }
        if (memcmp(actual + row, &expected, sizeof(expected))) {
            BAD();
        }
    }
    checked_blocks += (uint64_t)blocks * rows;
    checked_rows += rows;
}

static void check_weights(void)
{
    check_embeddings();
    for (int i = 0; i < LAYER_COUNT; ++i) {
        const struct layer *w = &layers[i];
        for (int part = 0; part < 3; ++part) {
            check_mixed(w->qkv[part], DIM, DIM);
        }
        check_mixed(w->attn_output, DIM, DIM);
        check_mixed(w->ffn_gate, DIM, HIDDEN);
        check_mixed(w->ffn_up, DIM, HIDDEN);
        check_mixed(w->ffn_down, HIDDEN, DIM);
    }
    check_mixed(classifier, DIM, VOCAB);
}
#endif
#endif
