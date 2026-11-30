#include <stddef.h>
#include <stdint.h>
#include <riscv_vector.h>

#include "vdot_q8.h"

enum { Q8_ELEMENTS = 32 };

typedef struct {
    uint16_t scale;
    int8_t values[Q8_ELEMENTS];
} q8_block;

_Static_assert(sizeof(q8_block) == 34, "Q8_0 block layout");

// Finite binary16 scales are exact multiples of 2^-24.
static inline int64_t scale_q24(uint16_t value)
{
    unsigned exponent = (value >> 10) & 31;
    int64_t fraction = value & 1023;
    int64_t magnitude = exponent ? (1024 + fraction) << (exponent - 1) : fraction;
    return (value & 0x8000) ? -magnitude : magnitude;
}

static inline int32_t rvv_dot(const int8_t *x, const int8_t *y)
{
    int32_t sum;
    // One full Q8_0 block at VLEN=128, as in the GGML RVV implementation.
    __asm__ volatile(
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.s.x v12, zero\n\t"
        "vsetvli zero, %[length], e8, m2, ta, ma\n\t"
        "vle8.v v0, (%[x])\n\t"
        "vle8.v v2, (%[y])\n\t"
        "vwmul.vv v4, v0, v2\n\t"
        "vsetvli zero, %[length], e16, m4, ta, ma\n\t"
        "vwredsum.vs v8, v4, v12\n\t"
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[sum], v8"
        : [sum] "=r"(sum)
        : [x] "r"(x), [y] "r"(y), [length] "r"((size_t)Q8_ELEMENTS)
        : "v0", "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",
          "v12", "memory");
    return sum;
}

static inline int32_t rvv_dot_vectors(vint8m2_t left, vint8m2_t right)
{
    vint16m4_t products = __riscv_vwmul_vv_i16m4(left, right, Q8_ELEMENTS);
    vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
    vint32m1_t total = __riscv_vwredsum_vs_i16m4_i32m1(products, zero, Q8_ELEMENTS);
    return __riscv_vmv_x_s_i32m1_i32(total);
}

static inline int32_t rvv_intrinsic_dot(const int8_t *x, const int8_t *y)
{
    // Use the GGML RVV operation sequence while letting GCC schedule vsetvl.
    vint8m2_t left = __riscv_vle8_v_i8m2(x, Q8_ELEMENTS);
    vint8m2_t right = __riscv_vle8_v_i8m2(y, Q8_ELEMENTS);
    return rvv_dot_vectors(left, right);
}

static inline dot_pair rvv_intrinsic_pair_dot(const int8_t *w0, const int8_t *w1, const int8_t *x)
{
    vint8m2_t input = __riscv_vle8_v_i8m2(x, Q8_ELEMENTS);
    vint8m2_t first = __riscv_vle8_v_i8m2(w0, Q8_ELEMENTS);
    vint8m2_t second = __riscv_vle8_v_i8m2(w1, Q8_ELEMENTS);
    return (dot_pair){rvv_dot_vectors(first, input), rvv_dot_vectors(second, input)};
}

