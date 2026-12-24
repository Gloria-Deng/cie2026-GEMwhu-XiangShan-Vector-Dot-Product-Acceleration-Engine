#ifndef GEMWHU_VDOT_Q8_H
#define GEMWHU_VDOT_Q8_H

#include <stdint.h>
#include <riscv_vector.h>

static inline int32_t vdot8_dot(const int8_t *x, const int8_t *y)
{
    int32_t part0, part1, part2, part3;
    __asm__ volatile(
        "vsetivli zero, 8, e8, m1, ta, ma\n\t"
        "vle8.v v0, (%[x0])\n\t"
        "vle8.v v4, (%[y0])\n\t"
        "vle8.v v1, (%[x1])\n\t"
        "vle8.v v5, (%[y1])\n\t"
        ".word 0xb2402457\n\t" 
        "vle8.v v2, (%[x2])\n\t"
        "vle8.v v6, (%[y2])\n\t"
        ".word 0xb250a4d7\n\t" 
        "vle8.v v3, (%[x3])\n\t"
        "vle8.v v7, (%[y3])\n\t"
        ".word 0xb2612557\n\t" 
        ".word 0xb271a5d7\n\t" 
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[part0], v8\n\t"
        "vmv.x.s %[part1], v9\n\t"
        "vmv.x.s %[part2], v10\n\t"
        "vmv.x.s %[part3], v11"
        : [part0] "=r"(part0), [part1] "=r"(part1),
          [part2] "=r"(part2), [part3] "=r"(part3)
        : [x0] "r"(x), [x1] "r"(x + 8), [x2] "r"(x + 16), [x3] "r"(x + 24),
          [y0] "r"(y), [y1] "r"(y + 8), [y2] "r"(y + 16), [y3] "r"(y + 24)
        : "v0", "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",
          "v9", "v10", "v11", "memory");
    return (part0 + part1) + (part2 + part3);
}

static inline int32_t vdotacc_dot(const int8_t *x, const int8_t *y)
{
    int32_t sum;
    __asm__ volatile(
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        "vmv.v.i v8, 0\n\t"
        "vle8.v v0, (%[x0])\n\t"
        "vle8.v v4, (%[y0])\n\t"
        "vle8.v v1, (%[x1])\n\t"
        "vle8.v v5, (%[y1])\n\t"
        ".word 0xba402457\n\t" 
        ".word 0xba50a457\n\t" 
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[sum], v8"
        : [sum] "=r"(sum)
        : [x0] "r"(x), [x1] "r"(x + 16), [y0] "r"(y), [y1] "r"(y + 16)
        : "v0", "v1", "v4", "v5", "v8", "memory");
    return sum;
}

typedef struct {
    int32_t first;
    int32_t second;
} dot_pair;

static inline int32_t rvv_dot_vectors(vint8m2_t left, vint8m2_t right)
{
    vint16m4_t products = __riscv_vwmul_vv_i16m4(left, right, 32);
    vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
    vint32m1_t total = __riscv_vwredsum_vs_i16m4_i32m1(products, zero, 32);
    return __riscv_vmv_x_s_i32m1_i32(total);
}

static inline int32_t rvv_intrinsic_dot(const int8_t *x, const int8_t *y)
{
    return rvv_dot_vectors(__riscv_vle8_v_i8m2(x, 32), __riscv_vle8_v_i8m2(y, 32));
}

static inline dot_pair rvv_intrinsic_pair_dot(const int8_t *w0, const int8_t *w1, const int8_t *x)
{
    vint8m2_t input = __riscv_vle8_v_i8m2(x, 32);
    vint8m2_t first = __riscv_vle8_v_i8m2(w0, 32);
    vint8m2_t second = __riscv_vle8_v_i8m2(w1, 32);
    return (dot_pair){rvv_dot_vectors(first, input), rvv_dot_vectors(second, input)};
}

static inline dot_pair vdotacc_pair_dot(const int8_t *w0, const int8_t *w1, const int8_t *x)
{
    dot_pair sum;
    __asm__ volatile(
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        "vmv.v.i v8, 0\n\t"
        "vmv.v.i v9, 0\n\t"
        "vle8.v v0, (%[x])\n\t"
        "vle8.v v4, (%[w0])\n\t"
        ".word 0xba402457\n\t" 
        "vle8.v v4, (%[w1])\n\t"
        ".word 0xba4024d7\n\t" 
        "addi t0, %[x], 16\n\t"
        "vle8.v v1, (t0)\n\t"
        "addi t0, %[w0], 16\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xba40a457\n\t" 
        "addi t0, %[w1], 16\n\t"
        "vle8.v v4, (t0)\n\t"
        ".word 0xba40a4d7\n\t" 
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[first], v8\n\t"
        "vmv.x.s %[second], v9"
        : [first] "=r"(sum.first), [second] "=r"(sum.second)
        : [w0] "r"(w0), [w1] "r"(w1), [x] "r"(x)
        : "t0", "v0", "v1", "v4", "v8", "v9", "memory");
    return sum;
}

#endif
