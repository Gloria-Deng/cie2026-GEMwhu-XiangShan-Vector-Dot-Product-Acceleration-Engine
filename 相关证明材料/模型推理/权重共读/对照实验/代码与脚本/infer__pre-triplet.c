#include <math.h>
#include <stdint.h>
#include <string.h>
#include <riscv_vector.h>

#define GGML_COMMON_DECL_C
#include "ggml-common.h"
#include "ggml-impl.h"
#include "ggml-quants.h"
#include "qkv.h"
#ifdef PHASE_RUNTIME
#include "../../../../llvm/projection/projection.h"
#endif
#ifdef SPECULATIVE_EXIT
#include "../../qkv_batch/outer4/q8_outer4.h"
void q8_outer4_classifier(const qkv_q8_block *, const qkv_q8_block *, float *, size_t);
#endif
#if defined(PAIRED_PROJECT) || defined(BATCHED_QK) || defined(INTEGER_PV) || defined(SPECULATIVE_EXIT)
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
#ifdef SMALL_TABLE20
#include "scale20.h"
#else
#define SCALE20(h) ggml_table_f32_f16[(h)]
#endif
#ifdef VOCAB_ALIGNED
extern const unsigned char embeddings[] __attribute__((aligned(4)));
#endif
#ifdef GROUPED_VOCAB
#include "sequence20.h"
#elif defined(DENSE_FOUR_VOCAB)
#ifdef FULL_OUTER20
#include "outer20.h"
#else
#include "dense20.h"
#endif
#endif

#ifdef SILU20
#include "silu.h"
#endif
#ifdef EOS_TOKEN
static inline int end_token(int token)
{
#ifdef STORY_SEPARATOR
    if (token == STORY_SEPARATOR) return 1;
#endif
    return token == EOS_TOKEN;
}
#endif

enum { RVV, DOT, OUTER, AUTO, FIXED, ORIGINAL, ADAPTIVE };
enum { TRACE_COUNT = 5 * DIM };
enum { INPUT_BLOCKS = DIM / QK8_0 };
_Static_assert(sizeof(qkv_q8_block) == sizeof(block_q8_0), "Q8_0 layout");
enum {
    NORM, QUANT, Q, K, V, QKV, ROPE, CACHE_WRITE, QUERY_QUANT, SCORE,
    SOFTMAX, VALUE, OUTPUT, GATE, UP, SWIGLU, DOWN,
#ifdef DECODE_STUDY
    ATTENTION_TOTAL, FIRST_LAYER, ALL_LAYERS, FINAL_NORM,
#endif
    STAGES,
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

#ifdef CLIENTS20
#include "requests20.h"
#ifdef DECODE_BATCH20
static int decode_step20;
static const int *decode_owner20;
#endif
#ifdef VECTOR_HISTORY
static float keys[LAYER_COUNT][HEADS][HEAD_DIM][SLOTS20];
static int history_base20;
#else
static key_head key_pool[LAYER_COUNT][SLOTS20][HEADS], (*keys[LAYER_COUNT])[HEADS];
#endif
static value_head value_pool[LAYER_COUNT][SLOTS20][HEADS], (*values[LAYER_COUNT])[HEADS];
#else
#ifdef VECTOR_HISTORY
static float keys[LAYER_COUNT][HEADS][HEAD_DIM][CONTEXT];
enum { history_base20 = 0 };
#else
static key_head keys[LAYER_COUNT][CONTEXT][HEADS];
#endif
static value_head values[LAYER_COUNT][CONTEXT][HEADS];
#endif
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
#ifdef PHASE_RUNTIME
static q8_outer4_block phase_packed[Q8_OUTER4_BLOCKS] __attribute__((aligned(64)));
static q8_weight_state phase_weights = {.rvv = packed, .outer4 = phase_packed};
static q8_method phase_method;
static q8_method phase_first_method;
static uint64_t phase_first_cycles;
#endif

#if !defined(RTL_MEASURE) || defined(DECODE_STUDY)
#if !defined(RTL_MEASURE)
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
#ifdef COMPACT_DECODE
    uint32_t draft_tokens, accepted_tokens, verification_batches;
#ifdef BATCH_PROFILE
    struct batch_cost {
        uint32_t pos, width, kept, attempts, begin, end, tail_begin, tail_end, head_end;
        uint32_t prefix[4], draft[3];
        float margin[3];
        uint32_t tokens[4], next;
    } cost[GENERATE];
#endif
#endif
};
#ifdef COMPACT_DECODE
struct sequence_output compact_result;
static struct sequence_output *const result = &compact_result;
#else
static struct sequence_output *const result = (void *)0x85000000;
#endif
#endif
#ifdef MIXED_LEGAL_ONLY
static float logits[LEGAL_CAPACITY];
#else
static float logits[VOCAB];
#endif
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
#ifdef PHASE_RUNTIME
    __asm__ volatile("fence rw,rw\n\tcsrw mscratch, zero\n\trdcycle %0\n\tcsrw mscratch, zero\n\tfence rw,rw"
                     : "=r"(value) :: "memory");
#else
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw"
                     : "=r"(value) :: "memory");
#endif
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

static void quantize(const float *in, block_q8_0 *out, int count);
#include "attention_integer.h"

