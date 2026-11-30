#include <riscv_vector.h>

#include "../vdot_q8.h"
#include "qkv.h"

void qkv_pack_rvv(const qkv_q8_block *weights, qkv_rvv_block *packed)
{
    const ptrdiff_t stride = QKV_BLOCKS * sizeof(*weights);
    for (size_t row = 0; row < QKV_ROWS; row += QKV_TILE_ROWS) {
        const size_t lanes = QKV_ROWS % QKV_TILE_ROWS && QKV_ROWS - row < QKV_TILE_ROWS
            ? QKV_ROWS - row : QKV_TILE_ROWS;
        for (size_t block = 0; block < QKV_BLOCKS; ++block, ++packed) {
            const qkv_q8_block *first = weights + row * QKV_BLOCKS + block;
            for (size_t lane = 0; lane < lanes; ++lane) {
                packed->scales[lane] = qkv_scale[first[lane * QKV_BLOCKS].scale];
            }
            for (size_t k = 0; k < QKV_BLOCK_SIZE; ++k) {
                vint8mf2_t x = __riscv_vlse8_v_i8mf2(first->values + k, stride, lanes);
                __riscv_vse8_v_i8mf2(packed->weights[k], x, lanes);
            }
            for (size_t lane = lanes; lane < QKV_TILE_ROWS; ++lane) {
                packed->scales[lane] = 0;
                for (size_t k = 0; k < QKV_BLOCK_SIZE; ++k) {
                    packed->weights[k][lane] = 0;
                }
            }
        }
    }
}

// Every lane owns one output row. Up to four inputs share each weight load.
#define INIT_RVV(i) \
    vfloat32m2_t sum##i = __riscv_vfmv_v_f_f32m2(0.0f, lanes);
#define START_BLOCK(i) \
    const qkv_q8_block *x##i = inputs + (i) * QKV_BLOCKS + block; \
    vint32m2_t dot##i = __riscv_vmv_v_x_i32m2(0, lanes);
#define ACCUMULATE_RVV(i) \
    dot##i = __riscv_vwmacc_vx_i32m2(dot##i, x##i->values[k], w, lanes);
#define SCALE_RVV(i) \
    vfloat32m2_t d##i = __riscv_vfcvt_f_x_v_f32m2(dot##i, lanes); \
    vfloat32m2_t s##i = __riscv_vfmul_vf_f32m2(scales, qkv_scale[x##i->scale], lanes); \
    sum##i = __riscv_vfadd_vv_f32m2(sum##i, __riscv_vfmul_vv_f32m2(d##i, s##i, lanes), lanes);
