#include "projection.h"

#define METHOD 0
#define FUNCTIONAL_ONLY 1
#include "inputs.h"

static qkv_rvv_block scratch[QKV_ROWS / QKV_TILE_ROWS * QKV_BLOCKS];
static float output[4 * QKV_ROWS];

enum { SLICE_ROWS = 32, SLICE_TOKENS = 4, SLICE_BLOCKS = 8 };
static qkv_q8_block sliced_weights[SLICE_ROWS * SLICE_BLOCKS];
static qkv_q8_block sliced_inputs[SLICE_TOKENS * SLICE_BLOCKS];
static float sliced_reference[SLICE_ROWS * SLICE_TOKENS];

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

#ifndef MEASURE_SLICES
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
#endif

static void slice(const qkv_q8_block *source, qkv_q8_block *destination, size_t lines)
{
    for (size_t line = 0; line < lines; ++line) {
        for (size_t block = 0; block < SLICE_BLOCKS; ++block) {
            const qkv_q8_block *src = source + line * QKV_BLOCKS + block;
            qkv_q8_block *dst = destination + line * SLICE_BLOCKS + block;
            dst->scale = src->scale;
            for (size_t i = 0; i < QKV_BLOCK_SIZE; ++i)
                dst->values[i] = src->values[i];
        }
    }
}

#ifdef MEASURE_SLICES
static uint64_t cycles(void)
{
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw" : "=r"(value) :: "memory");
    return value;
}

static void uart_byte(char value)
{
    volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
    while (uart[8] & 8) {
    }
    uart[4] = value;
}

static void report(const char *label, uint64_t value)
{
    while (*label)
        uart_byte(*label++);
    char digits[20];
    size_t length = 0;
    do {
        digits[length++] = '0' + value % 10;
        value /= 10;
    } while (value);
    while (length)
        uart_byte(digits[--length]);
    uart_byte('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}
#endif

static void compare_slice(size_t columns)
{
#ifdef MEASURE_SLICES
    q8_project_rvv(sliced_weights, sliced_inputs, sliced_reference, SLICE_ROWS,
                   columns, SLICE_TOKENS);
    uint64_t start = cycles();
#endif
    q8_project_rvv(sliced_weights, sliced_inputs, sliced_reference, SLICE_ROWS,
                   columns, SLICE_TOKENS);
#ifdef MEASURE_SLICES
    uint64_t standard = cycles() - start;
    q8_project_auto(sliced_weights, sliced_inputs, output, SLICE_ROWS, columns,
                    SLICE_TOKENS, Q8_DOT16, NULL, scratch, 10);
    start = cycles();
#endif
    q8_method method = q8_project_auto(sliced_weights, sliced_inputs, output,
                                       SLICE_ROWS, columns, SLICE_TOKENS,
                                       Q8_DOT16, NULL, scratch, 10);
#ifdef MEASURE_SLICES
    uint64_t automatic = cycles() - start;
#endif
    if (method != Q8_USE_DOT16)
        BAD();
    for (size_t i = 0; i < SLICE_ROWS * SLICE_TOKENS; ++i) {
        union { float value; uint32_t bits; } actual = {.value = output[i]};
        union { float value; uint32_t bits; } check = {.value = sliced_reference[i]};
        if (actual.bits != check.bits)
            BAD();
    }
#ifdef MEASURE_SLICES
    report("Q8_COLUMNS=", columns);
    report("Q8_RVV_CYCLES=", standard);
    report("Q8_AUTO_CYCLES=", automatic);
#endif
}

void run(void)
{
#ifndef MEASURE_SLICES
    compare(3, Q8_DOT16, ready_weights, 1, Q8_USE_DOT16);
    compare(4, Q8_DOT16, ready_weights, 1, Q8_USE_DOT16);
    compare(4, Q8_DOT16, NULL, 1, Q8_USE_DOT16);
    compare(4, Q8_DOT16, NULL, 10, Q8_USE_DOT16);
    compare(4, Q8_RVV_ONLY, ready_weights, 1, Q8_RVV_OUTER);
    compare(4, Q8_RVV_ONLY, NULL, 10, Q8_PACK_AND_OUTER);
    compare(3, Q8_RVV_ONLY, NULL, 1, Q8_RVV_INNER);
    compare(3, Q8_DOT8, NULL, 1, Q8_USE_DOT8);
#endif
    slice(weights, sliced_weights, SLICE_ROWS);
    slice(inputs, sliced_inputs, SLICE_TOKENS);
#ifdef MEASURE_COLUMNS
    compare_slice(MEASURE_COLUMNS);
#else
    compare_slice(256);
    compare_slice(255);
#endif
    OK();
}
