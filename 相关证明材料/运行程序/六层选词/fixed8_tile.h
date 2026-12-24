/* One Q8 block from each of two rows and two consecutive positions makes four scores. */
static inline sums4 dot2x2(const int8_t *x0, const int8_t *x1, const int8_t *w0, const int8_t *w1) {
    sums4 s;
#ifdef FIXED8_DOT
#define EIGHT(d,x,w) ".word 0xb2002057 | (" #d " << 7) | (" #x " << 15) | (" #w " << 20)\n\t"
#define LOAD(a,b,c,d,p) \
    "vl2re8.v v" #a ",(%[" #p "])\n\t" \
    "vslidedown.vi v" #c ",v" #a ",8\n\t" \
    "vslidedown.vi v" #d ",v" #b ",8\n\t"
    __asm__ volatile(
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
#ifdef PAIR_LOAD4
        "vl4re8.v v8,(%[w0])\n\t"
        LOAD(0,1,2,3,x0) LOAD(4,5,6,7,x1)
        "vslidedown.vi v12,v8,8\n\t" "vslidedown.vi v13,v9,8\n\t"
        "vslidedown.vi v14,v10,8\n\t" "vslidedown.vi v15,v11,8\n\t"
#elif defined(PAIR_LOADS)
        "vl2re8.v v8,(%[w0])\n\t" "vl2re8.v v12,(%[w1])\n\t"
        "vl2re8.v v0,(%[x0])\n\t" "vl2re8.v v4,(%[x1])\n\t"
        "vslidedown.vi v10,v8,8\n\t" "vslidedown.vi v11,v9,8\n\t"
        "vslidedown.vi v14,v12,8\n\t" "vslidedown.vi v15,v13,8\n\t"
        "vslidedown.vi v2,v0,8\n\t" "vslidedown.vi v3,v1,8\n\t"
        "vslidedown.vi v6,v4,8\n\t" "vslidedown.vi v7,v5,8\n\t"
#else
        LOAD(0,1,2,3,x0) LOAD(4,5,6,7,x1)
        LOAD(8,9,10,11,w0) LOAD(12,13,14,15,w1)
#endif
#ifdef PAIR_LOAD4
        EIGHT(16,0,8) EIGHT(17,0,10) EIGHT(18,4,8) EIGHT(19,4,10)
        EIGHT(20,1,9) EIGHT(21,1,11) EIGHT(22,5,9) EIGHT(23,5,11)
        EIGHT(24,2,12) EIGHT(25,2,14) EIGHT(26,6,12) EIGHT(27,6,14)
        EIGHT(28,3,13) EIGHT(29,3,15) EIGHT(30,7,13) EIGHT(31,7,15)
#else
        EIGHT(16,0,8) EIGHT(17,0,12) EIGHT(18,4,8) EIGHT(19,4,12)
        EIGHT(20,1,9) EIGHT(21,1,13) EIGHT(22,5,9) EIGHT(23,5,13)
        EIGHT(24,2,10) EIGHT(25,2,14) EIGHT(26,6,10) EIGHT(27,6,14)
        EIGHT(28,3,11) EIGHT(29,3,15) EIGHT(30,7,11) EIGHT(31,7,15)
#endif
#ifdef PAIR_ADD2
        "vsetivli zero,8,e32,m2,ta,ma\n\t"
        "vadd.vv v16,v16,v20\n\t" "vadd.vv v18,v18,v22\n\t"
        "vadd.vv v24,v24,v28\n\t" "vadd.vv v26,v26,v30\n\t"
        "vadd.vv v16,v16,v24\n\t" "vadd.vv v18,v18,v26\n\t"
#else
        "vsetivli zero,16,e32,m4,ta,ma\n\t"
        "vadd.vv v16,v16,v20\n\t" "vadd.vv v24,v24,v28\n\t"
        "vadd.vv v16,v16,v24\n\t"
#endif
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[a],v16\n\t" "vmv.x.s %[b],v17\n\t"
        "vmv.x.s %[c],v18\n\t" "vmv.x.s %[d],v19"
        : [a] "=r"(s.a),[b] "=r"(s.b),[c] "=r"(s.c),[d] "=r"(s.d)
        : [x0] "r"(x0),[x1] "r"(x1),[w0] "r"(w0),[w1] "r"(w1)
        : "v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11",
          "v12","v13","v14","v15","v16","v17","v18","v19","v20","v21",
          "v22","v23","v24","v25","v26","v27","v28","v29","v30","v31","memory");
#undef LOAD
#undef EIGHT
#else
    const vint8m2_t u=__riscv_vle8_v_i8m2(x0,32), v=__riscv_vle8_v_i8m2(x1,32);
    const vint8m2_t l=__riscv_vle8_v_i8m2(w0,32), r=__riscv_vle8_v_i8m2(w1,32);
    const vint32m1_t zero=__riscv_vmv_v_x_i32m1(0,1);
#define MUL2(p,q) __riscv_vwmul_vv_i16m4(p,q,32)
#define RED2(p) __riscv_vmv_x_s_i32m1_i32(__riscv_vwredsum_vs_i16m4_i32m1(p,zero,32))
    vint16m4_t a=MUL2(u,l),b=MUL2(u,r),c=MUL2(v,l),d=MUL2(v,r);
    s.a=RED2(a); s.b=RED2(b); s.c=RED2(c); s.d=RED2(d);
#undef RED2
#undef MUL2
#endif
    return s;
}

