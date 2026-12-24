/* VLEN=128. One pair of whole vector registers holds a 32-byte Q8 block. */
#if METHOD == 11 || METHOD == 12
typedef struct {
    float scale[GROUPS][BLOCKS][4];
    int8_t q[GROUPS][BLOCKS][4][32];
} full_layout17;
#define ROW17(j) w->q[g][b][j]
#define FOUR_INPUT w,r/4
#define WEIGHT17(j) w->scale[r/4][b][j]
#define PARAM17 const full_layout17 *w
#else
#define ROW17(j) w[j][b].q
#define FOUR_INPUT w+r
#define WEIGHT17(j) lut[w[r+(j)][b].d]
#define PARAM17 const block17 (*w)[BLOCKS]
#endif
static inline void q8four17(PARAM17,
#if METHOD == 11 || METHOD == 12
                            int g,
#endif
                            int b,
                            const int8_t *x, int *dots) {
#if METHOD == 8 || METHOD == 12
    vint8m2_t activation=__riscv_vle8_v_i8m2(x,32);
    for (int j=0; j<4; ++j)
        dots[j]=rvv_dot_vectors(__riscv_vle8_v_i8m2(ROW17(j),32),activation);
#else
    __asm__ volatile(
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vl2re8.v v12,(%[x])\n\t"
#if METHOD == 11
        "vl8re8.v v0,(%[a])\n\t"
#else
        "vl2re8.v v0,(%[a])\n\tvl2re8.v v2,(%[b])\n\t"
        "vl2re8.v v4,(%[c])\n\tvl2re8.v v6,(%[d])\n\t"
#endif
        GEMWHU_Q4_FOUR_CLEAR
        ".word 0xba062457\n\t.word 0xba2624d7\n\t"
        ".word 0xba462557\n\t.word 0xba6625d7\n\t"
        ".word 0xba16a457\n\t.word 0xba36a4d7\n\t"
        ".word 0xba56a557\n\t.word 0xba76a5d7\n\t"
        GEMWHU_Q4_FOUR_EXTRACT
        : [s0] "=r"(dots[0]), [s1] "=r"(dots[1]), [s2] "=r"(dots[2]), [s3] "=r"(dots[3])
        : [x] "r"(x), [a] "r"(ROW17(0))
#if METHOD != 11
          , [b] "r"(ROW17(1)),
          [c] "r"(ROW17(2)), [d] "r"(ROW17(3))
#endif
        : GEMWHU_Q4_FOUR_CLOBBERS, "v6","v7","v12","v13");
#endif
}

static result17 full17(PARAM17,const block17 *a,const float *lut) {
    result17 best={ROWS,-__builtin_inff(),GROUPS};
    for (int r=0; r<ROWS; r+=4) {
        float y[4]={0};
        for (int b=0; b<BLOCKS; ++b) {
            int dots[4];
            q8four17(FOUR_INPUT,b,a[b].q,dots);
            for (int j=0; j<4; ++j)
                y[j]+=dots[j]*(WEIGHT17(j)*lut[a[b].d]);
        }
        for (int j=0; j<4; ++j)
            if (y[j]>best.score) {best.token=r+j; best.score=y[j];}
    }
    return best;
}
