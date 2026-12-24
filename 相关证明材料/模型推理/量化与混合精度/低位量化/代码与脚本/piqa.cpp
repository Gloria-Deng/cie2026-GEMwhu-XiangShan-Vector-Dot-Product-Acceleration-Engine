// Score both complete choices, using independent causal continuations of a shared prompt.
#include "llama.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>
using Tokens=std::vector<llama_token>;
static double loss(const float *logit,int v,int id){
    const double high=*std::max_element(logit,logit+v);
    double sum=0;
    for(int j=0;j<v;j++)sum+=std::exp(logit[j]-high);
    return std::log(sum)+high-logit[id];
}
int main(int argc,char **argv){
    if(argc!=3)return 2;
    bool share=std::strcmp(argv[2],"shared")==0;
    llama_log_set([](ggml_log_level l,const char *m,void*){if(l==GGML_LOG_LEVEL_ERROR)std::fputs(m,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto *model=llama_model_load_from_file(argv[1],mp);
    if(!model)return 3;
    int v=llama_vocab_n_tokens(llama_model_get_vocab(model));
    auto cp=llama_context_default_params();
    cp.n_seq_max=share?2:1;
    cp.kv_unified=true;
    cp.n_ctx=cp.n_batch=512;
    cp.n_ubatch=128;
    cp.n_threads=cp.n_threads_batch=1;
    auto *ctx=llama_init_from_model(model,cp);
    if(!ctx)return 4;
    auto batch=llama_batch_init(512,0,2);
    int doc,p,n,m;
    auto append=[&](llama_token word,int pos,int seq,bool logits){
        int i=batch.n_tokens++;
        batch.token[i]=word;
        batch.pos[i]=pos;
        batch.n_seq_id[i]=seq<0?2:1;
        batch.seq_id[i][0]=seq<0?0:seq;
        if(seq<0)batch.seq_id[i][1]=1;
        batch.logits[i]=logits;
        return i;
    };
    while(std::scanf("%d%d%d%d",&doc,&p,&n,&m)==4){
        if(p+n+m-2>512 || p<1 || n<1 || m<1)return 5;
        Tokens prefix(p),a(n),b(m);
        for(auto *s:{&prefix,&a,&b})for(auto &t:*s)if(std::scanf("%d",&t)!=1)return 6;
        auto clear=[&](){
            llama_memory_clear(llama_get_memory(ctx),false);
            batch.n_tokens=0;
            for(int i=0;i<p;i++)append(prefix[i],i,share?-1:0,i==p-1);
        };
        auto extend=[&](const Tokens &x,int seq){
            int start=batch.n_tokens;
            for(int i=0;i<int(x.size())-1;i++)append(x[i],p+i,seq,true);
            return start;
        };
        auto score=[&](const Tokens &x,int start){
            double out=0;
            for(int i=0;i<int(x.size());i++){
                auto *z=llama_get_logits_ith(ctx,i?start+i-1:p-1);
                out+=loss(z,v,x[i]);
            }
            return out;
        };
        clear();
        int a0=extend(a,0);
        int b0=share?extend(b,1):0;
        if(llama_decode(ctx,batch))return 7;
        double cost1=score(a,a0);
        if(!share){
            clear();
            b0=extend(b,0);
            if(llama_decode(ctx,batch))return 8;
        }
        double cost2=score(b,b0);
        std::printf("%d %.17g %.17g\n",doc,cost1,cost2);
        if((doc&15)==15)std::fflush(stdout);
    }
    llama_batch_free(batch);
    llama_free(ctx);llama_model_free(model);llama_backend_free();
    return 0;
}
