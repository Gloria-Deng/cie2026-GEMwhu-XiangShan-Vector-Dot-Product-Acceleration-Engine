#ifndef GEMWHU_SPLIT_H
#define GEMWHU_SPLIT_H
#include <stdint.h>

enum { ROWS = 32000, BLOCKS = 9, DIM17 = 288, GROUPS = ROWS/4 };
typedef struct { uint16_t d; int8_t q[32]; } block17;
typedef struct {
    uint16_t scale[ROWS][BLOCKS];
    uint8_t hi[ROWS][BLOCKS][16];
    uint8_t lo[ROWS][BLOCKS][16];
} vocab17;
_Static_assert(sizeof(vocab17) == 9792000 && sizeof(block17) == 34, "Q8 layout");

static inline int digit17(const uint8_t *p, int i) {
    return (p[i & 15] >> (i < 16 ? 0 : 4)) & 15;
}

static inline void restore17(const vocab17 *v, int row, block17 *out) {
    for (int b=0; b<BLOCKS; ++b) {
        out[b].d = v->scale[row][b];
        for (int i=0; i<32; ++i)
            out[b].q[i] = 16*(digit17(v->hi[row][b],i)-8) + digit17(v->lo[row][b],i);
    }
}

static inline void embed17(const block17 *row, const float *lut, float *out) {
    for (int b=0; b<BLOCKS; ++b)
        for (int i=0; i<32; ++i)
            out[b*32+i] = row[b].q[i]*lut[row[b].d];
}

static inline float original17(const block17 *row, const block17 *a, const float *lut) {
    float sum=0;
    for (int b=0; b<BLOCKS; ++b) {
        int dot=0;
        for (int i=0; i<32; ++i) dot += row[b].q[i]*a[b].q[i];
        sum += dot*(lut[row[b].d]*lut[a[b].d]);
    }
    return sum;
}

static inline float exact17(const vocab17 *v, int r, const block17 *a, const float *lut) {
    float sum=0;
    for (int b=0; b<BLOCKS; ++b) {
        int high=0, low=0;
        for (int i=0; i<32; ++i) {
            high += (digit17(v->hi[r][b],i)-8)*a[b].q[i];
            low += digit17(v->lo[r][b],i)*a[b].q[i];
        }
        sum += (16*high+low)*(lut[v->scale[r][b]]*lut[a[b].d]);
    }
    return sum;
}
#endif
