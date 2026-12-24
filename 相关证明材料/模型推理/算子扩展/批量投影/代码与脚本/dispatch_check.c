#include "qkv.h"
#define METHOD 1
#include "inputs.h"

static const struct {
    size_t tokens;
    size_t min_calls;
} cases[] = {
#include "cases.h"
};
static float output[QKV_MAX_TOKENS * QKV_ROWS];

__attribute__((noinline, used, aligned(4))) void BAD(void)
{
    __asm__ volatile("li a0, 1\n\t.balign 4\n\t.global BAD_TRAP\nBAD_TRAP:\n\t.word 0x0000006b" ::: "a0");
    __builtin_unreachable();
}

__attribute__((noinline, used, aligned(4))) static void OK(void)
{
    __asm__ volatile("li a0, 0\n\t.balign 4\n\t.global OK_TRAP\nOK_TRAP:\n\t.word 0x0000006b" ::: "a0");
    __builtin_unreachable();
}

static void check_output(size_t tokens)
{
    for (size_t i = 0; i < tokens * QKV_ROWS; ++i) {
        union { float value; uint32_t bits; } result = { .value = output[i] };
        if (result.bits != expected[i]) { BAD(); }
    }
}

void run(void)
{
    for (size_t i = 0; i < sizeof(cases) / sizeof(*cases); ++i) {
        const size_t tokens = cases[i].tokens;
        const size_t min_calls = cases[i].min_calls;
        const qkv_backend hot = min_calls ? QKV_RVV_OUTER : QKV_DOT16;
        if (qkv_select_backend(tokens, true, 0) != hot) { BAD(); }
        if (min_calls &&
            (qkv_select_backend(tokens, false, min_calls - 1) != QKV_DOT16 ||
             qkv_select_backend(tokens, false, min_calls) != QKV_RVV_OUTER)) { BAD(); }
        if (qkv_project_auto(weights, ready_weights, inputs, output, tokens) != hot) { BAD(); }
        check_output(tokens);
        if (qkv_project_auto(weights, NULL, inputs, output, tokens) != QKV_DOT16) { BAD(); }
        check_output(tokens);
    }
    if (qkv_select_backend(5, true, 99) != QKV_DOT16) { BAD(); }
    OK();
}
