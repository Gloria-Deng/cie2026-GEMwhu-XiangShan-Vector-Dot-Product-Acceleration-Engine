#include <stdint.h>

extern uint32_t __gemwhu_vdotacc16(__uint128_t x, __uint128_t w, uint32_t seed);

uint32_t q8_acc16(const int8_t *x, const int8_t *w, uint32_t seed)
{
    __uint128_t xv, wv;
    __builtin_memcpy(&xv, x, sizeof(xv));
    __builtin_memcpy(&wv, w, sizeof(wv));
    return __gemwhu_vdotacc16(xv, wv, seed);
}
