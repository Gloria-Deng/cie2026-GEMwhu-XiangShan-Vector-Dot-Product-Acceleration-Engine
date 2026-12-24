/* Both positions read a Q4 prefix. The remaining stages are independent. */
#ifndef PREFIX48
#define PREFIX48 256
#endif
#define TWIN_STAGE17 ((PREFIX48-256)/128)
typedef struct {
    int sums[49152];
    float upper[12288];
    int8_t q[576];
    float dx[18],scale,rad[3],last,guard;
} prefix17;
static prefix17 prepared17[2] __attribute__((aligned(64)));
static lanes heads17[2];
#ifdef ROUTE17
#include "route17.h"
#endif
extern void pair_screen17(const void *,const int8_t *,const float *,int *,int *,float *,float *,lanes *,
                           float,float,float,float,float,float);
static void prepare_pair17(const block *,prefix17 *);
static choice finish_pair17(const block *,int);

static void single_screen17(int index) {
    prefix17 *z=prepared17+index;
    screen17(headq,z->q,headm,z->upper,heads17+index,z->sums,z->scale,z->rad[TWIN_STAGE17],z->guard,0);
}
static choice select17(const block *x) {
    prepare_pair17(x,prepared17);
#ifdef ROUTE17
    long_route17=0;
#endif
    single_screen17(0);
    return finish_pair17(x,0);
}
static int fits17(const int8_t *q) {
#ifdef STRIPE17
    unsigned energy[3]={0,0,0};
    for(int j=0;j<PREFIX48/8;j++) {
        unsigned sum=0;
        for(int i=8*j;i<8*j+8;i++)sum+=q[i]*q[i];
        energy[j%3]+=sum;
    }
    return energy[0]<=FIRST_L2_LIMIT17 && energy[1]<=SECOND_L2_LIMIT17 && energy[2]<=THIRD_L2_LIMIT17;
#else
    
    unsigned l=0,r=0;
    for(int i=0;i<128;i++) {
        l+=q[i]*q[i];
        r+=q[128+i]*q[128+i];
    }
#if PREFIX48>=384
    unsigned u=0;
    for(int i=256;i<384;i++)u+=q[i]*q[i];
    if(u>THIRD_L2_LIMIT17)return 0;
#endif
#if PREFIX48>=512
    unsigned v=0;
    for(int i=384;i<512;i++)v+=q[i]*q[i];
    if(v>FOURTH_L2_LIMIT17)return 0;
#endif
    return l<=FIRST_L2_LIMIT17 && r<=SECOND_L2_LIMIT17;
#endif
}
static int start_pair17(const block *a,const block *b) {
    prefix17 *x=prepared17,*y=prepared17+1;
    prepare_pair17(a,x);
    prepare_pair17(b,y);
#ifdef ROUTE17
    long_route17=choose_long17(x,y);
    int valid=long_route17 ? fits_long17(x->q)&&fits_long17(y->q) : fits17(x->q)&&fits17(y->q);
    if(!valid) {
        long_route17=0;
#else
    if(!fits17(x->q)||!fits17(y->q)) {
#endif
        single_screen17(0);
        single_screen17(1);
        return 0;
    }
#ifdef ROUTE17
    int8_t packed[64][16] __attribute__((aligned(16)));
    int tiles=long_route17?64:48;
#else
    int8_t packed[PREFIX48/8][16] __attribute__((aligned(16)));
    int tiles=PREFIX48/8;
#endif
    for(int i=0;i<tiles;i++) {
        __builtin_memcpy(packed[i],x->q+8*i,8);
        __builtin_memcpy(packed[i]+8,y->q+8*i,8);
    }
#ifdef ROUTE17
    if(long_route17) {
        pair_long17(headq,(int8_t*)packed,endm,x->sums,y->sums,x->upper,y->upper,heads17,
                    x->scale,x->rad[2],x->guard,y->scale,y->rad[2],y->guard);
        return 1;
    }
#endif
    pair_screen17(headq,(int8_t*)packed,headm,x->sums,y->sums,x->upper,y->upper,heads17,
                  x->scale,x->rad[TWIN_STAGE17],x->guard,y->scale,y->rad[TWIN_STAGE17],y->guard);
    return 1;
}
