#include <math.h>
#include <stdint.h>
#include <string.h>
#include <riscv_vector.h>

#define GGML_COMMON_DECL_C
#include "ggml-common.h"
#include "ggml-impl.h"
#include "ggml-quants.h"
#include "qkv.h"
#ifdef PAIRED_PROJECT
#include "vdot_q8.h"
#endif

typedef void (*dot_fn)(int, float *, size_t, const void *, size_t,
                       const void *, size_t, int);
extern void ggml_vec_dot_q8_0_q8_0(int, float *, size_t, const void *, size_t,
                                  const void *, size_t, int);
extern void ggml_reference_q8(int, float *, size_t, const void *, size_t,
                              const void *, size_t, int);

#ifdef MIXED_PRECISION
enum mixed_format { MIXED_Q8, MIXED_Q4, MIXED_IQ4 };
struct mixed_matrix {
    const void *data;
    enum mixed_format format;
};
#endif

struct layer {
    const float *attn_norm;
    const float *ffn_norm;
#ifdef MIXED_PRECISION
    struct mixed_matrix qkv[3];
    struct mixed_matrix attn_output, ffn_gate, ffn_up, ffn_down;
#else
    const qkv_q8_block *qkv;
    const block_q8_0 *attn_output;
    const block_q8_0 *ffn_gate;
    const block_q8_0 *ffn_up;
    const block_q8_0 *ffn_down;
#endif
};

#include "model.h"

enum { RVV, DOT, OUTER, AUTO };
enum { TRACE_COUNT = 5 * DIM };
enum { INPUT_BLOCKS = DIM / QK8_0 };
_Static_assert(sizeof(qkv_q8_block) == sizeof(block_q8_0), "Q8_0 layout");
enum {
    NORM, QUANT, Q, K, V, QKV, ROPE, CACHE_WRITE, QUERY_QUANT, SCORE,
    SOFTMAX, VALUE, OUTPUT, GATE, UP, SWIGLU, DOWN, STAGES,
};

#if CACHE_MODE
typedef block_q8_0 key_head[2];
#else
typedef float key_head[HEAD_DIM];
#endif

#if CACHE_MODE == 2
typedef block_q8_0 value_head[2];
#else
typedef float value_head[HEAD_DIM];
#endif

#ifdef VECTOR_HISTORY
static float keys[LAYER_COUNT][HEADS][HEAD_DIM][CONTEXT];
#else
static key_head keys[LAYER_COUNT][CONTEXT][HEADS];
#endif
static value_head values[LAYER_COUNT][CONTEXT][HEADS];
static float x[QKV_MAX_TOKENS][DIM];
static float qkv[QKV_MAX_TOKENS * 3 * DIM];
static qkv_q8_block qkv_input[QKV_MAX_TOKENS * INPUT_BLOCKS];
static qkv_rvv_block packed[QKV_ROWS / QKV_TILE_ROWS * QKV_BLOCKS];
static int packed_ready;
static float normalized[DIM], attention[DIM], projected[DIM], gate[HIDDEN], up[HIDDEN];
static float scores[CONTEXT];
static block_q8_0 activation[HIDDEN / QK8_0];
static uint64_t elapsed[STAGES];
static uint64_t pack_cycles;
static unsigned outer_batches;

#ifndef RTL_MEASURE
struct sequence_output {
    uint32_t count;
    uint32_t prefill_calls;
    uint32_t prefill_max_batch;
    uint32_t prefill_outer;
    uint32_t decode_outer;
    uint32_t generated[CONTEXT];
    float traces[CHECK_COUNT][TRACE_COUNT];
    float logits[CHECK_COUNT][VOCAB];
#ifdef MIXED_PRECISION
    uint64_t checked_blocks;
    uint64_t checked_rows;
#endif
};
static struct sequence_output *const result = (void *)0x85000000;
static float logits[VOCAB];
#endif

__attribute__((noinline, used, aligned(4))) void BAD(void)
{
    __asm__ volatile("li a0, 1\n\t.balign 4\n\t.global BAD_TRAP\nBAD_TRAP:\n\t.word 0x0000006b" ::: "a0");
    __builtin_unreachable();
}

__attribute__((noinline, aligned(4))) static void finish(void)
{
    __asm__ volatile("li a0, 0\n\t.balign 4\n\t.global OK_TRAP\nOK_TRAP:\n\t.word 0x0000006b" ::: "a0");
    __builtin_unreachable();
}

