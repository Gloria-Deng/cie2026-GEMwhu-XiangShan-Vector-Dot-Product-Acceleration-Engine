#include "llama.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <vector>

int main(int argc,char **argv) {
    if(argc!=4) return 2;
    const int width=std::atoi(argv[2]),threads=std::atoi(argv[3]);
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR) std::fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto *model=llama_model_load_from_file(argv[1],mp);
    if(!model)return 3;
    int vocab=llama_vocab_n_tokens(llama_model_get_vocab(model));
    auto cp=llama_context_default_params();
    cp.n_ctx=128;
    cp.n_batch=cp.n_ubatch=64;
    cp.n_threads=cp.n_threads_batch=threads;
    auto *ctx=llama_init_from_model(model,cp);
    if(!ctx)return 4;
    int doc;
    llama_token seq[65];
    std::vector<int8_t> mask(64,1);
    while(std::scanf("%d",&doc)==1) {
        for(auto &v:seq) if(std::scanf("%d",&v)!=1)return 5;
        llama_memory_clear(llama_get_memory(ctx),true);
        double nll=0;
        int high[64];
        for(int i=0;i<64;i+=width){
            int n=std::min(width,64-i);
            auto batch=llama_batch_get_one(seq+i,n);
            batch.logits=mask.data();
            if(llama_decode(ctx,batch)!=0)return 6;
            for(int j=0;j<n;++j){
                const float *z=llama_get_logits_ith(ctx,j);
                int id=std::max_element(z,z+vocab)-z;
                high[i+j]=id;
                double sum=0;
                for(int k=0;k<vocab;k++)sum+=std::exp(double(z[k])-z[id]);
                nll+=std::log(sum)+z[id]-z[seq[i+j+1]];
            }
        }
        std::printf("%d %.17g",doc,nll/64);
        for(int id:high)std::printf(" %d",id);
        std::puts("");
    }
    llama_free(ctx);
    llama_model_free(model);
    llama_backend_free();
}