#define STORE_RVV(i) \
    __riscv_vse32_v_f32m2(outputs + (i) * QKV_ROWS + row, sum##i, lanes);

#define TOKENS_1(OP) OP(0)
#define TOKENS_2(OP) TOKENS_1(OP) OP(1)
#define TOKENS_4(OP) TOKENS_2(OP) OP(2) OP(3)

#define DEFINE_OUTER(n) \
static void outer##n(const qkv_rvv_block *packed, const qkv_q8_block *inputs, float *outputs) \
{ \
    for (size_t row = 0; row < QKV_ROWS; row += QKV_TILE_ROWS) { \
        const size_t lanes = QKV_ROWS % QKV_TILE_ROWS && QKV_ROWS - row < QKV_TILE_ROWS \
            ? QKV_ROWS - row : QKV_TILE_ROWS; \
        TOKENS_##n(INIT_RVV) \
        for (size_t block = 0; block < QKV_BLOCKS; ++block, ++packed) { \
            TOKENS_##n(START_BLOCK) \
            for (size_t k = 0; k < QKV_BLOCK_SIZE; ++k) { \
                vint8mf2_t bytes = __riscv_vle8_v_i8mf2(packed->weights[k], lanes); \
                vint16m1_t w = __riscv_vsext_vf2_i16m1(bytes, lanes); \
                TOKENS_##n(ACCUMULATE_RVV) \
            } \
            vfloat32m2_t scales = __riscv_vle32_v_f32m2(packed->scales, lanes); \
            TOKENS_##n(SCALE_RVV) \
        } \
        TOKENS_##n(STORE_RVV) \
    } \
}

DEFINE_OUTER(1)
DEFINE_OUTER(2)
DEFINE_OUTER(4)

#define DOT_CLEAR(v) "vmv.v.i v" #v ", 0\n\t"
#define DOT_LOAD_WEIGHT \
    "vsetivli zero, 16, e8, m1, ta, ma\n\t" \
    "vle8.v v4, (%[w0])\n\t" \
    "vle8.v v5, (%[w1])\n\t"
// funct7 0x5d selects sixteen signed products with accumulation.
#define DOT_ACC(v, i) \
    "vle8.v v0, (%[x" #i "lo])\n\t" \
    "vle8.v v1, (%[x" #i "hi])\n\t" \
    ".insn r 0x57, 2, 0x5d, x" #v ", x0, x4\n\t" \
    ".insn r 0x57, 2, 0x5d, x" #v ", x1, x5\n\t"
#define DOT_READ(v, i) "vmv.x.s %[d" #i "], v" #v "\n\t"
#define DOT_VTYPE_E32 "vsetivli zero, 1, e32, m1, ta, ma\n\t"
#define DOT_X(i) [x##i##lo] "r"(x##i->values), [x##i##hi] "r"(x##i->values + 16)
#define DOT_W [w0] "r"(w->values), [w1] "r"(w->values + 16)

#define DOT_KERNEL_1 d0 = vdotacc_dot(w->values, x0->values)
#define DOT_KERNEL_2 \
    __asm__ volatile( \
        DOT_LOAD_WEIGHT DOT_CLEAR(8) DOT_CLEAR(9) \
        DOT_ACC(8, 0) DOT_ACC(9, 1) \
        DOT_VTYPE_E32 DOT_READ(8, 0) DOT_READ(9, 1) \
        : [d0] "=r"(d0), [d1] "=r"(d1) \
        : DOT_W, DOT_X(0), DOT_X(1) \
        : "v0", "v1", "v4", "v5", "v8", "v9", "memory")
#define DOT_KERNEL_4 \
    __asm__ volatile( \
        DOT_LOAD_WEIGHT DOT_CLEAR(8) DOT_CLEAR(9) DOT_CLEAR(10) DOT_CLEAR(11) \
        DOT_ACC(8, 0) DOT_ACC(9, 1) DOT_ACC(10, 2) DOT_ACC(11, 3) \
        DOT_VTYPE_E32 DOT_READ(8, 0) DOT_READ(9, 1) DOT_READ(10, 2) DOT_READ(11, 3) \
        : [d0] "=r"(d0), [d1] "=r"(d1), [d2] "=r"(d2), [d3] "=r"(d3) \
        : DOT_W, DOT_X(0), DOT_X(1), DOT_X(2), DOT_X(3) \
        : "v0", "v1", "v4", "v5", "v8", "v9", "v10", "v11", "memory")

#define INIT_DOT(i) float sum##i = 0.0f;
#define INPUT_DOT(i) \
    const qkv_q8_block *x##i = inputs + (i) * QKV_BLOCKS + block; \
    int32_t d##i;
#define SCALE_DOT(i) sum##i += d##i * (w_scale * qkv_scale[x##i->scale]);
#define STORE_DOT(i) outputs[(i) * QKV_ROWS + row] = sum##i;

#define DEFINE_DOT(n) \
static void dot##n(const qkv_q8_block *weights, const qkv_q8_block *inputs, float *outputs) \
{ \
    for (size_t row = 0; row < QKV_ROWS; ++row) { \
        TOKENS_##n(INIT_DOT) \
        for (size_t block = 0; block < QKV_BLOCKS; ++block) { \
            const qkv_q8_block *w = weights + row * QKV_BLOCKS + block; \
            TOKENS_##n(INPUT_DOT) \
            DOT_KERNEL_##n; \
            const float w_scale = qkv_scale[w->scale]; \
            TOKENS_##n(SCALE_DOT) \
        } \
        TOKENS_##n(STORE_DOT) \
    } \
}

DEFINE_DOT(1)
DEFINE_DOT(2)
DEFINE_DOT(4)

void qkv_project_rvv(const qkv_rvv_block *packed, const qkv_q8_block *inputs,
                     float *outputs, size_t tokens)
{
    while (tokens >= 4) {
        outer4(packed, inputs, outputs);
        inputs += 4 * QKV_BLOCKS;
        outputs += 4 * QKV_ROWS;
        tokens -= 4;
    }
    if (tokens >= 2) {
        outer2(packed, inputs, outputs);
        inputs += 2 * QKV_BLOCKS;
        outputs += 2 * QKV_ROWS;
        tokens -= 2;
    }
    if (tokens) {
        outer1(packed, inputs, outputs);
    }
}

void qkv_project_dot16(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens)
{
    while (tokens >= 4) {
        dot4(weights, inputs, outputs);
        inputs += 4 * QKV_BLOCKS;
        outputs += 4 * QKV_ROWS;
        tokens -= 4;
    }
    if (tokens >= 2) {
        dot2(weights, inputs, outputs);
        inputs += 2 * QKV_BLOCKS;
        outputs += 2 * QKV_ROWS;
        tokens -= 2;
    }
    if (tokens) {
        dot1(weights, inputs, outputs);
    }
}
