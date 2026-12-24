// Compile alongside the unmodified greedy entry. Use llama.cpp temperature and
#include "llama.h"
#include "dual_q8.hpp"
#ifdef GEMWHU_BLOCK_HEAD
#include "block_head.hpp"
using ActiveHead=dual17::BlockHead;
#else
using ActiveHead=dual17::Head;
#endif
#include <array>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <sys/resource.h>

using namespace dual17;
static double us(){
    timespec x{};
    clock_gettime(CLOCK_THREAD_CPUTIME_ID,&x);
    return 1.e6*x.tv_sec+1.e-3*x.tv_nsec;
}
static bool same(float a,float b){return std::memcmp(&a,&b,sizeof(float))==0;}
struct Draw {
    llama_sampler *temp;
    llama_sampler *dist;
    std::vector<llama_token_data> list;
    Draw(float t,uint32_t seed):temp(llama_sampler_init_temp(t)),dist(llama_sampler_init_dist(seed)){}
    ~Draw(){llama_sampler_free(temp); llama_sampler_free(dist);}
    int sample(const Candidate *words,int k){
        list.resize(k);
        for(int j=0;j<k;j++)list[j]={words[j].id,words[j].score,0.f};
        llama_token_data_array data{list.data(),list.size(),-1,true};
        llama_sampler_apply(temp,&data);
        llama_sampler_apply(dist,&data);
        return list[data.selected].id;
    }
};
static void ordered(const float *logits,int k,std::vector<Candidate> &rank){
    rank.resize(n);
    for(int j=0;j<n;j++)rank[j]={j,logits[j]};
    std::partial_sort(rank.begin(),rank.begin()+k,rank.end(),Candidate::better);
}
static int benchmark(ActiveHead &h,const char *path,const double *limits){
    std::ifstream queries(path,std::ios::binary);
    Block x[blocks];
    std::vector<float> logits(n);
    std::vector<Candidate> ref;
    int pos=0;
    const int lengths[]={1,5,20};
    Draw plain(.8f,49152),segment(.8f,49152);
    printf("position,k,seeds,second,third,exact,first,last,next,gap,draw,full_us,order_us,index_us,sampler_us,tail_ratio,scanned,groups2,groups3,fourth,groups4\n");
#ifdef GEMWHU_CHECK_BOUNDS
    float margin=INFINITY;
#endif
    while(queries.read(reinterpret_cast<char*>(x),sizeof(x))){
        double t=us();
        Result dense=h.dense(x,logits.data());
        double full=us()-t;
        for(int k:lengths){
            t=us();
            ordered(logits.data(),k+1,ref);
            double sort=us()-t;
            t=us();
            Ranking found=h.top_k(x,k,nullptr,limits[k]);
            double sel=us()-t;
            if(dense.id!=found.id || !same(dense.score,found.score))return 11;
            for(int i=0;i<k;i++)if(ref[i].id!=found.words[i].id || !same(ref[i].score,found.words[i].score))return 12;
            int expected=plain.sample(ref.data(),k);
            t=us();
            int token=segment.sample(found.words.data(),k);
            double draw=us()-t;
            if(token!=expected)return 13;
            for(int i=0;i<k;i++)if(!same(plain.list[i].p,segment.list[i].p))return 14;
            printf("%d,%d,%d,%d,%d,%d,%d,%d,%d,%.9g,%d,%.3f,%.3f,%.3f,%.3f,%.13g,%d,%d,%d,%d,%d\n",
                pos,k,found.seeds,found.second,found.third,found.exact,found.id,
                ref[k-1].id,ref[k].id,ref[k-1].score-ref[k].score,token,full,sort,sel,draw,found.tail_ratio,int(found.scanned),
                   GEMWHU_PER_ROW?found.second_groups:found.second/4,GEMWHU_PER_ROW?found.third_groups:found.third/4,found.fourth,found.fourth_groups);
        }
#ifdef GEMWHU_CHECK_BOUNDS
        
        auto checked=h.top_k(x,20,logits.data());
        if(checked.slack<0 || checked.id!=dense.id)return 16;
        margin=std::min(margin,checked.slack);
#endif
        ++pos;
    }
    if(!pos || queries.gcount()!=0)return 15;
#ifdef GEMWHU_CHECK_BOUNDS
    fprintf(stderr,"minimum_upper_slack=%.9g\n",margin);
#endif
    return 0;
}
static void report_top(const Candidate *words, int count, int exact) {
    if (!std::getenv("GEMWHU_REPORT_TOP")) return;
    std::fprintf(stderr, "TOP %d %d", n, exact);
    for (int i=0; i<count; ++i) {
        uint32_t bits;
        std::memcpy(&bits, &words[i].score, sizeof(bits));
        std::fprintf(stderr, " %d:%08x", words[i].id, unsigned(bits));
    }
    std::fputc('\n', stderr);
}

