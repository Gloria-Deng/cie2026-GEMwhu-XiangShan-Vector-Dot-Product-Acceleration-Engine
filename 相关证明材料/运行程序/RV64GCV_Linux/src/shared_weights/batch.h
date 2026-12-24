#ifndef GEMWHU_BATCH20_H
#define GEMWHU_BATCH20_H
#include "../selection/split.h"
#if defined(__riscv)
#include "vdot_q8.h"
#endif
#ifndef STORED_GROUPS20
#define STORED_GROUPS20 GROUPS
#endif
#ifndef ID_OF17
#define ID_OF17(row) (row)
#endif
#ifndef LIMIT20
#define LIMIT20 GROUPS
#endif
enum { Q4=1, SEGMENT=2, PACKED=3, EXPANDED=4, FULL=5 };
typedef struct { float dx; int bias; } adjust20;
typedef struct { int token; float score; int groups; } pick20;
typedef struct {
    pick20 pick[4];
    int union_count;
    uint8_t mask[GROUPS];
} answers20;
typedef struct {
    float scale[STORED_GROUPS20][BLOCKS][4];
    uint8_t hi[STORED_GROUPS20][BLOCKS][MODE>=4 ? 128 : 64];
#if MODE != 5
    uint8_t lo[GROUPS][BLOCKS][64];
#endif
} weights20;
typedef int8_t decoded20[BLOCKS][4][32];
typedef struct {
#ifdef CLIENTS20
    float upper[1][4];
#else
    float upper[GROUPS][4];
#endif
    adjust20 params[BLOCKS][4];
    decoded20 seed[4];
    decoded20 scratch;
} workspace20;
typedef void tile20(const void *,const block17 *,const float *,const adjust20 *,float *);
#ifdef __riscv
extern tile20 tile1,tile2,tile3,tile4;
#endif

static inline int high20(const uint8_t *p,int j,int i) {
    if (MODE>=EXPANDED) return (int8_t)p[(i/4)*16+4*j+i%4];
    int off=(MODE==PACKED) ? (i%16/4)*16+4*j+i%4 : 16*j+i%16;
    return ((p[off]>>(i>=16 ? 4 : 0))&15)-8;
}

#if MODE != 5
static void restore20(const weights20 *w,int g, decoded20 dst) {
#if defined(__riscv) && (MODE==1 || MODE==2 || (MODE==3 && defined(COMPACT20))) && !defined(SCALAR_RESTORE)
    for (int b=0;b<BLOCKS;b++) {
        
        __asm__ volatile(
            "vsetvli zero,%[length],e8,m4,ta,ma\n\t"
#if MODE==3
            "vsetivli zero,4,e32,m1,ta,ma\n\tvlseg4e32.v v0,(%[h])\n\t"
            "vsetvli zero,%[length],e8,m4,ta,ma\n\t"
#else
            "vl4re8.v v0,(%[h])\n\t"
#endif
            "vl4re8.v v4,(%[l])\n\t"
            "vxor.vx v0,v0,%[flip]\n\t"
            "vsll.vi v8,v0,4\n\tvand.vi v12,v4,15\n\tvor.vv v8,v8,v12\n\t"
            "vand.vi v0,v0,-16\n\tvsrl.vi v4,v4,4\n\tvor.vv v12,v0,v4\n\t"
            "vs1r.v v8,(%[r0])\n\tvs1r.v v12,(%[s0])\n\t"
            "vs1r.v v9,(%[r1])\n\tvs1r.v v13,(%[s1])\n\t"
            "vs1r.v v10,(%[r2])\n\tvs1r.v v14,(%[s2])\n\t"
            "vs1r.v v11,(%[r3])\n\tvs1r.v v15,(%[s3])"
            :
            : [length]"r"(64), [flip]"r"(0x88), [h]"r"(w->hi[g][b]), [l]"r"(w->lo[g][b]),
              [r0]"r"(dst[b][0]),[s0]"r"(dst[b][0]+16),[r1]"r"(dst[b][1]),[s1]"r"(dst[b][1]+16),
              [r2]"r"(dst[b][2]),[s2]"r"(dst[b][2]+16),[r3]"r"(dst[b][3]),[s3]"r"(dst[b][3]+16)
            : "v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11","v12","v13","v14","v15","memory");
    }
#else
    for (int b=0;b<BLOCKS;b++)
        for (int j=0;j<4;j++)
            for (int i=0;i<32;i++) {
                int hi=high20(w->hi[g][b],j,i);
                int lo=digit17(w->lo[g][b]+16*j,i);
                dst[b][j][i]=16*hi+lo;
            }
#endif
}
#endif

