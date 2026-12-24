extern const Q8 w[R][B],x[B];
extern const High high[R][B];
extern const Low low[R][B];
extern const float lut[65536];
extern const uint32_t expected[3];
static float upper[R/4];

static inline __attribute__((always_inline)) int dot53_parts(const High *p,const int8_t *a,const Low *l){
    int value;
    __asm__ volatile(
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vle8.v v2,(%[nibbles])\n\t"
        "vsrl.vi v3,v2,4\n\t"
        "vand.vi v2,v2,15\n\t"
        "vsetvli zero,%[n],e8,m2,ta,ma\n\t"
        "vlm.v v0,(%[sign])\n\t"
        "vmv.v.i v6,-16\n\t"
        "vmerge.vim v6,v6,0,v0\n\t"
        "vor.vv v2,v2,v6\n\t"
        ".if %c[restore]\n\t"
            "vsetvli zero,%[n],e8,m2,ta,mu\n\t"
            "vsll.vi v2,v2,3\n\t"
            "vlm.v v0,(%[lo])\n\t"
            "vadd.vi v2,v2,1,v0.t\n\t"
            "vlm.v v0,(%[mid])\n\t"
            "vadd.vi v2,v2,2,v0.t\n\t"
            "vlm.v v0,(%[top])\n\t"
            "vadd.vi v2,v2,4,v0.t\n\t"
        ".endif\n\t"
        "vle8.v v4,(%[a])\n\t"
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vmv.v.i v8,0\n\t"
        ".insn r 0x57,2,0x5d,x8,x4,x2\n\t"
        ".insn r 0x57,2,0x5d,x8,x5,x3\n\t"
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[value],v8"
        :[value]"=r"(value)
        :[a]"r"(a),[sign]"r"(p->sign),[nibbles]"r"(p->pair),[n]"r"(32),
         [restore]"i"(l!=0),[lo]"r"(l),[mid]"r"(l?l->plane[1]:0),[top]"r"(l?l->plane[2]:0)
        :"v0","v2","v3","v4","v5","v6","v7","v8","memory");
    return value;
}
static inline int dot53(const High *p,const int8_t *a){
    return dot53_parts(p,a,0);
}
static inline float exact(int r,int packed){
    float y=0;
    for(int b=0;b<B;b++){
        if(!packed){
            y+=vdotacc_dot(w[r][b].q,x[b].q)*(lut[w[r][b].d]*lut[x[b].d]);
        }else{
#ifdef VECTOR53
            const High *p=&high[r][b];
            y+=dot53_parts(p,x[b].q,&low[r][b])*(lut[p->d]*lut[x[b].d]);
#else
            int8_t q[32];
            const High *p=&high[r][b];
            for(int i=0;i<32;i++){
                int sign=(p->sign[i/8]>>(i%8))&1;
                int hi=((p->pair[i%16]>>(4*(i/16)))&15)+16*sign-16;
                int lo=0;
                for(int j=0;j<3;j++)lo|=((low[r][b].plane[j][i/8]>>(i%8))&1)<<j;
                q[i]=hi*8+lo;
            }
            y+=vdotacc_dot(q,x[b].q)*(lut[p->d]*lut[x[b].d]);
#endif
        }
    }
    return y;
}
