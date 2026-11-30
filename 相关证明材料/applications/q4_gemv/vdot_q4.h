#ifndef GEMWHU_VDOT_Q4_H
#define GEMWHU_VDOT_Q4_H

#include <stdint.h>

#define GEMWHU_Q4_LOAD \
    "vsetivli zero, 16, e8, m1, ta, ma\n\t" \
    "vle8.v v0, (%[packed])\n\t" \
    "vle8.v v4, (%[low])\n\t" \
    "vle8.v v5, (%[high])\n\t" \
    "vmv.v.i v8, 0\n\t"

#define GEMWHU_Q4_RESULT \
    "vsetivli zero, 1, e32, m1, ta, ma\n\t" \
    "vmv.x.s %[sum], v8"

static inline int32_t gemwhu_q4_dot_packed(const uint8_t *weights, const int8_t *input)
{
    int32_t sum;
    __asm__ volatile(
        GEMWHU_Q4_LOAD
        ".word 0x0240240b\n\t" // vdotq4lo.vv v8, v4, v0
        ".word 0x0650240b\n\t" // vdotq4hi.vv v8, v5, v0
        GEMWHU_Q4_RESULT
        : [sum] "=r"(sum)
        : [packed] "r"(weights), [low] "r"(input), [high] "r"(input + 16)
        : "v0", "v4", "v5", "v8", "memory");
    return sum;
}

static inline int32_t gemwhu_q4_dot_software(const uint8_t *weights, const int8_t *input)
{
    int32_t sum;
    __asm__ volatile(
        GEMWHU_Q4_LOAD
        "vand.vi v1, v0, 15\n\t"
        "vsrl.vi v2, v0, 4\n\t"
        "vadd.vi v1, v1, -8\n\t"
        "vadd.vi v2, v2, -8\n\t"
        ".word 0xba40a457\n\t"
        ".word 0xba512457\n\t"
        GEMWHU_Q4_RESULT
        : [sum] "=r"(sum)
        : [packed] "r"(weights), [low] "r"(input), [high] "r"(input + 16)
        : "v0", "v1", "v2", "v4", "v5", "v8", "memory");
    return sum;
}

typedef struct {
    int32_t row0, row1, row2, row3;
} gemwhu_q4_sums;

#define GEMWHU_Q4_FOUR_INPUTS \
    "vsetivli zero, 16, e8, m1, ta, ma\n\t" \
    "vle8.v v4, (%[low])\n\t" \
    "vle8.v v5, (%[high])\n\t" \
    "vle8.v v0, (%[w0])\n\t" \
    "vle8.v v1, (%[w1])\n\t" \
    "vle8.v v2, (%[w2])\n\t" \
    "vle8.v v3, (%[w3])\n\t"

#define GEMWHU_Q4_FOUR_CLEAR \
    "vmv.v.i v8, 0\n\t" "vmv.v.i v9, 0\n\t" \
    "vmv.v.i v10, 0\n\t" "vmv.v.i v11, 0\n\t"

#define GEMWHU_Q4_FOUR_LOW(funct) \
    ".word (" funct " | 0x0040240b)\n\t" ".word (" funct " | 0x0040a48b)\n\t" \
    ".word (" funct " | 0x0041250b)\n\t" ".word (" funct " | 0x0041a58b)\n\t"
#define GEMWHU_Q4_FOUR_HIGH \
    ".word 0x0650240b\n\t" ".word 0x0650a48b\n\t" \
    ".word 0x0651250b\n\t" ".word 0x0651a58b\n\t"
#ifdef GEMWHU_Q4_INIT
#define GEMWHU_Q4_FOUR_DOTS GEMWHU_Q4_FOUR_LOW("0x12000000") GEMWHU_Q4_FOUR_HIGH
#else
#define GEMWHU_Q4_FOUR_DOTS GEMWHU_Q4_FOUR_CLEAR GEMWHU_Q4_FOUR_LOW("0x02000000") GEMWHU_Q4_FOUR_HIGH
#endif
#define GEMWHU_Q4_FOUR_EXTRACT \
    "vsetivli zero, 1, e32, m1, ta, ma\n\t" \
    "vmv.x.s %[s0], v8\n\t" "vmv.x.s %[s1], v9\n\t" \
    "vmv.x.s %[s2], v10\n\t" "vmv.x.s %[s3], v11"
#define GEMWHU_Q4_FOUR_OPERANDS \
    [w0] "r"(w0), [w1] "r"(w1), [w2] "r"(w2), [w3] "r"(w3), \
    [low] "r"(input), [high] "r"(input + 16)
#define GEMWHU_Q4_FOUR_CLOBBERS \
    "v0", "v1", "v2", "v3", "v4", "v5", "v8", "v9", "v10", "v11", "memory"

static inline gemwhu_q4_sums gemwhu_q4_dot_four(
    const uint8_t *w0, const uint8_t *w1, const uint8_t *w2, const uint8_t *w3,
    const int8_t *input)
{
    gemwhu_q4_sums sums;
    __asm__ volatile(
        GEMWHU_Q4_FOUR_INPUTS
        GEMWHU_Q4_FOUR_DOTS
        GEMWHU_Q4_FOUR_EXTRACT
        : [s0] "=r"(sums.row0), [s1] "=r"(sums.row1),
          [s2] "=r"(sums.row2), [s3] "=r"(sums.row3)
        : GEMWHU_Q4_FOUR_OPERANDS
        : GEMWHU_Q4_FOUR_CLOBBERS);
    return sums;
}

#undef GEMWHU_Q4_LOAD
#undef GEMWHU_Q4_RESULT

#endif