static inline void update20(pick20 *best,int g,const float *y) {
    best->groups++;
    for (int j=0;j<4;++j) {
        int token=g*4+j;
        if (y[j]>best->score || (y[j]==best->score && token<best->token)) {
            best->score=y[j]; best->token=token;
        }
    }
}

#if MODE != 5
static void exact20(const weights20 *w,const decoded20 d,int g,const block17 *x,
                    const float *lut,pick20 *best) {
    float y[4]={0};
    for (int b=0;b<BLOCKS;++b) {
        for (int j=0;j<4;++j) {
#ifdef __riscv
            int dot=vdotacc_dot(d[b][j],x[b].q);
#else
            int dot=0;
            for (int i=0;i<32;++i) dot+=d[b][j][i]*x[b].q[i];
#endif
            y[j]+=dot*(w->scale[g][b][j]*lut[x[b].d]);
        }
    }
    update20(best,g,y);
}
#endif

void batch20(const weights20 *w,const block17 *x,const float *lut,int n,
             workspace20 *s,answers20 *out) {
    int pivot[4]={0};
    out->union_count=0;
    for (int t=0;t<n;++t) {
        out->pick[t]=(pick20){ROWS,-__builtin_inff(),0};
        for (int b=0;b<BLOCKS;++b) {
            const block17 *a=x+t*BLOCKS+b;
            float dx=lut[a->d];
            int pos=0,neg=0;
            if (MODE!=FULL) {
                for (int i=0;i<32;++i) {
                    int v=a->q[i];
                    if (v>0) pos+=v; else neg+=v;
                }
            }
            s->params[b][t]=(adjust20){MODE==FULL ? dx : 16*dx,
                dx>=0 ? (15*pos+15)/16 : -((-15*neg+15)/16)};
#ifdef OFFSET20
            
            if (n==1 && (MODE==SEGMENT || MODE==PACKED)) s->params[b][t].bias-=8*(pos+neg);
#endif
        }
    }
#ifdef __riscv
    static tile20 *const kernels[]={tile1,tile2,tile3,tile4};
#endif
#ifdef STREAM20
#ifdef MULTI20
    if (n>1) {
        struct { float score[4]; int group[4]; } lanes[4];
        typedef void shared20(const void *,const block17 *,const float *,const adjust20 *,void *);
        extern shared20 multi2,multi3,multi4;
        static shared20 *const fn[]={multi2,multi3,multi4};
        fn[n-2](w->hi,x,w->scale[0][0],s->params[0],lanes);
        for(int t=0;t<n;t++){
            int k=0;
            for(int j=1;j<4;j++)
                if(lanes[t].score[j]>lanes[t].score[k] ||
                   (lanes[t].score[j]==lanes[t].score[k] && lanes[t].group[j]<lanes[t].group[k])) k=j;
            out->pick[t]=(pick20){ID_OF17(lanes[t].group[k]*4+k),lanes[t].score[k],LIMIT20};
        }
        return;
    }
#endif
    if (n==1) {
        struct lane_best { float score[4]; int group[4]; } lanes;
        extern void stream20(const void *,const block17 *,const float *,const adjust20 *,void *,float *);
        stream20(w->hi,x,w->scale[0][0],s->params[0],&lanes,s->upper[0]);
        int k=0;
        for (int j=1;j<4;j++) {
            if (lanes.score[j]>lanes.score[k] ||
               (lanes.score[j]==lanes.score[k] && lanes.group[j]<lanes.group[k])) k=j;
        }
        pivot[0]=lanes.group[k];
        if (MODE==FULL) out->pick[0]=(pick20){ID_OF17(pivot[0]*4+k),lanes.score[k],LIMIT20};
    } else
#endif
    for (int g=0;g<LIMIT20;++g) {
        float scores[4][4];
#ifdef __riscv
        kernels[n-1](w->hi[g],x,w->scale[g][0],s->params[0],scores[0]);
#else
        for (int t=0;t<n;++t) for (int j=0;j<4;++j) {
            float score=0;
            for (int b=0;b<BLOCKS;++b) {
                int d=s->params[b][t].bias;
                for (int i=0;i<32;++i) d+=high20(w->hi[g][b],j,i)*x[9*t+b].q[i];
                score+=d*(w->scale[g][b][j]*s->params[b][t].dx);
            }
            scores[t][j]=score;
        }
#endif
        for (int t=0;t<n;++t) {
            if (MODE==FULL) {
                update20(out->pick+t,g,scores[t]);
            } else {
                float m=scores[t][0];
                for (int j=1;j<4;++j) if (scores[t][j]>m) m=scores[t][j];
                s->upper[g][t]=m;
                if (m>s->upper[pivot[t]][t]) pivot[t]=g;
            }
        }
    }
#if MODE != 5
    float threshold[4];
    int slot[4];
    for (int t=0;t<n;++t) {
        int k=0;
        while (k<t && pivot[k]!=pivot[t]) ++k;
        slot[t]=k;
        if (k==t) restore20(w,pivot[t],s->seed[t]);
        exact20(w,s->seed[k],pivot[t],x+9*t,lut,out->pick+t);
        threshold[t]=out->pick[t].score;
    }
#if defined(COMPACT20) && defined(STREAM20)
    if (n==1) {
        
        for (int base=0;base<LIMIT20;base+=32) {
            long first;
            __asm__ volatile(
                "vsetvli zero,%[count],e32,m8,ta,ma\n\t"
                "vle32.v v8,(%[upper])\n\tvmfge.vf v0,v8,%[cut]\n\t"
                "vfirst.m %[first],v0\n\t"
                "vsetvli zero,%[count],e8,m2,ta,ma\n\t"
                "vmv.v.i v2,0\n\tvmerge.vim v2,v2,1,v0\n\tvse8.v v2,(%[dest])"
                : [first]"=&r"(first)
                : [count]"r"(32),[upper]"r"((const float *)s->upper+base),
                  [cut]"f"(threshold[0]),[dest]"r"(out->mask+base)
                : "v0","v2","v3","v8","v9","v10","v11","v12","v13","v14","v15","memory");
            if (first<0) continue;
            for (int g=base+(int)first;g<base+32;++g) {
                if (!out->mask[g]) continue;
                ++out->union_count;
                if (g==pivot[0]) continue;
                restore20(w,g,s->scratch);
                exact20(w,s->scratch,g,x,lut,out->pick);
            }
        }
        return;
    }
#endif
    for (int g=0;g<LIMIT20;++g) {
        unsigned mask=0;
        for (int t=0;t<n;++t) if (s->upper[g][t]>=threshold[t]) mask|=1u<<t;
        out->mask[g]=mask;
        if (!mask) continue;
        ++out->union_count;
        decoded20 *d=&s->scratch;
        for (int t=0;t<n;++t) if (pivot[t]==g) d=&s->seed[slot[t]];
        if (d==&s->scratch) restore20(w,g,*d);
        for (int t=0;t<n;++t) if ((mask>>t&1) && pivot[t]!=g)
            exact20(w,*d,g,x+9*t,lut,out->pick+t);
    }
#endif
}
#endif
