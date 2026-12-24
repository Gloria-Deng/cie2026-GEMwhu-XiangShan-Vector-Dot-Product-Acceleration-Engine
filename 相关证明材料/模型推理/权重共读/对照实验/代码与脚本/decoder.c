// SmolLM2-135M, 30-layer grouped-query decoder. Weights stay in their own inference layouts.
#include <stdint.h>
#include <stddef.h>
#ifdef HOST
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct { uint16_t d; int8_t q[32]; } block;
typedef struct { uint32_t id,bits,seeds,first,second,rows; } choice;
typedef union { float f;uint32_t u; } view;
static float decoded[65536];
static inline float half(uint16_t x){return decoded[x];}
#else
#include "head.inc"
#endif

#ifndef CAPACITY
#define CAPACITY 256
#endif
enum {D=576,K=192,H=1536,A=64,L=30,V=49152,NS=CAPACITY};
#ifndef COUNT
#define COUNT NS
#endif
typedef struct { uint32_t input;choice best;block final[D/32]; } record;
typedef struct {
    record step[COUNT];
#ifndef KV_STREAM
    float kv[NS][L][2][K];
#endif
} history;
history report20;
#ifndef PAST_POSITION
#define PAST_POSITION 0
#endif
static inline float *kv_addr(int pos,int layer,int which) {
#ifdef KV_STREAM
    static float pending[2][K];
    return pending[which];
#else
    return report20.kv[pos][layer][which];
#endif
}
static float state[D],tmp[D],q[D],attention[D],gate[H],up[H],scores[NS];
static block current[H/32] __attribute__((aligned(64)));
static float dx[H/32];

#ifdef HOST
typedef struct { uint16_t d;uint8_t q[16]; } row4;
static const float *norms,*angles;
static const row4 *matrices;
static const block *embed;
static int nearest(float x){return (int)__builtin_lrintf(x);}
#else
extern const uint8_t matrix4[];
extern const uint16_t index4[];
extern const float scales4[],norms[],angles[];
extern const int prompts[];
extern const unsigned expected20[][2];
extern void four18(const uint8_t *,const uint16_t *,const float *,const block *,const float *,float *,int);
extern void four48(const uint8_t *,const uint16_t *,const float *,const block *,const float *,float *,int);
static inline int nearest(float x){
    int v;
    __asm__("fcvt.w.s %0,%1,rne":"=r"(v):"f"(x));
    return v;
}
#endif

static inline uint16_t encode(float d){
    if(d<0x1p-14f)return (uint16_t)nearest(d*0x1p24f);
    uint32_t u=((view){.f=d}).u;
    return (uint16_t)((u-0x38000000u+4095u+((u>>13)&1u))>>13);
}
static void quant(const float *in,int n){
    for(int b=0;b<n/32;b++,in+=32){
#ifdef VECTOR_Q8
        extern float encode32(const float *,int8_t *);
        float peak=encode32(in,current[b].q);
#else
        float peak=0;
        for(int j=0;j<32;j++)if(__builtin_fabsf(in[j])>peak)peak=__builtin_fabsf(in[j]);
        float inv=peak?127.f/peak:0.f;
#endif
        current[b].d=encode(peak/127.f);
        dx[b]=half(current[b].d);
#ifndef VECTOR_Q8
        for(int j=0;j<32;j++)current[b].q[j]=(int8_t)nearest(in[j]*inv);
#endif
    }
}
#ifdef VECTOR_MATH
static const float coeff30[]={-__builtin_inff(),.125f,-87.f,0x1.715476p+0f,0x1.62e400p-1f,0x1.7f7d1cp-20f,
                             1.f/5040,1.f/720,1.f/120,1.f/24,1.f/6,.5f,1.f};
