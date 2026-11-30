#ifndef VDOT_GEMM_ACC16_H
#define VDOT_GEMM_ACC16_H
#include <stddef.h>
#include <stdint.h>

enum vdot_gemm_acc16_method {
    VDOT_GEMM_ACC16_1X4,
    VDOT_GEMM_ACC16_4X1
};

/* B starts row-major and is packed by columns with a zero-padded K stride. */
size_t vdot_gemm_acc16_pack_bytes(size_t n, size_t k);
int vdot_gemm_acc16_pack_b(const int8_t *b, size_t n, size_t k,
                           int8_t *packed, size_t capacity);
/* A and C are row-major. VDOT_GEMM_ACC16_ASM requires VLEN=128 and vdotacc.vv. */
int vdot_gemm_acc16_packed(const int8_t *a, const int8_t *packed, int32_t *c,
                           size_t m, size_t n, size_t k,
                           enum vdot_gemm_acc16_method method);
#endif
