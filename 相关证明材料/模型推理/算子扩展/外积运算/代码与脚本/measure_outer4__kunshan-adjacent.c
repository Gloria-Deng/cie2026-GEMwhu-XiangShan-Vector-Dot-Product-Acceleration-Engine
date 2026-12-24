#include <riscv_vector.h>

#include "q8_outer4.h"
#include "workload.h"

#if METHOD == 0 || METHOD == 5
static qkv_rvv_block packed[QKV_RVV_BLOCKS] __attribute__((aligned(64)));
#elif METHOD == 4 || METHOD == 6
static q8_outer4_block packed[Q8_OUTER4_BLOCKS] __attribute__((aligned(64)));
#endif

#if BATCH
static float output[BATCH * QKV_ROWS] __attribute__((aligned(64)));
#ifdef MEASURE_REPEAT
static float repeated_output[BATCH * QKV_ROWS] __attribute__((aligned(64)));
#endif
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

#ifndef FUNCTIONAL_ONLY
#define READ_CYCLES(value, marker) \
    __asm__ volatile("fence rw,rw\n\t.globl " #marker "\n" #marker ":\n\trdcycle %0\n\tfence rw,rw" \
                     : "=r"(value) :: "memory")

static void report(const char *name, uint64_t value)
{
    volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
    char digits[21];
    size_t index = sizeof(digits);
    digits[--index] = '\n';
    do {
        digits[--index] = '0' + value % 10;
        value /= 10;
    } while (value);
    for (; *name; ++name) {
        while (uart[8] & 8) {}
        uart[4] = *name;
    }
    for (; index < sizeof(digits); ++index) {
        while (uart[8] & 8) {}
        uart[4] = digits[index];
    }
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}
#endif

#if BATCH
static void check_projection(const float *result)
{
    for (size_t i = 0; i < BATCH * QKV_ROWS; ++i) {
        union { float value; uint32_t bits; } actual = {.value = result[i]};
        if (actual.bits != expected[i]) {
            BAD();
        }
    }
}

static inline void project(float *result)
{
#if METHOD == 1
    qkv_project_rvv(rvv_weights, inputs, result, BATCH);
#elif METHOD == 2
    qkv_project_dot16(weights, inputs, result, BATCH);
#elif METHOD == 3
    q8_outer4_project(outer4_weights, inputs, result, BATCH);
#elif METHOD == 5
    qkv_project_rvv(packed, inputs, result, BATCH);
#elif METHOD == 6
    q8_outer4_project(packed, inputs, result, BATCH);
#elif METHOD == 7
    q8_outer4_project_ggml(weights, inputs, result, BATCH);
#endif
}
#endif

void run(void)
{
#ifndef FUNCTIONAL_ONLY
    uint64_t start;
    READ_CYCLES(start, OUTER4_FIRST_START);
#endif
#if METHOD == 0 || METHOD == 5
    qkv_pack_rvv(weights, packed);
#elif METHOD == 4 || METHOD == 6
    q8_outer4_pack(weights, packed);
#endif
#if BATCH
#ifndef FUNCTIONAL_ONLY
#if METHOD == 5 || METHOD == 6
    uint64_t ready;
    READ_CYCLES(ready, OUTER4_PROJECT_START);
#else
    const uint64_t ready = start;
#endif
#endif
    project(output);
#ifndef FUNCTIONAL_ONLY
    uint64_t done;
    READ_CYCLES(done, OUTER4_FIRST_DONE);
#endif
#ifdef MEASURE_REPEAT
#ifndef FUNCTIONAL_ONLY
    uint64_t repeat, repeated;
    READ_CYCLES(repeat, OUTER4_REPEAT_START);
#endif
    project(repeated_output);
#ifndef FUNCTIONAL_ONLY
    READ_CYCLES(repeated, OUTER4_REPEAT_DONE);
#endif
#endif
    check_projection(output);
#ifdef MEASURE_REPEAT
    check_projection(repeated_output);
#ifndef FUNCTIONAL_ONLY
    report("REPEAT_CYCLES=", repeated - repeat);
#endif
#endif
#ifndef FUNCTIONAL_ONLY
    report("FIRST_TOTAL_CYCLES=", done - start);
    report("FIRST_PROJECT_CYCLES=", done - ready);
    report("PACK_CYCLES=", ready - start);
#endif
#else
#ifndef FUNCTIONAL_ONLY
    uint64_t done;
    READ_CYCLES(done, OUTER4_FIRST_DONE);
#endif
    const uint8_t *actual = (const uint8_t *)packed;
#if METHOD == 0
    const uint8_t *reference = (const uint8_t *)rvv_weights;
#else
    const uint8_t *reference = (const uint8_t *)outer4_weights;
#endif
    for (size_t offset = 0; offset < sizeof(packed);) {
        const size_t vl = __riscv_vsetvl_e8m4(sizeof(packed) - offset);
        const vuint8m4_t measured = __riscv_vle8_v_u8m4(actual + offset, vl);
        const vuint8m4_t expected_pack = __riscv_vle8_v_u8m4(reference + offset, vl);
        const vbool2_t mismatch = __riscv_vmsne_vv_u8m4_b2(measured, expected_pack, vl);
        if (__riscv_vfirst_m_b2(mismatch, vl) >= 0) {
            BAD();
        }
        offset += vl;
    }
#ifndef FUNCTIONAL_ONLY
    report("PACK_CYCLES=", done - start);
#endif
#endif
    OK();
}
