#ifndef GEMWHU_GROUP4_H
#define GEMWHU_GROUP4_H
#include "split.h"

#if METHOD == 1 || defined(TILE_RVV17)
#include <riscv_vector.h>
#elif METHOD >= 2
#include "vdot_q4.h"
#endif

#if METHOD == 10
typedef struct {
    float scale[GROUPS][BLOCKS][4];
    uint8_t hi[ROWS][BLOCKS][16],lo[ROWS][BLOCKS][16];
} layout17;
#else
typedef vocab17 layout17;
#endif
#define SHARED_CORRECTION (METHOD==5 || METHOD==6 || METHOD==9 || METHOD==10)
typedef struct {
#if METHOD==9 || METHOD==10
    int pos, sum8;
    float scale16;
#else
    int pos, neg, sum8;
#if SHARED_CORRECTION
    float scale16;
#endif
#endif
} correction17;
typedef struct { int token; float score; int groups; } result17;
typedef struct { float upper[GROUPS]; correction17 c[BLOCKS]; } work17;

static inline void four17(const uint8_t (*plane)[BLOCKS][16], int r, int b,
                          const int8_t *input, const int *bias, int *dots) {
#if METHOD == 1 || defined(TILE_RVV17)
    vint8m1_t x=__riscv_vle8_v_i8m1(input,16), y=__riscv_vle8_v_i8m1(input+16,16);
    for (int j=0; j<4; ++j) {
#ifdef TILE_RVV17
        const uint8_t *source=(const uint8_t *)(plane+r)+64*b+16*j;
#else
        const uint8_t *source=plane[r+j][b];
#endif
        vuint8m1_t p=__riscv_vle8_v_u8m1(source,16);
        vint8m1_t l=__riscv_vreinterpret_v_u8m1_i8m1(__riscv_vand_vx_u8m1(p,15,16));
        vint8m1_t h=__riscv_vreinterpret_v_u8m1_i8m1(__riscv_vsrl_vx_u8m1(p,4,16));
        vint16m2_t t=__riscv_vwmul_vv_i16m2(__riscv_vsub_vx_i8m1(l,8,16),x,16);
        t=__riscv_vwmacc_vv_i16m2(t,__riscv_vsub_vx_i8m1(h,8,16),y,16);
        vint32m1_t init=__riscv_vmv_v_x_i32m1(bias[j],1);
        dots[j]=__riscv_vmv_x_s_i32m1_i32(__riscv_vwredsum_vs_i16m2_i32m1(t,init,16));
    }
#elif METHOD == 9 || METHOD == 10
    
    const uint8_t *tile=(const uint8_t *)(plane+r)+64*b;
    __asm__ volatile(
#ifdef BROADCAST17
        
        "vsetivli zero,16,e32,m4,ta,ma\n\tvmv.v.x v8, %[z]\n\t"
#else
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.s.x v8, %[z]\n\tvmv.s.x v9, %[z]\n\t"
        "vmv.s.x v10, %[z]\n\tvmv.s.x v11, %[z]\n\t"
#endif
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vl2re8.v v4,(%[x])\n\tvl4re8.v v0,(%[tile])\n\t"
        GEMWHU_Q4_FOUR_LOW("0x02000000") GEMWHU_Q4_FOUR_HIGH
        GEMWHU_Q4_FOUR_EXTRACT
        : [s0] "=r"(dots[0]), [s1] "=r"(dots[1]), [s2] "=r"(dots[2]), [s3] "=r"(dots[3])
        : [z] "r"(bias[0]), [x] "r"(input), [tile] "r"(tile)
        : GEMWHU_Q4_FOUR_CLOBBERS);
#elif METHOD >= 2
    const uint8_t *w0=plane[r][b], *w1=plane[r+1][b], *w2=plane[r+2][b], *w3=plane[r+3][b];
#if METHOD == 3 || METHOD == 5
    __asm__ volatile(
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.s.x v8, %[a]\n\tvmv.s.x v9, %[b]\n\t"
        "vmv.s.x v10, %[c]\n\tvmv.s.x v11, %[d]\n\t"
        GEMWHU_Q4_FOUR_INPUTS
        GEMWHU_Q4_FOUR_LOW("0x02000000") GEMWHU_Q4_FOUR_HIGH
        GEMWHU_Q4_FOUR_EXTRACT
        : [s0] "=r"(dots[0]), [s1] "=r"(dots[1]), [s2] "=r"(dots[2]), [s3] "=r"(dots[3])
        : GEMWHU_Q4_FOUR_OPERANDS, [a] "r"(bias[0]), [b] "r"(bias[1]),
          [c] "r"(bias[2]), [d] "r"(bias[3])
        : GEMWHU_Q4_FOUR_CLOBBERS);
#else
    gemwhu_q4_sums t=gemwhu_q4_dot_four(w0,w1,w2,w3,input);
    dots[0]=t.row0+bias[0]; dots[1]=t.row1+bias[1];
    dots[2]=t.row2+bias[2]; dots[3]=t.row3+bias[3];
#endif
#else
    for (int j=0; j<4; ++j) {
        dots[j]=bias[j];
        for (int i=0; i<32; ++i) dots[j]+=(digit17(plane[r+j][b],i)-8)*input[i];
    }
#endif
}

