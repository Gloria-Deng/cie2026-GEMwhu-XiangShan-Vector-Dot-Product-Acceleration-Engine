#include <stdint.h>
#include <math.h>
#include <string.h>
#include <float.h>

typedef struct {uint16_t scale; int8_t q[64];} Vector;
typedef struct {float d; int8_t hi[64],lo[64];} Page;
typedef struct {uint16_t scale[32];int8_t code[64][32];} KeyPage21;
typedef struct {int units;float query[5][3][64];
#ifdef AXIS21
    KeyPage21 k[64];
#else
    Vector k[2048];
#endif
    Vector v[2048];Page index[64];} Cache;
typedef struct {float hi[64],lo[64];} Range;
typedef struct {float y[3][64];uint8_t mask[64];} Result;
#ifndef __riscv
static float lut[65536];
#else
extern const float lut[65536];
#include "vdot_q8.h"
#endif
static inline int dot64(const int8_t *a,const int8_t *b) {
#if defined(USE_DOT)
    return vdotacc_dot(a,b)+vdotacc_dot(a+32,b+32);
#elif defined(__riscv)
    return rvv_dot_vectors(__riscv_vle8_v_i8m2(a,32),__riscv_vle8_v_i8m2(b,32))+
           rvv_dot_vectors(__riscv_vle8_v_i8m2(a+32,32),__riscv_vle8_v_i8m2(b+32,32));
#else
    int d=0;
    for(int i=0;i<64;i++) d+=a[i]*b[i];
    return d;
#endif
}
static void select_pages(const float q[3][64],const Page *idx,int pages,int budget,uint8_t *mask){
#ifdef SHARE21
    if(budget==2){mask[0]=mask[pages-1]=1;return;}
#endif
    float priority[64],tmp[64];
    for(int p=0;p<pages;p++) priority[p]=-FLT_MAX;
    for(int h=0;h<3;h++){
        float mx=0,res=0;
        int8_t pos[64],neg[64];
        for(int i=0;i<64;i++) if(fabsf(q[h][i])>mx) mx=fabsf(q[h][i]);
        float d=mx/127;
        for(int i=0;i<64;i++) {
            int a=d? (int)nearbyintf(q[h][i]/d):0;
            pos[i]=a>0?a:0;neg[i]=a<0?a:0;
            res+=fabsf(q[h][i]-a*d);
        }
        float peak=-FLT_MAX;
        for(int p=0;p<pages-1;p++){
            int x=dot64(pos,idx[p].hi)+dot64(neg,idx[p].lo);
            tmp[p]=(x*d+126*res)*idx[p].d;
            if(tmp[p]>peak)peak=tmp[p];
        }
        for(int p=0;p<pages-1;p++) if(tmp[p]-peak>priority[p])priority[p]=tmp[p]-peak;
    }
    mask[0]=mask[pages-1]=1;
    for(int i=2;i<budget;i++){
        int best=1;
        for(int p=2;p<pages-1;p++) if(priority[p]>priority[best])best=p;
        mask[best]=1;
        priority[best]=-FLT_MAX;
    }
}
static void append(Cache *c,int n,const Vector *k,const Vector *v,Range *r,int indexed){
#ifdef AXIS21
    KeyPage21 *dest=c->k+(n-1)/32;
    int slot=(n-1)%32;
    dest->scale[slot]=k->scale;
    for(int i=0;i<64;i++)dest->code[i][slot]=k->q[i];
#else
    c->k[n-1]=*k;
#endif
    c->v[n-1]=*v;
    if(!indexed)return;
    float peak=0;
    for(int i=0;i<64;i++){
        float x=k->q[i]*lut[k->scale];
        if(x>r->hi[i])r->hi[i]=x;
        if(x<r->lo[i])r->lo[i]=x;
        peak=fmaxf(peak,fmaxf(fabsf(r->hi[i]),fabsf(r->lo[i])));
    }
    if(n%32==0){
        Page *p=c->index+n/32-1;
        p->d=nextafterf(peak/126,INFINITY);
        for(int i=0;i<64;i++){
            p->hi[i]=(int)ceil((double)r->hi[i]/p->d);
            p->lo[i]=(int)floor((double)r->lo[i]/p->d);
        }
    }
}
#ifdef MASS21
#include "mass21.h"
#endif
static void attention(Cache *c,int sample,int n,int budget,Range *r,const Vector *k,const Vector *v,Result *out){
    #ifdef PARTIAL21
    int pages=(n+31)/32;
#else
    int pages=n/32;
#endif
    const float (*q)[64]=c->query[sample];
    append(c,n,k,v,r,budget!=0);
    memset(out->mask,budget?0:1,pages);
    if(budget)select_pages(q,c->index,pages,budget,out->mask);
    static float s[2048][3];
    float peak[3]={-FLT_MAX,-FLT_MAX,-FLT_MAX},den[3]={0};
    for(int p=0;p<pages;p++) if(out->mask[p]){
        #ifdef PARTIAL21
        const int end=p*32+32<n?p*32+32:n;
#else
        const int end=p*32+32;
#endif
#ifdef AXIS21
        const KeyPage21 *page=c->k+p;
        for(int j=p*32;j<end;j+=16){
            int off=j-p*32;
            size_t vl=end-j<16?end-j:16;
            vfloat32m4_t a0=__riscv_vfmv_v_f_f32m4(0,vl),a1=a0,a2=a0;
            for(int i=0;i<64;i++){
                vint8m1_t codes=__riscv_vle8_v_i8m1(page->code[i]+off,vl);
                vfloat32m4_t f=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,vl),vl);
#define STEP21(h) a##h=__riscv_vfadd_vv_f32m4(a##h,__riscv_vfmul_vf_f32m4(f,q[h][i],vl),vl)
                STEP21(0); STEP21(1); STEP21(2);
#undef STEP21
            }
            float tmp[3][16];
            __riscv_vse32_v_f32m4(tmp[0],a0,vl);
            __riscv_vse32_v_f32m4(tmp[1],a1,vl);
            __riscv_vse32_v_f32m4(tmp[2],a2,vl);
            for(size_t t=0;t<vl;t++){
                float scale=.125f*lut[page->scale[off+t]];
                for(int h=0;h<3;h++){
                    float score=tmp[h][t]*scale;
                    s[j+t][h]=score;
                    if(score>peak[h])peak[h]=score;
                }
            }
        }
