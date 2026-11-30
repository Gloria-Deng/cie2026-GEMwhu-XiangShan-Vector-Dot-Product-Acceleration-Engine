#ifndef GEMWHU_MIXED_PROJECT_H
#define GEMWHU_MIXED_PROJECT_H

#include "vdot_q8.h"
#include "vdot_q4.h"
#include "vdot_iq4.h"

_Static_assert(sizeof(block_q8_0) == 34, "Q8_0 block");
_Static_assert(sizeof(block_q4_0) == 18, "Q4_0 block");
_Static_assert(sizeof(block_iq4_nl) == 18, "IQ4_NL block");

enum { EMBED_CYCLES, SQUARE_CYCLES, UP_CYCLES, DOWN_CYCLES, VOCAB_CYCLES, MIXED_STAGES };
#ifdef MIXED_MEASURE
static uint64_t projection_cycles[MIXED_STAGES];
static void report(const char *label, uint64_t value);
#endif

static void project_q8(float *out, const block_q8_0 *weights, const block_q8_0 *input,
                       int blocks, int rows)
{
    for (int i = 0; i < rows; i += 2) {
        const block_q8_0 *first = weights + i * blocks;
        const block_q8_0 *second = first + blocks;
        float sum0 = 0.0f, sum1 = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const dot_pair products = vdotacc_pair_dot(first[b].qs, second[b].qs, input[b].qs);
            const float scale = ggml_table_f32_f16[input[b].d];
            sum0 += products.first * (ggml_table_f32_f16[first[b].d] * scale);
            sum1 += products.second * (ggml_table_f32_f16[second[b].d] * scale);
        }
        out[i] = sum0;
        out[i + 1] = sum1;
    }
}

static void project_q4(float *out, const block_q4_0 *weights, const block_q8_0 *input,
                       int blocks, int rows)
{
    for (int i = 0; i < rows; i += 4) {
        const block_q4_0 *w = weights + i * blocks;
        float sum0 = 0.0f, sum1 = 0.0f, sum2 = 0.0f, sum3 = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const block_q4_0 *a = w + b;
            const block_q4_0 *c = a + 2 * blocks;
            const gemwhu_q4_sums product = gemwhu_q4_dot_four(
                a->qs, (a + blocks)->qs, c->qs, (c + blocks)->qs, input[b].qs);
            const float scale = ggml_table_f32_f16[input[b].d];
            sum0 += product.row0 * (ggml_table_f32_f16[a->d] * scale);
            sum1 += product.row1 * (ggml_table_f32_f16[(a + blocks)->d] * scale);
            sum2 += product.row2 * (ggml_table_f32_f16[c->d] * scale);
            sum3 += product.row3 * (ggml_table_f32_f16[(c + blocks)->d] * scale);
        }
        out[i] = sum0;
        out[i + 1] = sum1;
        out[i + 2] = sum2;
        out[i + 3] = sum3;
    }
}

static void project_iq4(float *out, const block_iq4_nl *weights, const block_q8_0 *input,
                        int blocks, int rows)
{
    for (int i = 0; i < rows; ++i, weights += blocks) {
        float sum = 0.0f;
        for (int b = 0; b < blocks; ++b) {
            const int product = gemwhu_iq4_dot_packed(weights[b].qs, input[b].qs);
            const float scale = ggml_table_f32_f16[weights[b].d] * ggml_table_f32_f16[input[b].d];
            sum += product * scale;
        }
        out[i] = sum;
    }
}

static void project_mixed(float *out, struct mixed_matrix weight, const block_q8_0 *input,
                          int cols, int rows)
{
#ifdef MIXED_MEASURE
    const uint64_t start = cycle();
#endif
    const int blocks = cols / QK8_0;
    switch (weight.format) {
    case MIXED_Q8: project_q8(out, weight.data, input, blocks, rows); break;
    case MIXED_Q4: project_q4(out, weight.data, input, blocks, rows); break;
    case MIXED_IQ4: project_iq4(out, weight.data, input, blocks, rows); break;
    }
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
                hardware = vdotacc_dot(w->qs, q);
                scale = w->d;
            } else {
                // Q4_0 and IQ4_NL share their on-disk layout and differ in the codebook.
                const unsigned char *w = (const unsigned char *)weight.data + offset * sizeof(block_q4_0);
                for (int i = 0; i < QK8_0; ++i) {
                    reference += q[i] * decode_weight(w, weight.format, i);
                }
                hardware = weight.format == MIXED_Q4 ? gemwhu_q4_dot_packed(w + 2, q) :
                           gemwhu_iq4_dot_packed(w + 2, q);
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
