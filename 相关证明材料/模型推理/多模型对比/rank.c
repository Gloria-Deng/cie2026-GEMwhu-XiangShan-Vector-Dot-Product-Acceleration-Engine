#include <stdint.h>
#include "../17/split.h"
extern const uint8_t embeddings[];
extern const unsigned short token_to_row17[],row_to_token17[],ends17[],aliases27[];
extern const float radii17[],ggml_table_f32_f16[];
#include "../17/radius.h"
extern const block17 activation17[][9];
extern void emit27(const void *,const void *,const float *,const void *,float *,unsigned);
typedef struct { unsigned id; float value; } entry27;
typedef struct { unsigned rows; entry27 best[K]; } answer27;
answer27 output27[COUNT17];

static inline int better(float v, unsigned id, entry27 item){
    return v>item.value || (v==item.value && id<item.id);
}
static inline void add(entry27 *top, float v, unsigned id) {
    if(!better(v,id,top[K-1])) return;
    int i=K-1;
    while(i && better(v,id,top[i-1])){
        top[i]=top[i-1];
        i--;
    }
    top[i]=(entry27){id,v};
}

#ifdef RANK_MASK
#include "rank_mask.h"
#endif
#ifdef RANK_SECTIONS
#include "rank_sections.h"
#else
static void rank27(answer27 *out,const block17 *x) {
    float dx[72], score[256];
    entry27 *top=out->best;
    for(int i=0;i<K;i++)top[i]=(entry27){32000,-__builtin_inff()};
#ifdef DENSE
    for(int i=0;i<9;i++)dx[8*i]=ggml_table_f32_f16[x[i].d];
#else
    query17 q=prepare17(x,dx);
    unsigned cluster=0;
#endif
    unsigned begin=0;
    for(int band=0;band<BANDS17;band++){
#ifdef DENSE
        unsigned end=32000;
#else
        unsigned end=ends17[band];
#endif
        while(begin<end){
            unsigned n=end-begin<256?end-begin:256;
            emit27(radial17->q[begin/4],x,radial17->scale[begin/4][0],dx,score,n/4);
#ifdef RANK_MASK
            for(unsigned b=0;b<n;b+=32){
                unsigned bits=candidates27(score+b,top[K-1].value);
                while(bits){
                    unsigned i=b+first27(bits);
                    bits&=bits-1;
                    add(top,score[i],row_to_token17[begin+i]);
                }
            }
#else
            for(unsigned i=0;i<n;i++){
                if(score[i]<top[K-1].value)continue;
#ifdef DENSE
                unsigned id=begin+i;
#else
                unsigned id=row_to_token17[begin+i];
#endif
                add(top,score[i],id);
            }
#endif
#if !defined(DENSE) && K>1
            while(cluster<CLUSTERS && aliases27[2*cluster]<begin+n){
                float v=score[aliases27[2*cluster]-begin];
                unsigned from=cluster?aliases27[2*cluster-1]:0;
                unsigned to=aliases27[2*cluster+1];
                for(unsigned j=from;j<to;j++) add(top,v,aliases27[2*CLUSTERS+j]);
                ++cluster;
            }
#endif
            begin+=n;
        }
        out->rows=end;
#ifndef DENSE
        if(band+1==BANDS17)break;
        int pending=0;
        for(int c=0;c<=16;c++){
            double r=radii17[band*17+c];
            if(r>=0 && (c*0.0625)*q.dot+r*q.norm>=top[K-1].value){pending=1;break;}
        }
        if(!pending)break;
#endif
    }
}
#endif
void evaluate27(void){
    for(unsigned i=0;i<COUNT17;i++)rank27(output27+i,activation17[i]);
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall evaluate27\n"
        "li a0,0\n.balign 4\n.global done27\ndone27: .word 0x6b\n"
        ".global bad27\nbad27: .word 0x6b\n.previous\n");
