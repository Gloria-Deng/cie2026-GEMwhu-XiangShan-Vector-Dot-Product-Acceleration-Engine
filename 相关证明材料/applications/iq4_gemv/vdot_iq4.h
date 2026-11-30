#ifndef GEMWHU_VDOT_IQ4_H
#define GEMWHU_VDOT_IQ4_H

#include <stdint.h>
#include <riscv_vector.h>

static const int8_t gemwhu_iq4_codebook[16] = {
    -127, -104, -83, -65, -49, -35, -22, -10, 1, 13, 25, 38, 53, 69, 89, 113
};

#define GEMWHU_IQ4_LOAD \
    "vsetivli zero, 16, e8, m1, ta, ma\n\t" \
    "vle8.v v0, (%[packed])\n\t" \
    "vle8.v v4, (%[lo])\n\t" \
    "vle8.v v5, (%[hi])\n\t" \
    "vmv.v.i v8, 0\n\t"
#define GEMWHU_IQ4_EXTRACT \
    "vsetivli zero, 1, e32, m1, ta, ma\n\t" \
    "vmv.x.s %[sum], v8"

static inline int32_t gemwhu_iq4_dot_packed(const uint8_t *weights, const int8_t *input)
{
    int32_t sum;
    __asm__ volatile(
        GEMWHU_IQ4_LOAD
        ".word 0x0a40240b\n\t" // vdotiq4lo.vv v8, v4, v0
        ".word 0x0e50240b\n\t" // vdotiq4hi.vv v8, v5, v0
        GEMWHU_IQ4_EXTRACT
        : [sum] "=r"(sum)
        : [packed] "r"(weights), [lo] "r"(input), [hi] "r"(input + 16)
        : "v0", "v4", "v5", "v8", "memory");
    return sum;
}

static inline int32_t gemwhu_iq4_dot_software(const uint8_t *weights, const int8_t *input,
                                             vint8m2_t codebook)
{
    int32_t sum;
    __asm__ volatile(
        GEMWHU_IQ4_LOAD
        "vsrl.vi v1, v0, 4\n\t"
        "vand.vi v0, v0, 15\n\t"
        "vsetvli t0, zero, e8, m2, ta, ma\n\t"
        "vrgather.vv v2, %[book], v0\n\t"
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        ".word 0xba412457\n\t"
        ".word 0xba51a457\n\t"
        GEMWHU_IQ4_EXTRACT
        : [sum] "=r"(sum)
        : [packed] "r"(weights), [lo] "r"(input), [hi] "r"(input + 16), [book] "vr"(codebook)
        : "t0", "v0", "v1", "v2", "v3", "v4", "v5", "v8", "memory");
    return sum;
}

#undef GEMWHU_IQ4_LOAD
#undef GEMWHU_IQ4_EXTRACT

#endif