static inline dot_pair vdot8_pair_dot(const int8_t *w0, const int8_t *w1, const int8_t *x)
{
    int32_t a0, a1, a2, a3;
    int32_t b0, b1, b2, b3;
    __asm__ volatile(
        "vsetivli zero, 8, e8, m1, ta, ma\n\t"
        "vle8.v v0, (%[x])\n\t"
        "vle8.v v4, (%[w0])\n\t"
        ".word 0xb2402457\n\t"
        "vle8.v v4, (%[w1])\n\t"
        ".word 0xb2402657\n\t"
        "addi t0, %[x], 8\n\t"
        "vle8.v v1, (t0)\n\t"
        "addi t0, %[w0], 8\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb240a4d7\n\t"
        "addi t0, %[w1], 8\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb240a6d7\n\t"
        "addi t0, %[x], 16\n\t"
        "vle8.v v2, (t0)\n\t"
        "addi t0, %[w0], 16\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb2412557\n\t"
        "addi t0, %[w1], 16\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb2412757\n\t"
        "addi t0, %[x], 24\n\t"
        "vle8.v v3, (t0)\n\t"
        "addi t0, %[w0], 24\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb241a5d7\n\t"
        "addi t0, %[w1], 24\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xb241a7d7\n\t"
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[a0], v8\n\t"
        "vmv.x.s %[a1], v9\n\t"
        "vmv.x.s %[a2], v10\n\t"
        "vmv.x.s %[a3], v11\n\t"
        "vmv.x.s %[b0], v12\n\t"
        "vmv.x.s %[b1], v13\n\t"
        "vmv.x.s %[b2], v14\n\t"
        "vmv.x.s %[b3], v15"
        : [a0] "=r"(a0), [a1] "=r"(a1), [a2] "=r"(a2), [a3] "=r"(a3),
          [b0] "=r"(b0), [b1] "=r"(b1), [b2] "=r"(b2), [b3] "=r"(b3)
        : [w0] "r"(w0), [w1] "r"(w1), [x] "r"(x)
        : "t0", "v0", "v1", "v2", "v3", "v4", "v8", "v9", "v10", "v11",
          "v12", "v13", "v14", "v15", "memory");
    return (dot_pair){(a0 + a1) + (a2 + a3), (b0 + b1) + (b2 + b3)};
}

#define DEFINE_GEMV(name, dot) \
    __attribute__((noinline)) void name(const q8_block *weights, \
                                      const q8_block *input, __int128 *output, \
                                      size_t rows, size_t blocks) \
    { \
        for (size_t row = 0; row < rows; ++row) { \
            __int128 sum = 0; \
            for (size_t block = 0; block < blocks; ++block) { \
                const q8_block *w = weights + row * blocks + block; \
                const q8_block *x = input + block; \
                __int128 scale = (__int128)scale_q24(w->scale) * scale_q24(x->scale); \
                sum += scale * dot(w->values, x->values); \
            } \
            output[row] = sum; \
        } \
    }

DEFINE_GEMV(gemv_rvv, rvv_dot)
DEFINE_GEMV(gemv_rvv_intrinsic, rvv_intrinsic_dot)
DEFINE_GEMV(gemv_vdot8, vdot8_dot)
DEFINE_GEMV(gemv_vdotacc, vdotacc_dot)

#define DEFINE_PAIRED_GEMV(name, dot, single) \
    __attribute__((noinline)) void name(const q8_block *weights, \
                                      const q8_block *input, __int128 *output, \
                                      size_t rows, size_t blocks) \
    { \
        size_t row = 0; \
        for (; row + 1 < rows; row += 2) { \
            __int128 sum0 = 0; \
            __int128 sum1 = 0; \
            const q8_block *first = weights + row * blocks; \
            const q8_block *second = first + blocks; \
            for (size_t block = 0; block < blocks; ++block) { \
                const q8_block *x = input + block; \
                int64_t input_scale = scale_q24(x->scale); \
                dot_pair products = dot(first[block].values, second[block].values, x->values); \
                sum0 += (__int128)input_scale * scale_q24(first[block].scale) * products.first; \
                sum1 += (__int128)input_scale * scale_q24(second[block].scale) * products.second; \
            } \
            output[row] = sum0; \
            output[row + 1] = sum1; \
        } \
        if (row < rows) \
            single(weights + row * blocks, input, output + row, 1, blocks); \
    }

DEFINE_PAIRED_GEMV(gemv_rvv_pair, rvv_intrinsic_pair_dot, gemv_rvv_intrinsic)
DEFINE_PAIRED_GEMV(gemv_vdot8_pair, vdot8_pair_dot, gemv_vdot8)
DEFINE_PAIRED_GEMV(gemv_vdotacc_pair, vdotacc_pair_dot, gemv_vdotacc)
