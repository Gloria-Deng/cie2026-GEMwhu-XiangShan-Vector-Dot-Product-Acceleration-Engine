#include "projection.h"

#define METHOD 0
#define FUNCTIONAL_ONLY 1
#include "inputs.h"

static qkv_rvv_block scratch[QKV_ROWS / QKV_TILE_ROWS * QKV_BLOCKS];
static float output[4 * QKV_ROWS];

__attribute__((noinline, noreturn, used, aligned(4))) void BAD(void)
{
    __asm__ volatile("li a0, 1\n\t.balign 4\n\t.globl BAD_TRAP\nBAD_TRAP:\n\t.word 0x6b" ::: "a0");
    __builtin_unreachable();
}

__attribute__((noinline, noreturn, used, aligned(4))) static void OK(void)
{
    __asm__ volatile("li a0, 0\n\t.balign 4\n\t.globl OK_TRAP\nOK_TRAP:\n\t.word 0x6b" ::: "a0");
    __builtin_unreachable();
}

static void compare(size_t tokens, q8_capability capability, const qkv_rvv_block *ready,
                    size_t expected_calls, q8_method expected_method)
{
    q8_method method = q8_project_auto(weights, inputs, output, QKV_ROWS, 288,
                                      tokens, capability, ready, scratch, expected_calls);
    if (method != expected_method)
        BAD();
    for (size_t i = 0; i < tokens * QKV_ROWS; ++i) {
        union { float value; uint32_t bits; } actual = {.value = output[i]};
        if (actual.bits != expected[i])
            BAD();
    }
}

void run(void)
{
    compare(3, Q8_DOT16, ready_weights, 1, Q8_USE_DOT16);
    compare(4, Q8_DOT16, ready_weights, 1, Q8_RVV_OUTER);
    compare(4, Q8_DOT16, NULL, 1, Q8_USE_DOT16);
    compare(4, Q8_DOT16, NULL, 10, Q8_PACK_AND_OUTER);
    compare(3, Q8_RVV_ONLY, NULL, 1, Q8_RVV_INNER);
    compare(3, Q8_DOT8, NULL, 1, Q8_USE_DOT8);
    OK();
}
