// Time greedy scoring in both orders without mixing ranking or reference checking into either clock.
#define main dual_original_main
#include "dual_top.cpp"
#undef main
int main(int argc,char **argv) {
    if(argc!=4)return 2;
    llama_log_set([](ggml_log_level l,const char *s,void*){if(l==GGML_LOG_LEVEL_ERROR)fputs(s,stderr);},nullptr);
    llama_backend_init();
    auto params=llama_model_default_params();
    params.n_gpu_layers=0;
    params.use_extra_bufts=false;
    llama_model *model=llama_model_load_from_file(argv[1],params);
    if(!model)return 3;
    ActiveHead h;
    if(!h.init(model)||!h.load_block(argv[2]))return 4;
    std::ifstream input(argv[3],std::ios::binary);
    std::vector<float> scores(n);
    Block x[blocks];
    printf("pass,position,order,token,exact,full_us,index_us\n");
    for(int pass=0;pass<2;pass++){
        input.clear();
        input.seekg(0);
        int pos=0;
        while(input.read(reinterpret_cast<char*>(x),sizeof(x))){
            if(!pos) {
                h.dense(x,scores.data());
                h.top_k(x,1,nullptr,INFINITY);
            }
            bool plain_first=((pos/32+pass)%2==0);
            double start,full=0,idx=0;
            int exact=-1,ref=-1,next=-1;
            float original=0,selected=0;
            auto plain=[&](){
                start=us();
                auto r=h.dense(x,scores.data());
                full=us()-start;
                ref=r.id;
                original=r.score;
            };
            auto bounded=[&](){
                start=us();
                auto r=h.top_k(x,1,nullptr,INFINITY);
                idx=us()-start;
                next=r.id;
                selected=r.score;
                exact=r.exact;
            };
            if(plain_first){plain(); bounded();}else{bounded(); plain();}
            if(next!=ref || !same(original,selected))return 11;
            printf("%d,%d,%d,%d,%d,%.3f,%.3f\n",pass,pos,int(plain_first),ref,exact,full,idx);
            if(++pos%32==0)fflush(stdout);
        }
        if(!pos || input.gcount())return 12;
    }
    llama_model_free(model);
    llama_backend_free();
}
