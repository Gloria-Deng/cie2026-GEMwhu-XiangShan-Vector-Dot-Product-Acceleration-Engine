#pragma once
#include <stddef.h>
#include "batch_layout.h"
#include "stripe.h"
enum { GH27_RVV=0,GH27_OUTER=1 };
typedef struct {
    const uint8_t *weights;
    uint8_t *workspace;
    unsigned width;
    unsigned kind;
} gh27_down;

typedef void gh27_fn(const uint8_t *,const void *,const uint8_t *,const float *,float *,int);
extern gh27_fn pair_down18,shared_down20,all8;
extern void ggml_vec_dot_q8_0_q8_0_4rows(int,float *,const void *,size_t,const void *);
extern const float qkv_scale[65536];

static inline int gh27_supported(const uint8_t *w) {
#if defined(GH27_ORIGINAL_INIT)
    for(int b=0;b<GH27_ROWS*GH27_BLOCKS;b++){
        uint16_t h;
        __builtin_memcpy(&h,w+34*b,2);
        if(h<0x0400 || h>=0x7c00)return 0;
    }
    return 1;
#else
    unsigned long minimum,maximum;
    const uint8_t *scales=w+GH27_ROWS*GH27_DEPTH;
    __asm__ volatile(
        "vsetvli t0,zero,e16,m8,ta,ma\n\t"
        "vmv.v.i v8,-1\n\tvmv.v.i v16,0\n\tli t1,108\n\t"
        "1: vle16.v v0,(%2)\n\t"
        "vminu.vv v8,v8,v0\n\tvmaxu.vv v16,v16,v0\n\t"
        "addi %2,%2,128\n\taddi t1,t1,-1\n\tbnez t1,1b\n\t"
        "vredminu.vs v24,v8,v8\n\tvredmaxu.vs v25,v16,v16\n\t"
        "vmv.x.s %0,v24\n\tvmv.x.s %1,v25"
        :"=r"(minimum),"=r"(maximum),"+r"(scales)::
        "t0","t1","memory","v0","v1","v2","v3","v4","v5","v6","v7",
        "v8","v9","v10","v11","v12","v13","v14","v15","v16","v17","v18",
        "v19","v20","v21","v22","v23","v24","v25");
    return minimum>=0x0400 && maximum<0x7c00;
#endif
}

static inline gh27_down gh27_select(const uint8_t *original,const uint8_t *offline,
        int outer4,uint8_t *extra,size_t bytes,unsigned expected_positions) {
    gh27_down plan={original,0,1,GH27_RVV};
    if(!outer4)return plan;
    if(!offline){
#if defined(GH27_ORIGINAL_INIT)
        if(bytes<GH27_STRIPE || !gh27_supported(original))return plan;
        gh27_pack_weights(extra,original);
#else
        if(bytes<GH27_STRIPE || expected_positions<2)return plan;
        gh27_pack_weights(extra,original);
        if(!gh27_supported(extra))return plan;
#endif
        offline=extra;
        extra+=GH27_STRIPE;
        bytes-=GH27_STRIPE;
    }
    plan.weights=offline;
    plan.workspace=extra;
    plan.kind=GH27_OUTER;
    plan.width=bytes>=2304?8:bytes>=1152?4:bytes>=576?2:1;
    return plan;
}

static inline void gh27_tile(const gh27_down *plan,const uint8_t *x,float *y,unsigned tile){
    const uint8_t *w=plan->weights;
    if(tile==1){
        stripe_project(y,w,x,GH27_DEPTH,GH27_ROWS,qkv_scale);
        return;
    }
    uint8_t *codes=plan->workspace;
    float *scales=(float *)(codes+256*tile);
    gh27_fn *fn=tile==8?all8:tile==4?shared_down20:pair_down18;
    for(int k=0;k<GH27_BLOCKS;k+=8){
        for(unsigned j=0;j<tile;j++)for(unsigned b=0;b<8;b++){
            const uint8_t *block=x+j*GH27_BYTES+34*(k+b);
            uint16_t h;
            __builtin_memcpy(&h,block,2);
            scales[tile*b+j]=qkv_scale[h];
            __asm__ volatile("vl2re8.v v0,(%0)\n\tvs2r.v v0,(%1)"
                ::"r"(block+2),"r"(codes+32*(tile*b+j)):"memory","v0","v1");
        }
        fn(w+k*32*GH27_ROWS,codes,w+GH27_ROWS*(GH27_DEPTH+2*k),scales,y,k);
    }
}
static inline void gh27_execute(const gh27_down *plan,const uint8_t *x,float *y,unsigned n){
    if(plan->kind==GH27_RVV){
        for(unsigned i=0;i<n;i++)for(int r=0;r<GH27_ROWS;r+=4)
            ggml_vec_dot_q8_0_q8_0_4rows(GH27_DEPTH,y+i*GH27_ROWS+r,plan->weights+GH27_BYTES*r,GH27_BYTES,x+i*GH27_BYTES);
        return;
    }
    for(unsigned width=plan->width;width;width>>=1){
        while(n>=width){
            gh27_tile(plan,x,y,width);
            x+=width*GH27_BYTES;
            y+=width*GH27_ROWS;
            n-=width;
        }
    }
}
