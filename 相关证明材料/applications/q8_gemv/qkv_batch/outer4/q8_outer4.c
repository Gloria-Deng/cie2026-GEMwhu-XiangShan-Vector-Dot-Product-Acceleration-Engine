#include <riscv_vector.h>

#include "q8_outer4.h"

static inline __attribute__((always_inline))
void pack_block(q8_outer4_block *out, const qkv_q8_block *first, size_t lanes)
{
    for (size_t row = 0; row < lanes; ++row) {
        out->scales[row] = qkv_scale[first[row * QKV_BLOCKS].scale];
    }
    if (QKV_ROWS % Q8_OUTER4_ROWS && lanes < Q8_OUTER4_ROWS) {
        for (size_t row = lanes; row < Q8_OUTER4_ROWS; ++row) {
            out->scales[row] = 0;
        }
        for (size_t step = 0; step < Q8_OUTER4_STEPS; ++step) {
            for (size_t row = 0; row < Q8_OUTER4_ROWS; ++row) {
                for (size_t k = 0; k < Q8_OUTER4_K; ++k) {
                    out->weights[step][row][k] =
                        row < lanes ? first[row * QKV_BLOCKS].values[step * Q8_OUTER4_K + k] : 0;
                }
            }
        }
        return;
    }
    const int8_t *w0 = first[0 * QKV_BLOCKS].values;
    const int8_t *w1 = first[1 * QKV_BLOCKS].values;
    const int8_t *w2 = first[2 * QKV_BLOCKS].values;
    const int8_t *w3 = first[3 * QKV_BLOCKS].values;
    // Load GGML's two-byte-aligned weights as bytes. Each row writes
    // its four-byte groups 16 bytes apart in the output.
    __asm__ volatile(
        "vsetvli zero, %[bytes], e8, m2, ta, ma\n\t"
        "vle8.v v8, (%[w0])\n\t"
        "vle8.v v10, (%[w1])\n\t"
        "vle8.v v12, (%[w2])\n\t"
        "vle8.v v14, (%[w3])\n\t"
        "vsetivli zero, 8, e32, m2, ta, ma\n\t"
        "vsse32.v v8, (%[out0]), %[stride]\n\t"
        "vsse32.v v10, (%[out1]), %[stride]\n\t"
        "vsse32.v v12, (%[out2]), %[stride]\n\t"
        "vsse32.v v14, (%[out3]), %[stride]\n\t"
        :
        : [bytes] "r"((size_t)QKV_BLOCK_SIZE),
          [w0] "r"(w0), [w1] "r"(w1), [w2] "r"(w2), [w3] "r"(w3),
          [out0] "r"(out->weights[0][0]), [out1] "r"(out->weights[0][1]),
          [out2] "r"(out->weights[0][2]), [out3] "r"(out->weights[0][3]),
          [stride] "r"(sizeof(out->weights[0]))
        : "v8", "v9", "v10", "v11", "v12", "v13", "v14", "v15", "memory");
}

static inline size_t tile_rows(size_t row)
{
    return QKV_ROWS % Q8_OUTER4_ROWS && QKV_ROWS - row < Q8_OUTER4_ROWS
        ? QKV_ROWS - row : Q8_OUTER4_ROWS;
}

void q8_outer4_pack(const qkv_q8_block *weights, q8_outer4_block *packed)
{
    for (size_t row = 0; row < QKV_ROWS; row += Q8_OUTER4_ROWS) {
        for (size_t block = 0; block < QKV_BLOCKS; ++block, ++packed) {
            pack_block(packed, weights + row * QKV_BLOCKS + block, tile_rows(row));
        }
    }
}

#define TOKENS_1(F, ...) F(0, __VA_ARGS__)
#define TOKENS_2(F, ...) TOKENS_1(F, __VA_ARGS__) F(1, __VA_ARGS__)
#define TOKENS_3(F, ...) TOKENS_2(F, __VA_ARGS__) F(2, __VA_ARGS__)
#define TOKENS_4(F, ...) TOKENS_3(F, __VA_ARGS__) F(3, __VA_ARGS__)

