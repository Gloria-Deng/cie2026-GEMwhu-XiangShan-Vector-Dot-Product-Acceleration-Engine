/* Measure the same first-layer QKV twice, then check both passes before reporting. */
#include <stddef.h>
#include <stdint.h>
#include "quants.h"
#include "stripe.h"

#ifndef PROJECT_ROWS
#define PROJECT_ROWS 864
#endif
enum { rows = PROJECT_ROWS, columns = 288 };
extern const unsigned char qkv_matrix[], qkv_source[];
extern const uint32_t expected[];
extern float ggml_table_f32_f16[];
float projection[2][rows] __attribute__((aligned(64)));
#ifdef SHARE_ROWS
#include "fixed8_reuse.h"
#endif

__attribute__((noinline,used,aligned(4))) void BAD(void) {
    __asm__ volatile("li a0,1\n.balign 4\n.globl BAD_TRAP\nBAD_TRAP: .word 0x6b" ::: "a0");
    __builtin_unreachable();
}

static __attribute__((noinline)) void project(float *out) {
#if defined(SHARE_ROWS)
    project4(out);
#elif METHOD == 4
    stripe_project(out, qkv_matrix, qkv_source, columns, rows, ggml_table_f32_f16);
#else
    for (int r=0; r<rows; ++r)
        ggml_vec_dot_q8_0_q8_0(columns, out+r, 0, qkv_matrix+r*(columns/32)*sizeof(block_q8_0),
                              0, qkv_source, 0, 1);
#endif
}

static inline uint64_t ticks(void) {
    uint64_t value;
    __asm__ volatile("fence rw,rw\nrdcycle %0\nfence rw,rw" : "=r"(value) :: "memory");
    return value;
}

static void report(const char *name, uint64_t value) {
    volatile uint8_t *uart=(volatile uint8_t *)0x40600000;
    char digits[21];
    size_t pos=sizeof(digits);
    digits[--pos]='\n';
    do {
        digits[--pos]='0'+value%10;
        value/=10;
    } while (value);
    while (*name) {
        while (uart[8]&8) {}
        uart[4]=*name++;
    }
    while (pos<sizeof(digits)) {
        while (uart[8]&8) {}
        uart[4]=digits[pos++];
    }
    __asm__ volatile("fence iorw,iorw" ::: "memory");
}

void run(void) {
    uint64_t a=ticks();
    project(projection[0]);
    uint64_t b=ticks();
    uint64_t c=ticks();
    project(projection[1]);
    uint64_t d=ticks();
    for (int pass=0; pass<2; ++pass)
        for (int r=0; r<rows; ++r) {
            uint32_t bits;
            __builtin_memcpy(&bits, &projection[pass][r], sizeof(bits));
            if (bits!=expected[r]) BAD();
        }
    __asm__ volatile(".globl QKV_CHECKED\nQKV_CHECKED:" ::: "memory");
    report("FIRST_CYCLES=", b-a);
    report("REPEAT_CYCLES=", d-c);
    __asm__ volatile("li a0,0\n.balign 4\n.globl OK_TRAP\nOK_TRAP: .word 0x6b" ::: "a0");
    __builtin_unreachable();
}