static inline uint64_t cycle(void)
{
#if defined(RTL_MEASURE) || defined(MIXED_MEASURE)
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw"
                     : "=r"(value) :: "memory");
    return value;
#else
    return 0;
#endif
}

static inline uint64_t mark(int stage, uint64_t start)
{
#ifdef RTL_MEASURE
    const uint64_t end = cycle();
    elapsed[stage] += end - start;
    return end;
#else
    return start;
#endif
}

static void rms_norm(float *output, const float *input, const float *weight)
{
    double squares = 0.0;
#ifdef VECTOR_NORM
    for (size_t i = 0, vl; i < DIM; i += vl) {
        vl = __riscv_vsetvl_e32m2(DIM - i);
        const vfloat32m2_t xvec = __riscv_vle32_v_f32m2(input + i, vl);
        const vfloat32m2_t squared = __riscv_vfmul_vv_f32m2(xvec, xvec, vl);
        const vfloat64m1_t seed = __riscv_vfmv_s_f_f64m1(squares, 1);
        squares = __riscv_vfmv_f_s_f64m1_f64(
            __riscv_vfwredosum_vs_f32m2_f64m1(squared, seed, vl));
    }
#else
    for (int i = 0; i < DIM; ++i) {
        const float square = input[i] * input[i];
        squares += square;
    }
#endif
    const float rms = (float)sqrt(squares / DIM + RMS_EPSILON);
#ifdef VECTOR_NORM
    for (size_t i = 0, vl; i < DIM; i += vl) {
        vl = __riscv_vsetvl_e32m2(DIM - i);
        const vfloat32m2_t xvec = __riscv_vle32_v_f32m2(input + i, vl);
        const vfloat32m2_t wvec = __riscv_vle32_v_f32m2(weight + i, vl);
        const vfloat32m2_t divided = __riscv_vfdiv_vf_f32m2(xvec, rms, vl);
        __riscv_vse32_v_f32m2(output + i, __riscv_vfmul_vv_f32m2(divided, wvec, vl), vl);
    }
#else
    for (int i = 0; i < DIM; ++i) {
        output[i] = (input[i] / rms) * weight[i];
    }
#endif
}

static void project(dot_fn dot, float *output, const void *weight,
                    const block_q8_0 *input, int columns, int rows)
{
    const unsigned char *row = weight;
    const int stride = columns / QK8_0 * sizeof(*input);
    int i = 0;
#ifdef PAIRED_PROJECT
    if (dot == ggml_vec_dot_q8_0_q8_0) {
        for (; i + 1 < rows; i += 2, row += 2 * stride) {
            const block_q8_0 *first = (const void *)row;
            const block_q8_0 *second = (const void *)(row + stride);
            float sum0 = 0.0f, sum1 = 0.0f;
            for (int b = 0; b < columns / QK8_0; ++b) {
                const dot_pair products = vdotacc_pair_dot(first[b].qs, second[b].qs, input[b].qs);
                const float scale = ggml_table_f32_f16[input[b].d];
                sum0 += products.first * (ggml_table_f32_f16[first[b].d] * scale);
                sum1 += products.second * (ggml_table_f32_f16[second[b].d] * scale);
            }
            output[i] = sum0;
            output[i + 1] = sum1;
        }
    }
#endif
    for (; i < rows; ++i, row += stride) {
        dot(columns, output + i, 0, row, 0, input, 0, 1);
    }
}