static void rms_norm(float *output, const float *input, const float *weight)
{
    double squares = 0.0;
#ifdef RMS_Q8
    block_q8_0 blocks[INPUT_BLOCKS];
    quantize(input, blocks, DIM);
    for (int b = 0; b < INPUT_BLOCKS; ++b) {
        const double scale = SCALE20(blocks[b].d);
        squares += (scale * scale) * square_q8_block(blocks[b].qs);
    }
#elif defined(VECTOR_NORM)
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
                const float scale = SCALE20(input[b].d);
                sum0 += products.first * (SCALE20(first[b].d) * scale);
                sum1 += products.second * (SCALE20(second[b].d) * scale);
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

#ifdef VECTOR_AUX
static inline void quantize_vector_block(const float *in, block_q8_0 *out, size_t vl)
{
    const vfloat32m1_t seed = __riscv_vfmv_s_f_f32m1(0.0f, 1);
    const vfloat32m8_t input = __riscv_vle32_v_f32m8(in, vl);
    const vfloat32m8_t absolute = __riscv_vfabs_v_f32m8(input, vl);
    const float amax = __riscv_vfmv_f_s_f32m1_f32(
        __riscv_vfredmax_vs_f32m8_f32m1(absolute, seed, vl));
    const float scale = amax / 127.0f;
    const float inverse = scale ? 1.0f / scale : 0.0f;
    out->d = GGML_FP32_TO_FP16(scale);

    const vfloat32m8_t scaled = __riscv_vfmul_vf_f32m8(input, inverse, vl);
#ifdef RMM20
    const vint16m4_t half = __riscv_vfncvt_x_f_w_i16m4_rm(scaled, __RISCV_FRM_RMM, vl);
#else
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
#endif
    __riscv_vse8_v_i8m2(out->qs, __riscv_vncvt_x_x_w_i8m2(half, vl), vl);
}
#endif

static void quantize(const float *in, block_q8_0 *out, int count)
{
#ifdef VECTOR_AUX
    for (int b = 0; b < count / QK8_0; ++b) {
        quantize_vector_block(in + b * QK8_0, out + b, QK8_0);
    }
#else
    quantize_row_q8_0_ref(in, out, count);
#endif
}

#ifdef MIXED_PRECISION
#include "mixed_project.h"
#define project_weight(dot, ...) project_mixed(__VA_ARGS__)
#elif defined(STRIPE20)
#include "stripe.h"
#ifdef SHARE_QKV20
#include "prefill.h"
#endif
#define project_weight(dot, ...) stripe_project(__VA_ARGS__,ggml_table_f32_f16)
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
    const int tail_width = HEAD_DIM - QK8_0;
#ifdef SHORT_Q8_TAIL
    quantize_vector_block(in, out, QK8_0);
    quantize_vector_block(in + QK8_0, out + 1, tail_width);
    memset(out[1].qs + tail_width, 0, QK8_0 - tail_width);
#else
    float tail[QK8_0] = {0};
    memcpy(tail, in + QK8_0, tail_width * sizeof(float));
    quantize(in, out, QK8_0);
    quantize(tail, out + 1, QK8_0);
#endif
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
            __riscv_vsse32_v_f32m4(&keys[layer][h][j][history_base20 + pos], sizeof(keys[0][0][0]), data, vl);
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
#if defined(VALUE_THREE20) && CACHE_MODE == 0
    const size_t vl = __riscv_vsetvl_e32m4(16);
    vfloat32m4_t a = __riscv_vfmv_v_f_f32m4(0.0f, vl);
    vfloat32m4_t b = a, c = a;
    for (int t = 0; t <= pos; ++t) {
        const float *v = values[layer][t][head];
        const float weight = scores[t];
        a = __riscv_vfadd_vv_f32m4(a, __riscv_vfmul_vf_f32m4(__riscv_vle32_v_f32m4(v, vl), weight, vl), vl);
        b = __riscv_vfadd_vv_f32m4(b, __riscv_vfmul_vf_f32m4(__riscv_vle32_v_f32m4(v+16, vl), weight, vl), vl);
        c = __riscv_vfadd_vv_f32m4(c, __riscv_vfmul_vf_f32m4(__riscv_vle32_v_f32m4(v+32, vl), weight, vl), vl);
    }
    __riscv_vse32_v_f32m4(output, a, vl);
    __riscv_vse32_v_f32m4(output+16, b, vl);
    __riscv_vse32_v_f32m4(output+32, c, vl);
#elif defined(VECTOR_AUX) || defined(VALUE_TWO20)
    for (size_t j = 0, vl; j < HEAD_DIM; j += vl) {
        const size_t count = j == 0 ? 32 : 16;
        vl = __riscv_vsetvl_e32m8(count);
        vfloat32m8_t sum = __riscv_vfmv_v_f_f32m8(0.0f, vl);
        for (int t = 0; t <= pos; ++t) {
#if CACHE_MODE == 2
            const block_q8_0 *v = &values[layer][t][head][j / 32];
            const vint8m2_t bytes = __riscv_vle8_v_i8m2(v->qs, vl);
            const vint32m8_t wide = __riscv_vsext_vf4_i32m8(bytes, vl);
#ifdef FUSED_VALUE_SCALE
            const vfloat32m8_t data = __riscv_vfcvt_f_x_v_f32m8(wide, vl);
            const float weight = scores[t] * SCALE20(v->d);
#else
            const vfloat32m8_t data = __riscv_vfmul_vf_f32m8(
                __riscv_vfcvt_f_x_v_f32m8(wide, vl), SCALE20(v->d), vl);
            const float weight = scores[t];
#endif
#else
            const vfloat32m8_t data = __riscv_vle32_v_f32m8(values[layer][t][head] + j, vl);
            const float weight = scores[t];
#endif
            sum = __riscv_vfadd_vv_f32m8(sum, __riscv_vfmul_vf_f32m8(data, weight, vl), vl);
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
            const float scale = SCALE20(v[b].d);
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
            const vfloat32m4_t k = __riscv_vle32_v_f32m4(&keys[layer][head][j][history_base20 + t], vl);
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

#ifdef BATCHED_QK
static float score_q8_pairs(int layer, int pos, int head, const block_q8_0 query[2])
{
#ifdef REPEAT_QUERY_SCALES
    const volatile block_q8_0 *scales = query;
    const volatile float *scale_table = ggml_table_f32_f16;
#define QUERY_SCALE(block) scale_table[scales[block].d]
#else
    const float d0 = SCALE20(query[0].d);
    const float d1 = SCALE20(query[1].d);
#define QUERY_SCALE(block) d##block
#endif
    float maximum = -INFINITY;
    int t = 0;
    for (; t < pos; t += 2) {
        const block_q8_0 *first = keys[layer][t][head];
        const block_q8_0 *second = keys[layer][t + 1][head];
        const dot_pair full = vdotacc_pair_dot(first[0].qs, second[0].qs, query[0].qs);
        const dot_pair tail = dot16_pair(first[1].qs, second[1].qs, query[1].qs);
        scores[t] = (full.first * (SCALE20(first[0].d) * QUERY_SCALE(0)) +
                     tail.first * (SCALE20(first[1].d) * QUERY_SCALE(1))) * ATTENTION_SCALE;
        scores[t + 1] = (full.second * (SCALE20(second[0].d) * QUERY_SCALE(0)) +
                         tail.second * (SCALE20(second[1].d) * QUERY_SCALE(1))) * ATTENTION_SCALE;
        maximum = fmaxf(maximum, fmaxf(scores[t], scores[t + 1]));
    }
    if (t <= pos) {
        const block_q8_0 *key = keys[layer][t][head];
        const dot_pair tail = dot16_pair(key[1].qs, key[1].qs, query[1].qs);
        const float full = vdotacc_dot(key[0].qs, query[0].qs) *
                           (SCALE20(key[0].d) * QUERY_SCALE(0));
        scores[t] = (full + tail.first * (SCALE20(key[1].d) * QUERY_SCALE(1))) * ATTENTION_SCALE;
        maximum = fmaxf(maximum, scores[t]);
    }
#undef QUERY_SCALE
    return maximum;
}
#endif

static void attend(int layer, int pos, const float *query, dot_fn dot)
{
#if defined(FUSED_VALUE_SCALE) || defined(SINGLE_TOKEN_ATTENTION)
    if (pos == 0) {
        const uint64_t start = cycle();
        scores[0] = 1.0f;
        for (int h = 0; h < HEADS; ++h) {
            accumulate_values(attention + h * HEAD_DIM, layer, pos, h);
        }
        mark(VALUE, start);
        return;
    }
#endif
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
#elif defined(BATCHED_QK)
        const float maximum = score_q8_pairs(layer, pos, h, qblocks);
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
#ifdef INTEGER_SOFTMAX
        softmax_fixed(pos + 1, maximum);
#elif defined(SOFT20)
        softmax20(scores,pos+1,maximum);
#else
        float total = 0.0f;
        for (int t = 0; t <= pos; ++t) {
            scores[t] = expf(scores[t] - maximum);
            total += scores[t];
        }
        for (int t = 0; t <= pos; ++t) {
            scores[t] /= total;
        }
#endif
        start = mark(SOFTMAX, start);
#ifdef INTEGER_PV
        accumulate_values_integer(output, layer, pos, h);
#else
        accumulate_values(output, layer, pos, h);
#endif
        mark(VALUE, start);
    }
}

static void attention_for_token(int layer, int pos, float *q, dot_fn dot)
{
    float *k = q + DIM, *v = k + DIM;
    uint64_t start = cycle();
#ifdef DECODE_STUDY
    const uint64_t begin = start;
#endif
    rotate(q, k, pos);
    start = mark(ROPE, start);
    write_cache(layer, pos, k, v);
    mark(CACHE_WRITE, start);
    attend(layer, pos, q, dot);
#ifdef DECODE_STUDY
    mark(ATTENTION_TOTAL, begin);
#endif
}

static void project_qkv(int layer, int batch, int repetitions, dot_fn dot, int verifying)
{
#ifdef STRIPE_QKV20
#ifdef SHARE_QKV20
    if (batch>=2 && batch<=4) {
        prefill_project(qkv,layers[layer].qkv,qkv_input,batch,ggml_table_f32_f16);
        return;
    }
#endif
    for (int lane=0;lane<batch;lane++)
        stripe_project(qkv+lane*3*DIM,layers[layer].qkv,qkv_input+lane*INPUT_BLOCKS,
                       DIM,3*DIM,ggml_table_f32_f16);
    return;
#endif
#ifdef SPECULATIVE_EXIT
    if (verifying && batch > 1) {
        q8_outer4_project_ggml(layers[layer].qkv, qkv_input, qkv, batch);
        ++outer_batches;
        return;
    }
#else
    (void)verifying;
#endif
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
#ifdef PHASE_RUNTIME
    if (layer == 0 && METHOD >= FIXED) {
        if (METHOD == ADAPTIVE) {
            phase_method = q8_project_adaptive(weight, qkv_input, qkv, QKV_ROWS, DIM, batch,
                                                Q8_DOT16_OUTER4, &phase_weights, repetitions);
        } else if (METHOD == ORIGINAL) {
            phase_method = q8_project_auto(weight, qkv_input, qkv, QKV_ROWS, DIM, batch, Q8_DOT16,
                                            packed_ready ? packed : NULL, packed, repetitions);
            packed_ready |= phase_method == Q8_PACK_AND_OUTER;
        } else if (batch >= 4) {
            phase_method = packed_ready ? Q8_RVV_OUTER : Q8_PACK_AND_OUTER;
            if (!packed_ready) {
                qkv_pack_rvv(weight, packed);
                packed_ready = 1;
            }
            qkv_project_rvv(packed, qkv_input, qkv, batch);
        } else {
            phase_method = Q8_HAND_DOT16;
            qkv_project_dot16(weight, qkv_input, qkv, batch);
        }
        outer_batches += phase_method == Q8_RVV_OUTER || phase_method == Q8_PACK_AND_OUTER ||
            phase_method == Q8_OUTER4_RAW || phase_method == Q8_OUTER4_READY ||
            phase_method == Q8_OUTER4_PACK;
        mark(QKV, start);
        return;
    }
#endif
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

#ifdef FLEX20
#include "ffn20.h"
#endif

static void forward_layers(int pos, int batch, int repetitions, int first, int end)
{
#ifdef DECODE_STUDY
    const uint64_t begin = cycle();
#endif
#ifdef MIXED_PRECISION
    const dot_fn dot = NULL;
#else
    const dot_fn dot = METHOD == RVV ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0;
#endif
    for (int index = first; index < end; ++index) {
        const struct layer *w = &layers[index];
        for (int lane = 0; lane < batch; ++lane) {
            uint64_t start = cycle();
            rms_norm(normalized, x[lane], w->attn_norm);
            start = mark(NORM, start);
            quantize(normalized, activation, DIM);
#ifdef DIRECT_INPUT20
            if (packed_width20(batch)) put_input20(qkv_input, activation, lane, batch);
            else
#endif
            memcpy(qkv_input + lane * INPUT_BLOCKS, activation, INPUT_BLOCKS * sizeof(*qkv_input));
            mark(QUANT, start);
        }
        project_qkv(index, batch, repetitions, dot, first != 0);
        for (int lane = 0; lane < batch; ++lane) {
            int position = pos + lane;
#ifdef DECODE_BATCH20
            if (decode_step20) {
                const int c = decode_owner20[lane];
                position = prompt_len20[c] + decode_step20 - 1;
                history_base20 = offset20[c];
                values[index] = value_pool[index] + history_base20;
            }
#endif
            float *hidden = x[lane];
            float *q = qkv + lane * 3 * DIM;
            attention_for_token(index, position, q, dot);
            uint64_t start = cycle();
            quantize(attention, activation, DIM);
#ifdef FLEX20
            if (packed_width20(batch)) {
                put_input20(qkv_input, activation, lane, batch);
                continue;
            }
#endif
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
#ifdef SILU20
            silu20(gate,up,HIDDEN);
#else
            for (int j = 0; j < HIDDEN; ++j) {
                const float silu = gate[j] * (1.0f / (1.0f + expf(-gate[j])));
                gate[j] = silu * up[j];
            }
#endif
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
#ifdef FLEX20
        if (batch == 4) finish_group20(w,4);
#ifdef TILEPAIR18
        if (batch == 2) finish_group20(w,2);
#endif
#endif
#ifdef DECODE_STUDY
        if (index == 0) {
            mark(FIRST_LAYER, begin);
        }
#endif
    }
#ifdef DECODE_STUDY
    mark(ALL_LAYERS, begin);
#endif
}

static void forward(int pos, int batch, int repetitions)
{
    forward_layers(pos, batch, repetitions, 0, LAYER_COUNT);
}

static void load_embedding(int lane, int token)
{
#ifdef GROUPED_VOCAB
    embed20(x[lane],token);
#elif defined(DENSE_FOUR_VOCAB)
    dense_embed20(x[lane],token);
#elif defined(MIXED_PRECISION)
    embed_mixed(x[lane], embeddings, token);
#else
    const block_q8_0 *row = embeddings + token * (DIM / QK8_0);
    dequantize_row_q8_0(row, x[lane], DIM);
#endif
}

#if !defined(RTL_MEASURE) || defined(DECODE_STUDY)
#ifdef MIXED_STORY_RAG
#include "story_rag.h"
#elif defined(MIXED_STORY_GRAMMAR)
static int story_vocabulary(int position, const uint16_t **rows)
{
    *rows = legal_tokens + legal_offsets[position];
    return legal_offsets[position + 1] - legal_offsets[position];
}
#endif

#ifndef MIXED_STORY_GRAMMAR
static int greedy(const float *row)
{
    int best = 0;
    for (int id = 1; id < VOCAB; ++id) {
        if (row[id] > row[best]) {
            best = id;
        }
    }
    return best;
}
#endif

static int classify(int lane, int position)
{
#ifdef DECODE_STUDY
    const uint64_t start = cycle();
#endif
    rms_norm(normalized, x[lane], output_norm);
#ifdef DECODE_STUDY
    mark(FINAL_NORM, start);
#endif
    quantize(normalized, activation, DIM);
#ifdef MIXED_STORY_GRAMMAR
    const uint16_t *legal;
    const int count = story_vocabulary(position, &legal);
#ifdef MIXED_LEGAL_ONLY
    const uint64_t vocabulary_start = cycle();
    project_rows(logits, classifier, activation, DIM / QK8_0, count, legal);
    projection_cycles[VOCAB_CYCLES] += cycle() - vocabulary_start;
#else
    project_mixed(logits, classifier, activation, DIM, VOCAB);
#endif
    const uint64_t select_start = cycle();
    int best = 0;
    for (int i = 1; i < count; ++i) {
#ifdef MIXED_LEGAL_ONLY
        if (logits[i] > logits[best]) best = i;
#else
        if (logits[legal[i]] > logits[legal[best]]) best = i;
#endif
    }
    projection_cycles[SELECT_CYCLES] += cycle() - select_start;
    return legal[best];
#elif defined(GROUPED_VOCAB)
    for (int i=0;i<CHECK_COUNT;++i)
        if (check_positions[i]==position) return capture20(activation,logits);
    return grouped20(activation,1);
#elif defined(DENSE_FOUR_VOCAB)
    (void)position;
#ifdef FULL_OUTER20
    return outer20(activation);
#else
    return full17(dense20,(const block17 *)activation,ggml_table_f32_f16).token;
#endif
#else
    (void)position;
    project_weight(METHOD == RVV ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0,
                   logits, classifier, activation, DIM, VOCAB);
    return greedy(logits);
#endif
}
#endif

#if defined(COMPACT_DECODE) && !defined(RTL_MEASURE)
static void capture_decode_scores(int position, const float *scores_row)
{
    for (int i = 0; i < CHECK_COUNT; ++i) {
        if (check_positions[i] == position) {
            memcpy(result->logits[i], scores_row, VOCAB * sizeof(float));
        }
    }
}
#endif

#ifdef BATCH_PROFILE
_Static_assert(sizeof(struct batch_cost)==96, "per-batch output layout");
static inline uint32_t retired(void) {
    unsigned long value;
    __asm__ volatile("rdinstret %0" : "=r"(value) :: "memory");
    return (uint32_t)value;
}
#define PROFILE(...) do { __VA_ARGS__; } while (0)
#else
#define PROFILE(...) ((void)0)
#endif

#ifdef SPECULATIVE_EXIT
enum { VERIFY_LANES = 4, DRAFT_CANDIDATES = 256 };
static float draft_hidden[VERIFY_LANES][DIM];
#ifndef GROUPED_VOCAB
static float verify_logits[VERIFY_LANES * VOCAB];
#endif

struct draft_candidate {
    float score;
    int token;
};

static float draft_block_energy(const block_q8_0 *block)
{
    const float scale = SCALE20(block->d);
    return (scale * scale) * vdotacc_dot(block->qs, block->qs);
}

static int draft_next_token(float *margin)
{
    rms_norm(normalized, x[0], output_norm);
    quantize(normalized, activation, DIM);

    int high = 0, second = 1;
    float high_energy = draft_block_energy(activation);
    float second_energy = draft_block_energy(activation + 1);
    if (second_energy > high_energy) {
        high = 1;
        second = 0;
        const float energy = high_energy;
        high_energy = second_energy;
        second_energy = energy;
    }
    for (int b = 2; b < INPUT_BLOCKS; ++b) {
        const float energy = draft_block_energy(activation + b);
        if (energy > high_energy) {
            second = high;
            second_energy = high_energy;
            high = b;
            high_energy = energy;
        } else if (energy > second_energy) {
            second = b;
            second_energy = energy;
        }
    }
#ifdef GROUPED_VOCAB
    int offset[INPUT_BLOCKS];
    for (int b=0;b<INPUT_BLOCKS;++b) offset[b]=offset20(activation+b);
#else
    const float scale_high = SCALE20(activation[high].d);
    const float scale_second = SCALE20(activation[second].d);

#endif
    
    struct draft_candidate heap[DRAFT_CANDIDATES];
    for (int i = 0; i < DRAFT_CANDIDATES; ++i) {
        heap[i] = (struct draft_candidate){-INFINITY, 0};
    }
    for (int token = 0; token < VOCAB; ++token) {
#ifdef GROUPED_VOCAB
        const float score=part20(token,high,activation,offset[high])+
                          part20(token,second,activation,offset[second]);
#else
        const block_q8_0 *row = classifier + token * INPUT_BLOCKS;
        const float first = vdotacc_dot(row[high].qs, activation[high].qs) *
                            (SCALE20(row[high].d) * scale_high);
        const float score = first + vdotacc_dot(row[second].qs, activation[second].qs) *
                                   (SCALE20(row[second].d) * scale_second);
#endif
        if (score <= heap[0].score) {
            continue;
        }
        int index = 0;
        for (int child = 1; child < DRAFT_CANDIDATES; child = 2 * index + 1) {
            if (child + 1 < DRAFT_CANDIDATES && heap[child + 1].score < heap[child].score) {
                ++child;
            }
            if (score <= heap[child].score) {
                break;
            }
            heap[index] = heap[child];
            index = child;
        }
        heap[index] = (struct draft_candidate){score, token};
    }

    int best = 0;
    float best_score = -INFINITY, runner_up = -INFINITY;
    for (int i = 0; i < DRAFT_CANDIDATES; ++i) {
        const int token = heap[i].token;
        float score;
#ifdef GROUPED_VOCAB
        score=0;
        for (int b=0;b<INPUT_BLOCKS;++b) score+=part20(token,b,activation,offset[b]);
#else
        ggml_vec_dot_q8_0_q8_0(DIM, &score, 0, classifier + token * INPUT_BLOCKS,
                               0, activation, 0, 1);
#endif
        if (score > best_score || (score == best_score && token < best)) {
            runner_up = best_score;
            best_score = score;
            best = token;
        } else if (score > runner_up) {
            runner_up = score;
        }
    }
    *margin = best_score - runner_up;
    return best;
}

#ifdef COST_PROPOSALS
static int proposal_debt(int pos, int width, int kept, int attempts)
{
    const int single = 15800 + 30 * pos;
    const int work = width * (6300 + 30 * pos) + 5050 + 1490 * width +
                     288 * kept + 1690 * attempts;
    return work * 4 > 5 * kept * single ? work - kept * single : 0;
}
#endif

static void generate_speculatively(int next)
{
#ifdef COST_PROPOSALS
    int debt = 0;
#endif
    for (int generated = 0; generated < GENERATE;) {
        const int pos = PROMPT_COUNT + generated;
        const int remaining = GENERATE - generated;
        if (end_token(next) || remaining == 1) {
            result->generated[generated++] = next;
            result->count = generated;
            break;
        }
#ifdef BATCH_PROFILE
        struct batch_cost *c=&result->cost[generated];
        c->begin=retired(); c->pos=pos; c->tokens[0]=next;
#endif
        if (remaining == 2) {
            PROFILE(c->width=c->kept=1; c->tail_begin=retired());
            result->generated[generated++] = next;
            load_embedding(0, next);
            forward(pos, 1, 1);
            PROFILE(c->tail_end=retired());
            next = classify(0, pos);
            PROFILE(c->head_end=c->end=retired(); c->next=next);
            capture_decode_scores(pos, logits);
            result->generated[generated++] = next;
            result->count = generated;
            break;
        }

        int limit = remaining > VERIFY_LANES ? VERIFY_LANES : remaining - 1;
#ifdef COST_PROPOSALS
        const int begin = generated;
        int attempts = 0;
        if (debt > 0) {
            limit = 1;
            debt -= 15800 + 30 * pos;
        }
#endif
#ifdef EARLY_OUTPUT
        
        volatile struct sequence_output *out = result;
        out->generated[generated] = next;
        out->count = generated + 1;
#endif
        int candidate[VERIFY_LANES] = {next};
        int batch = 0;
        while (batch < limit) {
#ifdef BATCH_PROFILE
            uint32_t t=retired();
            c->tokens[batch]=candidate[batch];
#endif
            load_embedding(0, candidate[batch]);
            forward_layers(pos + batch, 1, 1, 0, SPECULATIVE_EXIT);
            memcpy(draft_hidden[batch], x[0], sizeof(x[0]));
            PROFILE(c->prefix[batch]=retired()-t);
            if (++batch == limit) {
                break;
            }
            float margin;
            PROFILE(t=retired());
            const int guess = draft_next_token(&margin);
            PROFILE(c->draft[batch-1]=retired()-t; c->margin[batch-1]=margin; ++c->attempts);
#ifdef COST_PROPOSALS
            ++attempts;
            if (margin < (pos >= 32 ? COST_MARGIN : 0.5f)) break;
            if (pos >= 32 && margin < 3.0f) limit = batch + 1;
#elif !defined(FIXED_PROPOSALS)
            if (margin < 0.5f) {
                break;
            }
#endif
            candidate[batch] = guess;
        }
        PROFILE(c->width=batch; c->tail_begin=retired());
        if (batch == 1) {
#ifdef EARLY_OUTPUT
            ++generated;
#else
            result->generated[generated++] = next;
            result->count = generated;
#endif
            forward_layers(pos, 1, 1, SPECULATIVE_EXIT, LAYER_COUNT);
            PROFILE(c->tail_end=retired());
            next = classify(0, pos);
            PROFILE(c->head_end=c->end=retired(); c->kept=1; c->next=next);
            capture_decode_scores(pos, logits);
            continue;
        }
        result->draft_tokens += batch - 1;
        memcpy(x, draft_hidden, batch * sizeof(x[0]));

        forward_layers(pos, batch, 1, SPECULATIVE_EXIT, LAYER_COUNT);
        PROFILE(c->tail_end=retired());
        for (int lane = 0; lane < batch; ++lane) {
            rms_norm(normalized, x[lane], output_norm);
            quantize(normalized, activation, DIM);
#ifdef DIRECT_INPUT20
            if (packed_width20(batch)) put_input20(qkv_input, activation, lane, batch);
            else
#endif
            memcpy(qkv_input + lane * INPUT_BLOCKS, activation, INPUT_BLOCKS * sizeof(*qkv_input));
        }
#ifdef GROUPED_VOCAB
        grouped20(qkv_input,batch);
#else
        q8_outer4_classifier((const void *)classifier, qkv_input, verify_logits, batch);
#endif
        PROFILE(c->head_end=retired());
        ++result->verification_batches;

        for (int lane = 0; lane < batch; ++lane) {
#ifdef EARLY_OUTPUT
            if (lane != 0) {
                out->generated[generated] = candidate[lane];
                out->count = generated + 1;
            }
            ++generated;
#else
            result->generated[generated++] = candidate[lane];
            result->count = generated;
#endif
            PROFILE(c->kept=lane+1; c->end=retired());
            if (end_token(candidate[lane])) {
                return;
            }
#ifdef GROUPED_VOCAB
            next=answers.pick[lane].token;
#else
            const float *scores_row = verify_logits + lane * VOCAB;
            capture_decode_scores(pos + lane, scores_row);
            next = greedy(scores_row);
#endif
            PROFILE(c->next=next; c->end=retired());
            if (lane + 1 == batch || next != candidate[lane + 1]) {
                break;
            }
            ++result->accepted_tokens;
        }
#ifdef COST_PROPOSALS
        debt = proposal_debt(pos, batch, generated - begin, attempts);
#endif
        
    }
}
#endif

#ifndef RTL_MEASURE
#ifdef PAIRS18
#include "../18/pairs_decode.h"
#endif
#ifdef CLIENTS20
#include "clients20.h"
#else
void run(void)
{
#ifdef MIXED_MEASURE
    static const char *const names[MIXED_STAGES] = {"embed", "square", "up", "down", "vocab"
#ifdef MIXED_STORY_GRAMMAR
                                                  , "select"
#endif
    };
    uint64_t totals[GENERATE], parts[GENERATE][MIXED_STAGES];
    int tokens[GENERATE];
#ifdef MIXED_STORY_GRAMMAR
    static uint32_t legal_scores[GENERATE][LEGAL_CAPACITY];
#endif
#ifdef MIXED_STORY_RAG
    rag_retrieve();
#endif
    int token = prompt_tokens[0];
#ifdef MIXED_START_POS
    const int start_pos = MIXED_START_POS;
    memcpy(keys, seed_key, sizeof(keys));
    memcpy(values, seed_value, sizeof(values));
#else
    const int start_pos = 0;
#endif
    for (int step = 0; step < GENERATE; ++step) {
        const int pos = start_pos + step;
#ifdef MIXED_FIXED_DECODE
        token = prompt_tokens[pos];
#endif
        memset(projection_cycles, 0, sizeof(projection_cycles));
        uint64_t start = cycle();
        load_embedding(0, token);
        forward(pos, 1, 1);
        token = classify(0, pos);
        totals[step] = cycle() - start;
        tokens[step] = token;
        memcpy(parts[step], projection_cycles, sizeof(projection_cycles));
#ifdef MIXED_STORY_GRAMMAR
        const uint16_t *legal;
        const int count = story_vocabulary(pos, &legal);
#ifdef MIXED_STORY_RAG
        rag_result.count[step] = count;
        rag_result.next[step] = token;
#endif
        for (int i = 0; i < count; ++i) {
#ifdef MIXED_STORY_RAG
            rag_result.ids[step][i] = legal[i];
#endif
#ifdef MIXED_LEGAL_ONLY
            memcpy(&legal_scores[step][i], logits + i, sizeof(uint32_t));
#else
            memcpy(&legal_scores[step][i], logits + legal[i], sizeof(uint32_t));
#endif
        }
#endif
    }
    __asm__ volatile(".globl MEASURE_DONE\nMEASURE_DONE:" ::: "memory");
#ifdef MIXED_STORY_RAG
    report("rag_cycles", rag_result.cycles);
    for (int i = 0; i < RAG_TOP_K; ++i) {
        report("rag_card", rag_result.cards[i]);
        report("rag_score", rag_result.scores[i]);
    }
#endif
    for (int step = 0; step < GENERATE; ++step) {
        report("context", start_pos + step + 1);
#ifdef MIXED_FIXED_DECODE
        report("input", prompt_tokens[start_pos + step]);
#endif
        report("cycles", totals[step]);
        report("top1", tokens[step]);
        for (int i = 0; i < MIXED_STAGES; ++i) {
            report(names[i], parts[step][i]);
        }
#ifdef MIXED_STORY_GRAMMAR
        const uint16_t *legal;
        const int count = story_vocabulary(start_pos + step, &legal);
        report("legal", count);
#ifdef MIXED_LEGAL_ONLY
        report("rows", count);
#else
        report("rows", VOCAB);
#endif
        for (int i = 0; i < count; ++i) {
            report("id", legal[i]);
            report("scorebits", legal_scores[step][i]);
        }
#endif
    }
#else
#ifdef MIXED_CHECK
    check_weights();
    result->checked_blocks = checked_blocks;
    result->checked_rows = checked_rows;
#endif
#ifdef LIVE26
    static volatile unsigned live_request26[2] __asm__("live_request26") = {PROMPT_COUNT, GENERATE};
    const int input_count26 = live_request26[0], output_count26 = live_request26[1];
#else
    enum { input_count26 = PROMPT_COUNT, output_count26 = GENERATE };
#endif
    int next = 0;
    uint32_t prefill_calls = 0;
    for (int pos = 0; pos < input_count26;) {
        const int remaining = input_count26 - pos;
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
                    next = classify(lane, pos + lane);
                    memcpy(result->logits[i], logits, sizeof(logits));
                    captured = 1;
                }
            }
            if (!captured && output_count26 && pos + lane == input_count26 - 1) {
                next = classify(lane, pos + lane);
            }
        }
        pos += batch;
    }
    result->count = 0;
    result->prefill_calls = prefill_calls;
    result->prefill_max_batch = input_count26 < PROMPT_BATCH ? input_count26 : PROMPT_BATCH;
    result->prefill_outer = outer_batches;
#ifdef PAIRS18
    generate_pairs18(next);
#elif defined(SPECULATIVE_EXIT)
    generate_speculatively(next);
#else
    for (int i = 0; i < output_count26; ++i) {
        result->generated[i] = next;
        result->count = i + 1;
        if (end_token(next) || i + 1 == output_count26) {
            break;
        }
#ifdef BATCH_PROFILE
        struct batch_cost *c=&result->cost[i];
        c->begin=c->tail_begin=retired(); c->width=c->kept=1;
        c->pos=input_count26+i; c->tokens[0]=next;
#endif
        load_embedding(0, next);
        forward(input_count26 + i, 1, 1);
        PROFILE(c->tail_end=retired());
        next = classify(0, input_count26 + i);
        PROFILE(c->head_end=c->end=retired(); c->next=next);
#ifdef COMPACT_DECODE
        capture_decode_scores(input_count26 + i, logits);
#endif
    }
#endif
    result->decode_outer = outer_batches - result->prefill_outer;
#ifdef VERIFY_BOS20
    volatile const struct sequence_output *observed=result;
    if (observed->count!=1 || observed->generated[0]!=9038) BAD();
#endif
#endif
    finish();
}
#endif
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
#ifdef DECODE_STUDY
#if POSITION
    memcpy(keys, seed_key, sizeof(keys));
    memcpy(values, seed_value, sizeof(values));
#endif
    const uint64_t start = cycle();
    load_embedding(0, 0);
    forward(POSITION, 1, 1);
    const int top = classify(0, POSITION);
    const uint64_t cycles = cycle() - start;
    const char *const names[] = {
        "norm", "quant", "q", "k", "v", "qkv", "rope", "cache_write", "query_quant",
        "score", "softmax", "value", "output", "gate", "up", "swiglu", "down",
        "attention", "first_layer", "all_layers", "final_norm",
    };
    const int target = prompt_tokens[POSITION + 1];
    uint32_t target_bits;
    memcpy(&target_bits, logits + target, sizeof(target_bits));
    report("cycles", cycles);
    report("top", top);
    report("target", target);
    report("target_bits", target_bits);
    report("kv_bytes_per_token", (sizeof(keys) + sizeof(values)) / CONTEXT);
    for (int i = 0; i < STAGES; ++i) {
        report(names[i], elapsed[i]);
    }
#elif defined(GATE_ONLY)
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
#if defined(PHASE_CALLS)
    if (READY_WEIGHTS) {
        qkv_pack_rvv(layers[0].qkv, packed);
        packed_ready = 1;
        phase_weights.rvv_ready = true;
        if (METHOD == ADAPTIVE) {
            q8_outer4_pack(layers[0].qkv, phase_packed);
            phase_weights.outer4_ready = true;
        }
    }
    const uint64_t start = cycle();
    for (int call = 0; call < PHASE_CALLS; ++call) {
        for (int lane = 0; lane < MEASURE_BATCH; ++lane) {
            load_embedding(lane, lane);
        }
        forward(POSITION, MEASURE_BATCH, PHASE_CALLS - call);
        if (call == 0) {
            phase_first_cycles = cycle() - start;
            phase_first_method = phase_method;
        }
    }
    const uint64_t cycles = cycle() - start;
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
#endif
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
#if defined(PHASE_CALLS)
    report("first_cycles", phase_first_cycles);
    report("first_method", phase_first_method);
    report("last_method", phase_method);
    report("calls", PHASE_CALLS);
#endif
#ifdef COMPACT_ATTENTION_REPORT
    report("kv_bytes_per_token", sizeof(keys[0]) / CONTEXT + sizeof(values[0][0]));
    for (int i = ROPE; i <= VALUE; ++i) {
        report(names[i], elapsed[i]);
    }
#else
#ifndef PHASE_CALLS
    report("pack", pack_cycles);
#endif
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