#define ACC_REGISTER_0 8
#define ACC_REGISTER_1 9
#define ACC_REGISTER_2 10
#define ACC_REGISTER_3 11
#define STRINGIFY_INNER(x) #x
#define STRINGIFY(x) STRINGIFY_INNER(x)
#define LOAD_X(i, half) "vle8.v v" #i ", (%[x" #i #half "])\n\t"
#define X_POINTERS(i, unused) , [x##i##lo] "r"(x##i->values), [x##i##hi] "r"(x##i->values + 16)
#define RESULT(i, unused) "=&vr"(d##i),
#define MAC(i, code) ".insn r 0x0b, 2, " #code ", x" STRINGIFY(ACC_REGISTER_##i) ", x4, x" #i "\n\t"
#define NEXT_W "addi %[wp], %[wp], 16\n\t" "vle8.v v4, (%[wp])\n\t"

#define INTEGER_BLOCK(n) \
    const int8_t *wp = &tile->weights[0][0][0]; \
    __asm__ volatile( \
        "vsetivli zero, 16, e8, m1, ta, ma\n\t" \
        TOKENS_##n(LOAD_X, lo) \
        "vle8.v v4, (%[wp])\n\t" TOKENS_##n(MAC, 25) \
        NEXT_W TOKENS_##n(MAC, 19) \
        NEXT_W TOKENS_##n(MAC, 21) \
        NEXT_W TOKENS_##n(MAC, 23) \
        TOKENS_##n(LOAD_X, hi) \
        NEXT_W TOKENS_##n(MAC, 17) \
        NEXT_W TOKENS_##n(MAC, 19) \
        NEXT_W TOKENS_##n(MAC, 21) \
        NEXT_W TOKENS_##n(MAC, 23) \
        "vsetvli zero, %[lanes], e32, m1, ta, ma\n\t" \
        : TOKENS_##n(RESULT, unused) [wp] "=&r"(wp) \
        : "[wp]"(wp), [lanes] "r"(lanes) TOKENS_##n(X_POINTERS, unused) \
        : "v0", "v1", "v2", "v3", "v4", "memory")

#ifdef Q8_OUTER4_STANDARD
#undef INTEGER_BLOCK
#define ZERO(i, unused) d##i = __riscv_vmv_v_x_i32m1(0, lanes);
#define STANDARD_ACC(i, unused) d##i = __riscv_vwmacc_vx_i32m1(d##i, x##i->values[k], w, lanes);
#define INTEGER_BLOCK(n) \
    TOKENS_##n(ZERO, unused) \
    for (size_t k = 0; k < QKV_BLOCK_SIZE; ++k) { \
        vint8mf4_t bytes = __riscv_vlse8_v_i8mf4( \
            &tile->weights[k / Q8_OUTER4_K][0][k % Q8_OUTER4_K], Q8_OUTER4_K, lanes); \
        vint16mf2_t w = __riscv_vsext_vf2_i16mf2(bytes, lanes); \
        TOKENS_##n(STANDARD_ACC, unused) \
    }
#define DEST(i) vint32m1_t d##i
#else
#define DEST(i) register vint32m1_t d##i __asm__("v" STRINGIFY(ACC_REGISTER_##i))
#endif

#define INIT(i, unused) vfloat32m1_t sum##i = __riscv_vfmv_v_f_f32m1(0.0f, lanes);
#define INPUT(i, unused) \
    const qkv_q8_block *x##i = inputs + (i) * QKV_BLOCKS + block; \
    DEST(i);
