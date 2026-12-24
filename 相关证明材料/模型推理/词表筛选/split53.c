/* AVX2 cost of exact top-one selection on a shared 576-channel vocabulary. */
#include <stdint.h>
#ifdef __riscv
#include "vdot_q8.h"
#define INFINITY __builtin_inff()
#else
#include <immintrin.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#endif
enum {R=49152,B=18};
typedef struct {uint16_t d; int8_t q[32];} Q8;
typedef struct {uint16_t d; uint8_t sign[4],pair[16];} High;
typedef struct {uint8_t plane[3][4];} Low;
typedef struct {int id;float y;int rows;} Pick;
#ifdef __riscv
#include "rv53.h"
#else
static Q8 w[R][B],x[B];
static High high[R][B];
static Low low[R][B];
static float upper[R/4];
static __m256i bits(const uint8_t *p){
    unsigned u;memcpy(&u,p,4);
    __m256i idx=_mm256_setr_epi64x(0,0x0101010101010101LL,0x0202020202020202LL,0x0303030303030303LL);
    __m256i a=_mm256_shuffle_epi8(_mm256_set1_epi32(u),idx);
    __m256i b=_mm256_set1_epi64x(0x8040201008040201ULL);
    return _mm256_cmpeq_epi8(_mm256_and_si256(a,b),b);
}
static __m256i head(const High *p){
    __m128i a=_mm_loadu_si128((const __m128i *)p->pair);
    __m256i both=_mm256_set_m128i(_mm_srli_epi16(a,4),a);
    __m256i q=_mm256_and_si256(both,_mm256_set1_epi8(15));
    return _mm256_sub_epi8(q,_mm256_andnot_si256(bits(p->sign),_mm256_set1_epi8(16)));
}
static __m256i restore(int r,int b){
    __m256i v=_mm256_and_si256(_mm256_slli_epi16(head(&high[r][b]),3),_mm256_set1_epi8(-8));
    for(int j=0;j<3;j++)v=_mm256_or_si256(v,_mm256_and_si256(bits(low[r][b].plane[j]),_mm256_set1_epi8(1<<j)));
    return v;
}
static int pack(void){
    for(int r=0;r<R;r++)for(int b=0;b<B;b++){
        High *p=&high[r][b];p->d=w[r][b].d;
        for(int i=0;i<32;i++){
            uint8_t q=w[r][b].q[i];
            p->sign[i/8]|=(!(q&128))<<(i%8);
            p->pair[i%16]|=((q>>3)&15)<<(4*(i/16));
            for(int j=0;j<3;j++)low[r][b].plane[j][i/8]|=((q>>j)&1)<<(i%8);
        }
        int8_t out[32];
        _mm256_storeu_si256((__m256i *)out,restore(r,b));
        if(memcmp(out,w[r][b].q,32) || p->d!=w[r][b].d)return 0;
    }
    return 1;
}
static int dot(__m256i q,__m256i a){
    __m256i t=_mm256_maddubs_epi16(_mm256_abs_epi8(q),_mm256_sign_epi8(a,q));
    __m256i s=_mm256_madd_epi16(t,_mm256_set1_epi16(1));
    __m128i h=_mm_add_epi32(_mm256_extracti128_si256(s,1),_mm256_castsi256_si128(s));
    h=_mm_hadd_epi32(h,h);
    return _mm_cvtsi128_si32(_mm_hadd_epi32(h,h));
}
#endif
static inline void update(Pick *p,int r,float y){
    if(y>p->y || (y==p->y && r<p->id)){p->id=r;p->y=y;}
    p->rows++;
}
#ifndef __riscv
static inline float exact(int r,int packed){
    float y=0;
    for(int b=0;b<B;b++){
        __m256i codes=packed?restore(r,b):_mm256_loadu_si256((const __m256i *)w[r][b].q);
        float scale=_cvtsh_ss(packed?high[r][b].d:w[r][b].d)*_cvtsh_ss(x[b].d);
        y+=dot(codes,_mm256_loadu_si256((const __m256i *)x[b].q))*scale;
    }
    return y;
}
#endif
static Pick dense(void){
    Pick p={0,-INFINITY,0};
    for(int r=0;r<R;r++)update(&p,r,exact(r,0));
    return p;
}
static Pick screen(void){
    int pos[B]={0},sum[B]={0},seed=0;
    float best=-INFINITY;
    for(int b=0;b<B;b++)for(int i=0;i<32;i++){
        int a=x[b].q[i];sum[b]+=a;
        if(a>0)pos[b]+=a;
    }
    for(int g=0;g<R/4;g++){
        float mx=-INFINITY;
        for(int r=g*4;r<g*4+4;r++){
            float up=0,mid=0;
            for(int b=0;b<B;b++){
                const High *p=&high[r][b];
#ifdef __riscv
                int z=8*dot53(p,x[b].q);
                float d=lut[p->d]*lut[x[b].d];
#else
                int z=8*dot(head(p),_mm256_loadu_si256((const __m256i *)x[b].q));
                float d=_cvtsh_ss(p->d)*_cvtsh_ss(x[b].d);
#endif
                up+=(z+7*pos[b])*d;
                mid+=(2*z+7*sum[b])*(d*.5f);
            }
            if(up>mx)mx=up;
            if(mid>best){best=mid;seed=g;}
        }
        upper[g]=mx;
    }
    Pick p={0,-INFINITY,0};
    for(int r=seed*4;r<seed*4+4;r++)update(&p,r,exact(r,1));
    const float cut=p.y;
    for(int g=0;g<R/4;g++)if(g!=seed && upper[g]>=cut)
        for(int r=g*4;r<g*4+4;r++)update(&p,r,exact(r,1));
    return p;
}
#ifdef __riscv
Pick output;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call predict53\nbnez a0,bad53\n.balign 4\n.global done53\ndone53: .word 0x6b\n"
        ".global bad53\nbad53: .word 0x6b\n.previous\n");
int predict53(void){
    output=SPLIT53?screen():dense();
    union {float y;uint32_t bits;} score={output.y};
    return output.id!=expected[0] || score.bits!=expected[1] || output.rows!=expected[2];
}
#else
static double us(void){
    struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);
    return t.tv_sec*1e6+t.tv_nsec*.001;
}
int main(int argc,char **argv){
    FILE *file=fopen("smol-q8.bin","rb");
    if(fread(w,1,sizeof w,file)!=sizeof w || !pack())return 1;
    fclose(file);
    fprintf(stderr,"%zu %zu %zu\n",sizeof w,sizeof high,sizeof low);
    file=fopen(argv[1],"rb");
    puts("index,winner,score_bits,rows,dense_us,split_us");
    for(int i=0;fread(x,sizeof x,1,file);i++){
        for(int b=0;b<B;b++)for(int j=0;j<32;j++)if(x[b].q[j]==-128)return 2;
        Pick result[2];double elapsed[2];
        for(int k=0;k<2;k++){
            int m=(i+k)%2;
            double start=us();
            result[m]=m?screen():dense();
            elapsed[m]=us()-start;
        }
        if(result[0].id!=result[1].id || memcmp(&result[0].y,&result[1].y,4))return 3;
        unsigned val;memcpy(&val,&result[1].y,4);
        printf("%d,%d,%u,%d,%.3f,%.3f\n",i,result[1].id,val,result[1].rows,elapsed[0],elapsed[1]);
    }
    fclose(file);
}
#endif
