/* Full 49,152-token result, in the original ID order. No candidate set is imposed. */
#include <stdint.h>
typedef struct { uint16_t d;int8_t q[32]; } block;
typedef struct { float score[4];uint32_t group[4]; } lanes;
typedef struct { lanes final;uint32_t first,second;const block *x; } walk;
typedef struct { uint32_t id,bits,seeds,first,second,rows; } choice;
typedef union { float f;uint32_t u; } view;
extern const int8_t q8q[],basisq[],headq[],partq[],endq[];
extern const float q8d[],basisd[],headm[],partm[],endm[];
extern const double parameters[];
#ifdef REORDER17
extern const uint16_t logical17[],physical17[];
#endif
extern const block input17[COUNT][18];
extern const choice expected17[];
extern unsigned full17(const void *,const void *,const void *,const float *,lanes *,int,const float *,float);
extern unsigned axes17(const void *,const void *,const void *,const float *,float *,int,const float *,float);
extern void screen17(const void *,const int8_t *,const float *,float *,lanes *,int *,float,float,float,float);
extern unsigned walk17(const void *,const int8_t *,const float *,float *,walk *,const int *,const void *,const float *,
                      float,float,float,float,float
#ifdef TAIL64
                      ,float
#endif
                      );
#ifdef TAIL64
extern const double tail64b[];
#endif
float dx17[18];
#ifdef CENTER48
enum { projected17=580 };
#else
enum { projected17=576 };
#endif
static float values[projected17],bounds[12288];
#ifdef TAIL64
static int8_t compact[576] __attribute__((aligned(64)));
#else
static int8_t compact[512] __attribute__((aligned(64)));
#endif
static int saved[49152] __attribute__((aligned(64)));
choice result17[COUNT];
static inline float half(uint16_t d){
    if(!(d&0x7c00))return (d&32768?-1.f:1.f)*(d&1023)*0x1p-24f;
    return ((view){.u=((uint32_t)(d&32768)<<16)|(((uint32_t)(d&32767)<<13)+0x38000000u)}).f;
}
static inline void update(lanes v,uint32_t base,uint32_t *id,float *score) {
    for(int i=0;i<4;i++){
#ifdef REORDER17
        uint32_t n=base==49152 ? v.group[i] : logical17[base+v.group[i]*4+i];
#else
        uint32_t n=base+v.group[i]*4+i;
#endif
        if(v.score[i]>*score || (v.score[i]==*score && n<*id)){*id=n;*score=v.score[i];}
    }
}
#ifdef TWIN17
#include "twin17.h"
static void prepare_pair17(const block *x,prefix17 *z) {
    int8_t *compact=z->q;
#elif defined(WIDTH20)
#include "../20/dual_position.h"
static void prepare20(const block *x,int p) {
    int8_t *compact=code20[p];
#else
static choice select17(const block *x){
#endif
    double xsq=0,tsq=0;
    for(int b=0;b<18;b++){
        dx17[b]=half(x[b].d);
        int total=0;
        for(int j=0;j<32;j++){ int v=x[b].q[j];total+=v*v; }
        xsq+=((double)dx17[b]*dx17[b])*total;
    }
    axes17(basisq,x,basisd,dx17,values,projected17/4,0,0);
    float top=0;
    for(int j=0;j<576;j++){
#if !defined(METRIC48) && !defined(NORM48)
        double v=values[j];tsq+=v*v;
#endif
        if(j<512 && __builtin_fabsf(values[j])>top)top=__builtin_fabsf(values[j]);
    }
    float scale=top?top/127.f:1.f;
#if defined(METRIC48) || defined(NORM48)
#include "metric48.h"
#else
    double used=0,err=0;
    float radius[3];
    for(int stage=0,j=0;stage<3;stage++){
        int limit=256+128*stage;
        for(;j<limit;j++){
            double v=values[j],tmp=v/(double)scale;
            int code;
            __asm__("fcvt.w.d %0,%1,rne":"=r"(code):"f"(tmp));
            compact[j]=(int8_t)code;
            double delta=v-code*(double)scale;
            used+=v*v;err+=delta*delta;
        }
        radius[stage]=(float)(__builtin_sqrt(tsq-used+used/parameters[2+2*stage]+err/parameters[3+2*stage])*1.000002);
    }
#ifdef TAIL64
    for(int j=512;j<576;j++){
        double v=values[j],tmp=v/(double)scale;
        int code;
        __asm__("fcvt.w.d %0,%1,rne":"=r"(code):"f"(tmp));
        if(code>127)code=127;
        if(code< -127)code= -127;
        compact[j]=(int8_t)code;
        double delta=v-code*(double)scale;
        err+=delta*delta;
    }
    float last_radius=(float)(__builtin_sqrt(tsq+err/tail64b[0])*1.000002);
#endif
#endif
    double safety=__builtin_sqrt(xsq)*parameters[0]+__builtin_sqrt(tsq)*parameters[1]+1.e-5;
#ifdef CENTER48
    safety+=values[576];
#endif
    float guard=(float)safety;
#ifdef TWIN17
    __builtin_memcpy(z->dx,dx17,sizeof(dx17));
    z->scale=scale;
    z->guard=guard;
    z->last=last_radius;
    __builtin_memcpy(z->rad,radius,sizeof(radius));
}
static choice finish_pair17(const block *x,int p) {
    prefix17 *z=prepared17+p;
    __builtin_memcpy(dx17,z->dx,sizeof(dx17));
    const int8_t *compact=z->q;
    int *saved=z->sums;
    float *bounds=z->upper,*radius=z->rad;
    float scale=z->scale,guard=z->guard,last_radius=z->last;
    lanes seed=heads17[p];
#elif defined(WIDTH20)
    for(int k=0;k<8;k++)__builtin_memcpy(packed20[k][p],compact+32*k,32);
    __builtin_memcpy(dx20[p],dx17,sizeof(dx17));
    limits[p]=(limits20){scale,radius[0],guard};
    magnitudes[p][0]=radius[1];
    magnitudes[p][1]=radius[2];
}
static choice finish20(const block *x,int p){
    __builtin_memcpy(dx17,dx20[p],sizeof(dx17));
    const int8_t *compact=code20[p];
    int *saved=partial20[p];
    float *bounds=upper20[p];
    lanes seed=seeds20[p];
    float radius[3]={limits[p].first,magnitudes[p][0],magnitudes[p][1]};
    float scale=limits[p].scale,guard=limits[p].guard;
#else
    lanes seed;
#if PREFIX48 == 576
    float initial_radius=last_radius;
#elif PREFIX48 == 512
    float initial_radius=radius[2];
#elif PREFIX48 == 384
    float initial_radius=radius[1];
#else
    float initial_radius=radius[0];
#endif
    screen17(headq,compact,headm,bounds,&seed,saved,scale,initial_radius,guard,0);
#endif
    uint32_t seeds=0,id=49152;
    float score=-__builtin_inff();
    for(int i=0;i<4;i++){
        uint32_t g=seed.group[i];
        if(bounds[g]==-__builtin_inff())continue;
        lanes exact;
        full17(q8q+g*2304,x,q8d+g*72,dx17,&exact,1,0,0);
        update(exact,g*4,&id,&score);
        bounds[g]=-__builtin_inff();
        seeds++;
    }
    walk result;
    result.x=x;
#ifdef ROUTE17
    unsigned rows;
    if(long_route17)
        rows=walk_long17(partq,compact+256,partm,bounds,&result,saved,endq,endm,
                         scale,radius[1],guard,score,radius[2],last_radius);
    else
        rows=walk17(partq,compact+256,partm,bounds,&result,saved,endq,endm,
#else
    unsigned rows=walk17(partq,compact+256,partm,bounds,&result,saved,endq,endm,
#endif
                         scale,radius[1],guard,score,radius[2]
#ifdef TAIL64
                         ,last_radius
#endif
                         );
#ifdef REORDER17
    update(result.final,49152,&id,&score);
#else
    update(result.final,0,&id,&score);
#endif
    return (choice){id,((view){.f=score}).u,seeds,result.first,result.second,rows+4*seeds};
}
int run17(void){
    for(int i=0;i<COUNT;i++){
#if COUNT>3
        __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
#endif
#ifdef TWIN17
        extern const uint8_t widths17[];
        int w=widths17[i],shared=0;
        if(w==2)shared=start_pair17(input17[i],input17[i+1]);
        choice r=w==1 ? select17(input17[i]) : finish_pair17(input17[i],w==0);
        r.seeds|=(unsigned)shared<<8;
#ifdef ROUTE17
        r.seeds|=(unsigned)long_route17<<9;
#endif
#elif defined(WIDTH20)
        int p=i%WIDTH20;
        if(!p)start20(input17[i]);
        choice r=finish20(input17[i],p);
#else
        choice r=select17(input17[i]);
#endif
        result17[i]=r;
        const choice *e=expected17+i;
#ifdef SELECTED_SCORE17
        if(r.id!=e->id||r.bits!=e->bits)return 1;
#else
        if(r.id!=e->id||r.bits!=e->bits||r.seeds!=e->seeds||
           r.first!=e->first||r.second!=e->second||r.rows!=e->rows)return 1;
#endif
    }
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall run17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
