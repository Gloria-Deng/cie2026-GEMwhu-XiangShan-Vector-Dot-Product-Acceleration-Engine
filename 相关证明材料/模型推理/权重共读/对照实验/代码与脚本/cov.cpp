// Sample 32-column second moments at each decoder matrix input in the real Q8 graph.
#include "llama.h"
#include <array>
#include <cstdio>
#include <cstdint>
#include <map>
#include <string>
#include <vector>
struct stats {
    int rows=0, cols=0;
    std::vector<float> sums;
};
std::map<std::string,stats> collected;

static bool observe(ggml_tensor *t, bool ask, void *) {
    if(t->op!=GGML_OP_MUL_MAT) return false;
    auto *x=t->src[1];
    std::string key=t->src[0]->name;
    if(ask)return key.rfind("blk.",0)==0 && x->type==GGML_TYPE_F32;
    auto &s=collected[key];
    int n=x->ne[0];
    if(!s.cols){s.cols=n;s.sums.assign(n*32,0.0f);}
    if(s.cols!=n || x->nb[0]!=sizeof(float) || !x->data || (n%32))return false;
    for(int i=0;i<x->ne[1];i++) {
        auto *row=reinterpret_cast<const float*>(static_cast<const char *>(x->data)+i*x->nb[1]);
        for(int b=0;b<n;b+=32)for(int j=0;j<32;j++) {
            float * __restrict__ a=s.sums.data()+(b+j)*32;
            float v=row[b+j];
            for(int k=0;k<32;k++)a[k]+=v*row[b+k];
        }
    }
    s.rows+=x->ne[1];
    return true;
}
int main(int argc,char **argv){
    if(argc!=2)return 2;
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR) std::fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto *model=llama_model_load_from_file(argv[1],mp);
    if(!model)return 3;
    auto cp=llama_context_default_params();
    cp.n_threads=cp.n_threads_batch=1;
    cp.n_ctx=128;
    cp.n_batch=cp.n_ubatch=64;
    cp.cb_eval=observe;
    cp.llama_hidden_only=true;
    auto *ctx=llama_init_from_model(model,cp);
    if(!ctx)return 4;
    std::array<int8_t,64> mask;
    mask.fill(1);
    int doc,n=0;
    int seq[65];
    while(std::scanf("%d",&doc)==1){
        for(int &v:seq)if(std::scanf("%d",&v)!=1)return 5;
        llama_memory_clear(llama_get_memory(ctx),true);
        auto batch=llama_batch_get_one(seq,64);
        batch.logits=mask.data();
        if(llama_decode(ctx,batch))return 6;
        if(++n==1)std::fprintf(stderr,"matrices=%zu first=%s last=%s\n",collected.size(),collected.begin()->first.c_str(),collected.rbegin()->first.c_str());
    }
    llama_free(ctx);llama_model_free(model);llama_backend_free();
    FILE *f=std::fopen("cov.bin","wb");
    std::puts("tensor,rows,cols,offset");
    for(auto &[key,s]:collected){
        std::printf("%s,%d,%d,%ld\n",key.c_str(),s.rows,s.cols,std::ftell(f));
        for(float &v:s.sums)v/=s.rows;
        if(std::fwrite(s.sums.data(),sizeof(float),s.sums.size(),f)!=s.sums.size())return 7;
        if(s.rows!=64*n)return 8;
    }
    std::fclose(f);
    return collected.size()==210?0:9;
}
