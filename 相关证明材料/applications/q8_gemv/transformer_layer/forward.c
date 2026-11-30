#include <math.h>
#include <stdint.h>

#define GGML_COMMON_DECL_C
#include "ggml-common.h"
#include "ggml-quants.h"

typedef void (*dot_fn)(int, float *, size_t, const void *, size_t,
                       const void *, size_t, int);
extern void ggml_vec_dot_q8_0_q8_0(int, float *, size_t, const void *, size_t,
                                  const void *, size_t, int);
extern void ggml_reference_q8(int, float *, size_t, const void *, size_t,
                              const void *, size_t, int);

struct layer {
    const float *attn_norm;
    const float *ffn_norm;
    const block_q8_0 *qkv;
    const block_q8_0 *attn_output;
    const block_q8_0 *ffn_gate;
    const block_q8_0 *ffn_up;
    const block_q8_0 *ffn_down;
};

#include "model.h"

static float x[DIM];
static float normalized[DIM];
static float qkv_values[3 * DIM];
static float attention[DIM];
static float projected[DIM];
static float gate[HIDDEN];
static float up[HIDDEN];
static block_q8_0 q8[HIDDEN / QK8_0];

struct timing {
    uint64_t qkv;
    uint64_t layer;
};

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

static inline uint64_t read_cycles(void)
{
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw"
                     : "=r"(value) :: "memory");
    return value;
}

static void rms_norm(float *output, const float *input, const float *weight)
{
    double squares = 0;
    for (int i = 0; i < DIM; ++i) {
        const float square = input[i] * input[i];
        squares += square;
    }
    const float rms = (float)sqrt(squares / DIM + RMS_EPSILON);
    for (int i = 0; i < DIM; ++i) {
        output[i] = (input[i] / rms) * weight[i];
    }
}

static void project(dot_fn dot, float *output, const block_q8_0 *weight,
                    const block_q8_0 *input, int columns, int rows)
{
    const int blocks = columns / QK8_0;
    for (int row = 0; row < rows; ++row) {
        dot(columns, output + row, 0, weight + row * blocks, 0, input, 0, 1);
    }
}

// The BOS is at position zero. RoPE is the identity and each head has one key.
// Keep the score and softmax computation in the timed layer.
__attribute__((noipa)) static void attend_bos(float *output, const float *q,
                                             const float *k, const float *v)
{
    for (int head = 0; head < HEADS; ++head) {
        const int start = head * HEAD_DIM;
        float dot = 0.0f;
        for (int j = start; j < start + HEAD_DIM; ++j) {
            dot += q[j] * k[j];
        }
        const float score = dot * ATTENTION_SCALE;
        const float exp_score = expf(score - score);
        const float probability = exp_score / exp_score;
        for (int j = start; j < start + HEAD_DIM; ++j) {
            output[j] = probability * v[j];
        }
    }
}

__attribute__((noipa)) static struct timing forward_layer(const struct layer *weight,
                                                         dot_fn qkv_dot, dot_fn other_dot,
                                                         int timed)
{
    struct timing result = {0, 0};
    const uint64_t layer_start = timed ? read_cycles() : 0;
    rms_norm(normalized, x, weight->attn_norm);
    quantize_row_q8_0_ref(normalized, q8, DIM);

    const uint64_t qkv_start = timed ? read_cycles() : 0;
    project(qkv_dot, qkv_values, weight->qkv, q8, DIM, 3 * DIM);
    if (timed) {
        result.qkv = read_cycles() - qkv_start;
    }

    attend_bos(attention, qkv_values, qkv_values + DIM, qkv_values + 2 * DIM);
    quantize_row_q8_0_ref(attention, q8, DIM);
    project(other_dot, projected, weight->attn_output, q8, DIM, DIM);
    for (int i = 0; i < DIM; ++i) {
        x[i] += projected[i];
    }

    rms_norm(normalized, x, weight->ffn_norm);
    quantize_row_q8_0_ref(normalized, q8, DIM);
    project(other_dot, gate, weight->ffn_gate, q8, DIM, HIDDEN);
    project(other_dot, up, weight->ffn_up, q8, DIM, HIDDEN);
    for (int i = 0; i < HIDDEN; ++i) {
        const float silu = gate[i] * (1.0f / (1.0f + expf(-gate[i])));
        gate[i] = silu * up[i];
    }
    quantize_row_q8_0_ref(gate, q8, HIDDEN);
    project(other_dot, projected, weight->ffn_down, q8, HIDDEN, DIM);
    for (int i = 0; i < DIM; ++i) {
        x[i] += projected[i];
    }
    if (timed) {
        result.layer = read_cycles() - layer_start;
    }
    return result;
}

