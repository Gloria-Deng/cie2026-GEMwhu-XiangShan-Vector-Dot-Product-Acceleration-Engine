// A live llama.cpp example. Use --audit to run both output graphs and compare every step.
#include "grammar_dispatch.hpp"
#ifdef GEMWHU_GRAMMAR_MEMO
#include "memo_grammar.hpp"
#endif
#include <iostream>
#include <sstream>
#include <string>
#include <ctime>
#include <memory>
#include <cstdio>
using namespace dual17;
static double micros(){
    timespec t{};
    clock_gettime(CLOCK_THREAD_CPUTIME_ID,&t);
    return 1.e6*t.tv_sec+1.e-3*t.tv_nsec;
}
using Sampler=std::unique_ptr<llama_sampler,decltype(&llama_sampler_free)>;
static Sampler modifiers(const std::vector<llama_logit_bias> &bias){
    Sampler s(llama_sampler_chain_init(llama_sampler_chain_default_params()),llama_sampler_free);
    llama_sampler_chain_add(s.get(),llama_sampler_init_penalties(n,64,1.10f,0.08f,0.12f));
    if(!bias.empty())llama_sampler_chain_add(s.get(),llama_sampler_init_logit_bias(n,int(bias.size()),bias.data()));
    return s;
}
struct Draw {
    Sampler temp{llama_sampler_init_temp(.8f),llama_sampler_free};
    Sampler dist{llama_sampler_init_dist(12345),llama_sampler_free};
    int operator()(const Ranking &out){
        if(out.words.size()==1)return out.id;
        std::vector<llama_token_data> data;
        for(auto v:out.words)data.push_back({v.id,v.score,0.f});
        llama_token_data_array a{data.data(),data.size(),-1,true};
        llama_sampler_apply(temp.get(),&a);
        llama_sampler_apply(dist.get(),&a);
        return a.data[a.selected].id;
    }
};
static void print_text(const llama_vocab *vocab,std::vector<llama_token> &out){
    std::vector<char> rendered(1024);
    auto text=[&](){return llama_detokenize(vocab,out.data(),out.size(),rendered.data(),rendered.size(),true,false);};
    int size=text();
    if(size<0){rendered.resize(-size);size=text();}
    if(size>0)std::cout.write(rendered.data(),size);
    std::cout<<'\n';
}
static int single(const llama_vocab *vocab,const std::string &piece){
    llama_token ids[12];
    int len=llama_tokenize(vocab,piece.data(),piece.size(),ids,12,false,false);
    return len==1?ids[0]:-1;
}
int main(int argc,char **argv){
    if(argc<2)return 2;
    bool audit=false, memo=false;
    std::string rules;
    int policy=-1;
    for(int j=2;j<argc;++j){
        if(!strcmp(argv[j],"--audit"))audit=true;
#ifdef GEMWHU_GRAMMAR_MEMO
        else if(!strcmp(argv[j],"--memo"))memo=true;
#endif
        else if(!strcmp(argv[j],"--grammar") && j+1<argc){
            std::ifstream file(argv[++j]);
            rules.assign(std::istreambuf_iterator<char>(file),{});
            if(rules.empty())return 12;
        } else if(!strcmp(argv[j],"--mask"))policy=1;
        else if(!strcmp(argv[j],"--index"))policy=0;
        else return 2;
    }
    if((policy>=0 || memo) && rules.empty())return 2;
    llama_log_set([](ggml_log_level l,const char *m,void*){if(l==GGML_LOG_LEVEL_ERROR)fputs(m,stderr);},nullptr);
    llama_backend_init();
    auto modelparams=llama_model_default_params();
    modelparams.n_gpu_layers=0;
    modelparams.use_extra_bufts=false;
    auto model=llama_model_load_from_file(argv[1],modelparams);
    if(!model)return 3;
    auto vocab=llama_model_get_vocab(model);
    Head head;
    if(llama_vocab_n_tokens(vocab)!=n || llama_model_n_layer(model)!=layers || !head.init(model))return 4;
    
    if(policy!=1 && !head.load(std::string(argv[1])+".dual"))return 4;
    auto options=llama_context_default_params();
    options.n_ctx=512;
    options.n_threads=options.n_threads_batch=1;
    options.pooling_type=LLAMA_POOLING_TYPE_NONE;
    auto plain=audit?llama_init_from_model(model,options):nullptr;
    options.llama_hidden_only=true;
    auto hidden=llama_init_from_model(model,options);
    if((audit&&!plain)||!hidden)return 5;
#ifdef GEMWHU_GRAMMAR_MEMO
    std::unique_ptr<RuleCache> masks;
    if(memo)masks=std::make_unique<RuleCache>(vocab,rules);
#endif
    if(audit)puts("request,mode,step,k,window,affected,extra,token,adjusted_top,raw_top,top_changed,missed,rank_differences,"
                  "seeds,second,third,exact,duplicates,groups2,groups3,slack,prep_us,search_us,dense_us,returned,valid,route,checked,admitted,state_hit,state_bytes,fourth,groups4");
    std::string line;
    
    while(std::getline(std::cin,line)){
        std::string label,mode,length,rank,text;
        std::istringstream q(line);
        std::getline(q,label,'\t');std::getline(q,mode,'\t');std::getline(q,length,'\t');
        std::getline(q,rank,'\t');std::getline(q,text);
        const int steps=std::stoi(length),k=std::stoi(rank);
        std::vector<llama_logit_bias> bias;
        if(mode=="boost"){
            int a=single(vocab," the"),b=single(vocab," and");
            if(a<0||b<0)return 6;
            bias={{a,3.f},{b,-2.f}};
        } else if(mode!="repeat")return 6;
        Sampler apply=modifiers(bias),reference=modifiers(bias);
        Sampler grammar(nullptr,llama_sampler_free);
#ifdef GEMWHU_GRAMMAR_MEMO
        if(memo)grammar.reset(masks->request());
        else
#endif
        if(!rules.empty())grammar.reset(llama_sampler_init_grammar(vocab,rules.c_str(),"root"));
        Sampler oracle(!audit||rules.empty()?nullptr:llama_sampler_init_grammar(vocab,rules.c_str(),"root"),llama_sampler_free);
        if(!rules.empty()&&(!grammar||(audit&&!oracle)))return 13;
        Draw draw,full_draw;
        llama_token ids[512];
        const int len=llama_tokenize(vocab,text.data(),text.size(),ids,512,true,false);
        if(len<1||len+steps>513||k<1||k>n)return 7;
        llama_memory_clear(llama_get_memory(hidden),true);
        if(audit)llama_memory_clear(llama_get_memory(plain),true);
        std::vector<llama_token> generated;
        ChangedTokens changed;
        auto consume=[&](llama_token token){
            llama_sampler_accept(apply.get(),token);
            if(audit)llama_sampler_accept(reference.get(),token);
            if(llama_decode(hidden,llama_batch_get_one(&token,1)))return false;
            return !audit||!llama_decode(plain,llama_batch_get_one(&token,1));
        };
        for(int j=0;j<len-1;++j)if(!consume(ids[j]))return 8;
        Block x[blocks];
        for(int j=0;j<steps;++j){
            const int end=len+j;
            if(!consume(ids[end-1]))return 8;
            head.cpu->from_float(llama_get_embeddings_ith(hidden,-1),x,dim);
            double a=micros();
            changed.clear();
            for(int i=std::max(0,end-64);i<end;++i)changed.add(ids[i]);
            const int unique=changed.items.size();
            for(auto item:bias)changed.add(item.token);
            if(!grammar)changed.prepare(head,x,apply.get());
            double b=micros();
            const float *plain_logits=audit?llama_get_logits_ith(plain,-1):nullptr;
            int repeats=0,checked=0,admitted=0,state_hit=0;
            size_t state_bytes=0;
            const char *route="changed";
            auto compact=[&]()->Ranking {
                if(!grammar){
                    auto v=top_k_changed(head,x,k,changed,plain_logits);
                    repeats=v.repeated_dots;
                    return std::move(v);
                }
                RuleList *state=nullptr;
#ifdef GEMWHU_GRAMMAR_MEMO
                if(memo){
                    state=masks->lookup(grammar.get());
                    state_hit=state->route>=0;
                }
#endif
                auto v=top_k_rules(head,x,k,changed,apply.get(),grammar.get(),plain_logits,policy,state);
#ifdef GEMWHU_GRAMMAR_MEMO
                if(memo && audit)state_bytes=masks->bytes();
#endif
                repeats=v.repeated_dots;checked=v.seen;admitted=v.admitted;
                route=v.enumerate?"mask":"index";
                return std::move(v);
            }();
            if(compact.words.empty())return 14;
            double c=micros();
            const int next=draw(compact);
            if(audit){
                std::vector<float> raw(n);
                std::vector<llama_token_data> full(n);
                double d=micros();
                head.dense(x,raw.data());
                for(int i=0;i<n;++i)full[i]={i,raw[i],0.f};
                llama_token_data_array list{full.data(),full.size(),-1,false};
                llama_sampler_apply(reference.get(),&list);
                if(oracle)llama_sampler_apply(oracle.get(),&list);
                int allowed=0;
                Ranking expected(k);
                for(const auto &item:full)if(item.logit!=-INFINITY){expected.offer(item.id,item.logit);++allowed;}
                if(expected.words.size()!=compact.words.size())return 15;
                expected.finish();
                double e=micros();
                if(memcmp(plain_logits,raw.data(),sizeof(float)*n))return 9;
                if(compact.slack<0||full_draw(expected)!=next)return 10;
                Ranking before(k);
                for(int i=0;i<n;++i)before.offer(i,raw[i]);
                before.finish();
                int missing=0,different=0;
                for(size_t i=0;i<compact.words.size();++i){
                    const auto &u=compact.words[i],&v=expected.words[i];
                    if(u.id!=v.id||memcmp(&u.score,&v.score,sizeof(float)))return 11;
                    different+=u.id!=before.words[i].id;
                    missing+=std::none_of(before.words.begin(),before.words.end(),[&](Candidate z){return z.id==u.id;});
                }
                printf("%s,%s,%d,%d,%d,%zu,%zu,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%.8g,%.3f,%.3f,%.3f,%zu,%d,%s,%d,%d,%d,%zu,%d,%d\n",
                    label.c_str(),mode.c_str(),j,k,std::min(64,end),changed.items.size(),changed.items.size()-unique,next,
                    expected.id,before.id,expected.id!=before.id,missing,different,compact.seeds,compact.second,compact.third,
                    compact.exact,repeats,compact.second_groups,compact.third_groups,compact.slack,b-a,c-b,e-d,
                    compact.words.size(),allowed,route,checked,admitted,state_hit,state_bytes,compact.fourth,compact.fourth_groups);
            }
            generated.push_back(next);
            if(llama_vocab_is_eog(vocab,next))break;
            if(grammar)llama_sampler_accept(grammar.get(),next);
            if(oracle)llama_sampler_accept(oracle.get(),next);
            if(j+1<steps)ids[end]=next;
        }
        if(!audit)print_text(vocab,generated);
        std::fflush(stdout);
    }
#ifdef GEMWHU_GRAMMAR_MEMO
    masks.reset();
#endif
    llama_free(hidden);
    if(plain)llama_free(plain);
    llama_model_free(model);
    llama_backend_free();
}
