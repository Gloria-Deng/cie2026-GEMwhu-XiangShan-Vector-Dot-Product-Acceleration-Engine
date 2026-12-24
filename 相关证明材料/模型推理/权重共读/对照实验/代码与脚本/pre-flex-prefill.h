typedef void prefill_fn(const unsigned char *,const void *,const unsigned char *,const float *,float *);
extern prefill_fn prefill2,prefill3,prefill4;
#ifdef DIRECT_INPUT20
static inline void put_input20(void *dst,const void *input,int j){
    unsigned char *out=dst;
    const unsigned char *x=input;
    for(int b=0;b<9;b++){
        int k=4*b+j;
        __builtin_memcpy(out+1152+2*k,x+34*b,2);
        __asm__ volatile("vl2re8.v v0,(%0)\n\tvs2r.v v0,(%1)"::"r"(x+34*b+2),"r"(out+32*k):"memory","v0","v1");
    }
}
#endif
static inline void prefill_project(float *output,const void *weights,const void *input,int n,const float *table){
    const unsigned char *q=weights,*x=input;
    float scales[36];
#ifdef PACK_INPUT20
    unsigned char block[9][4][32] __attribute__((aligned(64)));
#endif
    for(int b=0;b<9;b++)for(int j=0;j<n;j++){
        uint16_t h;
#ifdef DIRECT_INPUT20
        if(n==4) __builtin_memcpy(&h,x+1152+2*(4*b+j),2);
        else
#endif
        __builtin_memcpy(&h,x+j*306+b*34,2);
#ifdef PACK_INPUT20
        if(n==4) __asm__ volatile("vl2re8.v v0,(%0)\n\tvs2r.v v0,(%1)"::"r"(x+j*306+b*34+2),"r"(block[b][j]):"memory","v0","v1");
#endif
#ifdef SMALL_TABLE20
        scales[b*n+j]=decode_scale20(h,table);
#else
        scales[b*n+j]=table[h];
#endif
    }
#ifdef PACK_INPUT20
    if(n==4)x=&block[0][0][0];
#endif
    (n==4?prefill4:n==3?prefill3:prefill2)(q,x,q+288*864,scales,output);
}
