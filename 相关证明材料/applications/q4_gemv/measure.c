#include "ggml_blocks.h"
#include "inputs.h"
#ifdef GEMWHU_Q4_PROJECT
#include "project_q4.h"
#endif

static float output[Q4_ROWS];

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

#ifndef FUNCTIONAL_ONLY
static uint64_t cycles(void)
{
    uint64_t value;
    __asm__ volatile("fence iorw,iorw\n\trdcycle %0\n\tfence iorw,iorw" : "=r"(value) :: "memory");
    return value;
}

static void uart_byte(char value)
{
    volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
    while (uart[8] & 8) {
    }
    uart[4] = value;
}

static void report_value(const char *label, uint64_t value)
{
    for (const char *p = label; *p; ++p) {
        uart_byte(*p);
    }
    char digits[20];
    size_t count = 0;
    do {
        digits[count++] = '0' + value % 10;
        value /= 10;
    } while (value);
    while (count) {
        uart_byte(digits[--count]);
    }
    uart_byte('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}
#endif

void run(void)
{
#if defined(GEMWHU_Q4_CHECK_FLH)
    static const uint16_t half = 0x2000;
    uint64_t actual;
    __asm__ volatile("flh ft0, 0(%1)\n\tfmv.x.w %0, ft0"
                     : "=r"(actual) : "r"(&half) : "ft0", "memory");
    if ((uint32_t)actual != 0xffff2000u) {
        BAD();
    }
#elif defined(GEMWHU_Q4_CHECK_FCVT)
    uint32_t actual;
    __asm__ volatile("fmv.w.x ft0, %1\n\tfcvt.s.h ft0, ft0\n\tfmv.x.w %0, ft0"
                     : "=r"(actual) : "r"(0xffff2000u) : "ft0");
    if (actual != 0x3c000000u) {
        BAD();
    }
#elif defined(GEMWHU_Q4_CHECK_VFWCVT)
    static const uint16_t half[] = {0x2000, 0x8000, 0x0001, 0x7bff};
    uint32_t actual[4];
    __asm__ volatile("vsetivli zero, 4, e16, mf2, ta, ma\n\t"
                     "vle16.v v12, (%1)\n\tvfwcvt.f.f.v v13, v12\n\t"
                     "vsetivli zero, 4, e32, m1, ta, ma\n\tvse32.v v13, (%0)"
                     :: "r"(actual), "r"(half) : "v12", "v13", "memory");
    if (actual[0] != 0x3c000000u || actual[1] != 0x80000000u ||
        actual[2] != 0x33800000u || actual[3] != 0x477fe000u) {
        BAD();
    }
#elif defined(GEMWHU_Q4_CHECK_BITS)
    for (uint32_t scale = 0; scale < (1u << 16); ++scale) {
        if ((scale & 0x7c00u) == 0x7c00u) {
            continue;
        }
        union { float value; uint32_t bits; } actual = {.value = gemwhu_q4_fp16_bits(scale)};
        union { float value; uint32_t bits; } expected = {.value = q4_scale_table[scale]};
        if (actual.bits != expected.bits) {
            BAD();
        }
    }
#else
#ifndef FUNCTIONAL_ONLY
    uint64_t start = cycles();
#endif
#ifdef GEMWHU_Q4_PROJECT
    enum { blocks = Q4_COLUMNS / 32 };
#ifdef GEMWHU_Q4_ONCE
    float converted[blocks];
    gemwhu_q4_prepare_scales(blocks, input, converted);
    const float *input_scales = converted;
#else
    const float *input_scales = 0;
#endif
#ifdef GEMWHU_Q4_FOUR
    for (size_t row = 0; row < Q4_ROWS; row += 4) {
        gemwhu_q4_project_four(blocks, blocks, weights + row * blocks, input, input_scales, output + row);
    }
#else
    for (size_t row = 0; row < Q4_ROWS; ++row) {
        output[row] = gemwhu_q4_row(blocks, weights + row * blocks, input, input_scales);
    }
#endif
#else
    for (size_t row = 0; row < Q4_ROWS; ++row) {
        ggml_vec_dot_q4_0_q8_0(
            Q4_COLUMNS, &output[row], 0, weights + row * (Q4_COLUMNS / 32), 0, input, 0, 1);
    }
#endif
#ifndef FUNCTIONAL_ONLY
    uint64_t elapsed = cycles() - start;
#endif
    for (size_t row = 0; row < Q4_ROWS; ++row) {
        union { float value; uint32_t bits; } actual = {.value = output[row]};
        if (actual.bits != expected[row]) {
            BAD();
        }
    }
#ifndef FUNCTIONAL_ONLY
    report_value("Q4_CYCLES=", elapsed);
#endif
#endif
    OK();
}