static void quantize(const float *in, block_q8_0 *out, int count)
{
#ifdef VECTOR_AUX
    const size_t vl = QK8_0;
    const vfloat32m1_t seed = __riscv_vfmv_s_f_f32m1(0.0f, 1);
    for (int b = 0; b < count / QK8_0; ++b) {
        const vfloat32m8_t input = __riscv_vle32_v_f32m8(in + b * QK8_0, vl);
        const vfloat32m8_t absolute = __riscv_vfabs_v_f32m8(input, vl);
        const float amax = __riscv_vfmv_f_s_f32m1_f32(
            __riscv_vfredmax_vs_f32m8_f32m1(absolute, seed, vl));
        const float scale = amax / 127.0f;
        const float inverse = scale ? 1.0f / scale : 0.0f;
        out[b].d = GGML_FP32_TO_FP16(scale);

        const vfloat32m8_t scaled = __riscv_vfmul_vf_f32m8(input, inverse, vl);
        const vfloat32m8_t magnitude = __riscv_vfabs_v_f32m8(scaled, vl);
        const vint32m8_t truncated = __riscv_vfcvt_rtz_x_f_v_i32m8(magnitude, vl);
        const vfloat32m8_t fraction = __riscv_vfsub_vv_f32m8(
            magnitude, __riscv_vfcvt_f_x_v_f32m8(truncated, vl), vl);
        const vbool4_t half_or_more = __riscv_vmfge_vf_f32m8_b4(fraction, 0.5f, vl);
        const vint32m8_t rounded = __riscv_vadd_vx_i32m8_mu(half_or_more, truncated, truncated, 1, vl);
        const vbool4_t negative = __riscv_vmflt_vf_f32m8_b4(scaled, 0.0f, vl);
        const vint32m8_t signed_value = __riscv_vmerge_vvm_i32m8(
            rounded, __riscv_vneg_v_i32m8(rounded, vl), negative, vl);
        const vint16m4_t half = __riscv_vncvt_x_x_w_i16m4(signed_value, vl);
        __riscv_vse8_v_i8m2(out[b].qs, __riscv_vncvt_x_x_w_i8m2(half, vl), vl);
    }
#else
    quantize_row_q8_0_ref(in, out, count);
#endif
}

#ifdef MIXED_PRECISION
#include "mixed_project.h"
#define project_weight(dot, ...) project_mixed(__VA_ARGS__)
#else
#define project_weight(dot, ...) project(dot, __VA_ARGS__)
#endif

static void rotate(float *q, float *k, int pos)
{
    if (pos == 0) {
        return;
    }
    const float *phase = rope_table + pos * HEAD_DIM;
    for (int h = 0; h < HEADS; ++h) {
        for (int i = 0; i < HEAD_DIM; i += 2) {
            const int j = h * HEAD_DIM + i;
            const float c = phase[i], s = phase[i + 1];
            const float q0 = q[j], q1 = q[j + 1], k0 = k[j], k1 = k[j + 1];
            q[j] = q0 * c - q1 * s;
            q[j + 1] = q0 * s + q1 * c;
            k[j] = k0 * c - k1 * s;
            k[j + 1] = k0 * s + k1 * c;
        }
    }
}

#if CACHE_MODE
static void quantize_head(block_q8_0 *out, const float *in)
{
    float tail[32] = {0};
    memcpy(tail, in + 32, 16 * sizeof(float));
    quantize(in, out, 32);
    quantize(tail, out + 1, 32);
}
#endif

static void write_cache(int layer, int pos, const float *k, const float *v)
{
    for (int h = 0; h < HEADS; ++h) {
#if CACHE_MODE
        quantize_head(keys[layer][pos][h], k + h * HEAD_DIM);
#elif defined(VECTOR_HISTORY)
        for (size_t j = 0, vl; j < HEAD_DIM; j += vl) {
            vl = __riscv_vsetvl_e32m4(HEAD_DIM - j);
            vfloat32m4_t data = __riscv_vle32_v_f32m4(k + h * HEAD_DIM + j, vl);
            __riscv_vsse32_v_f32m4(&keys[layer][h][j][pos], sizeof(keys[0][0][0]), data, vl);
        }
#else
        memcpy(keys[layer][pos][h], k + h * HEAD_DIM, sizeof(key_head));
#endif
#if CACHE_MODE == 2
        quantize_head(values[layer][pos][h], v + h * HEAD_DIM);
#else
        memcpy(values[layer][pos][h], v + h * HEAD_DIM, sizeof(value_head));
#endif
    }
}