#else
        for(int j=p*32;j<end;j++){
            const Vector *b=c->k+j;
#ifdef SHARE21
            vfloat32m1_t a0=__riscv_vfmv_v_f_f32m1(0,1),a1=a0,a2=a0;
            for(int i=0;i<64;i+=16){
                vint8m1_t codes=__riscv_vle8_v_i8m1(b->q+i,16);
                vfloat32m4_t kf=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,16),16);
#define ACC21(h) a##h=__riscv_vfredosum_vs_f32m4_f32m1(__riscv_vfmul_vv_f32m4(__riscv_vle32_v_f32m4(q[h]+i,16),kf,16),a##h,16)
                ACC21(0);
                ACC21(1);
                ACC21(2);
#undef ACC21
            }
            float dots[3]={__riscv_vfmv_f_s_f32m1_f32(a0),__riscv_vfmv_f_s_f32m1_f32(a1),__riscv_vfmv_f_s_f32m1_f32(a2)};
            for(int h=0;h<3;h++){
                float a=dots[h];
#else
            for(int h=0;h<3;h++){
                float a=0;
#ifdef __riscv
                vfloat32m1_t sum=__riscv_vfmv_v_f_f32m1(0,1);
                for(int i=0;i<64;i+=16){
                    vint8m1_t codes=__riscv_vle8_v_i8m1(b->q+i,16);
                    vfloat32m4_t kf=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,16),16);
                    vfloat32m4_t x=__riscv_vle32_v_f32m4(q[h]+i,16);
                    sum=__riscv_vfredosum_vs_f32m4_f32m1(__riscv_vfmul_vv_f32m4(x,kf,16),sum,16);
                }
                a=__riscv_vfmv_f_s_f32m1_f32(sum);
