// Compile this translation unit twice. Both selectors refer to the very same llama_model.
#include "llama.h"
#include "dual_q8.hpp"
#include <array>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <sys/resource.h>
using namespace dual17;
static double now(){
    timespec t;
    clock_gettime(CLOCK_THREAD_CPUTIME_ID,&t);
    return 1.e6*t.tv_sec+1.e-3*t.tv_nsec;
}
#if GEMWHU_TAIL
#define PICK measure_four
#define LOAD load_four
#else
#define PICK measure_three
#define LOAD load_three
#endif
static Head local;
extern "C" bool LOAD(llama_model *model,const char *index){
    return local.init(model) && local.load(index);
}
extern "C" double PICK(const void *x,int k,int *ids,float *values){
    auto t=now();
    auto v=local.top_k(static_cast<const Block*>(x),k);
    double elapsed=now()-t;
    for(int i=0;i<k;i++){
        ids[i]=v.words[i].id;
        values[i]=v.words[i].score;
    }
    return elapsed;
}
#if GEMWHU_TAIL
extern "C" bool load_three(llama_model*,const char*);
extern "C" double measure_three(const void*,int,int*,float*);
static double complete(const void *x,int k,int *ids,float *values){
    static std::vector<float> logits(n);
    static std::vector<Candidate> words(n);
    const double t=now();
    local.dense(static_cast<const Block*>(x),logits.data());
    for(int i=0;i<n;i++)words[i]={i,logits[i]};
    std::partial_sort(words.begin(),words.begin()+k,words.end(),Candidate::better);
    double elapsed=now()-t;
    for(int i=0;i<k;i++){
        ids[i]=words[i].id;
        values[i]=words[i].score;
    }
    return elapsed;
}
int main(int argc,char **argv){
    if(argc!=5)return 2;
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR)fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    auto model=llama_model_load_from_file(argv[1],mp);
    if(!model||!load_three(model,argv[2])||!load_four(model,argv[3]))return 3;
    std::ifstream in(argv[4],std::ios::binary);
    Block x[blocks];
    int pos=0,ids[3][20]{};
    float values[3][20]{};
    auto exec=std::array{complete,measure_three,measure_four};
    puts("position,k,first,dense_us,three_us,four_us");
    while(in.read(reinterpret_cast<char*>(x),sizeof x)){
        if(!pos)for(auto f:exec)f(x,20,ids[0],values[0]);
        for(int k:{1,5,20}){
            double elapsed[3]{};
            int order=(pos+k)%3;
            for(int pass=0;pass<2;pass++){
                for(int j=0;j<3;j++){
                    int i=(order+(pass==0?j:2-j))%3;
                    elapsed[i]+=exec[i](x,k,ids[i],values[i])*.5;
                }
                for(int i=1;i<=2;i++){
                    if(std::memcmp(ids[i],ids[0],k*sizeof(int))||
                       std::memcmp(values[i],values[0],k*sizeof(float)))return 4;
                }
            }
            printf("%d,%d,%d,%.3f,%.3f,%.3f\n",pos,k,order,elapsed[0],elapsed[1],elapsed[2]);
        }
        ++pos;
    }
    rusage used{};
    getrusage(RUSAGE_SELF,&used);
    fprintf(stderr,"positions=%d rss_kib=%ld\n",pos,used.ru_maxrss);
    llama_model_free(model);
    llama_backend_free();
    return 0;
}
#endif