static void accumulate_values(float *output, int layer, int pos, int head)
{
#ifdef VECTOR_AUX
    for (size_t j = 0, vl; j < HEAD_DIM; j += vl) {
        const size_t count = j == 0 ? 32 : 16;
        vl = __riscv_vsetvl_e32m8(count);
        vfloat32m8_t sum = __riscv_vfmv_v_f_f32m8(0.0f, vl);
        for (int t = 0; t <= pos; ++t) {
#if CACHE_MODE == 2
            const block_q8_0 *v = &values[layer][t][head][j / 32];
            const vint8m2_t bytes = __riscv_vle8_v_i8m2(v->qs, vl);
            const vint32m8_t wide = __riscv_vsext_vf4_i32m8(bytes, vl);
            const vfloat32m8_t data = __riscv_vfmul_vf_f32m8(
                __riscv_vfcvt_f_x_v_f32m8(wide, vl), ggml_table_f32_f16[v->d], vl);
#else
            const vfloat32m8_t data = __riscv_vle32_v_f32m8(values[layer][t][head] + j, vl);
#endif
            sum = __riscv_vfadd_vv_f32m8(sum, __riscv_vfmul_vf_f32m8(data, scores[t], vl), vl);
        }
        __riscv_vse32_v_f32m8(output + j, sum, vl);
    }
#else
    for (int j = 0; j < HEAD_DIM; ++j) {
        output[j] = 0.0f;
    }
    for (int t = 0; t <= pos; ++t) {
#if CACHE_MODE == 2
        const block_q8_0 *v = values[layer][t][head];
        for (int b = 0; b < 2; ++b) {
            const float scale = ggml_table_f32_f16[v[b].d];
            const int count = b == 0 ? 32 : 16;
            for (int j = 0; j < count; ++j) {
                const float element = scale * v[b].qs[j];
                output[b * 32 + j] += scores[t] * element;
            }
        }
#else
        const float *v = values[layer][t][head];
        for (int j = 0; j < HEAD_DIM; ++j) {
            output[j] += scores[t] * v[j];
        }
#endif
    }
#endif
}

#ifdef VECTOR_HISTORY
static float score_history(int layer, int pos, int head, const float *query)
{
    for (size_t t = 0, vl; t <= (size_t)pos; t += vl) {
        vl = __riscv_vsetvl_e32m4((size_t)pos + 1 - t);
        vfloat32m4_t sum = __riscv_vfmv_v_f_f32m4(0.0f, vl);
        for (int j = 0; j < HEAD_DIM; ++j) {
            const vfloat32m4_t k = __riscv_vle32_v_f32m4(&keys[layer][head][j][t], vl);
            sum = __riscv_vfadd_vv_f32m4(sum, __riscv_vfmul_vf_f32m4(k, query[j], vl), vl);
        }
        __riscv_vse32_v_f32m4(scores + t, __riscv_vfmul_vf_f32m4(sum, ATTENTION_SCALE, vl), vl);
    }
    float maximum = -INFINITY;
    for (int t = 0; t <= pos; ++t) {
        maximum = fmaxf(maximum, scores[t]);
    }
    return maximum;
}
#endif

static void attend(int layer, int pos, const float *query, dot_fn dot)
{
    for (int h = 0; h < HEADS; ++h) {
        const float *q = query + h * HEAD_DIM;
        float *output = attention + h * HEAD_DIM;
        uint64_t start = cycle();
#if CACHE_MODE
        block_q8_0 qblocks[2];
        quantize_head(qblocks, q);
#endif
        start = mark(QUERY_QUANT, start);
#ifdef VECTOR_HISTORY
        const float maximum = score_history(layer, pos, h, q);
#else
        float maximum = -INFINITY;
        for (int t = 0; t <= pos; ++t) {
            float product = 0.0f;
#if CACHE_MODE
            dot(64, &product, 0, keys[layer][t][h], 0, qblocks, 0, 1);
#else
            const float *k = keys[layer][t][h];
#ifdef VECTOR_SCORE
            for (size_t j = 0, vl; j < HEAD_DIM; j += vl) {
                vl = __riscv_vsetvl_e32m8(HEAD_DIM - j);
                const vfloat32m8_t qvec = __riscv_vle32_v_f32m8(q + j, vl);
                const vfloat32m8_t kvec = __riscv_vle32_v_f32m8(k + j, vl);
                const vfloat32m8_t products = __riscv_vfmul_vv_f32m8(qvec, kvec, vl);
                const vfloat32m1_t seed = __riscv_vfmv_s_f_f32m1(product, 1);
                product = __riscv_vfmv_f_s_f32m1_f32(
                    __riscv_vfredosum_vs_f32m8_f32m1(products, seed, vl));
            }
#else
            for (int j = 0; j < HEAD_DIM; ++j) {
                product += q[j] * k[j];
            }
#endif
#endif
            const float score = product * ATTENTION_SCALE;
            scores[t] = score;
            maximum = fmaxf(maximum, score);
        }
#endif
        start = mark(SCORE, start);
        float total = 0.0f;
        for (int t = 0; t <= pos; ++t) {
            scores[t] = expf(scores[t] - maximum);
            total += scores[t];
        }
        for (int t = 0; t <= pos; ++t) {
            scores[t] /= total;
        }
        start = mark(SOFTMAX, start);
        accumulate_values(output, layer, pos, h);
        mark(VALUE, start);
    }
}

