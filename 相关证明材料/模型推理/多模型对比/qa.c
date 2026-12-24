/* Query an inverted title index, rerank its candidates, and assemble the first three titles. */
#include <stdint.h>
#include "qa.h"
#include "vdot_q8.h"
#ifdef USE_BGE
#undef DIM
#undef MIX
#include "bge.h"
extern const int8_t query_vector[DIM];
#endif
typedef struct { uint16_t id,weight; } entry;
typedef struct { uint32_t id; int32_t value; } hit;
extern const uint32_t terms_pos[],posts_pos[],title_pos[],doc_ids[];
extern const char words[],question[],titles[];
extern const entry postings[];
extern const int16_t basis[][DIM];
extern const int8_t packed[][DIM];
extern const hit expected[];
static uint16_t matches[TERMS],touched[DOCS];
static int32_t lex[DOCS];
static hit candidates[POOL],ranked[20];
static int32_t dots[POOL];
static int8_t encoded[DIM] __attribute__((aligned(64)));
#if ACCESS==2
static int8_t scratch[POOL][DIM] __attribute__((aligned(64)));
#endif
struct {uint32_t terms,visited,pool,n;hit best[20];char text[256];} result;
#define MARK(name) __asm__ volatile(".global qa_" #name "_%=\nqa_" #name "_%=:\n" ::: "memory")
#ifdef QA_HEAP
#include "qa_heap.h"
#endif
static inline int valid(unsigned char c) {
    return (c>='0' && c<='9') || (c>='A' && c<='Z') || (c>='a' && c<='z');
}
static int find(const char *s,int n){
    int lo=0,hi=TERMS;
    while(lo<hi){
        int m=(lo+hi)>>1;
        const unsigned char *a=(const unsigned char *)(words+terms_pos[m]);
        int cmp=0;
        for(int j=0;j<=n;j++){
            unsigned char x=j==n?0:s[j];
            if(x>='A'&&x<='Z') x+=32;
            cmp=(int)x-a[j];
            if(cmp)break;
        }
        if(!cmp)return m;
        if(cmp<0)hi=m;else lo=m+1;
    }
    return -1;
}
static int parse(const char *s){
    int n=0;
    while(*s){
        if(!valid(*s)){s++;continue;}
        const char *start=s++;
        while(valid(*s)||*s=='+'||*s=='#')s++;
        int id=find(start,s-start);
        if(id>=0){
            int i=0;
            for(;i<n && matches[i]!=id;i++);
            if(i==n)matches[n++]=id;
        }
    }
    return n;
}
#ifndef USE_BGE
static int32_t vec[DIM];
static void encode(int n){
    for(int j=0;j<DIM;j++)vec[j]=0;
    for(int i=0;i<n;i++){
        const int16_t *w=basis[matches[i]];
        for(int j=0;j<DIM;j++)vec[j]+=w[j];
    }
    uint64_t sum=0;
    for(int j=0;j<DIM;j++)sum+=(int64_t)vec[j]*vec[j];
    double scale=sum ? 127.0/__builtin_sqrt((double)sum) : 0;
    for(int j=0;j<DIM;j++){
        double x=vec[j]*scale;
        encoded[j]=(int)(x+(x>=0?0.5:-0.5));
    }
}
#endif
static inline int better(hit a,hit b){
    return a.value>b.value || (a.value==b.value && a.id<b.id);
}
static inline int offer(hit *top,int n,int limit,hit x){
    if(n==limit&&!better(x,top[n-1]))return n;
    int pos=n<limit?n:n-1;
    while(pos&&better(x,top[pos-1])){top[pos]=top[pos-1];pos--;}
    top[pos]=x;
    return n+(n<limit);
}
#ifdef QA_BUCKET
#include "qa_bucket.h"
#endif
static inline void copy_vector(int8_t *dst,const int8_t *src){
    for(int j=0;j<DIM;j+=64){
        __asm__ volatile("vsetvli zero, %2, e8, m4, ta, ma\n\t"
                         "vle8.v v8, (%0)\n\tvse8.v v8, (%1)"
                         :: "r"(src+j),"r"(dst+j),"r"(64L)
                         : "memory","v8","v9","v10","v11");
    }
}
static inline int32_t product(const int8_t *v){
    int32_t sum=0;
    for(int j=0;j<DIM;j+=32){
#if DOT==8
        sum+=vdot8_dot(v+j,encoded+j);
#elif DOT==16
        sum+=vdotacc_dot(v+j,encoded+j);
#else
        sum+=rvv_intrinsic_dot(v+j,encoded+j);
#endif
    }
    return sum;
}
__attribute__((noinline)) static int query(void){
    MARK(start);
    int n=parse(question);
    result.terms=n;
    MARK(tokens);
#ifdef USE_BGE
    copy_vector(encoded,query_vector);
#else
    encode(n);
#endif
    MARK(encoded);
    int seen=0;
    for(int i=0;i<n;i++){
        int key=matches[i];
        for(unsigned j=posts_pos[key];j<posts_pos[key+1];j++){
            entry x=postings[j];
            if(!lex[x.id])touched[seen++]=x.id;
            lex[x.id]+=x.weight;
        }
    }
    result.visited=seen;
    MARK(inverted);
#ifdef QA_BUCKET
    int count=select_bucket(seen);
#elif defined(QA_HEAP)
    int count=select_candidates(seen);
#else
    int count=0;
    for(int i=0;i<seen;i++){
        unsigned id=touched[i];
        count=offer(candidates,count,POOL,(hit){id,lex[id]});
    }
#endif
    result.pool=count;
    MARK(candidates);
#if ACCESS==2
    for(int i=0;i<count;i++)copy_vector(scratch[i],packed[candidates[i].id]);
#endif
    MARK(gathered);
    for(int i=0;i<count;i++){
#if ACCESS==0
        dots[i]=product(packed[i]);
#elif ACCESS==1
        dots[i]=product(packed[candidates[i].id]);
#else
        dots[i]=product(scratch[i]);
#endif
    }
    MARK(dots);
    int kept=0;
    for(int i=0;i<count;i++){
        hit h=candidates[i];
        h.value=8*h.value+MIX*dots[i];
        kept=offer(ranked,kept,20,h);
    }
    result.n=kept;
    for(int i=0;i<kept;i++)result.best[i]=(hit){doc_ids[ranked[i].id],ranked[i].value};
    MARK(ranked);
    char *dest=result.text;
    for(int i=0;i<3 && i<kept;i++){
        const char *src=titles+title_pos[ranked[i].id];
        for(int j=0;j<80&&src[j];j++)*dest++=src[j];
        *dest++='\n';
    }
    *dest=0;
    MARK(assembled);
    if(kept!=EXPECTED)return 1;
    for(int i=0;i<kept;i++)if(result.best[i].id!=expected[i].id || result.best[i].value!=expected[i].value)return 1;
    return 0;
}
__attribute__((used)) int evaluate(void){return query();}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall evaluate\n"
        "bnez a0,bad_qa\n.balign 4\n.global done_qa\ndone_qa: .word 0x6b\n"
        ".global bad_qa\nbad_qa: .word 0x6b\n.previous\n");
