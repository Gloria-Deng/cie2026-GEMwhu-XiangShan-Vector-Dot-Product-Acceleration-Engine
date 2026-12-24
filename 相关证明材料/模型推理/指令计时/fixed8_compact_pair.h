/* Two input positions share both 128-byte reads and four FP16 scales. v4 and v5 are distinct FP32 accumulators in increasing block order. */
static inline void project_compact2(float *y0, float *y1, const void *matrix,
        const block_q8_0 *x0, const block_q8_0 *x1, int blocks, int rows) {
    const int8_t *codes=matrix;
    const uint16_t *scales=(const void *)(codes+32*rows*blocks);
    for (int r=0; r<rows; r+=4) {
        const int8_t *w=codes+32*r*blocks;
        const uint16_t *s=scales+r*blocks;
        const int8_t *a=x0->qs, *b=x1->qs;
        int n=blocks;
#define PAIR8(d,x,w) ".word 0xb2002057 | (" #d " << 7) | (" #x " << 15) | (" #w " << 20)\n\t"
#define PART4(d0,d1,d2,d3,x,w0,w1,w2,w3) PAIR8(d0,x,w0) PAIR8(d1,x,w1) PAIR8(d2,x,w2) PAIR8(d3,x,w3)
        __asm__ volatile(
            "vsetivli zero,4,e32,m1,ta,ma\n\t"
            "vmv.v.i v4,0\n\t" "vmv.v.i v5,0\n\t"
            "1:\n\t"
#ifdef COMPACT_AHEAD
            "ori zero,%[w],%[line0]\n\t" "ori zero,%[w],%[line1]\n\t"
#endif
            "vl8re8.v v8,(%[w])\n\t"
            "vl2re8.v v0,(%[a])\n\t" "vl2re8.v v2,(%[b])\n\t"
            "lhu t0,-2(%[a])\n\t" "lhu t1,-2(%[b])\n\t"
            "slli t0,t0,2\n\t" "slli t1,t1,2\n\t"
            "add t0,t0,%[lut]\n\t" "add t1,t1,%[lut]\n\t"
            "flw ft0,0(t0)\n\t" "flw ft1,0(t1)\n\t"
#if FIXED8_PACK == 5
            
            "vmv.v.i v6,0\n\t"
            "vsetvli t0,zero,e8,m2,ta,ma\n\t"
            "vwmul.vv v16,v8,v0\n\t" "vwmul.vv v20,v10,v0\n\t"
            "vwmul.vv v24,v12,v0\n\t" "vwmul.vv v28,v14,v0\n\t"
            "vsetvli zero,zero,e16,m4,ta,ma\n\t"
            "vwredsum.vs v16,v16,v6\n\t" "vwredsum.vs v17,v20,v6\n\t"
            "vwredsum.vs v18,v24,v6\n\t" "vwredsum.vs v19,v28,v6\n\t"
            "vsetvli zero,zero,e8,m2,ta,ma\n\t"
            "vwmul.vv v20,v8,v2\n\t" "vwmul.vv v24,v10,v2\n\t"
            "vwmul.vv v28,v12,v2\n\t" "vwmul.vv v8,v14,v2\n\t"
            "vsetvli zero,zero,e16,m4,ta,ma\n\t"
            "vwredsum.vs v12,v20,v6\n\t" "vwredsum.vs v13,v24,v6\n\t"
            "vwredsum.vs v14,v28,v6\n\t" "vwredsum.vs v15,v8,v6\n\t"
#else
            "vsetivli zero,16,e8,m1,ta,ma\n\t"
            PART4(16,17,18,19,0,8,10,12,14)
            PART4(20,21,22,23,1,9,11,13,15)
            PART4(24,25,26,27,2,8,10,12,14)
            PART4(28,29,30,31,3,9,11,13,15)
#if FIXED8_PACK == 3
            "addi t0,%[w],8\n\t" "vl8re8.v v8,(t0)\n\t"
#else
            "vslidedown.vi v8,v8,8\n\t" "vslidedown.vi v9,v9,8\n\t"
            "vslidedown.vi v10,v10,8\n\t" "vslidedown.vi v11,v11,8\n\t"
            "vslidedown.vi v12,v12,8\n\t" "vslidedown.vi v13,v13,8\n\t"
            "vslidedown.vi v14,v14,8\n\t" "vslidedown.vi v15,v15,8\n\t"
#endif
            "vslidedown.vi v0,v0,8\n\t" "vslidedown.vi v1,v1,8\n\t"
            "vslidedown.vi v2,v2,8\n\t" "vslidedown.vi v3,v3,8\n\t"
            "vsetivli zero,16,e32,m4,ta,ma\n\t"
            "vadd.vv v16,v16,v20\n\t" "vadd.vv v24,v24,v28\n\t"
            "vsetivli zero,16,e8,m1,ta,ma\n\t"
            PART4(20,21,22,23,1,9,11,13,15)
            PART4(28,29,30,31,3,9,11,13,15)
            
            PAIR8(9,0,10) PAIR8(13,2,10) PAIR8(10,0,12)
            PAIR8(11,0,14) PAIR8(15,2,14) PAIR8(14,2,12)
            PAIR8(12,2,8) PAIR8(8,0,8)
#endif
            "vsetivli zero,4,e16,mf2,ta,ma\n\t"
            "vle16.v v6,(%[s])\n\t"
#ifdef COMPACT_BIAS
            "vwmulu.vx v7,v6,%[factor]\n\t"
#else
            "vfwcvt.f.f.v v7,v6\n\t"
#endif
#if FIXED8_PACK == 5
            "vsetivli zero,8,e32,m2,ta,ma\n\t"
            "vnsrl.wi v8,v16,0\n\t" "vnsrl.wi v10,v12,0\n\t"
#else
            "vsetivli zero,16,e32,m4,ta,ma\n\t"
            "vadd.vv v8,v8,v20\n\t" "vadd.vv v12,v12,v28\n\t"
            "vadd.vv v16,v16,v8\n\t" "vadd.vv v24,v24,v12\n\t"
            "vsetivli zero,8,e32,m2,ta,ma\n\t"
            "vnsrl.wi v8,v16,0\n\t" "vnsrl.wi v10,v24,0\n\t"
#endif
            "vsetivli zero,4,e32,m1,ta,ma\n\t"
#ifdef COMPACT_BIAS
            "vadd.vx v7,v7,%[bias]\n\t"
#endif
            "vfmul.vf v6,v7,ft0\n\t" "vfmul.vf v7,v7,ft1\n\t"
            "vnsrl.wi v16,v8,0\n\t" "vnsrl.wi v17,v10,0\n\t"
            "vfcvt.f.x.v v16,v16\n\t" "vfcvt.f.x.v v17,v17\n\t"
            "vfmul.vv v16,v16,v6\n\t" "vfmul.vv v17,v17,v7\n\t"
            "vfadd.vv v4,v4,v16\n\t" "vfadd.vv v5,v5,v17\n\t"
            "addi %[a],%[a],34\n\t" "addi %[b],%[b],34\n\t"
            "addi %[w],%[w],128\n\t" "addi %[s],%[s],8\n\t"
            "addi %[n],%[n],-1\n\t" "bnez %[n],1b\n\t"
            "vse32.v v4,(%[y0])\n\t" "vse32.v v5,(%[y1])"
            : [a]"+&r"(a),[b]"+&r"(b),[w]"+&r"(w),[s]"+&r"(s),[n]"+&r"(n)
            : [y0]"r"(y0+r),[y1]"r"(y1+r),[lut]"r"(ggml_table_f32_f16)
#ifdef COMPACT_BIAS
              , [factor]"r"(1u<<13), [bias]"r"(112u<<23)
#endif
#ifdef COMPACT_AHEAD
              , [line0]"i"(COMPACT_AHEAD+1), [line1]"i"(COMPACT_AHEAD+65)
#endif
            : "t0","t1","ft0","ft1","v0","v1","v2","v3","v4","v5","v6","v7",
              "v8","v9","v10","v11","v12","v13","v14","v15","v16","v17","v18","v19","v20","v21",
              "v22","v23","v24","v25","v26","v27","v28","v29","v30","v31","memory");
#undef PART4
#undef PAIR8
    }
}