#ifdef FIXED8_COMPACT_PAIR
#include "fixed8_compact_pair.h"
#elif defined(FIXED8_PANEL)
#include "fixed8_panel.h"
#endif

static inline void project2x2(float *y0, float *y1, const block_q8_0 *w,
                              const block_q8_0 *x0, const block_q8_0 *x1,
                              int blocks, int rows) {
#ifdef FIXED8_COMPACT_PAIR
    project_compact2(y0,y1,w,x0,x1,blocks,rows);
#elif defined(PAIR_BLOCK)
    for (int row=0; row<rows; row+=PAIR_BLOCK) {
        int n=rows-row<PAIR_BLOCK?rows-row:PAIR_BLOCK;
#if PAIR_WARM == 2
        project_warm(y0+row,w+row*blocks,x0,blocks,n,(uintptr_t)(w+row*blocks)+1024);
#else
        project_rows4(y0+row,w+row*blocks,x0,blocks,n);
#endif
#if PAIR_WARM == 1
        uintptr_t ahead=row+n<rows?(uintptr_t)(w+(row+n)*blocks):0;
        project_warm(y1+row,w+row*blocks,x1,blocks,n,ahead);
#else
        project_rows4(y1+row,w+row*blocks,x1,blocks,n);
#endif
    }
#elif defined(FIXED8_PANEL)
    panel_pair(y0,y1,w,x0,x1,blocks,rows);
#else
    for (int row=0;row<rows;row+=2) {
        float a=0,b=0,c=0,d=0;
        for (int k=0;k<blocks;++k) {
            const block_q8_0 *w0=w+row*blocks+k, *w1=w0+blocks;
#ifdef PAIR_AHEAD
            
            __asm__ volatile("ori zero,%0,%1"::"r"(w0),"i"(PAIR_AHEAD+1));
#endif
            sums4 dot=dot2x2(x0[k].qs,x1[k].qs,w0->qs,w1->qs);
            float u=ggml_table_f32_f16[x0[k].d], v=ggml_table_f32_f16[x1[k].d];
            float l=ggml_table_f32_f16[w0->d], r=ggml_table_f32_f16[w1->d];
            a+=dot.a*(l*u); b+=dot.b*(r*u);
            c+=dot.c*(l*v); d+=dot.d*(r*v);
        }
        y0[row]=a; y0[row+1]=b;
        y1[row]=c; y1[row+1]=d;
    }
#endif
}


static void layer2x2(int index, int pos, dot_fn dot) {
    const struct layer *w=&layers[index];
    static block_q8_0 input[2][HIDDEN/QK8_0];
    static float buffer[2][HIDDEN], other[2][HIDDEN];
    for (int i=0;i<2;++i) {
        rms_norm(normalized,x[i],w->attn_norm);
        quantize(normalized,input[i],DIM);
    }
    project2x2(qkv,qkv+3*DIM,(const void *)w->qkv,input[0],input[1],DIM/QK8_0,3*DIM);
    for (int i=0;i<2;++i) {
        attention_for_token(index,pos+i,qkv+i*3*DIM,dot);
        quantize(attention,input[i],DIM);
    }
    project2x2(buffer[0],buffer[1],w->attn_output,input[0],input[1],DIM/QK8_0,DIM);
    for (int i=0;i<2;++i) {
        for (int j=0;j<DIM;++j) x[i][j]+=buffer[i][j];
        rms_norm(normalized,x[i],w->ffn_norm);
        quantize(normalized,input[i],DIM);
    }
    project2x2(buffer[0],buffer[1],w->ffn_gate,input[0],input[1],DIM/QK8_0,HIDDEN);
    project2x2(other[0],other[1],w->ffn_up,input[0],input[1],DIM/QK8_0,HIDDEN);
    for (int i=0;i<2;++i) {
        silu20(buffer[i],other[i],HIDDEN);
        quantize(buffer[i],input[i],HIDDEN);
    }
    project2x2(buffer[0],buffer[1],w->ffn_down,input[0],input[1],HIDDEN/QK8_0,DIM);
    for (int i=0;i<2;++i)
        for (int j=0;j<DIM;++j) x[i][j]+=buffer[i][j];
}
