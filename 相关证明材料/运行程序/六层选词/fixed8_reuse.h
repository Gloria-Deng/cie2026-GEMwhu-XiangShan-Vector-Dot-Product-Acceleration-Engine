/* Four GGML rows use one Q8_0 activation block, with the original 34-byte stride. */
#include <riscv_vector.h>

typedef struct { int32_t a,b,c,d; } sums4;

#ifdef FIXED8_PANEL
static inline sums4 dot4_codes(const int8_t *x, const int8_t *a, const int8_t *b,
                              const int8_t *c, const int8_t *d) {
#else
static inline sums4 dot4(const int8_t *x, const block_q8_0 *w, int blocks) {
    const int8_t *a=w[0].qs, *b=w[blocks].qs, *c=w[2*blocks].qs, *d=w[3*blocks].qs;
#endif
    sums4 out;
#if METHOD == 8 || defined(FIXED8_DOT)
    
#define DOT8(dst,x,w) ".word 0xb2002057 | (" #dst " << 7) | (" #x " << 15) | (" #w " << 20)\n\t"
#define ROW(lo,hi,i,j,k,l) \
    "vslidedown.vi v12,v" #lo ",8\n\t" "vslidedown.vi v13,v" #hi ",8\n\t" \
    DOT8(i,0,lo) DOT8(j,1,hi) DOT8(k,2,12) DOT8(l,3,13)
#define PAIRS(i,j,k,l) \
    "vadd.vv v" #i ",v" #i ",v" #j "\n\t" "vadd.vv v" #k ",v" #k ",v" #l "\n\t"
    __asm__ volatile(
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vl2re8.v v0,(%[x])\n\t"
        "vl2re8.v v4,(%[a])\n\t"
        "vl2re8.v v6,(%[b])\n\t"
        "vl2re8.v v8,(%[c])\n\t"
        "vl2re8.v v10,(%[d])\n\t"
        "vslidedown.vi v2,v0,8\n\t"
        "vslidedown.vi v3,v1,8\n\t"
#if FIXED8_GROUP == 4
        
        ROW(4,5,16,20,24,28) ROW(6,7,17,21,25,29)
        ROW(8,9,18,22,26,30) ROW(10,11,19,23,27,31)
        "vsetivli zero,16,e32,m4,ta,ma\n\t"
        "vadd.vv v16,v16,v20\n\t" "vadd.vv v24,v24,v28\n\t"
        "vadd.vv v16,v16,v24\n\t"
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[sa],v16\n\t" "vmv.x.s %[sb],v17\n\t"
        "vmv.x.s %[sc],v18\n\t" "vmv.x.s %[sd],v19"
#elif FIXED8_GROUP == 2
        ROW(4,5,16,18,20,22) ROW(6,7,17,19,21,23)
        ROW(8,9,24,26,28,30) ROW(10,11,25,27,29,31)
        "vsetivli zero,8,e32,m2,ta,ma\n\t"
        PAIRS(16,18,20,22) PAIRS(24,26,28,30)
        "vadd.vv v16,v16,v20\n\t" "vadd.vv v24,v24,v28\n\t"
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[sa],v16\n\t" "vmv.x.s %[sb],v17\n\t"
        "vmv.x.s %[sc],v24\n\t" "vmv.x.s %[sd],v25"
#else
        ROW(4,5,16,17,18,19) ROW(6,7,20,21,22,23)
        ROW(8,9,24,25,26,27) ROW(10,11,28,29,30,31)
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        PAIRS(16,17,18,19) PAIRS(20,21,22,23)
        PAIRS(24,25,26,27) PAIRS(28,29,30,31)
        "vadd.vv v16,v16,v18\n\t"
        "vadd.vv v20,v20,v22\n\t"
        "vadd.vv v24,v24,v26\n\t"
        "vadd.vv v28,v28,v30\n\t"
        "vmv.x.s %[sa],v16\n\t"
        "vmv.x.s %[sb],v20\n\t"
        "vmv.x.s %[sc],v24\n\t"
        "vmv.x.s %[sd],v28"
#endif
        : [sa] "=r"(out.a),[sb] "=r"(out.b),[sc] "=r"(out.c),[sd] "=r"(out.d)
        : [x] "r"(x),[a] "r"(a),[b] "r"(b),[c] "r"(c),[d] "r"(d)
        : "v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11","v12","v13",
          "v16","v17","v18","v19","v20","v21","v22","v23","v24","v25","v26","v27",
          "v28","v29","v30","v31","memory");
#undef PAIRS
#undef ROW
#undef DOT8
#else
    const vint8m2_t y=__riscv_vle8_v_i8m2(x,32);
    const vint32m1_t zero=__riscv_vmv_v_x_i32m1(0,1);
#define MUL(w) __riscv_vwmul_vv_i16m4(y,__riscv_vle8_v_i8m2(w,32),32)
#define RED(p) __riscv_vwredsum_vs_i16m4_i32m1(p,zero,32)
    vint16m4_t pa=MUL(a),pb=MUL(b),pc=MUL(c),pd=MUL(d);
    vint32m1_t sa=RED(pa),sb=RED(pb),sc=RED(pc),sd=RED(pd);
    out.a=__riscv_vmv_x_s_i32m1_i32(sa);
    out.b=__riscv_vmv_x_s_i32m1_i32(sb);
    out.c=__riscv_vmv_x_s_i32m1_i32(sc);
    out.d=__riscv_vmv_x_s_i32m1_i32(sd);
#undef RED
#undef MUL
#endif
    return out;
}

#ifdef FIXED8_PANEL
static inline sums4 dot4(const int8_t *x, const block_q8_0 *w, int blocks) {
    return dot4_codes(x,w[0].qs,w[blocks].qs,w[2*blocks].qs,w[3*blocks].qs);
}
#endif

#ifdef PAIR_WARM
static inline void project_warm(float *out, const block_q8_0 *matrix,
                                const block_q8_0 *x, int blocks, int rows, uintptr_t ahead) {
#else
static inline void project_rows4(float *out, const block_q8_0 *matrix,
                                 const block_q8_0 *x, int blocks, int rows) {
#endif
    for (int r=0;r<rows;r+=4) {
        float a=0,b=0,c=0,d=0;
        for (int k=0;k<blocks;++k) {
            const block_q8_0 *w=matrix+blocks*r+k;
#ifdef PAIR_WARM
            if (ahead) {
                
                __asm__ volatile("ori zero,%0,1\n\tori zero,%0,65"::"r"(ahead));
                ahead+=128;
            }
#endif
            float dx=ggml_table_f32_f16[x[k].d];
            sums4 dot=dot4(x[k].qs,w,blocks);
            a+=dot.a*(ggml_table_f32_f16[w[0].d]*dx);
            b+=dot.b*(ggml_table_f32_f16[w[blocks].d]*dx);
            c+=dot.c*(ggml_table_f32_f16[w[2*blocks].d]*dx);
            d+=dot.d*(ggml_table_f32_f16[w[3*blocks].d]*dx);
        }
        out[r]=a;out[r+1]=b;out[r+2]=c;out[r+3]=d;
    }
}

#ifdef PAIR_WARM
static inline void project_rows4(float *out, const block_q8_0 *matrix,
                                 const block_q8_0 *x, int blocks, int rows) {
    project_warm(out,matrix,x,blocks,rows,0);
}
#endif

#ifdef SHARE_ROWS
static inline void project4(float *out) {
    project_rows4(out,(const block_q8_0 *)qkv_matrix,(const block_q8_0 *)qkv_source,9,rows);
}
#endif