static void attention_for_token(int layer, int pos, float *q, dot_fn dot)
{
    float *k = q + DIM, *v = k + DIM;
    uint64_t start = cycle();
    rotate(q, k, pos);
    start = mark(ROPE, start);
    write_cache(layer, pos, k, v);
    mark(CACHE_WRITE, start);
    attend(layer, pos, q, dot);
}

static void project_qkv(int layer, int batch, int repetitions, dot_fn dot)
{
#ifdef MIXED_PRECISION
    (void)repetitions;
    (void)dot;
    for (int lane = 0; lane < batch; ++lane) {
        const block_q8_0 *input = (const void *)(qkv_input + lane * INPUT_BLOCKS);
        for (int part = 0; part < 3; ++part) {
            project_mixed(qkv + (3 * lane + part) * DIM, layers[layer].qkv[part],
                          input, DIM, DIM);
        }
    }
#else
    const qkv_q8_block *weight = layers[layer].qkv;
    uint64_t start = cycle();
#ifdef PROFILE_PROJECTIONS
    for (int part = 0; part < 3; ++part) {
        for (int lane = 0; lane < batch; ++lane) {
            project(dot, qkv + (3 * lane + part) * DIM, weight + part * DIM * QKV_BLOCKS,
                    (const void *)(qkv_input + lane * INPUT_BLOCKS), DIM, DIM);
        }
        start = mark(Q + part, start);
    }
#else
    if (METHOD == RVV || layer != 0) {
        for (int lane = 0; lane < batch; ++lane) {
            project(dot, qkv + lane * 3 * DIM, weight,
                    (const void *)(qkv_input + lane * INPUT_BLOCKS), DIM, 3 * DIM);
        }
    } else {
        const int want_pack = METHOD == OUTER ||
            (METHOD == AUTO && qkv_select_backend(batch, packed_ready, repetitions) == QKV_RVV_OUTER);
        if (want_pack && !packed_ready) {
            qkv_pack_rvv(weight, packed);
            packed_ready = 1;
            const uint64_t end = cycle();
            pack_cycles += end - start;
            start = end;
        }
        if (METHOD == AUTO) {
            outer_batches += qkv_project_auto(weight, packed_ready ? packed : NULL,
                                               qkv_input, qkv, batch) == QKV_RVV_OUTER;
        } else if (METHOD == OUTER) {
            qkv_project_rvv(packed, qkv_input, qkv, batch);
            ++outer_batches;
        } else {
            qkv_project_dot16(weight, qkv_input, qkv, batch);
        }
    }
    mark(QKV, start);
#endif
#endif
}

