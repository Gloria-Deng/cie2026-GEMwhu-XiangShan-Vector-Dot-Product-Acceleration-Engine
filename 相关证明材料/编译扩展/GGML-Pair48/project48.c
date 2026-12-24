#include "project48.h"
typedef int8_t s8v __attribute__((ext_vector_type(16)));
typedef uint8_t u8v __attribute__((ext_vector_type(16)));
typedef int32_t i32w __attribute__((ext_vector_type(16)));
typedef int32_t i32v __attribute__((ext_vector_type(4)));
typedef float f32v __attribute__((ext_vector_type(4)));
static inline float fp(uint16_t bits) {
    union { uint32_t u; float f; } v;
    uint32_t sign=(uint32_t)(bits>>15)<<31, exponent=(bits>>10)&31, fraction=bits&1023;
    if(exponent==0)return (bits>>15?-1.f:1.f)*fraction*0x1p-24f;
    v.u=sign|((exponent==31?255u:exponent+112)<<23)|(fraction<<13);
    return v.f;
}
static inline float scale48(const uint8_t *ptr){
    uint16_t h;
    __builtin_memcpy(&h,ptr,sizeof(h));
    return fp(h);
}
void pack48(size_t rows,size_t blocks,const void *q4,packed48 *out){
    const uint8_t *source=(const uint8_t *)q4;
    for(size_t g=0;g<(rows+3)/4;g++) for(size_t b=0;b<blocks;b++){
        packed48 *w=out+g*blocks+b;
        for(size_t r=0;r<4;r++){
            size_t id=4*g+r;
            const uint8_t *p=source+18*((id<rows?id:4*g)*blocks+b);
            w->scale[r]=scale48(p);
            for(int k=0;k<4;k++) for(int j=0;j<4;j++){
                const uint8_t *a=p+2+8*(k&1)+j;
                unsigned lo=a[0]>>(4*(k/2)),hi=a[4]>>(4*(k/2));
                w->q[k][r][j]=(lo&15)|(hi<<4);
            }
        }
    }
}

#define PART(x,k) __builtin_shufflevector(x,x,k,k+1,k+2,k+3,k,k+1,k+2,k+3,k,k+1,k+2,k+3,k,k+1,k+2,k+3)
static inline i32v dot(s8v w,s8v x){
    i32w p=__builtin_convertvector(w,i32w)*__builtin_convertvector(x,i32w);
    return __builtin_shufflevector(p,p,0,4,8,12)+__builtin_shufflevector(p,p,1,5,9,13)+
           __builtin_shufflevector(p,p,2,6,10,14)+__builtin_shufflevector(p,p,3,7,11,15);
}
static inline i32v eight(const void *ptr,s8v a,s8v b){
    u8v w;
    __builtin_memcpy(&w,ptr,16);
    s8v low=(s8v)(w&15)-8;
    s8v high=(s8v)(w>>4)-8;
    return dot(low,a)+dot(high,b);
}
void project48(size_t rows,size_t blocks,const packed48 *matrix,const void *q8,float *out){
    for(size_t g=0;g<rows;g+=4){
        f32v total={};
        for(size_t b=0;b<blocks;b++){
            const packed48 *w=matrix+(g/4)*blocks+b;
            const uint8_t *v=(const uint8_t *)q8+34*b;
            s8v x,y;
            f32v d;
            __builtin_memcpy(&x,v+2,16);
            __builtin_memcpy(&y,v+18,16);
            __builtin_memcpy(&d,w->scale,16);
            i32v sum=eight(w->q[0],PART(x,0),PART(x,4))+eight(w->q[1],PART(x,8),PART(x,12))+
                     eight(w->q[2],PART(y,0),PART(y,4))+eight(w->q[3],PART(y,8),PART(y,12));
            total+=__builtin_convertvector(sum,f32v)*(d*scale48(v));
        }
        if(rows-g>=4)__builtin_memcpy(out+g,&total,16);
        else for(size_t j=0;j<rows-g;j++)out[g+j]=total[j];
    }
}

#ifndef GROUPS48
#define GROUPS48 4
#endif
void reuse48(size_t rows,size_t blocks,const packed48 *matrix,const void *q8,float *out,float *scratch){
    const uint8_t *src=(const uint8_t *)q8;
    for(size_t b=0;b<blocks;b++)scratch[b]=scale48(src+34*b);
    size_t g=0;
    for(;g+4*GROUPS48<=rows;g+=4*GROUPS48){
        f32v acc[GROUPS48]={};
        for(size_t b=0;b<blocks;b++){
            const uint8_t *v=src+34*b;
            s8v x,y;
            __builtin_memcpy(&x,v+2,16);
            __builtin_memcpy(&y,v+18,16);
            float factor=scratch[b];
#pragma clang loop unroll(full)
            for(size_t j=0;j<GROUPS48;j++){
                const packed48 *w=matrix+(g/4+j)*blocks+b;
                f32v d;
                __builtin_memcpy(&d,w->scale,16);
                i32v sum=eight(w->q[0],PART(x,0),PART(x,4))+eight(w->q[1],PART(x,8),PART(x,12))+
                         eight(w->q[2],PART(y,0),PART(y,4))+eight(w->q[3],PART(y,8),PART(y,12));
                acc[j]+=__builtin_convertvector(sum,f32v)*(d*factor);
            }
        }
#pragma clang loop unroll(full)
        for(size_t j=0;j<GROUPS48;j++)__builtin_memcpy(out+g+4*j,&acc[j],16);
    }
    if(g<rows)project48(rows-g,blocks,matrix+(g/4)*blocks,q8,out+g);
}
