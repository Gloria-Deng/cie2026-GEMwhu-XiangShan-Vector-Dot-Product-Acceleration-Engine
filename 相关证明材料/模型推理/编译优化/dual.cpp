#include "llama.h"
#include "dual_q8.hpp"
#include <chrono>
#include <cstdio>
#include <iostream>
#include <sstream>
#include <sys/resource.h>

using namespace dual17;
static double ms() {
    using namespace std::chrono;
    return duration<double,std::milli>(steady_clock::now().time_since_epoch()).count();
}

int main(int argc, char **argv) {
    const bool text=argc==3 && !std::strcmp(argv[2],"--text");
    if (argc!=2 && !text) return 2;
    llama_log_set([](ggml_log_level l,const char *m,void*){if(l==GGML_LOG_LEVEL_ERROR) fputs(m,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto model=llama_model_load_from_file(argv[1],mp);
    if (!model) return 3;
    auto vocab=llama_model_get_vocab(model);
    Head head;
    if (llama_vocab_n_tokens(vocab)!=n || llama_model_n_layer(model)!=layers || !head.init(model)) return 4;
    auto cp=llama_context_default_params();
    cp.n_ctx=512;
    cp.n_threads=cp.n_threads_batch=1;
    cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
    auto original=llama_init_from_model(model,cp);
    cp.llama_hidden_only=true;
    auto hidden=llama_init_from_model(model,cp);
    if (!original || !hidden) return 5;
    std::string line;
    if (!text) printf("request,mode,step,token,score,seeds,second,third,rows,approx,slack,head_ms,decode_ms\n");
    while(std::getline(std::cin,line)) {
        std::istringstream stream(line);
        std::string label,mode,steps,prompt;
        std::getline(stream,label,'\t'); std::getline(stream,mode,'\t');
        std::getline(stream,steps,'\t'); std::getline(stream,prompt);
        int length=std::stoi(steps);
        const bool audit=mode=="audit", trace=mode=="trace", dual=mode=="dual" || audit || trace;
        const bool graph=mode=="plain" || mode=="full", collect=mode=="collect";
        if (!dual && !graph && !collect && mode!="linear") return 6;
        if (dual && head.work.empty()) {
            double tick=ms();
            if (!head.load(std::string(argv[1])+".dual")) {
                fputs("Required .dual projection is absent or mismatched\n",stderr);
                return 7;
            }
            fprintf(stderr,"projection_ms=%.3f\n",ms()-tick);
        }
        auto ctx=graph ? original : hidden;
        llama_memory_clear(llama_get_memory(ctx),true);
        llama_token tokens[512];
        int len=llama_tokenize(vocab,prompt.data(),prompt.size(),tokens,512,true,false);
        if(len<1 || len+length>513) return 8;
        auto run=[&](llama_token &t){return llama_decode(ctx,llama_batch_get_one(&t,1));};
        auto encode=[&](Block *x) {head.cpu->from_float(llama_get_embeddings_ith(ctx,-1),x,dim);};
        FILE *samples=(collect || trace) ? fopen(trace ? "queries.bin" : "calibration.bin","ab") : nullptr;
        FILE *dump=(mode=="full" || audit) ? fopen((mode+".bin").c_str(),"ab") : nullptr;
        std::vector<float> reference(audit ? n : 0);
        Block x[blocks];
        for (int i=0; i<len-1; ++i) {
            if (run(tokens[i])) return 9;
            if (collect) {encode(x); fwrite(x,sizeof(x),1,samples);}
        }
        std::vector<llama_token> generated;
        int token=tokens[len-1];
        for(int j=0; j<length; ++j) {
            double t=ms();
            if (run(token)) return 10;
            double start=ms();
            Result result;
            const float *scores=nullptr;
            if (graph) {
                scores=llama_get_logits_ith(ctx,-1);
                auto p=std::max_element(scores,scores+n);
                result.offer(int(p-scores),*p);
                result.exact=n;
            } else {
                encode(x);
                if (samples) fwrite(x,sizeof(x),1,samples);
                if (audit) {
                    Result expected=head.dense(x,reference.data());
                    scores=reference.data();
                    result=head.choose(x,scores);
                    if (result.id!=expected.id || memcmp(&result.score,&expected.score,sizeof(float)) || result.slack<0)
                        return 11;
                } else if (dual) result=head.choose(x);
                else result=head.dense(x);
            }
            double end=ms();
            token=result.id;
            if (dump && fwrite(scores,sizeof(float),n,dump)!=n) return 12;
            if (text) generated.push_back(token);
            else printf("%s,%s,%d,%d,%a,%d,%d,%d,%d,%d,%.9g,%.5f,%.5f\n",label.c_str(),mode.c_str(),j,
                   token,result.score,result.seeds,result.second,result.third,result.exact,result.approximate,
                   result.slack,end-start,end-t);
            if (llama_vocab_is_eog(vocab,token)) break;
        }
        if (text) {
            std::vector<char> decoded(2048);
            auto render=[&](){
                return llama_detokenize(vocab,generated.data(),generated.size(),decoded.data(),decoded.size(),true,false);
            };
            int nbytes=render();
            if (nbytes<0) {decoded.resize(-nbytes); nbytes=render();}
            std::cout<<prompt;
            std::cout.write(decoded.data(),nbytes);
            std::cout<<'\n';
        }
        if (dump) fclose(dump);
        if (samples) fclose(samples);
        fflush(stdout);
    }
    rusage usage;
    getrusage(RUSAGE_SELF,&usage);
    fprintf(stderr,"rss_kib=%ld\n",usage.ru_maxrss);
    llama_free(original);
    llama_free(hidden);
    llama_model_free(model);
    llama_backend_free();
}
