// Feed the next token from the document. Compare every original logit to the GGML head.
#include "llama.h"
#include "dual_q8.hpp"
#include <cstdio>
#include <iostream>
#include <string>
using namespace dual17;
int main(int argc,char **argv) {
    if(argc!=4 && argc!=5)return 2;
    const int count=argc==5?std::stoi(argv[4]):64;
    if(count<1 || count>112)return 2;
    llama_log_set([](ggml_log_level l,const char *m,void*){if(l==GGML_LOG_LEVEL_ERROR) fputs(m,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto model=llama_model_load_from_file(argv[1],mp);
    if(!model)return 3;
    Head h;
    if(!h.init(model))return 4;
    auto vocab=llama_model_get_vocab(model);
    auto cp=llama_context_default_params();
    cp.n_ctx=128;
    cp.n_threads=cp.n_threads_batch=1;
    cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
#ifdef GEMWHU_QWEN25
    
    cp.embeddings=true;
    cp.n_batch=cp.n_ubatch=1;
    auto graph=llama_init_from_model(model,cp);
    auto hidden=graph;
#else
    auto graph=llama_init_from_model(model,cp);
    cp.llama_hidden_only=true;
    auto hidden=llama_init_from_model(model,cp);
#endif
    if(!graph || !hidden)return 5;
    std::ifstream pages(argv[2],std::ios::binary);
    std::ofstream queries(argv[3],std::ios::binary);
    uint32_t bytes;
    int id=0;
    const bool questions=count==32;
    const int skip=questions?0:16;
    std::vector<float> scores(n);
    std::cout<<"article,prefix,target,best,rank,nll\n";
    while(pages.read((char*)&bytes,sizeof(bytes))){
        std::string piece(bytes,' ');
        pages.read(piece.data(),bytes);
        std::vector<llama_token> raw(bytes+8);
        int len=llama_tokenize(vocab,piece.data(),piece.size(),raw.data(),raw.size(),true,false);
        if(len<skip+count+1){std::cerr<<id<<" length "<<len<<"\n";return 6;}
        if(questions) {
            raw.erase(raw.begin(),raw.begin()+len-count-1);
            len=count+1;
        }
        llama_memory_clear(llama_get_memory(graph),true);
        if(hidden!=graph)llama_memory_clear(llama_get_memory(hidden),true);
        for(int i=0;i<std::min(skip+count,len-1);i++){
            if(llama_decode(graph,llama_batch_get_one(&raw[i],1)) ||
               (hidden!=graph && llama_decode(hidden,llama_batch_get_one(&raw[i],1))))return 7;
            if(i<skip)continue;
            Block x[blocks];
            h.cpu->from_float(llama_get_embeddings_ith(hidden,-1),x,dim);
            const float *logits=llama_get_logits_ith(graph,-1);
            Result top=h.dense(x,scores.data());
            if(memcmp(logits,scores.data(),n*sizeof(float))){
                std::cerr<<"logit difference "<<id<<" "<<i<<"\n";return 8;
            }
            queries.write((char *)x,sizeof(x));
            int next=raw[i+1],rank=1;
            double sum=0;
            for(int j=0;j<n;j++) {
                rank+=logits[j]>logits[next] || (logits[j]==logits[next] && j<next);
                sum+=std::exp(double(logits[j])-top.score);
            }
            double nll=std::log(sum)+(double(top.score)-logits[next]);
            printf("%d,%d,%d,%d,%d,%.10g\n",id,i+1,next,top.id,rank,nll);
        }
        id++;
        fflush(stdout);
        queries.flush();
    }
    if(!queries || !id)return 9;
    if(hidden!=graph)llama_free(hidden);
    llama_free(graph);
    llama_model_free(model);
    llama_backend_free();
    return 0;
}
