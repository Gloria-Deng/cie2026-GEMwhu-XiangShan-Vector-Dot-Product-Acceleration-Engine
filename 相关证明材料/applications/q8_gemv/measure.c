#ifdef USE_GGML
#define GGML_COMMON_DECL_C
#include "ggml-common.h"
#include "ggml-impl.h"
#include "quants.h"

typedef block_q8_0 q8_block;
typedef float result_t;
void ggml_reference_q8(int n, float *s, size_t bs, const void *vx, size_t bx,
                       const void *vy, size_t by, int nrc);
#else
#include "gemv.c"
typedef __int128 result_t;
#endif

#ifndef ROWS
#define ROWS 16
#endif
#ifndef BLOCKS
#define BLOCKS 8
#endif
#ifndef GEMV
#define GEMV gemv_rvv
#endif

#include INPUT_HEADER

enum { CYCLE_STEP = 16, LANDING_ENTRIES = 65536 };
static result_t output[ROWS];
extern char LANDING_BASE[];

__attribute__((noinline, used)) void BAD(void)
{
#ifdef MEASURE_FAIL_FAST
    __asm__ volatile("li a0, 1\n\t.word 0x0000006b" : : : "a0");
    __builtin_unreachable();
#else
    for (;;) {
        __asm__ volatile("");
    }
#endif
}

static inline uint64_t ticks(void)
{
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw"
                     : "=r"(value) : : "memory");
    return value;
}

#ifdef USE_GGML
static void project(void)
{
    for (size_t row = 0; row < ROWS; ++row) {
        ggml_vec_dot_q8_0_q8_0(BLOCKS * QK8_0, &output[row], 0,
                              weights + row * BLOCKS, 0, input, 0, 1);
    }
}

static void check_output(void)
{
    for (size_t row = 0; row < ROWS; ++row) {
        float reference;
        ggml_reference_q8(BLOCKS * QK8_0, &reference, 0,
                          weights + row * BLOCKS, 0, input, 0, 1);
        if (fp32_to_bits(reference) != expected[row] || fp32_to_bits(output[row]) != expected[row]) {
            BAD();
        }
    }
}
#else
static void project(void)
{
    GEMV(weights, input, output, ROWS, BLOCKS);
}

static void check_output(void)
{
    for (size_t row = 0; row < ROWS; ++row) {
        if (expected[row] != output[row]) {
            BAD();
        }
    }
}
#endif

void run(void)
{
    // Warm the same implementation and data before measuring one projection.
    project();
    uint64_t start = ticks();
    project();
    uint64_t elapsed = ticks() - start;
    check_output();
    if (elapsed >= (uint64_t)CYCLE_STEP * LANDING_ENTRIES) {
        BAD();
    }
    // As in the GEMM measurements, the reached address carries the cycle count.
    __asm__ volatile("li a0, 0" : : : "a0");
    ((void (*)(void))(LANDING_BASE + (elapsed / CYCLE_STEP) * 4))();
}
