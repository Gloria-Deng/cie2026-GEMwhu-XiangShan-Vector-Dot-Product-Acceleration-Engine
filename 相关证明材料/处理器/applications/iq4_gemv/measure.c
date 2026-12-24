#include "blocks.h"
#include "inputs.h"

static float output[ROWS];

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

static void report(uint64_t elapsed)
{
    for (const char *p = "IQ4_CYCLES="; *p; ++p) {
        uart_byte(*p);
    }
    char digits[20];
    size_t count = 0;
    do {
        digits[count++] = '0' + elapsed % 10;
        elapsed /= 10;
    } while (elapsed);
    while (count) {
        uart_byte(digits[--count]);
    }
    uart_byte('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}
#endif

void run(void)
{
#ifndef FUNCTIONAL_ONLY
    const uint64_t start = cycles();
#endif
    for (size_t row = 0; row < ROWS; ++row) {
        iq4_projection_row(COLUMNS, &output[row], 0, weights + row * BLOCKS, 0, input, 0, 1);
    }
#ifndef FUNCTIONAL_ONLY
    const uint64_t elapsed = cycles() - start;
#endif
    for (size_t row = 0; row < ROWS; ++row) {
        union { float value; uint32_t bits; } actual = {.value = output[row]};
        if (actual.bits != expected_fp32[row]) {
            BAD();
        }
#ifndef PROJECTION_ONLY
        float ignored;
        iq4_reference_check_row(COLUMNS, &ignored, 0, weights + row * BLOCKS, 0, input, 0, 1,
                                expected_int + row * BLOCKS);
#endif
    }
#ifndef FUNCTIONAL_ONLY
    report(elapsed);
#endif
    OK();
}
