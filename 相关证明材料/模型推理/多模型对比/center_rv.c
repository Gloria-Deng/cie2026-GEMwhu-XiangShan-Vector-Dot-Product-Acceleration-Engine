/* Pythia-70M Q8_0, four interleaved rows. Return original token IDs and scores. */
#include <stdint.h>
enum { HIDDEN=512, WORDS=50304, BLOCK=HIDDEN/32, GROUPS=WORDS/4 };
typedef struct { uint16_t d; int8_t q[32]; } block;
typedef struct { float score[4]; uint32_t group[4]; } lanes;
typedef struct { lanes final; uint32_t second,third; const block *x;
#ifdef ORIGINAL_IDS27
    uint32_t reads;
#endif
} walk;
#ifdef ORIGINAL_IDS27
extern const uint16_t logical17[WORDS];
#endif
typedef struct { uint32_t id,bits,seeds,second,third,exact; } result;
typedef union { float f; uint32_t u; } scalar;
extern const block input17[COUNT][BLOCK];
extern const uint32_t expected17[COUNT][2];
extern const int8_t q8q[],basisq[],headq[],partq[],endq[];
extern const float q8d[],basisd[],headm[],partm[],endm[];
extern const double parameters[];
extern unsigned full17(const void *,const void *,const void *,const float *,lanes *,int,const float *,float);
extern unsigned axes17(const void *,const void *,const void *,const float *,float *,int,const float *,float);
#ifdef AXES_FOUR27
float values27[4];
#endif
#ifdef AXIS27
#define AXIS_TYPE ,float
#define AXIS_VALUE ,values[HIDDEN-1]
#else
#define AXIS_TYPE
#define AXIS_VALUE
#endif
extern void screen17(const void *,const int8_t *,const float *,float *,lanes *,int *,float,float,float,float AXIS_TYPE);
extern unsigned walk17(const void *,const int8_t *,const float *,float *,walk *,const int *,const void *,const float *,
                       float,float,float,float,float AXIS_TYPE);
float dx17[BLOCK];
result result17[COUNT];
static float half(uint16_t d) {
    if(!(d&0x7c00))return (d&32768?-1.f:1.f)*(d&1023)*0x1p-24f;
    return ((scalar){.u=((uint32_t)(d&32768)<<16)|(((uint32_t)(d&32767)<<13)+0x38000000u)}).f;
}
static void accept(const lanes *v,unsigned start,unsigned *best,float *score) {
    for(int i=0;i<4;i++) {
        unsigned row=start+4*v->group[i]+i;
#ifdef ORIGINAL_IDS27
        
        row=start==WORDS?v->group[i]:logical17[row];
#endif
        if(v->score[i]>*score || (v->score[i]==*score && row<*best)){
            *score=v->score[i]; *best=row;
        }
    }
}
static result choose(const block *x) {
    for(int b=0;b<BLOCK;b++)dx17[b]=half(x[b].d);
    unsigned best=WORDS;
    float high=-__builtin_inff();
#ifdef DENSE27
    lanes out;
    full17(q8q,x,q8d,dx17,&out,GROUPS,0,0);
    accept(&out,0,&best,&high);
    return (result){best,((scalar){.f=high}).u,0,0,0,WORDS};
#else
    static float values[HIDDEN+4],bounds[GROUPS];
    static int8_t code[384] __attribute__((aligned(64)));
    static int saved[WORDS] __attribute__((aligned(64)));
    double xsq=0,tsq=0;
    for(int b=0;b<BLOCK;b++) {
        int n=0;
        for(int i=0;i<32;i++){int v=x[b].q[i];n+=v*v;}
        xsq+=((double)dx17[b]*dx17[b])*n;
    }
    
    axes17(basisq,x,basisd,dx17,values,HIDDEN/4+1,0,0);
    float max=0;
    for(int i=0;i<HIDDEN;i++){
        double v=values[i];
        tsq+=v*v;
        if(i<384 && __builtin_fabsf(values[i])>max)max=__builtin_fabsf(values[i]);
    }
#ifdef AXES_FOUR27
    double four_norm=0.;
    for(int j=0;j<4;j++){
        float v=values[HIDDEN-4+j];
        values27[j]=v;
        four_norm+=(double)v*v;
    }
#endif
    float d=max?max/127.f:1.f,radius[3];
    double used=0,err=0;
    for(int k=0,i=0;k<3;k++) {
        for(;i<128*(k+1);i++){
            double v=values[i],a=v/(double)d;
            int c;
            __asm__("fcvt.w.d %0,%1,rne":"=r"(c):"f"(a));
            code[i]=(int8_t)c;
            double delta=v-c*(double)d;
            used+=v*v;err+=delta*delta;
        }
        double left=tsq-used;
#ifdef AXIS27
#ifdef AXES_FOUR27
        double particular=four_norm;
#else
        double particular=(double)values[HIDDEN-1]*values[HIDDEN-1];
#endif
        left+=particular/parameters[8+k]-particular;
#endif
        radius[k]=(float)(__builtin_sqrt(left+used/parameters[2+2*k]+err/parameters[3+2*k])*1.000002);
    }
    float offset=(float)(__builtin_sqrt(xsq)*parameters[0]+__builtin_sqrt(tsq)*parameters[1]+1.e-5+values[HIDDEN]);
    lanes first;
    screen17(headq,code,headm,bounds,&first,saved,d,radius[0],offset,0 AXIS_VALUE);
    unsigned seeds=0;
    for(int i=0;i<4;i++){
        unsigned g=first.group[i];
        if(bounds[g]==-__builtin_inff())continue;
        lanes exact;
        full17(q8q+g*(HIDDEN*4),x,q8d+g*(BLOCK*4),dx17,&exact,1,0,0);
        accept(&exact,g*4,&best,&high);
        bounds[g]=-__builtin_inff();
        seeds++;
    }
    walk rest;
    rest.x=x;
    unsigned exact=walk17(partq,code+128,partm,bounds,&rest,saved,endq,endm,d,radius[1],offset,high,radius[2] AXIS_VALUE);
    unsigned count=seeds;
#ifdef ORIGINAL_IDS27
    accept(&rest.final,WORDS,&best,&high);
    count+=rest.reads<<8;
#else
    accept(&rest.final,0,&best,&high);
#endif
    return (result){best,((scalar){.f=high}).u,count,rest.second,rest.third,exact+4*seeds};
#endif
}
int compute27(void){
    for(int i=0;i<COUNT;i++) {
#if COUNT>3
        __asm__ volatile(".global query27\nquery27:" ::: "memory");
#endif
        result r=choose(input17[i]); result17[i]=r;
        if(r.id!=expected17[i][0] || r.bits!=expected17[i][1])return 1;
    }
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall compute27\nbnez a0,bad27\n"
        "li a0,0\n.balign 4\n.global done27\ndone27: .word 0x6b\n"
        ".global bad27\nbad27: .word 0x6b\n.previous\n");
