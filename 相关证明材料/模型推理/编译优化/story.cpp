#include "llama.h"
#include "ggml-cpu.h"
#ifndef ORIGINAL
#include "llama-model.h"
#endif
#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <vector>
#include <string>
#include <sys/resource.h>

using namespace std;
constexpr int N=32000, B=9;
struct block { ggml_fp16_t d; int8_t q[32]; };
static_assert(sizeof(block)==34);
double now_ms() { return chrono::duration<double,milli>(chrono::steady_clock::now().time_since_epoch()).count(); }

struct Head {
    const block *w=nullptr;
    vector<float> upper;
    const ggml_type_traits_cpu *cpu=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);
#ifndef ORIGINAL
    bool load(const llama_model *model) {
        const auto *p=model->output;
        if(model->arch!=LLM_ARCH_LLAMA || !p || model->output_s ||
           p->type!=GGML_TYPE_Q8_0 || !ggml_is_contiguous(p) ||
           !ggml_backend_buffer_is_host(p->buffer)) return false;
        w=static_cast<const block *>(p->data);
        upper.resize(N/4);
        return true;
    }
#endif
    int best(const float *h, float &score, int &rows, int &bad, bool audit) {
        block x[B];
        cpu->from_float(h,x,288);
        int hi[B]={},lo[B]={};
        float dx[B];
        for(int b=0;b<B;b++){
            dx[b]=ggml_fp16_to_fp32(x[b].d);
            for(int v:x[b].q) (v>0?hi[b]:lo[b])+=v;
        }
        for(int g=0;g<N/4;g++){
            float u=-INFINITY;
            for(int r=g*4;r<g*4+4;r++){
                double sum=0, mag=0;
                for(int b=0;b<B;b++){
                    const block &p=w[r*B+b];
                    float s=dx[b]*ggml_fp16_to_fp32(p.d);
                    int t=0;
                    for(int j=0;j<32;j++) t+=(int(p.q[j])>>4)*int(x[b].q[j]);
                    sum+=double(s)*(16*t+15*(s>=0?hi[b]:lo[b]));
                    mag+=fabs(double(s))*128*(hi[b]-lo[b]);
                }
                
                u=max(u,float(sum+mag*0x1p-18));
            }
            upper[g]=u;
        }
        int seed=max_element(upper.begin(),upper.end())-upper.begin(), id=N;
        score=-INFINITY;
        for(int k=-1;k<N/4;k++){
            if(k==seed) continue;
            int g=k<0?seed:k;
            bool skip=upper[g]<score;
            if(skip&&!audit) continue;
            for(int r=g*4;r<g*4+4;r++){
                float z;
                cpu->vec_dot(288,&z,0,w+r*B,0,x,0,1);
                bad+=!(z<=upper[g]);
                if(skip) continue;
                ++rows;
                if(z>score || (z==score&&r<id)) { score=z; id=r; }
            }
        }
        return id;
    }
};

#ifdef EXACT_ROW17
#include "row_index.hpp"
#endif

int main(int argc,char **argv){
    if(argc!=5) return 2;
    string mode=argv[2];
    double start=now_ms();
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR) fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto model=llama_model_load_from_file(argv[1],mp);
    if(!model) return 3;
    auto vocab=llama_model_get_vocab(model);
    int n=llama_vocab_n_tokens(vocab);
    Head head;
    bool screen=false;
    auto cp=llama_context_default_params();
#ifndef ORIGINAL
    bool custom=(mode=="greedy"||mode=="audit");
#ifdef EXACT_ROW17
    const int k=mode=="top5"?5:mode=="top20"?20:0;
    const bool bounded=mode=="bounded"||mode=="bound-audit"||mode=="packed"||k;
    const bool indexed=bounded||mode=="unique"||mode=="expanded";
    custom=custom||indexed;
    RowIndex index;
    vector<float> expanded(mode=="expanded"?n:0);
#endif
    screen=custom && n==N && llama_model_n_embd(model)==288 &&
        llama_model_n_layer(model)==6 && head.load(model);
#ifdef EXACT_ROW17
    double index_ms=now_ms();
    if(screen && indexed) {
        index.load(head.w,bounded);
        if(mode=="packed")index.pack(head.w);
        if(k)index.prepare_top(k);
    }
    index_ms=now_ms()-index_ms;
#endif
    cp.llama_hidden_only=screen;
#endif
    cp.n_ctx=256;
    cp.n_threads=cp.n_threads_batch=1;
    cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
    auto ctx=llama_init_from_model(model,cp);
    if(!ctx) return 4;
    llama_token prompt[128];
    int len=llama_tokenize(vocab,argv[3],strlen(argv[3]),prompt,128,true,false);
    if(len<1) return 5;
    double ready=now_ms();
    auto run=[&](llama_token &t){return llama_decode(ctx,llama_batch_get_one(&t,1));};
    for(int i=0;i<len-1;i++) if(run(prompt[i])) return 6;
    int token=prompt[len-1];
    printf("step,token,score,rows,violations,ms\n");
    FILE *dump=(mode=="full"||mode=="expanded")?fopen("scores.bin","wb"):nullptr;
#ifdef EXACT_ROW17
    double select_ms=0;
    FILE *ranked=(k&&screen)?fopen("ranked.bin","wb"):nullptr;
#endif
    for(int j=0;j<atoi(argv[4]);j++){
        double t=now_ms();
        if(run(token)) return 7;
        float score;
        int rows=0,bad=0;
#ifdef EXACT_ROW17
        if(screen&&indexed) {
            auto hidden=llama_get_embeddings_ith(ctx,-1);
            double begin=now_ms();
            if(k){
                RowIndex::Entry top[20];
                index.rank(head,hidden,top,k,rows);
                token=top[0].token;
                score=top[0].value;
                select_ms+=now_ms()-begin;
                fwrite(top,sizeof(RowIndex::Entry),k,ranked);
            }else{
                token=index.select(head,hidden,score,rows,bad,mode=="bound-audit",
                                   expanded.empty()?nullptr:expanded.data());
                select_ms+=now_ms()-begin;
            }
            if(dump) fwrite(expanded.data(),sizeof(float),n,dump);
        } else
#endif
        if(screen) token=head.best(llama_get_embeddings_ith(ctx,-1),score,rows,bad,mode=="audit");
        else {
            auto z=llama_get_logits_ith(ctx,-1);
            token=max_element(z,z+n)-z;
            score=z[token];
            rows=n;
            if(dump) fwrite(z,sizeof(float),n,dump);
        }
        printf("%d,%d,%a,%d,%d,%.4f\n",j,token,score,rows,bad,now_ms()-t);
        if(llama_vocab_is_eog(vocab,token)) break;
    }
    if(dump) fclose(dump);
    rusage usage;
    getrusage(RUSAGE_SELF,&usage);
    printf("# screen=%d init_ms=%.3f rss_KiB=%ld prompt=%d\n",screen,ready-start,usage.ru_maxrss,len);
#ifdef EXACT_ROW17
    if(ranked) fclose(ranked);
    printf("# index_ms=%.4f select_ms=%.4f representatives=%zu bands=%zu\n",
           index_ms,select_ms,index.rep.size(),index.bands.size());
#endif
    llama_free(ctx);
    llama_model_free(model);
    llama_backend_free();
}

