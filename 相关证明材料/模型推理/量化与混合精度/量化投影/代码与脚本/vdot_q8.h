#ifndef GEMWHU_VDOT_Q8_H
#define GEMWHU_VDOT_Q8_H

#include <stdint.h>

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
} vdot_q8_pair;

static inline vdot_q8_pair vdotacc_dot2(const int8_t *x0, const int8_t *y0,
                                       const int8_t *x1, const int8_t *y1)
{
    vdot_q8_pair sum;
    __asm__ volatile(
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        "vmv.v.i v8, 0\n\t"
        "vmv.v.i v9, 0\n\t"
        "vle8.v v0, (%[x0])\n\t"
        "vle8.v v4, (%[y0])\n\t"
        ".word 0xba402457\n\t" 
        "vle8.v v0, (%[x1])\n\t"
        "vle8.v v4, (%[y1])\n\t"
        ".word 0xba4024d7\n\t" 
        "addi t0, %[x0], 16\n\t"
        "vle8.v v1, (t0)\n\t"
        "addi t0, %[y0], 16\n\t"
        "vle8.v v5, (t0)\n\t"
        ".word 0xba50a457\n\t" 
        "addi t0, %[x1], 16\n\t"
        "vle8.v v1, (t0)\n\t"
        "addi t0, %[y1], 16\n\t"
        "vle8.v v5, (t0)\n\t"
        ".word 0xba50a4d7\n\t" 
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[first], v8\n\t"
        "vmv.x.s %[second], v9"
        : [first] "=r"(sum.first), [second] "=r"(sum.second)
        : [x0] "r"(x0), [y0] "r"(y0), [x1] "r"(x1), [y1] "r"(y1)
        : "t0", "v0", "v1", "v4", "v5", "v8", "v9", "memory");
    return sum;
}

#endif
