#include "rvv_gemm.h"
#include "vdot_gemm_acc16.h"
#include "acc16_input.h"

enum { SLOTS = 4, STRIDE = (K + 15) & ~15 };
#if IMPL >= 2
static int8_t packed[N * STRIDE];
#endif
static int32_t c[SLOTS][M * N];
extern const volatile uint8_t gemm15_scope;
__asm__(".pushsection .rodata\n.globl gemm15_scope\ngemm15_scope: .byte 0\n.popsection");

__attribute__((aligned(4), noinline, noreturn)) void BAD(void)
{
    __asm__ volatile("li a0,1\n\t.word 0x0000006b" ::: "a0");
    __builtin_unreachable();
}

static inline uint64_t ticks(void)
{
    uint64_t value;
    __asm__ volatile("fence rw,rw\n\trdcycle %0\n\tfence rw,rw"
                     : "=r"(value) :: "memory");
    return value;
}

static inline void prepare(void)
{
#if IMPL == 2
    if (vdot_gemm_pack_b(b, N, K, packed, sizeof packed)) BAD();
#elif IMPL >= 3
    if (vdot_gemm_acc16_pack_b(b, N, K, packed, sizeof packed)) BAD();
#endif
}

static inline void compute(int slot)
{
#if IMPL == 0
    int status = rvv_gemm_packed(a[slot], b, c[slot], M, N, K, RVV_GEMM_OUTER);
#elif IMPL == 1
    int status = rvv_gemm_packed(a[slot], b, c[slot], M, N, K, RVV_GEMM_OUTER_ROWS);
#elif IMPL == 2
    int status = vdot_gemm_packed(a[slot], packed, c[slot], M, N, K, VDOT_GEMM_UNROLL4);
#else
    enum vdot_gemm_acc16_method method = IMPL == 3 ? VDOT_GEMM_ACC16_1X4 : VDOT_GEMM_ACC16_4X1;
    int status = vdot_gemm_acc16_packed(a[slot], packed, c[slot], M, N, K, method);
#endif
    if (status) BAD();
}

#if IMPL >= 2
static void check_packing(void)
{
    size_t stride = IMPL == 2 ? (K + 7) & ~7 : STRIDE;
    for (size_t j = 0; j < N; ++j)
        for (size_t q = 0; q < stride; ++q)
            if (packed[j * stride + q] != (q < K ? b[q * N + j] : 0)) BAD();
}
#endif

static void warm(const void *data, size_t size)
{
    const volatile uint8_t *bytes = data;
    for (size_t i = 0; i < size; i += 32) (void)bytes[i];
}

static void check_acc16_wrap(void)
{
#if IMPL >= 3
    uint64_t result;
    const uint64_t initial = 0x7ffffff0;
    __asm__ volatile(
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vmv.v.i v24,-16\n\t"
        "vadd.vv v24,v24,v24\n\t"
        "vadd.vv v24,v24,v24\n\t"
        "vadd.vv v24,v24,v24\n\t"
        "vsetivli zero,2,e64,m1,ta,ma\n\t"
        "vmv.v.i v16,0\n\t"
        "vmv.s.x v16,%[initial]\n\t"
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        ".word ((0x2e << 26) | (1 << 25) | (24 << 20) | (24 << 15) | (2 << 12) | (16 << 7) | 0x57)\n\t"
        "vsetivli zero,2,e64,m1,ta,ma\n\t"
        "vmv.x.s %[result],v16\n\t"
        : [result] "=r"(result) : [initial] "r"(initial) : "v16", "v24");
    if (result != UINT64_C(0x8003fff0)) BAD();
#endif
}

static void put_char(char ch)
{
    volatile uint8_t *uart = (volatile uint8_t *)0x40600000;
    while (uart[8] & 8) {}
    uart[4] = (uint8_t)ch;
}

static void print_result(const char *name, uint64_t value)
{
    const char digits[] = "0123456789abcdef";
    while (*name) put_char(*name++);
    put_char('=');
    for (int shift = 60; shift >= 0; shift -= 4) put_char(digits[(value >> shift) & 15]);
    put_char('\n');
}

void run(void)
{
    unsigned scope = gemm15_scope;
    unsigned calls = scope == 0 ? 0 : 1u << ((scope - 1) / 2);
    int include_prepare = scope % 2 == 0;
    warm(b, sizeof b);
    warm(a, calls * sizeof a[0]);
    warm(c, calls * sizeof c[0]);
#if IMPL >= 2
    warm(packed, sizeof packed);
#endif
    if (!include_prepare) prepare();
    uint64_t start = ticks();
    if (include_prepare) prepare();
    for (unsigned i = 0; i < calls; ++i) compute(i);
    uint64_t delta = ticks() - start;

    for (unsigned i = 0; i < calls; ++i)
        for (size_t j = 0; j < M * N; ++j)
            if (c[i][j] != expected[i][j]) BAD();
    size_t matched = calls * M * N;
#if IMPL >= 2
    if (!calls) {
        check_packing();
        matched = N * (IMPL == 2 ? (K + 7) & ~7 : STRIDE);
    }
#endif
    check_acc16_wrap();
    print_result("GEMM15_CYCLES", delta);
    print_result("GEMM15_MATCHED", matched);
    __asm__ volatile("fence iorw,iorw\n\tli a0,0\n\t.balign 4\n\t.globl GEMM15_OK\n\t"
                     "GEMM15_OK: .word 0x0000006b" ::: "a0", "memory");
}
