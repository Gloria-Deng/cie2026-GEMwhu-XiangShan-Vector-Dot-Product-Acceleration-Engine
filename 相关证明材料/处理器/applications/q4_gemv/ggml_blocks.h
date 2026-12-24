#ifndef GEMWHU_Q4_GGML_BLOCKS_H
#define GEMWHU_Q4_GGML_BLOCKS_H

#include <stddef.h>
#include <stdint.h>

#define QK8_0 32
#define GGML_RESTRICT restrict
#define UNUSED(x) (void)(x)
#define assert(x) ((x) ? (void)0 : BAD())
#define GGML_CPU_FP16_TO_FP32(x) (q4_scale_table[(x)])

typedef struct {
    uint16_t d;
    uint8_t qs[QK8_0 / 2];
} block_q4_0;

typedef struct {
    uint16_t d;
    int8_t qs[QK8_0];
} block_q8_0;

_Static_assert(sizeof(block_q4_0) == 18, "GGML Q4_0 block layout");
_Static_assert(sizeof(block_q8_0) == 34, "GGML Q8_0 block layout");

extern const float q4_scale_table[1 << 16];
void BAD(void);
void ggml_vec_dot_q4_0_q8_0(int n, float *restrict s, size_t bs, const void *restrict vx,
                           size_t bx, const void *restrict vy, size_t by, int nrc);

#endif