static void reset_input(void)
{
    for (int i = 0; i < DIM; ++i) {
        x[i] = embedding[i];
    }
}

static uint32_t bits(float value)
{
    union { float value; uint32_t bits; } representation = {.value = value};
    return representation.bits;
}

#if LAYER_COUNT == 1
static void check_layer(void)
{
    for (int i = 0; i < 3 * DIM; ++i) {
        if (bits(qkv_values[i]) != bits(expected_qkv[i])) {
            BAD();
        }
    }
    for (int i = 0; i < DIM; ++i) {
        const float tolerance = 0.000002f + 0.000002f * fabsf(expected_layer[i]);
        if (!(fabsf(x[i] - expected_layer[i]) <= tolerance)) {
            BAD();
        }
    }
}
#else
static float logits[VOCAB];

__attribute__((noipa)) static int predict_bos(dot_fn dot)
{
    for (int i = 0; i < LAYER_COUNT; ++i) {
        forward_layer(&layers[i], dot, dot, 0);
    }
    rms_norm(normalized, x, output_norm);
    quantize_row_q8_0_ref(normalized, q8, DIM);
    project(dot, logits, classifier, q8, DIM, VOCAB);

    int token = 0;
    for (int i = 1; i < VOCAB; ++i) {
        if (logits[i] > logits[token]) {
            token = i;
        }
    }
    return token;
}

static void check_logits(int token)
{
    if (token != EXPECTED_TOKEN) {
        BAD();
    }
    for (int i = 0; i < VOCAB; ++i) {
        const float tolerance = 0.00001f + 0.000002f * fabsf(expected_logits[i]);
        if (!(fabsf(logits[i] - expected_logits[i]) <= tolerance)) {
            BAD();
        }
    }
}
#endif

#ifndef FUNCTIONAL_ONLY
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
#endif

void run(void)
{
#if LAYER_COUNT == 1
#ifdef FUNCTIONAL_ONLY
    uint32_t rvv_output[DIM];
    reset_input();
    forward_layer(&layers[0], ggml_reference_q8, ggml_reference_q8, 0);
    check_layer();
    for (int i = 0; i < DIM; ++i) {
        rvv_output[i] = bits(x[i]);
    }
    const dot_fn other[] = {ggml_reference_q8, ggml_vec_dot_q8_0_q8_0};
    for (int method = 0; method < 2; ++method) {
        reset_input();
        forward_layer(&layers[0], ggml_vec_dot_q8_0_q8_0, other[method], 0);
        check_layer();
        for (int i = 0; i < DIM; ++i) {
            if (bits(x[i]) != rvv_output[i]) {
                BAD();
            }
        }
    }
#else
    const dot_fn qkv_dot = METHOD == 0 ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0;
    const dot_fn other_dot = METHOD == 2 ? ggml_vec_dot_q8_0_q8_0 : ggml_reference_q8;
    reset_input();
    forward_layer(&layers[0], qkv_dot, other_dot, 0);
    reset_input();
    const struct timing elapsed = forward_layer(&layers[0], qkv_dot, other_dot, 1);
    check_layer();
    report("QKV_CYCLES=", elapsed.qkv);
    report("LAYER_CYCLES=", elapsed.layer);
#endif
#elif defined(FUNCTIONAL_ONLY)
    static uint32_t rvv_logits[VOCAB];
    reset_input();
    check_logits(predict_bos(ggml_reference_q8));
    for (int i = 0; i < VOCAB; ++i) {
        rvv_logits[i] = bits(logits[i]);
    }
    reset_input();
    check_logits(predict_bos(ggml_vec_dot_q8_0_q8_0));
    for (int i = 0; i < VOCAB; ++i) {
        if (bits(logits[i]) != rvv_logits[i]) {
            BAD();
        }
    }
#else
    const dot_fn dot = METHOD == 0 ? ggml_reference_q8 : ggml_vec_dot_q8_0_q8_0;
    reset_input();
    const uint64_t start = read_cycles();
    const int token = predict_bos(dot);
    const uint64_t elapsed = read_cycles() - start;
    check_logits(token);
    report("TOKEN_CYCLES=", elapsed);
    report("NEXT_TOKEN=", token);
#endif
    finish();
}