#else
                for(int i=0;i<64;i++)a+=q[h][i]*b->q[i];
#endif
#endif
                s[j][h]=a*(.125f*lut[b->scale]);
                if(s[j][h]>peak[h])peak[h]=s[j][h];
            }
        }
#endif
    }
    memset(out->y,0,sizeof out->y);
#ifdef MASS21
    select_values21(s,n,pages,peak,den,out->mask);
#endif
    for(int p=0;p<pages;p++) if(out->mask[p]){
        #ifdef PARTIAL21
        const int end=p*32+32<n?p*32+32:n;
#else
        const int end=p*32+32;
#endif
#ifdef VALUE_TILE21
        
        for(int j=p*32;j<end;j++){
            float scale=lut[c->v[j].scale];
            for(int h=0;h<3;h++){
#ifdef MASS21
                s[j][h]*=scale;
#else
                float a=expf(s[j][h]-peak[h]);
                den[h]+=a;
                s[j][h]=a*scale;
#endif
            }
        }
        for(int i=0;i<64;i+=16){
            vfloat32m4_t a0=__riscv_vle32_v_f32m4(out->y[0]+i,16);
            vfloat32m4_t a1=__riscv_vle32_v_f32m4(out->y[1]+i,16);
            vfloat32m4_t a2=__riscv_vle32_v_f32m4(out->y[2]+i,16);
            for(int j=p*32;j<end;j++){
                vint8m1_t codes=__riscv_vle8_v_i8m1(c->v[j].q+i,16);
                vfloat32m4_t f=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,16),16);
#define WEIGHT21(h) a##h=__riscv_vfadd_vv_f32m4(a##h,__riscv_vfmul_vf_f32m4(f,s[j][h],16),16)
                WEIGHT21(0); WEIGHT21(1); WEIGHT21(2);
#undef WEIGHT21
            }
            __riscv_vse32_v_f32m4(out->y[0]+i,a0,16);
            __riscv_vse32_v_f32m4(out->y[1]+i,a1,16);
            __riscv_vse32_v_f32m4(out->y[2]+i,a2,16);
        }
#else
        for(int j=p*32;j<end;j++){
            const Vector *b=c->v+j;
#ifdef SHARE21
            float weight[3];
            for(int h=0;h<3;h++){
                float a=expf(s[j][h]-peak[h]);
                den[h]+=a;
                weight[h]=a*lut[b->scale];
            }
            for(int i=0;i<64;i+=16){
                vint8m1_t codes=__riscv_vle8_v_i8m1(b->q+i,16);
                vfloat32m4_t vf=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,16),16);
                for(int h=0;h<3;h++){
                    vfloat32m4_t old=__riscv_vle32_v_f32m4(out->y[h]+i,16);
                    __riscv_vse32_v_f32m4(out->y[h]+i,__riscv_vfadd_vv_f32m4(old,__riscv_vfmul_vf_f32m4(vf,weight[h],16),16),16);
                }
            }
#else
            for(int h=0;h<3;h++){
                float a=expf(s[j][h]-peak[h]);
                den[h]+=a;
                float w=a*lut[b->scale];
#ifdef __riscv
                for(int i=0;i<64;i+=16){
                    vint8m1_t codes=__riscv_vle8_v_i8m1(b->q+i,16);
                    vfloat32m4_t vf=__riscv_vfwcvt_f_x_v_f32m4(__riscv_vsext_vf2_i16m2(codes,16),16);
                    vfloat32m4_t old=__riscv_vle32_v_f32m4(out->y[h]+i,16);
                    __riscv_vse32_v_f32m4(out->y[h]+i,__riscv_vfadd_vv_f32m4(old,__riscv_vfmul_vf_f32m4(vf,w,16),16),16);
                }
#else
                for(int i=0;i<64;i++)out->y[h][i]+=w*b->q[i];
#endif
            }
#endif
        }
#endif
    }
    for(int h=0;h<3;h++)for(int i=0;i<64;i++)out->y[h][i]/=den[h];
}
