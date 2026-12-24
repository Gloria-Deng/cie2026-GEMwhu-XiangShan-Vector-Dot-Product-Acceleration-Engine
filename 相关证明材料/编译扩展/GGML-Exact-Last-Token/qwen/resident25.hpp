// Three contexts share one model. Each line is a new request with empty history.
#include <memory>
#include <sstream>
static double wall_us25(){
    timespec x{};
    clock_gettime(CLOCK_MONOTONIC,&x);
    return 1.e6*x.tv_sec+1.e-3*x.tv_nsec;
}
static int resident25(llama_model *model,ActiveHead &h,const char *request_path){
    using Context=std::unique_ptr<llama_context,decltype(&llama_free)>;
    auto make=[&](bool indexed,bool single){
        auto cp=llama_context_default_params();
        cp.n_ctx=cp.n_batch=cp.n_ubatch=512;
        cp.n_threads=cp.n_threads_batch=1;
        if(single)cp.n_outputs_max=1;
        cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
        cp.llama_hidden_only=indexed;
        return Context(llama_init_from_model(model,cp),llama_free);
    };
    auto plain=make(false,true),dual=make(true,false),last=make(true,true);
    if(!plain||!dual||!last)return 5;
    const auto vocab=llama_model_get_vocab(model);
    const char *tmpl=llama_model_chat_template(model,nullptr);
    std::ifstream requests(request_path);
    if(!requests)return 6;
    std::cout<<"request,method,k,inputs,outputs,first_us,decode_us,first_wall_us,decode_wall_us,request_wall_us,logits,tokens\n";
    std::string line;
    int row=0;
    while(std::getline(requests,line)){
        std::istringstream in(line);
        std::string mode,prompt;
        int k,steps;
        uint32_t seed;
        float temp;
        if(!(in>>mode>>k>>steps>>temp>>seed) || !(std::getline(in>>std::ws,prompt)))return 6;
        bool indexed=mode=="dual" || mode=="last";
        if(!indexed && mode!="plain")return 6;
        auto ctx=mode=="last"?last.get():(indexed?dual.get():plain.get());
        double start_wall=wall_us25();
        llama_memory_clear(llama_get_memory(ctx),false);
        llama_chat_message msg{"user",prompt.c_str()};
        int bytes=llama_chat_apply_template(tmpl,&msg,1,true,nullptr,0);
        if(bytes<1)return 6;
        std::vector<char> text(bytes+1);
        if(llama_chat_apply_template(tmpl,&msg,1,true,text.data(),int(text.size()))!=bytes)return 6;
        llama_token ids[512];
        int len=llama_tokenize(vocab,text.data(),bytes,ids,512,true,true);
        if(len<1 || steps<1 || len+steps>513 || k<1 || k>n || temp<=0)return 6;
        Draw draw(temp,seed);
        std::vector<llama_token> words;
        llama_token id=ids[0];
        double w0=wall_us25(),c0=us(),w1=0,c1=0;
        for(int j=0;j<steps;++j){
            auto batch=j==0?llama_batch_get_one(ids,len):llama_batch_get_one(&id,1);
            if(llama_decode(ctx,batch))return 8;
            if(indexed){
                Block x[blocks];
                h.cpu->from_float(llama_get_embeddings_ith(ctx,-1),x,dim);
                auto result=h.top_k(x,k);
                id=draw.sample(result.words.data(),k);
            }else{
                auto scores=llama_get_logits_ith(ctx,-1);
                
                Ranking result(k);
                for(int i=0;i<n;++i)if(scores[i]>=result.cutoff())result.offer(i,scores[i]);
                result.finish();
                id=draw.sample(result.words.data(),k);
            }
            words.push_back(id);
            if(j==0){c1=us();w1=wall_us25();}
            if(llama_vocab_is_eog(vocab,id))break;
        }
        double c2=us(),w2=wall_us25();
        std::vector<char> buf(2048);
        auto decode=[&](){return llama_detokenize(vocab,words.data(),words.size(),buf.data(),buf.size(),true,false);};
        int size=decode();
        if(size<0){buf.resize(-size);size=decode();}
        if(size<0)return 9;
        double finish=wall_us25();
        printf("%d,%s,%d,%d,%zu,%.3f,%.3f,%.3f,%.3f,%.3f,%d,",row++,mode.c_str(),k,len,words.size(),
               c1-c0,c2-c1,w1-w0,w2-w1,finish-start_wall,llama_get_logits(ctx)!=nullptr);
        for(size_t j=0;j<words.size();++j)printf("%s%d",j?" ":"",words[j]);
        printf("\n");
        fflush(stdout);
    }
    return 0;
}