static void forward(int pos, int batch, int repetitions)
{
#ifdef MIXED_PRECISION
    const dot_fn dot = NULL;
#else
    const dot_fn dot = METHOD == RVV ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0;
#endif
    for (int index = 0; index < LAYER_COUNT; ++index) {
        const struct layer *w = &layers[index];
        for (int lane = 0; lane < batch; ++lane) {
            uint64_t start = cycle();
            rms_norm(normalized, x[lane], w->attn_norm);
            start = mark(NORM, start);
            quantize(normalized, activation, DIM);
            memcpy(qkv_input + lane * INPUT_BLOCKS, activation, INPUT_BLOCKS * sizeof(*qkv_input));
            mark(QUANT, start);
        }
        project_qkv(index, batch, repetitions, dot);
        for (int lane = 0; lane < batch; ++lane) {
            const int position = pos + lane;
            float *hidden = x[lane];
            float *q = qkv + lane * 3 * DIM;
            attention_for_token(index, position, q, dot);
            uint64_t start = cycle();
            quantize(attention, activation, DIM);
            start = mark(QUANT, start);
            project_weight(dot, projected, w->attn_output, activation, DIM, DIM);
            start = mark(OUTPUT, start);
            for (int j = 0; j < DIM; ++j) {
                hidden[j] += projected[j];
            }
            start = cycle();
            rms_norm(normalized, hidden, w->ffn_norm);
            start = mark(NORM, start);
            quantize(normalized, activation, DIM);
            start = mark(QUANT, start);
            project_weight(dot, gate, w->ffn_gate, activation, DIM, HIDDEN);
            start = mark(GATE, start);
            project_weight(dot, up, w->ffn_up, activation, DIM, HIDDEN);
            start = mark(UP, start);
            for (int j = 0; j < HIDDEN; ++j) {
                const float silu = gate[j] * (1.0f / (1.0f + expf(-gate[j])));
                gate[j] = silu * up[j];
            }
            start = mark(SWIGLU, start);
            quantize(gate, activation, HIDDEN);
            start = mark(QUANT, start);
            project_weight(dot, projected, w->ffn_down, activation, HIDDEN, DIM);
            mark(DOWN, start);
            for (int j = 0; j < DIM; ++j) {
                hidden[j] += projected[j];
            }
#ifndef RTL_MEASURE
            if (index == 0) {
                for (int i = 0; i < CHECK_COUNT; ++i) {
                    if (check_positions[i] == position) {
                        float *trace = result->traces[i];
                        memcpy(trace, q, 3 * DIM * sizeof(float));
                        memcpy(trace + 3 * DIM, attention, DIM * sizeof(float));
                        memcpy(trace + 4 * DIM, hidden, DIM * sizeof(float));
                    }
                }
            }
#endif
        }
    }
}

static void load_embedding(int lane, int token)
{
#ifdef MIXED_PRECISION
    embed_mixed(x[lane], embeddings, token);
#else
    const block_q8_0 *row = embeddings + token * (DIM / QK8_0);
    dequantize_row_q8_0(row, x[lane], DIM);
#endif
}

#ifndef RTL_MEASURE
static int classify(int lane)
{
    rms_norm(normalized, x[lane], output_norm);
    quantize(normalized, activation, DIM);
    project_weight(METHOD == RVV ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0,
                   logits, classifier, activation, DIM, VOCAB);
    int token = 0;
    for (int i = 1; i < VOCAB; ++i) {
        if (logits[i] > logits[token]) {
            token = i;
        }
    }
    return token;
}

void run(void)
{
#ifdef MIXED_MEASURE
    static const char *const names[MIXED_STAGES] = {"embed", "square", "up", "down", "vocab"};
    uint64_t totals[GENERATE], parts[GENERATE][MIXED_STAGES];
    int tokens[GENERATE];
    int token = prompt_tokens[0];
    for (int step = 0; step < GENERATE; ++step) {
        memset(projection_cycles, 0, sizeof(projection_cycles));
        uint64_t start = cycle();
        load_embedding(0, token);
        forward(step, 1, 1);
        token = classify(0);
        totals[step] = cycle() - start;
        tokens[step] = token;
        memcpy(parts[step], projection_cycles, sizeof(projection_cycles));
    }
    for (int step = 0; step < GENERATE; ++step) {
        report("context", step + 1);
        report("cycles", totals[step]);
        report("top1", tokens[step]);
        for (int i = 0; i < MIXED_STAGES; ++i) {
            report(names[i], parts[step][i]);
        }
    }
#else
#ifdef MIXED_CHECK
    check_weights();
    result->checked_blocks = checked_blocks;
    result->checked_rows = checked_rows;
#endif
    int next = 0;
    uint32_t prefill_calls = 0;
    for (int pos = 0; pos < PROMPT_COUNT;) {
        const int remaining = PROMPT_COUNT - pos;
        const int batch = remaining < PROMPT_BATCH ? remaining : PROMPT_BATCH;
        for (int lane = 0; lane < batch; ++lane) {
            load_embedding(lane, prompt_tokens[pos + lane]);
        }
        forward(pos, batch, remaining / batch);
        ++prefill_calls;
        for (int lane = 0; lane < batch; ++lane) {
            int captured = 0;
            for (int i = 0; i < CHECK_COUNT; ++i) {
                if (check_positions[i] == pos + lane) {
                    next = classify(lane);
                    memcpy(result->logits[i], logits, sizeof(logits));
                    captured = 1;
                }
            }
            if (!captured && GENERATE && pos + lane == PROMPT_COUNT - 1) {
                next = classify(lane);
            }
        }
        pos += batch;
    }
    result->count = 0;
    result->prefill_calls = prefill_calls;
    result->prefill_max_batch = PROMPT_COUNT < PROMPT_BATCH ? PROMPT_COUNT : PROMPT_BATCH;
    result->prefill_outer = outer_batches;
    for (int i = 0; i < GENERATE; ++i) {
        result->generated[i] = next;
        result->count = i + 1;
        if (next == EOS_TOKEN || i + 1 == GENERATE) {
            break;
        }
        load_embedding(0, next);
        forward(PROMPT_COUNT + i, 1, 1);
        next = classify(0);
    }
    result->decode_outer = outer_batches - result->prefill_outer;
#endif
    finish();
}
#endif
#if defined(RTL_MEASURE) || defined(MIXED_MEASURE)
static void uart_byte(char value)
{
    volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
    while (uart[8] & 8) {
    }
    uart[4] = value;
}

