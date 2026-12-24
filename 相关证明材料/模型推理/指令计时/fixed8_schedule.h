/* Alternative loads for the original fixed-eight GGML instruction, VLEN=128. */
#include <stdint.h>

static inline int32_t vdot8_dot(const int8_t *x, const int8_t *y) {
    int32_t total;
    __asm__ volatile(
#if LOAD_GROUPS == 1
        "vsetivli zero,8,e8,m1,ta,ma\n\t"
        "vlseg4e8.v v0,(%[x])\n\t"
        "vlseg4e8.v v4,(%[y])\n\t"
        ".word 0xb2402457\n\t"
        ".word 0xb250a4d7\n\t"
        ".word 0xb2612557\n\t"
        ".word 0xb271a5d7\n\t"
#else
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vl2re8.v v0,(%[x])\n\t"
        "vl2re8.v v4,(%[y])\n\t"
        "vslidedown.vi v2,v0,8\n\t"
        "vslidedown.vi v6,v4,8\n\t"
        ".word 0xb2402457\n\t"
        "vslidedown.vi v3,v1,8\n\t"
        "vslidedown.vi v7,v5,8\n\t"
        ".word 0xb250a4d7\n\t"
        ".word 0xb2612557\n\t"
        ".word 0xb271a5d7\n\t"
#endif
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
#ifdef SUM_SCALAR
        "vmv.x.s %[total],v8\n\t"
        "vmv.x.s t0,v9\n\t"
        "vmv.x.s t1,v10\n\t"
        "vmv.x.s t2,v11\n\t"
        "addw %[total],%[total],t0\n\t"
        "addw t1,t1,t2\n\t"
        "addw %[total],%[total],t1"
#else
        "vadd.vv v8,v8,v9\n\t"
        "vadd.vv v10,v10,v11\n\t"
        "vadd.vv v8,v8,v10\n\t"
        "vmv.x.s %[total],v8"
#endif
        : [total] "=r"(total) : [x] "r"(x), [y] "r"(y)
        : "v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11",
#ifdef SUM_SCALAR
          "t0","t1","t2",
#endif
          "memory");
    return total;
}