static int generate(llama_model *model,ActiveHead &h,bool indexed,int k,int steps,float temp,uint32_t seed,const std::string &prompt,double limit){
    auto vocab=llama_model_get_vocab(model);
    auto cp=llama_context_default_params();
    cp.n_ctx=512;
#ifdef GEMWHU_CHAT
#ifdef GEMWHU_CHAT_BATCH
    cp.n_batch=cp.n_ubatch=512;
    cp.n_outputs_max=1;
#else
    cp.n_batch=cp.n_ubatch=1;
#endif
#endif
    cp.n_threads=cp.n_threads_batch=1;
    cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
    cp.llama_hidden_only=indexed;
    auto ctx=llama_init_from_model(model,cp);
    if(!ctx)return 5;
    llama_token ids[512];
#ifdef GEMWHU_CHAT
    llama_chat_message msg{"user",prompt.c_str()};
    const char *tmpl=llama_model_chat_template(model,nullptr);
    int bytes=llama_chat_apply_template(tmpl,&msg,1,true,nullptr,0);
    if(bytes<1)return 6;
    std::vector<char> text(bytes+1);
    if(llama_chat_apply_template(tmpl,&msg,1,true,text.data(),int(text.size()))!=bytes)return 6;
    int len=llama_tokenize(vocab,text.data(),bytes,ids,512,true,true);
#else
    int len=llama_tokenize(vocab,prompt.data(),prompt.size(),ids,512,true,false);
#endif
    if(len<1 || steps<1 || len+steps>513 || k<1 || k>n || temp<=0)return 6;
    Draw draw(temp,seed);
    std::vector<Candidate> rank;
    std::vector<llama_token> words;
    int id=ids[0];
#ifdef GEMWHU_CHAT
    double begin=us(),first=0;
#endif
#ifdef GEMWHU_CHAT_BATCH
    for(int p=0;p<steps;p++){
        auto batch=p==0 ? llama_batch_get_one(ids,len) : llama_batch_get_one(&id,1);
        if(llama_decode(ctx,batch))return 8;
#else
    for(int p=0;p<len+steps-1;p++){
        if(p<len)id=ids[p];
        if(llama_decode(ctx,llama_batch_get_one(&id,1)))return 8;
        if(p<len-1)continue;
#endif
        if(indexed){
            Block x[blocks];
            h.cpu->from_float(llama_get_embeddings_ith(ctx,-1),x,dim);
            auto result=h.top_k(x,k,nullptr,limit);
            report_top(result.words.data(),k,result.exact);
            id=draw.sample(result.words.data(),k);
        }else{
            ordered(llama_get_logits_ith(ctx,-1),k,rank);
            report_top(rank.data(),k,n);
            id=draw.sample(rank.data(),k);
        }
        words.push_back(id);
#ifdef GEMWHU_CHAT
        if(words.size()==1)first=us();
#endif
        if(llama_vocab_is_eog(vocab,id))break;
    }
#ifdef GEMWHU_CHAT
    double last=us();
    std::fprintf(stderr,"input=%d outputs=%zu first_us=%.3f decode_us=%.3f logits=%d\n",
                 len,words.size(),first-begin,last-first,llama_get_logits(ctx)!=nullptr);
#endif
    std::vector<char> buf(2048);
    auto decode=[&](){return llama_detokenize(vocab,words.data(),words.size(),buf.data(),buf.size(),true,false);};
    int size=decode();
    if(size<0){buf.resize(-size);size=decode();}
    if(size<0)return 9;
    std::cout<<prompt;
    std::cout.write(buf.data(),size);
    std::cout<<'\n';
    for(int word:words)std::cout<<word<<' ';
    std::cout<<'\n';
    llama_free(ctx);
    return 0;
}
#ifdef GEMWHU_RESIDENT
#include "resident25.hpp"
#endif
int main(int argc,char **argv){
    if(argc!=4 && argc!=7 && argc!=8 && argc!=9){
        std::cerr<<"smol-top MODEL bench QUERY_BLOCKS [LIMIT1 LIMIT5 LIMIT20]\nsmol-top MODEL dual|plain K STEPS TEMPERATURE SEED PROMPT [LIMIT]\n";
        return 2;
    }
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR || (std::getenv("LLAMA_BATCH_DEBUG") && (std::strstr(s,"n_outputs  =") || std::strstr(s,"n_tokens     ="))))fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto mp=llama_model_default_params();
    mp.n_gpu_layers=0;
    mp.use_extra_bufts=false;
    llama_model *model=llama_model_load_from_file(argv[1],mp);
    if(!model)return 3;
    std::string mode=argv[2];
    ActiveHead h;
    if(!h.init(model) || llama_vocab_n_tokens(llama_model_get_vocab(model))!=n || llama_model_n_layer(model)!=layers)return 4;
#ifdef GEMWHU_BLOCK_HEAD
    if(mode=="pack" && argc==4) {
        bool ok=h.build(h.file(argv[1]),argv[3]);
        llama_model_free(model);
        llama_backend_free();
        return ok?0:7;
    }
    if(mode!="plain" && !h.load_block(h.file(argv[1])))return 7;
#else
    if(mode!="plain" && !h.load(std::string(argv[1])+".dual"))return 7;
#endif
    int rc=2;
#ifdef GEMWHU_RESIDENT
    if(argc==4 && mode=="stream")rc=resident25(model,h,argv[3]);
#endif
    if((argc==4 || argc==7) && mode=="bench"){
        double limits[21]={};
        int j=4;
        for(int k:{1,5,20})limits[k]=argc==4 ? INFINITY : std::stod(argv[j++]);
        rc=benchmark(h,argv[3],limits);
    }
    if((argc==8 || argc==9) && (mode=="dual" || mode=="plain"))
        rc=generate(model,h,mode=="dual",std::stoi(argv[3]),std::stoi(argv[4]),std::stof(argv[5]),std::stoul(argv[6]),argv[7],argc==9?std::stod(argv[8]):-1.);
    rusage usage{};
    getrusage(RUSAGE_SELF,&usage);
    fprintf(stderr,"rss_kib=%ld\n",usage.ru_maxrss);
    llama_model_free(model);
    llama_backend_free();
    return rc;
}
