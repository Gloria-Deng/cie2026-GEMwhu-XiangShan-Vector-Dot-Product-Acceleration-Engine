#ifndef GEMWHU_IQ4_BLOCKS_H
#define GEMWHU_IQ4_BLOCKS_H

#include <stddef.h>
#include <stdint.h>

#define QK4_NL 32
#define QK8_0 32
#define GGML_RESTRICT restrict
#define UNUSED(x) (void)(x)
#define static_assert _Static_assert
#define assert(x) ((x) ? (void)0 : BAD())
#define GGML_CPU_FP16_TO_FP32(x) (iq4_scale_table[(x)])

typedef struct {
    uint16_t d;
    uint8_t qs[QK4_NL / 2];
} block_iq4_nl;

typedef struct {
    uint16_t d;
    int8_t qs[QK8_0];
} block_q8_0;

static_assert(sizeof(block_iq4_nl) == 18, "GGML IQ4_NL block");
static_assert(sizeof(block_q8_0) == 34, "GGML Q8_0 block");

extern const float iq4_scale_table[1 << 16];
void BAD(void);
void iq4_projection_row(int n, float *out, size_t bs, const void *weight,
                        size_t bx, const void *input, size_t by, int nrc);
void iq4_reference_check_row(int n, float *out, size_t bs, const void *weight,
                             size_t bx, const void *input, size_t by, int nrc,
                             const int32_t *expected);

#endif