static void report(const char *label, uint64_t value)
{
    for (const char *p = label; *p; ++p) {
        uart_byte(*p);
    }
    uart_byte('=');
    char digits[20];
    size_t count = 0;
    do {
        digits[count++] = '0' + value % 10;
        value /= 10;
    } while (value);
    while (count) {
        uart_byte(digits[--count]);
    }
    uart_byte('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}

#ifdef RTL_MEASURE
void run(void)
{
#ifdef GATE_ONLY
    memcpy(activation, gate_input, DIM / QK8_0 * sizeof(block_q8_0));
    const uint64_t start = cycle();
    project(ggml_vec_dot_q8_0_q8_0, gate, layers[0].ffn_gate, activation, DIM, HIDDEN);
    const uint64_t cycles = cycle() - start;
    if (memcmp(gate, gate_expected, sizeof(gate))) {
        BAD();
    }
    report("cycles", cycles);
#else
    if (POSITION) {
#ifdef VECTOR_HISTORY
        memcpy(keys[0], seed_key, sizeof(keys[0]));
#else
        memcpy(keys[0], seed_key, POSITION * sizeof(keys[0][0]));
#endif
        memcpy(values[0], seed_value, POSITION * sizeof(values[0][0]));
    }
#ifdef ATTENTION_ONLY
    memcpy(qkv, attention_input, 3 * DIM * sizeof(float));
    const uint64_t start = cycle();
    attention_for_token(0, POSITION, qkv, ggml_vec_dot_q8_0_q8_0);
    const uint64_t cycles = cycle() - start;
    for (int j = 0; j < DIM; ++j) {
        const float expected = expected_attention[j];
        if (!(fabsf(attention[j] - expected) <= 0.00002f + 0.00002f * fabsf(expected))) {
            BAD();
        }
    }
#else
    if (READY_WEIGHTS) {
        qkv_pack_rvv(layers[0].qkv, packed);
        packed_ready = 1;
    }
    for (int lane = 0; lane < MEASURE_BATCH; ++lane) {
        load_embedding(lane, lane);
    }
    const uint64_t start = cycle();
    forward(POSITION, MEASURE_BATCH, 1);
    const uint64_t cycles = cycle() - start;
    for (int lane = 0; lane < MEASURE_BATCH; ++lane) {
        for (int j = 0; j < DIM; ++j) {
            const float expected = expected_hidden[lane * DIM + j];
            if (!(fabsf(x[lane][j] - expected) <= 0.00002f + 0.00002f * fabsf(expected))) {
                BAD();
            }
        }
    }
#endif
    const char *const names[] = {
        "norm", "quant", "q", "k", "v", "qkv", "rope", "cache_write", "query_quant",
        "score", "softmax", "value", "output", "gate", "up", "swiglu", "down",
    };
    report("cycles", cycles);
#ifdef COMPACT_ATTENTION_REPORT
    report("kv_bytes_per_token", sizeof(keys[0]) / CONTEXT + sizeof(values[0][0]));
    for (int i = ROPE; i <= VALUE; ++i) {
        report(names[i], elapsed[i]);
    }
#else
    report("pack", pack_cycles);
    report("outer_batches", outer_batches);
    report("batch", MEASURE_BATCH);
    report("history_start", POSITION);
    report("kv_bytes_per_token", sizeof(keys[0][0]) + sizeof(values[0][0]));
    for (int i = 0; i < STAGES; ++i) {
        report(names[i], elapsed[i]);
    }
#endif
#endif
    finish();
}
#endif
#endif
