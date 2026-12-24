#include "pair48.h"
#include "project48.c"

static inline void pack_pair(size_t n,const uint8_t *a,const uint8_t *b,pair48_input *scratch){
    for(size_t i=0;i<n;i++){
        const uint8_t *x=a+34*i,*y=b+34*i;
        scratch[i].scale[0]=scale48(x);
        scratch[i].scale[1]=scale48(y);
#ifdef PAIR_PACK_VECTOR
        for(size_t j=0;j<2;j++){
            s8v u,v;
            __builtin_memcpy(&u,x+2+16*j,16);
            __builtin_memcpy(&v,y+2+16*j,16);
            s8v lo=__builtin_shufflevector(u,v,0,1,2,3,4,5,6,7,16,17,18,19,20,21,22,23);
            s8v hi=__builtin_shufflevector(u,v,8,9,10,11,12,13,14,15,24,25,26,27,28,29,30,31);
            __builtin_memcpy(scratch[i].q[2*j],&lo,16);
            __builtin_memcpy(scratch[i].q[2*j+1],&hi,16);
        }
#else
        for(size_t j=0;j<4;j++){
            __builtin_memcpy(scratch[i].q[j],x+2+8*j,8);
            __builtin_memcpy(scratch[i].q[j]+8,y+2+8*j,8);
        }
#endif
    }
}
#define POSITION_SUM(k) (eight(w->q[0],PART(x[0],k),PART(x[0],k+4))+ \
                         eight(w->q[1],PART(x[1],k),PART(x[1],k+4))+ \
                         eight(w->q[2],PART(x[2],k),PART(x[2],k+4))+ \
                         eight(w->q[3],PART(x[3],k),PART(x[3],k+4)))
#ifndef PAIR_GROUPS
#define PAIR_GROUPS 4
#endif
void pair48(size_t rows,size_t blocks,const packed48 *matrix,const void *qa,const void *qb,
            float *out_a,float *out_b,pair48_input *scratch){
    pack_pair(blocks,qa,qb,scratch);
    size_t r=0;
    for(;r+4*PAIR_GROUPS<=rows;r+=4*PAIR_GROUPS){
#ifdef PAIR_WIDE_SUM
        typedef float f32p __attribute__((ext_vector_type(8)));
        f32p acc[PAIR_GROUPS]={};
#else
        f32v a[PAIR_GROUPS]={},b[PAIR_GROUPS]={};
#endif
        for(size_t i=0;i<blocks;i++){
            s8v x[4];
            __builtin_memcpy(x,scratch[i].q,64);
            float da=scratch[i].scale[0],db=scratch[i].scale[1];
#ifdef PAIR_WIDE_SUM
            f32p scales={da,da,da,da,db,db,db,db};
#endif
#pragma clang loop unroll(full)
            for(size_t g=0;g<PAIR_GROUPS;g++){
                const packed48 *w=matrix+(r/4+g)*blocks+i;
                f32v d;
                __builtin_memcpy(&d,w->scale,16);
                i32v low=POSITION_SUM(0),high=POSITION_SUM(8);
#ifdef PAIR_WIDE_SUM
                f32p both=__builtin_convertvector(__builtin_shufflevector(low,high,0,1,2,3,4,5,6,7),f32p);
                f32p scale=__builtin_shufflevector(d,d,0,1,2,3,0,1,2,3);
                acc[g]+=both*(scale*scales);
#else
                a[g]+=__builtin_convertvector(low,f32v)*(d*da);
                b[g]+=__builtin_convertvector(high,f32v)*(d*db);
#endif
            }
        }
#pragma clang loop unroll(full)
        for(size_t g=0;g<PAIR_GROUPS;g++){
#ifdef PAIR_WIDE_SUM
            __builtin_memcpy(out_a+r+4*g,&acc[g],16);
            __builtin_memcpy(out_b+r+4*g,(const uint8_t *)&acc[g]+16,16);
#else
            __builtin_memcpy(out_a+r+4*g,&a[g],16);
            __builtin_memcpy(out_b+r+4*g,&b[g],16);
#endif
        }
    }
    if(r<rows){
        project48(rows-r,blocks,matrix+(r/4)*blocks,qa,out_a+r);
        project48(rows-r,blocks,matrix+(r/4)*blocks,qb,out_b+r);
    }
}
