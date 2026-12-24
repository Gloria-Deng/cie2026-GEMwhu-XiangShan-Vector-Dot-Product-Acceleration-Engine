#include "qkv.h"
#include "inputs.h"

#if METHOD == 0
static qkv_rvv_block packed[QKV_ROWS / QKV_TILE_ROWS * QKV_BLOCKS];
#endif
#if METHOD != 0
static float output[BATCH * QKV_ROWS];
#endif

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

static inline uint64_t cycles(void)
{
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw" : "=r"(value) :: "memory");
    return value;
}

#if METHOD != 0
static void touch(const volatile void *data, size_t size)
{
    const volatile uint8_t *bytes = data;
    for (size_t offset = 0; offset < size; offset += 64) {
        (void)bytes[offset];
    }
    (void)bytes[size - 1];
}

static void check_projection(void)
{
    for (size_t i = 0; i < BATCH * QKV_ROWS; ++i) {
        union { float value; uint32_t bits; } actual = {.value = output[i]};
        if (actual.bits != expected[i]) {
            BAD();
        }
    }
}
#endif

#ifndef FUNCTIONAL_ONLY
static void uart_byte(char value)
{
    volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
    while (uart[8] & 8) {
    }
    uart[4] = value;
}

static void report(uint64_t elapsed)
{
    for (const char *p = "QKV_CYCLES="; *p; ++p) {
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
    uint64_t start, elapsed;
#if METHOD == 0
    start = cycles();
    qkv_pack_rvv(weights, packed);
    elapsed = cycles() - start;
#ifdef FUNCTIONAL_ONLY
    const uint8_t *actual = (const uint8_t *)packed;
    const uint8_t *expected_layout = (const uint8_t *)ready_weights;
    for (size_t i = 0; i < sizeof(packed); ++i) {
        if (actual[i] != expected_layout[i]) {
            BAD();
        }
    }
#endif
#else
#if METHOD == 1
    touch(ready_weights, sizeof(ready_weights));
#else
    touch(weights, sizeof(weights));
#endif
    touch(inputs, BATCH * QKV_BLOCKS * sizeof(*inputs));
    touch(qkv_scale, sizeof(qkv_scale));
    touch(output, sizeof(output));
    start = cycles();
#if METHOD == 1
    qkv_project_rvv(ready_weights, inputs, output, BATCH);
#else
    qkv_project_dot16(weights, inputs, output, BATCH);
#endif
    elapsed = cycles() - start;
    check_projection();
#endif
#ifdef FUNCTIONAL_ONLY
    (void)elapsed;
#else
    report(elapsed);
#endif
    OK();
}
