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
        ".word 0x0240240b\n\t" 
        ".word 0x0650240b\n\t" 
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

#undef GEMWHU_Q4_LOAD
#undef GEMWHU_Q4_RESULT

#endif