static inline void eval17(const layout17 *v, const block17 *a, const float *lut,
                          const correction17 *c, int r, int refine, float *scores) {
    for (int j=0; j<4; ++j) scores[j]=0;
    for (int b=0; b<BLOCKS; ++b) {
        int bias[4], high[4], low[4];
        float scale[4];
        for (int j=0; j<4; ++j) {
#if SHARED_CORRECTION
#if METHOD == 10
            float weight_scale=v->scale[r/4][b][j];
#else
            float weight_scale=lut[v->scale[r+j][b]];
#endif
            scale[j]=weight_scale*(refine ? lut[a[b].d] : c[b].scale16);
            bias[j]=refine ? 0 : c[b].pos;
#else
            scale[j]=lut[v->scale[r+j][b]]*lut[a[b].d];
            bias[j]=refine ? 0 : (scale[j]>=0 ? c[b].pos : c[b].neg);
#endif
        }
        four17(v->hi,r,b,a[b].q,bias,high);
        if (refine) {
            for (int j=0; j<4; ++j) bias[j]=c[b].sum8;
            four17(v->lo,r,b,a[b].q,bias,low);
        }
        for (int j=0; j<4; ++j)
#if SHARED_CORRECTION
            scores[j]+=(refine ? 16*high[j]+low[j] : high[j])*scale[j];
#else
            scores[j]+=(16*high[j]+(refine ? low[j] : 0))*scale[j];
#endif
    }
}

static inline void refine17(const layout17 *v, const block17 *a, const float *lut,
                            const correction17 *c, int group, result17 *best) {
    float y[4];
    eval17(v,a,lut,c,4*group,1,y);
    ++best->groups;
    for (int j=0; j<4; ++j) {
        int id=4*group+j;
        if (y[j]>best->score || (y[j]==best->score && id<best->token)) {
            best->token=id;
            best->score=y[j];
        }
    }
}

static result17 select17(const layout17 *v, const block17 *a, const float *lut, work17 *w) {
    for (int b=0; b<BLOCKS; ++b) {
        int p=0,n=0;
        for (int i=0; i<32; ++i) {
            int x=a[b].q[i];
            if (x>0) p+=x; else n+=x;
        }
        w->c[b].pos=(15*p+15)/16;
        w->c[b].sum8=8*(p+n);
#if SHARED_CORRECTION
        
        w->c[b].scale16=16.0f*lut[a[b].d];
        if (w->c[b].scale16<0) w->c[b].pos=-((-15*n+15)/16);
#else
        w->c[b].neg=-((-15*n+15)/16);
#endif
    }
#ifdef ALL_PLANES17
    result17 full={ROWS,-__builtin_inff(),0};
    for (int g=0; g<GROUPS; ++g) refine17(v,a,lut,w->c,g,&full);
    return full;
#endif
    int pivot=0;
#ifdef MAX17
    float largest=-__builtin_inff();
#endif
    for (int g=0; g<GROUPS; ++g) {
        float y[4];
        eval17(v,a,lut,w->c,4*g,0,y);
#ifdef MAX17
        float m=__builtin_fmaxf(__builtin_fmaxf(y[0],y[1]),__builtin_fmaxf(y[2],y[3]));
        w->upper[g]=m;
        if (m>largest) { largest=m; pivot=g; }
#else
        float m=y[0];
        for (int j=1; j<4; ++j) if (y[j]>m) m=y[j];
        w->upper[g]=m;
        if (m>w->upper[pivot]) pivot=g;
#endif
    }
    result17 best={ROWS,-__builtin_inff(),0};
    refine17(v,a,lut,w->c,pivot,&best);
    float threshold=best.score;
    for (int g=0; g<GROUPS; ++g)
        if (g!=pivot && w->upper[g]>=threshold) refine17(v,a,lut,w->c,g,&best);
    return best;
}
#endif
