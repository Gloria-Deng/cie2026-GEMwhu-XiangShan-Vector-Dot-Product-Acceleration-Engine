/* The direction filter uses one scale over all its 32-byte blocks. Keep each row's integer sum in registers until the final block. */
static inline sums4 short4_24(const int8_t *x, const int8_t *w, int blocks) {
    sums4 out;
#ifdef FIXED8_DOT
#define EIGHT24(d,x,w) ".word 0xb2002057 | (" #d " << 7) | (" #x " << 15) | (" #w " << 20)\n\t"
    __asm__ volatile(
        "vsetivli zero,16,e32,m4,ta,ma\n\t"
        "vmv.v.i v4,0\n\t"
        "1:\n\t"
        "vl8re8.v v8,(%[w])\n\t"
        "vl2re8.v v0,(%[x])\n\t"
#if FIXED8_SHORT == 2
        
        "vsetvli t0,zero,e8,m8,ta,ma\n\t"
        "vslidedown.vi v16,v8,8\n\t"
#elif FIXED8_SHORT == 4
        
        "vsetivli zero,16,e64,m8,ta,ma\n\t"
        "vslide1down.vx v16,v8,zero\n\t"
#elif FIXED8_SHORT == 5
        
        "vsetivli zero,16,e64,m8,ta,ma\n\t"
        "vslide1up.vx v16,v8,zero\n\t"
#elif FIXED8_SHORT == 3
        "addi t0,%[w],8\n\t"
        "vl8re8.v v16,(t0)\n\t"
#endif
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vslidedown.vi v2,v0,8\n\t"
        "vslidedown.vi v3,v1,8\n\t"
#if FIXED8_SHORT == 5
        "vslidedown.vi v16,v15,8\n\t"
#elif FIXED8_SHORT == 1
        "vslidedown.vi v16,v8,8\n\t" "vslidedown.vi v17,v9,8\n\t"
        "vslidedown.vi v18,v10,8\n\t" "vslidedown.vi v19,v11,8\n\t"
        "vslidedown.vi v20,v12,8\n\t" "vslidedown.vi v21,v13,8\n\t"
        "vslidedown.vi v22,v14,8\n\t" "vslidedown.vi v23,v15,8\n\t"
#endif
        EIGHT24(24,0,8) EIGHT24(25,0,10) EIGHT24(26,0,12) EIGHT24(27,0,14)
        EIGHT24(28,1,9) EIGHT24(29,1,11) EIGHT24(30,1,13) EIGHT24(31,1,15)
#if FIXED8_SHORT == 5
        EIGHT24(8,2,17) EIGHT24(9,2,19) EIGHT24(10,2,21) EIGHT24(11,2,23)
        EIGHT24(12,3,18) EIGHT24(13,3,20) EIGHT24(14,3,22) EIGHT24(15,3,16)
#else
        EIGHT24(8,2,16) EIGHT24(9,2,18) EIGHT24(10,2,20) EIGHT24(11,2,22)
        EIGHT24(12,3,17) EIGHT24(13,3,19) EIGHT24(14,3,21) EIGHT24(15,3,23)
#endif
        "vsetivli zero,16,e32,m4,ta,ma\n\t"
        "vadd.vv v24,v24,v28\n\t" "vadd.vv v8,v8,v12\n\t"
        "vadd.vv v24,v24,v8\n\t" "vadd.vv v4,v4,v24\n\t"
        "addi %[x],%[x],32\n\t" "addi %[w],%[w],128\n\t"
        "addi %[n],%[n],-1\n\t" "bnez %[n],1b\n\t"
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[a],v4\n\t" "vmv.x.s %[b],v5\n\t"
        "vmv.x.s %[c],v6\n\t" "vmv.x.s %[d],v7"
        : [a]"=r"(out.a), [b]"=r"(out.b), [c]"=r"(out.c), [d]"=r"(out.d),
          [x]"+&r"(x), [w]"+&r"(w), [n]"+&r"(blocks)
        :
        : "t0","v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11","v12",
          "v13","v14","v15","v16","v17","v18","v19","v20","v21","v22","v23","v24","v25",
          "v26","v27","v28","v29","v30","v31","memory");
#undef EIGHT24
#else
    vint32m1_t a=__riscv_vmv_v_x_i32m1(0,1), b=a, c=a, d=a;
    for (int j=0;j<blocks;++j,w+=128,x+=32) {
        vint8m2_t u=__riscv_vle8_v_i8m2(x,32);
#define PROD24(i) __riscv_vwmul_vv_i16m4(u,__riscv_vle8_v_i8m2(w+32*(i),32),32)
        vint16m4_t p=PROD24(0), q=PROD24(1), r=PROD24(2), s=PROD24(3);
        a=__riscv_vwredsum_vs_i16m4_i32m1(p,a,32);
        b=__riscv_vwredsum_vs_i16m4_i32m1(q,b,32);
        c=__riscv_vwredsum_vs_i16m4_i32m1(r,c,32);
        d=__riscv_vwredsum_vs_i16m4_i32m1(s,d,32);
#undef PROD24
    }
    out.a=__riscv_vmv_x_s_i32m1_i32(a);
    out.b=__riscv_vmv_x_s_i32m1_i32(b);
    out.c=__riscv_vmv_x_s_i32m1_i32(c);
    out.d=__riscv_vmv_x_s_i32m1_i32(d);
#endif
    return out;
}
