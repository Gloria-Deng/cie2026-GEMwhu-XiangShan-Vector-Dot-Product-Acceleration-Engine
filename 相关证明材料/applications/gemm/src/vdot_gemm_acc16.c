#include "vdot_gemm_acc16.h"

#if defined(VDOT_GEMM_ACC16_ASM) && !defined(__riscv)
#error VDOT_GEMM_ACC16_ASM_requires_RISC_V
#endif

size_t vdot_gemm_acc16_pack_bytes(size_t n, size_t k)
{
    if (k > SIZE_MAX - 15) return 0;
    size_t stride = (k + 15) & ~(size_t)15;
    if (stride && n > SIZE_MAX / stride) return 0;
    return n * stride;
}

int vdot_gemm_acc16_pack_b(const int8_t *b, size_t n, size_t k,
                           int8_t *packed, size_t capacity)
{
    if (!n || !k) return 0;
    size_t bytes = vdot_gemm_acc16_pack_bytes(n, k);
    if (!bytes || !b || !packed) return -1;
    if (capacity < bytes) return -2;
    size_t stride = bytes / n;
    size_t col = 0;
    for (; n - col >= 4; col += 4) {
        int8_t *dst0 = packed + col * stride;
        int8_t *dst1 = dst0 + stride, *dst2 = dst1 + stride, *dst3 = dst2 + stride;
        for (size_t q = 0; q < k; ++q) {
            const int8_t *src = b + q * n + col;
            dst0[q] = src[0];
            dst1[q] = src[1];
            dst2[q] = src[2];
            dst3[q] = src[3];
        }
        for (size_t q = k; q < stride; ++q) {
            dst0[q] = 0;
            dst1[q] = 0;
            dst2[q] = 0;
            dst3[q] = 0;
        }
    }
    for (; col < n; ++col) {
        int8_t *dst = packed + col * stride;
        for (size_t q = 0; q < k; ++q) dst[q] = b[q * n + col];
        for (size_t q = k; q < stride; ++q) dst[q] = 0;
    }
    return 0;
}

#if defined(VDOT_GEMM_ACC16_ASM)
/* vdotacc.vv adds sixteen signed byte products to the low 32 bits of vd. */
#define ACC16(vd, vs2, vs1) \
    ".word ((0x2e << 26) | (1 << 25) | (" #vs2 " << 20) | (" #vs1 " << 15) | " \
    "(2 << 12) | (" #vd " << 7) | 0x57)\n\t"
#define SET_16 "vsetivli zero,16,e8,m1,ta,ma\n\t"
#define SET_TAIL "vsetvli zero,%[tail],e8,m1,ta,ma\n\t"
#define LD(reg, ptr) "vle8.v v" #reg ",(%[" #ptr "])\n\t"
#define LD_OTHER(p0, p1, p2, p3) LD(25, p0) LD(26, p1) LD(27, p2) LD(28, p3)
#define ACC_FOUR ACC16(16, 24, 25) ACC16(17, 24, 26) ACC16(18, 24, 27) ACC16(19, 24, 28)
#define FULL_FOUR \
    LD(24, shared) LD(25, p0) ACC16(16, 24, 25) LD(26, p1) ACC16(17, 24, 26) \
    LD(27, p2) ACC16(18, 24, 27) LD(28, p3) ACC16(19, 24, 28)

