/* Exact greedy selection over 49,152 Q8 rows. All input-dependent work is performed on RV64. */
#include <stdint.h>
typedef struct {uint16_t d; int8_t q[32];} block;
typedef struct {float scores[4]; uint32_t groups[4];} lanes;
typedef struct {uint32_t id,bits,seed,extended,rows;} choice;
typedef union {float f;uint32_t u;} view;
extern const int8_t q8q[],basisq[],prefixq[],extraq[];
extern const float q8d[],basisd[],prefixm[],extram[];
extern const double params[];
extern const block input17[COUNT][18];
extern const choice expected17[];
choice result17[COUNT];
extern unsigned full17(const void *,const void *,const void *,const float *,lanes *,int,const float *,float);
extern unsigned axes17(const void *,const void *,const void *,const float *,float *,int,const float *,float);
extern void screen17(const void *,const int8_t *,const float *,float *,lanes *,int *,
                     float,float,float,float);
extern unsigned extend17(const void *,const int8_t *,const float *,float *,lanes *,int *,
                         float,float,float,float);
static float dx[18],values[576],bounds[12288];
static int8_t compact[448] __attribute__((aligned(64)));
#if METHOD==2
static int saved[49152] __attribute__((aligned(64)));
#else
#define saved ((int *)0)
#endif
static inline float half(uint16_t d){
    if(!(d&0x7c00))return (d&32768?-1.f:1.f)*(d&1023)*0x1p-24f;
    return ((view){.u=((uint32_t)(d&32768)<<16)|(((uint32_t)(d&32767)<<13)+0x38000000u)}).f;
}
static inline uint32_t best(lanes v){
    int win=0;
    for(int i=1;i<4;i++)
        if(v.scores[i]>v.scores[win] || (v.scores[i]==v.scores[win] && v.groups[i]<v.groups[win]))win=i;
    return 4*v.groups[win]+win;
}
static inline float norm17(int at,double total,double used,double err) {
    return (float)(__builtin_sqrt(total-used+used/params[at]+err/params[at+1])*1.000002);
}
static inline choice calculate(const block *x){
    lanes lanes17;
    for(int j=0;j<18;j++)dx[j]=half(x[j].d);
#if METHOD==0
    unsigned rows=full17(q8q,x,q8d,dx,&lanes17,12288,0,0);
    unsigned id=best(lanes17);
    return (choice){id,((view){.f=lanes17.scores[id%4]}).u,0,0,rows};
#else
    double x2=0,t2=0;
    for(int b=0;b<18;b++){
        int sum=0;
        for(int i=0;i<32;i++){int v=x[b].q[i];sum+=v*v;}
        x2+=((double)dx[b]*dx[b])*sum;
    }
    axes17(basisq,x,basisd,dx,values,144,0,0);
    float top=0;
    for(int i=0;i<576;i++){
        double v=values[i];t2+=v*v;
        if(i<448 && __builtin_fabsf(values[i])>top)top=__builtin_fabsf(values[i]);
    }
    float scale=top?top/127.f:1.f;
    double used=0,err=0;
    float left=0,right=0;
    const int width=METHOD==1?320:384;
    for(int i=0;i<width;i++){
        double v=values[i],tmp=v/(double)scale;
        int code;
        __asm__("fcvt.w.d %0,%1,rne":"=r"(code):"f"(tmp));
        compact[i]=(int8_t)code;
        double delta=v-(double)scale*code;
        used+=v*v;err+=delta*delta;
        if(METHOD==2 && i==255)left=norm17(2,t2,used,err);
    }
    if(METHOD==1)left=norm17(4,t2,used,err);
    else right=norm17(6,t2,used,err);
    float guard=(float)(__builtin_sqrt(x2)*params[0]+__builtin_sqrt(t2)*params[1]+1.e-5);
    screen17(prefixq,compact,prefixm,bounds,&lanes17,saved,scale,left,guard,0);
    uint32_t seed=best(lanes17),g=seed/4;
    float all=__builtin_inff();
    full17(q8q+g*2304,x,q8d+g*72,dx,&lanes17,1,&all,0);
    uint32_t anchor=best(lanes17)+4*g;
    float threshold=lanes17.scores[anchor%4];
    bounds[g]=-__builtin_inff();
    uint32_t extended=0;
#if METHOD==2
    extended=extend17(extraq,compact+256,extram,bounds,&lanes17,saved,scale,right,guard,threshold);
#endif
    unsigned rows=4+full17(q8q,x,q8d,dx,&lanes17,12288,bounds,threshold);
    uint32_t id=best(lanes17);float score=lanes17.scores[id%4];
    if(threshold>score || (threshold==score && anchor<id)){id=anchor;score=threshold;}
    return (choice){id,((view){.f=score}).u,seed,extended,rows};
#endif
}
int run17(void) {
    for(int i=0;i<COUNT;i++){
#if COUNT>1
        __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
#endif
        choice r=calculate(input17[i]);
        result17[i]=r;
        const choice *p=expected17+i;
        if(p->id!=r.id || p->bits!=r.bits || p->seed!=r.seed ||
           p->extended!=r.extended || p->rows!=r.rows)return 1;
    }
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall run17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
