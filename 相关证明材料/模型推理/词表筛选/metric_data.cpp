// Read independent TinyStories documents. Write the actual quantized input of the shared GGML head.
#include "llama.h"
#include "llama-model.h"
#include "ggml-cpu.h"
#include <cstdio>
#include <cstdint>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;
int main(int argc,char **argv){
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR)fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto *model=llama_model_load_from_file(argv[1],mp);
    auto *vocab=llama_model_get_vocab(model);
    auto *q=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);
    auto *out=model->output;
    if(!out || out->type!=GGML_TYPE_Q8_0 || out->ne[0]!=288 || out->ne[1]!=32000)return 1;
    vector<uint8_t> mat(32000*306);
    FILE *gg=fopen(argv[2],"rb");
    if(fread(mat.data(),1,mat.size(),gg)!=mat.size() || memcmp(out->data,mat.data(),mat.size()))return 2;
    fclose(gg);
    auto cp=llama_context_default_params();
    cp.llama_hidden_only=true;
    cp.n_ctx=128;
    cp.n_batch=cp.n_ubatch=64;
    cp.n_threads=cp.n_threads_batch=1;
    cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
    auto *ctx=llama_init_from_model(model,cp);
    uint32_t h[2];
    uint8_t a[306];
    int8_t mask[64];
    fill(mask,mask+64,1);
    FILE *data=fopen(argv[3],"wb");
    while(fread(h,4,2,stdin)==2) {
        vector<char> s(h[1]);
        if(fread(s.data(),1,h[1],stdin)!=h[1])return 3;
        vector<llama_token> tokens(s.size()+4);
        int n=llama_tokenize(vocab,s.data(),s.size(),tokens.data(),tokens.size(),true,false);
        if(n<64)continue;
        llama_memory_clear(llama_get_memory(ctx),true);
        auto batch=llama_batch_get_one(tokens.data(),64);
        batch.logits=mask;
        if(llama_decode(ctx,batch))return 4;
        for(int i=0;i<64;i++){
            auto x=llama_get_embeddings_ith(ctx,i);
            if(!x)return 5;
            q->from_float(x,a,288);
            if(fwrite(a,1,sizeof(a),data)!=sizeof(a))return 6;
        }
        printf("%u,%d,%d,%d\n",h[0],n,tokens[0],tokens[63]);
    }
    fclose(data);
    llama_free(ctx);
    llama_model_free(model);
    llama_backend_free();
}
