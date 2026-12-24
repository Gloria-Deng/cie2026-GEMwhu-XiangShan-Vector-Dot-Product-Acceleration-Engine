#if FIXED8_PACK == 6
#include "fixed8_portable.h"
#else

static inline void project_compact(float *out, const void *matrix,
                                   const block_q8_0 *x, int blocks, int count) {
    const int8_t *codes=matrix;
    const uint16_t *scale=(const void *)(codes+32*count*blocks);
    for (int row=0; row<count; row+=4) {
        const int8_t *w=codes+32*row*blocks;
        const uint16_t *s=scale+row*blocks;
#if FIXED8_PACK == 1
        float a=0,b=0,c=0,d=0;
        for (int k=0; k<blocks; ++k,w+=128,s+=4) {
            sums4 dot=dot4_codes(x[k].qs,w,w+32,w+64,w+96);
            float dx=ggml_table_f32_f16[x[k].d];
            a+=dot.a*(ggml_table_f32_f16[s[0]]*dx);
            b+=dot.b*(ggml_table_f32_f16[s[1]]*dx);
            c+=dot.c*(ggml_table_f32_f16[s[2]]*dx);
            d+=dot.d*(ggml_table_f32_f16[s[3]]*dx);
        }
        out[row]=a; out[row+1]=b; out[row+2]=c; out[row+3]=d;
#else
        const int8_t *q=x->qs;
        int n=blocks;
#define DOT24(rd,x,w) ".word 0xb2002057 | (" #rd " << 7) | (" #x " << 15) | (" #w " << 20)\n\t"
        __asm__ volatile(
            "vsetivli zero,4,e32,m1,ta,ma\n\t"
            "vmv.v.i v4,0\n\t"
#if FIXED8_PACK == 5
            "vmv.v.i v3,0\n\t"
#endif
            "1:\n\t"
#ifdef COMPACT_AHEAD
            
            "ori zero,%[w],%[line0]\n\t" "ori zero,%[w],%[line1]\n\t"
#endif
#ifdef COMPACT_SPLIT
            "addi t0,%[w],64\n\t"
            "vl4re8.v v8,(%[w])\n\t" "vl4re8.v v12,(t0)\n\t"
#else
            "vl8re8.v v8,(%[w])\n\t"
#endif
            "vl2re8.v v0,(%[q])\n\t"
            "lhu t1,-2(%[q])\n\t"
            "slli t1,t1,2\n\t"
            "add t1,t1,%[lut]\n\t"
            "flw ft0,0(t1)\n\t"
#if FIXED8_PACK == 5
            
            "vsetvli t1,zero,e8,m2,ta,ma\n\t"
            "vwmul.vv v16,v8,v0\n\t" "vwmul.vv v20,v10,v0\n\t"
            "vwmul.vv v24,v12,v0\n\t" "vwmul.vv v28,v14,v0\n\t"
            "vsetvli zero,zero,e16,m4,ta,ma\n\t"
            "vwredsum.vs v8,v16,v3\n\t" "vwredsum.vs v9,v20,v3\n\t"
            "vwredsum.vs v10,v24,v3\n\t" "vwredsum.vs v11,v28,v3\n\t"
#else
#if FIXED8_PACK == 3
            
            "addi t0,%[w],8\n\t"
            "vl8re8.v v16,(t0)\n\t"
#elif FIXED8_PACK == 4
            "vsetivli zero,16,e64,m8,ta,ma\n\t"
            "vslide1up.vx v16,v8,zero\n\t"
#endif
            "vsetivli zero,16,e8,m1,ta,ma\n\t"
            "vslidedown.vi v2,v0,8\n\t" "vslidedown.vi v3,v1,8\n\t"
#if FIXED8_PACK == 2
            "vslidedown.vi v16,v8,8\n\t" "vslidedown.vi v17,v9,8\n\t"
            "vslidedown.vi v18,v10,8\n\t" "vslidedown.vi v19,v11,8\n\t"
            "vslidedown.vi v20,v12,8\n\t" "vslidedown.vi v21,v13,8\n\t"
            "vslidedown.vi v22,v14,8\n\t" "vslidedown.vi v23,v15,8\n\t"
#elif FIXED8_PACK == 4
            "vslidedown.vi v16,v15,8\n\t"
#endif
            DOT24(24,0,8) DOT24(25,0,10) DOT24(26,0,12) DOT24(27,0,14)
            DOT24(28,1,9) DOT24(29,1,11) DOT24(30,1,13) DOT24(31,1,15)
#if FIXED8_PACK == 4
            DOT24(8,2,17) DOT24(9,2,19) DOT24(10,2,21) DOT24(11,2,23)
            DOT24(12,3,18) DOT24(13,3,20) DOT24(14,3,22) DOT24(15,3,16)
#else
            DOT24(8,2,16) DOT24(9,2,18) DOT24(10,2,20) DOT24(11,2,22)
            DOT24(12,3,17) DOT24(13,3,19) DOT24(14,3,21) DOT24(15,3,23)
#endif
#endif
            "vsetivli zero,4,e16,mf2,ta,ma\n\t"
            "vle16.v v5,(%[s])\n\t"
#ifdef COMPACT_BIAS
            
            "vwmulu.vx v6,v5,%[factor]\n\t"
#else
            "vfwcvt.f.f.v v6,v5\n\t"
#endif
#if FIXED8_PACK == 5
            "vsetivli zero,8,e32,m2,ta,ma\n\t"
            "vnsrl.wi v16,v8,0\n\t"
#else
            "vsetivli zero,16,e32,m4,ta,ma\n\t"
            "vadd.vv v24,v24,v28\n\t" "vadd.vv v8,v8,v12\n\t"
            "vadd.vv v24,v24,v8\n\t"
            "vsetivli zero,8,e32,m2,ta,ma\n\t"
            "vnsrl.wi v16,v24,0\n\t"
#endif
            "vsetivli zero,4,e32,m1,ta,ma\n\t"
#ifdef COMPACT_BIAS
            "vadd.vx v6,v6,%[bias]\n\t"
#endif
            "vfmul.vf v6,v6,ft0\n\t"
            "vnsrl.wi v7,v16,0\n\t"
            "vfcvt.f.x.v v7,v7\n\t"
            "vfmul.vv v7,v7,v6\n\t"
            "vfadd.vv v4,v4,v7\n\t"
            "addi %[q],%[q],34\n\t" "addi %[w],%[w],128\n\t"
            "addi %[s],%[s],8\n\t"
            "addi %[n],%[n],-1\n\t" "bnez %[n],1b\n\t"
            "vse32.v v4,(%[out])"
            : [q]"+&r"(q), [w]"+&r"(w), [s]"+&r"(s), [n]"+&r"(n)
            : [out]"r"(out+row), [lut]"r"(ggml_table_f32_f16)
#ifdef COMPACT_BIAS
              , [factor]"r"(1u<<13), [bias]"r"(112u<<23)
#endif
#ifdef COMPACT_AHEAD
              , [line0]"i"(COMPACT_AHEAD+1), [line1]"i"(COMPACT_AHEAD+65)
#endif
            : "t0","t1","ft0","v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11",
              "v12","v13","v14","v15","v16","v17","v18","v19","v20","v21","v22","v23","v24",
              "v25","v26","v27","v28","v29","v30","v31","memory");
#undef DOT24
#endif
    }
}
#endif