#define SCALE(i, unused) \
    vfloat32m1_t xscale##i = __riscv_vfmul_vf_f32m1(wscale, qkv_scale[x##i->scale], lanes); \
    vfloat32m1_t dot##i = __riscv_vfcvt_f_x_v_f32m1(d##i, lanes); \
    vfloat32m1_t scaled##i = __riscv_vfmul_vv_f32m1(dot##i, xscale##i, lanes); \
    sum##i = __riscv_vfadd_vv_f32m1(sum##i, scaled##i, lanes);
#define STORE(i, unused) __riscv_vse32_v_f32m1(outputs + (i) * QKV_ROWS + row, sum##i, lanes);

#define PROJECTION(n) \
static inline __attribute__((always_inline)) \
void project##n(const q8_outer4_block *packed, const qkv_q8_block *weights, \
                const qkv_q8_block *inputs, float *outputs, bool on_the_fly, \
                size_t first_row, size_t end_row) \
{ \
    q8_outer4_block assembled; \
    for (size_t row = first_row; row < end_row; row += Q8_OUTER4_ROWS) { \
        const size_t lanes = tile_rows(row); \
        TOKENS_##n(INIT, unused) \
        for (size_t block = 0; block < QKV_BLOCKS; ++block) { \
            const q8_outer4_block *tile; \
            if (on_the_fly) { \
                pack_block(&assembled, weights + row * QKV_BLOCKS + block, lanes); \
                tile = &assembled; \
            } else { \
                tile = packed++; \
            } \
            TOKENS_##n(INPUT, unused) \
            INTEGER_BLOCK(n); \
            vfloat32m1_t wscale = __riscv_vle32_v_f32m1(tile->scales, lanes); \
            TOKENS_##n(SCALE, unused) \
        } \
        TOKENS_##n(STORE, unused) \
    } \
}

PROJECTION(1)
PROJECTION(2)
PROJECTION(3)
PROJECTION(4)

static inline __attribute__((always_inline))
void project_batch(const q8_outer4_block *packed, const qkv_q8_block *weights,
                   const qkv_q8_block *inputs, float *outputs, size_t tokens,
                   bool raw, size_t first_row, size_t end_row)
{
    while (tokens >= 4) {
        project4(packed, weights, inputs, outputs, raw, first_row, end_row);
        inputs += 4 * QKV_BLOCKS;
        outputs += 4 * QKV_ROWS;
        tokens -= 4;
    }
    switch (tokens) {
        case 3: project3(packed, weights, inputs, outputs, raw, first_row, end_row); break;
        case 2: project2(packed, weights, inputs, outputs, raw, first_row, end_row); break;
        case 1: project1(packed, weights, inputs, outputs, raw, first_row, end_row); break;
    }
}

void q8_outer4_project(const q8_outer4_block *packed, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens)
{
    project_batch(packed, NULL, inputs, outputs, tokens, false, 0, QKV_ROWS);
}

static __attribute__((noinline))
void project_ggml_many(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens)
{
    q8_outer4_block packed_row[QKV_BLOCKS];
    for (size_t row = 0; row < QKV_ROWS; row += Q8_OUTER4_ROWS) {
        const size_t lanes = tile_rows(row);
        for (size_t block = 0; block < QKV_BLOCKS; ++block) {
            pack_block(&packed_row[block], weights + row * QKV_BLOCKS + block, lanes);
        }
        // Packing leaves e32,m2 active. The projection starts with e32,m1 intrinsics.
        __asm__ volatile("vsetvli zero, %0, e32, m1, ta, ma" :: "r"(lanes) : "memory");
        project_batch(packed_row, NULL, inputs, outputs, tokens, false, row, row + Q8_OUTER4_ROWS);
    }
}

void q8_outer4_project_ggml(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                            float *outputs, size_t tokens)
{
    if (tokens > Q8_OUTER4_ROWS) {
        project_ggml_many(weights, inputs, outputs, tokens);
    } else {
        project_batch(NULL, weights, inputs, outputs, tokens, true, 0, QKV_ROWS);
    }
}
