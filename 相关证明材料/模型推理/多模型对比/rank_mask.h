/* Compare 32 values at once. Exact ties go through the original ID ordering. */
static inline unsigned candidates27(const float *score,float cutoff) {
    unsigned word;
    __asm__ volatile(
        "vsetvli t0,zero,e32,m8,ta,ma\n"
        "vle32.v v0,(%1)\n"
        "vmfge.vf v8,v0,%2\n"
        "vmv.x.s %0,v8"
        :"=r"(word):"r"(score),"f"(cutoff):"t0","memory",
          "v0","v1","v2","v3","v4","v5","v6","v7","v8");
    return word;
}

static inline unsigned first27(unsigned word) {
    unsigned bit;
    __asm__(".option push\n.option arch,+zbb\nctzw %0,%1\n.option pop":"=r"(bit):"r"(word));
    return bit;
}