extern void gate30(const float *,const float *,const float *,float *);
extern double squares30(const float *);
extern void scale30(const float *,const float *,float *,float);
extern void residual30(float *,const float *);
#endif
static void norm(const float *w){
#ifdef VECTOR_MATH
    double s=squares30(state);
    float inv=1.f/__builtin_sqrtf((float)(s/D)+1.e-5f);
    scale30(state,w,tmp,inv);
#else
    double s=0;
    for(int j=0;j<D;j++)s+=(double)(state[j]*state[j]);
    float inv=1.f/__builtin_sqrtf((float)(s/D)+1.e-5f);
    for(int j=0;j<D;j++)tmp[j]=(state[j]*inv)*w[j];
#endif
    quant(tmp,D);
}
static void get_embedding(int id){
#ifdef REORDER17
    id=physical17[id];
#endif
    for(int b=0;b<18;b++){
#ifdef HOST
        const block *w=embed+id*18+b;
        for(int j=0;j<32;j++)state[32*b+j]=w->q[j]*half(w->d);
#else
        int g=id/4*18+b,r=id%4;
        const int8_t *w=q8q+128*g+4*r;
        float d=q8d[4*g+r];
        for(int j=0;j<32;j++)state[32*b+j]=w[16*(j/4)+j%4]*d;
#endif
    }
}
#ifdef FAST_Q4
#include "host_fast.h"
#endif
static int project(int start,int m,int n,float *out){
    int width=n/32;
#ifdef FAST_Q4
    return project_fast(start,m,n,out);
#elif defined(HOST)
    const row4 *w=matrices+start;
    for(int i=0;i<m;i++){
        float y=0;
        for(int b=0;b<width;b++,w++){
            int z=0;
            for(int j=0;j<16;j++){
                int lo=(w->q[j]&15)-8,hi=(w->q[j]>>4)-8;
                z+=lo*current[b].q[j]+hi*current[b].q[16+j];
            }
            y+=(half(w->d)*dx[b])*z;
        }
        out[i]=y;
    }
#else
    if(width==18)four18(matrix4+start*16,index4+start,scales4,current,dx,out,m/4);
    else four48(matrix4+start*16,index4+start,scales4,current,dx,out,m/4);
#endif
    return start+m*width;
}
static void rotate(float *x,int heads,int pos){
    const float *phase=angles+pos*A;
    for(int h=0;h<heads;h++,x+=A)for(int j=0;j<A;j+=2){
        float a=x[j],b=x[j+1],c=phase[j],s=phase[j+1];
        x[j]=a*c-b*s;x[j+1]=a*s+b*c;
    }
}
static inline float expneg(float x){
    if(x<-87.f)return 0.f;
    int k=nearest(x*0x1.715476p+0f);
    float r=(x-k*0x1.62e400p-1f)-k*0x1.7f7d1cp-20f;
    float p=1.f+r*(1.f+r*(.5f+r*(1.f/6+r*(1.f/24+r*(1.f/120+r*(1.f/720+r*(1.f/5040)))))));
    return p*((view){.u=(uint32_t)(127+k)<<23}).f;
}
#ifdef KV_STREAM
#include "../../21/stream.h"
#elif defined(VECTOR_ATTN)
#include "gqa.h"
#else
#ifdef MASS21_MODEL
#include "../../21/mass21_model.h"
#endif
static void attend(int layer,int pos){
#ifdef MASS21_MODEL
    if(mass_mode21){ attend_values21(layer,pos); return; }
#endif
    for(int h=0;h<9;h++){
        int kindex=(h/3)*A;
        float best=-__builtin_inff();
        for(int i=0;i<=pos;i++){
            const float *key=&report20.kv[i][layer][0][kindex];
            float sum=0;
            for(int j=0;j<A;j++)sum+=q[h*A+j]*key[j];
            scores[i]=sum*.125f;
            if(scores[i]>best)best=scores[i];
        }
        float z=0;
        for(int i=0;i<=pos;i++){
            scores[i]=expneg(scores[i]-best);
            z+=scores[i];
        }
        float inv=1.f/z;
        for(int j=0;j<A;j++)attention[h*A+j]=0;
        for(int i=0;i<=pos;i++){
            float w=scores[i]*inv;
            const float *v=&report20.kv[i][layer][1][kindex];
            for(int j=0;j<A;j++)attention[h*A+j]+=w*v[j];
        }
    }
}
#endif
#ifdef CAPTURE_STATE
static FILE *boundaries;
#endif
#ifdef KV_REPLAY
#include "../../21/kv_policy.h"
#endif
static void layers(int pos,int begin,int end){
    int start=0;
    for(int l=begin;l<end;l++){
        float *key=kv_addr(pos,l,0),*value=kv_addr(pos,l,1);
        norm(norms+2*l*D);
        start=project(start,D,D,q);
        start=project(start,K,D,key);
        start=project(start,K,D,value);
        rotate(q,9,pos);
        rotate(key,3,pos);
#ifdef KV_REPLAY
        store_as(key,value,pos);
#endif
        attend(l,pos);
        quant(attention,D);
        start=project(start,D,D,tmp);
#ifdef VECTOR_MATH
        residual30(state,tmp);
#else
        for(int i=0;i<D;i++)state[i]+=tmp[i];
#endif
        norm(norms+(2*l+1)*D);
        start=project(start,H,D,gate);
        start=project(start,H,D,up);
#ifdef VECTOR_MATH
        gate30(gate,up,coeff30,gate);
#else
        for(int j=0;j<H;j++){
            float v=gate[j],e=expneg(-__builtin_fabsf(v));
            float sigmoid=(v>=0?1.f:e)/(1.f+e);
            gate[j]=(v*sigmoid)*up[j];
        }
#endif
        quant(gate,H);
        start=project(start,D,H,tmp);
#ifdef VECTOR_MATH
        residual30(state,tmp);
#else
        for(int i=0;i<D;i++)state[i]+=tmp[i];
#endif
#ifdef CAPTURE_STATE
        fwrite(state,sizeof(float),D,boundaries);
#endif
    }
}
static void forward(int id,int pos){
    get_embedding(id);
#ifdef CAPTURE_STATE
    fwrite(state,sizeof(float),D,boundaries);
#endif
    layers(pos,0,L);
    norm(norms+2*L*D);
}
#ifdef HOST
static choice lookup(void){
    int selected=0;
    float best=-__builtin_inff();
    const block *w=embed;
    for(int i=0;i<V;i++){
        float y=0;
        for(int b=0;b<18;b++,w++){
            int dot=0;
            for(int j=0;j<32;j++)dot+=w->q[j]*current[b].q[j];
            y+=(half(w->d)*dx[b])*dot;
        }
        if(y>best){selected=i;best=y;}
    }
    return (choice){selected,((view){.f=best}).u,0,0,0,V};
}
#else
static choice lookup(void){
#ifdef DENSE
    lanes v;
    full17(q8q,current,q8d,dx,&v,12288,0,0);
    unsigned selected=V;
    float score=-__builtin_inff();
    update(v,0,&selected,&score);
    return (choice){selected,((view){.f=score}).u,0,0,0,V};
#else
    return select17(current);
#endif
}
#endif
static void step(int pos,int id){
    record *r=report20.step+(pos-PAST_POSITION);
    r->input=id;
    forward(id,pos);
    r->best=lookup();
    for(unsigned j=0;j<sizeof(r->final);j++)((uint8_t*)r->final)[j]=((uint8_t*)current)[j];
}
#ifdef HOST
static void *read_data(const char *file){
    FILE *f=fopen(file,"rb");
    if(!f){perror(file);exit(3);}
    fseek(f,0,SEEK_END);
    size_t count=ftell(f);
    rewind(f);
    void *p=malloc(count);
    if(fread(p,1,count,f)!=count)exit(4);
    fclose(f);
    return p;
}
int main(int argc,char **argv){
#ifdef CAPTURE_STATE
    if(argc!=4)return 2;
#else
    if(argc!=3)return 2;
#endif
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
#if CAPACITY > 256
    angles=read_data("../long-phase.bin");
#else
    angles=read_data("../phase.bin");
#endif
    embed=read_data("../embedding.bin");
    FILE *f=fopen(argv[2],"wb");
#ifdef CAPTURE_STATE
    boundaries=fopen(argv[3],"wb");
#endif
    int n=atoi(argv[1]);
    for(int i=0;i<n;i++){
        int id;
        if(scanf("%d",&id)!=1)return 5;
        if(id<0)id=report20.step[i-1].best.id;
        step(i,id);
        printf("%d %d %u %u\n",i,id,report20.step[i].best.id,report20.step[i].best.bits);
        fflush(stdout);
    }
    fwrite(report20.step,sizeof(record),n,f);
    fwrite(report20.kv,sizeof(report20.kv[0]),n,f);
#ifdef CAPTURE_STATE
    fclose(boundaries);
#endif
    return fclose(f);
}
#else
#if defined(DRAFTING)
#include "../../18/smol_draft.h"
#elif defined(PARTITION) && defined(BATCH)
#include "prefill.h"
#elif defined(PARTITION)
#include "partition.h"
#elif defined(BATCH)
#include "prefill.h"
#ifdef LIVE30
#include "live.h"
#endif
#else
int run17(void){
    for(int i=0;i<COUNT;i++){
#if COUNT>1
        __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
#endif
        int id=prompts[i];
        if(id<0)id=(int)report20.step[i-1].best.id;
        step(i+PAST_POSITION,id);
        choice z=report20.step[i].best;
        if(z.id!=expected20[i][0]||z.bits!=expected20[i][1])return 1;
    }
    return 0;
}
#endif
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall run17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
#endif