static inline void dot_four(const int8_t *shared, const int8_t *p0, size_t spacing,
                            size_t k, int32_t *c, size_t step, int reuse_b)
{
    const int8_t *p1 = p0 + spacing, *p2 = p1 + spacing, *p3 = p2 + spacing;
    size_t blocks = k / 16, tail = k % 16;
    int32_t c0, c1, c2, c3;
    /* The short A load may leave tail bytes agnostic. Padded B makes them inert. */
#define DOT_FOUR(tail_loads) \
    __asm__ volatile( \
        SET_16 \
        "vmv.v.i v16,0\n\t" "vmv.v.i v17,0\n\t" \
        "vmv.v.i v18,0\n\t" "vmv.v.i v19,0\n\t" \
        "beqz %[blocks],2f\n\t" \
        "1:\n\t" FULL_FOUR \
        "addi %[shared],%[shared],16\n\t" \
        "addi %[p0],%[p0],16\n\t" "addi %[p1],%[p1],16\n\t" \
        "addi %[p2],%[p2],16\n\t" "addi %[p3],%[p3],16\n\t" \
        "addi %[blocks],%[blocks],-1\n\t" "bnez %[blocks],1b\n\t" \
        "2: beqz %[tail],3f\n\t" \
        tail_loads ACC_FOUR \
        "3: vsetivli zero,1,e32,m1,ta,ma\n\t" \
        "vmv.x.s %[c0],v16\n\t" "vmv.x.s %[c1],v17\n\t" \
        "vmv.x.s %[c2],v18\n\t" "vmv.x.s %[c3],v19\n\t" \
        : [c0] "=r"(c0), [c1] "=r"(c1), [c2] "=r"(c2), [c3] "=r"(c3), \
          [shared] "+&r"(shared), [p0] "+&r"(p0), [p1] "+&r"(p1), \
          [p2] "+&r"(p2), [p3] "+&r"(p3), [blocks] "+&r"(blocks) \
        : [tail] "r"(tail) \
        : "v16", "v17", "v18", "v19", "v24", "v25", "v26", "v27", "v28", "memory")
    if (reuse_b) {
        DOT_FOUR(LD(24, shared) SET_TAIL LD_OTHER(p0, p1, p2, p3) SET_16);
    } else {
        DOT_FOUR(SET_TAIL LD(24, shared) SET_16 LD_OTHER(p0, p1, p2, p3));
    }
#undef DOT_FOUR
    c[0] = c0;
    c[step] = c1;
    c[2 * step] = c2;
    c[3 * step] = c3;
}

static inline int32_t dot_one(const int8_t *a, const int8_t *b, size_t k)
{
    size_t blocks = k / 16, tail = k % 16;
    int32_t result;
    __asm__ volatile(
        SET_16 "vmv.v.i v16,0\n\t"
        "beqz %[blocks],2f\n\t"
        "1:\n\t" LD(24, a) LD(25, b) ACC16(16, 24, 25)
        "addi %[a],%[a],16\n\t" "addi %[b],%[b],16\n\t"
        "addi %[blocks],%[blocks],-1\n\t" "bnez %[blocks],1b\n\t"
        "2: beqz %[tail],3f\n\t"
        SET_TAIL LD(24, a) SET_16 LD(25, b) ACC16(16, 24, 25)
        "3: vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[result],v16\n\t"
        : [result] "=r"(result), [a] "+&r"(a), [b] "+&r"(b), [blocks] "+&r"(blocks)
        : [tail] "r"(tail)
        : "v16", "v24", "v25", "memory");
    return result;
}
#else
static int32_t dot_one(const int8_t *a, const int8_t *b, size_t k)
{
    uint32_t result = 0;
    for (size_t q = 0; q < k; ++q)
        result += (uint32_t)((int32_t)a[q] * (int32_t)b[q]);
    return (int32_t)result;
}
#endif

int vdot_gemm_acc16_packed(const int8_t *a, const int8_t *packed, int32_t *c,
                           size_t m, size_t n, size_t k,
                           enum vdot_gemm_acc16_method method)
{
    if (method != VDOT_GEMM_ACC16_1X4 && method != VDOT_GEMM_ACC16_4X1) return -1;
    if (!m || !n) return 0;
    if (m > SIZE_MAX / n / sizeof *c || !c) return -1;
    if (!k) {
        for (size_t idx = 0; idx < m * n; ++idx) c[idx] = 0;
        return 0;
    }
    size_t bytes = vdot_gemm_acc16_pack_bytes(n, k);
    if (!bytes || m > SIZE_MAX / k || !a || !packed) return -1;
    size_t stride = bytes / n;
    size_t row = 0;
#if defined(VDOT_GEMM_ACC16_ASM)
    if (method == VDOT_GEMM_ACC16_4X1) {
        for (; m - row >= 4; row += 4) {
            for (size_t col = 0; col < n; ++col)
                dot_four(packed + col * stride, a + row * k, k,
                         k, c + row * n + col, n, 1);
        }
    }
#endif
    for (; row < m; ++row) {
        const int8_t *left = a + row * k;
        int32_t *out = c + row * n;
        size_t col = 0;
#if defined(VDOT_GEMM_ACC16_ASM)
        for (; n - col >= 4; col += 4)
            dot_four(left, packed + col * stride, stride, k, out + col, 1, 0);
#endif
        for (; col < n; ++col) out[col] = dot_one(left, packed + col * stride, k);
    }
    return 0;
}
