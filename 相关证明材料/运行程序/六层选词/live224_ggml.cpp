// Compare llama.cpp's actual output projection with its CPU dot on both saved inputs.
#include "llama.h"
#include "ggml-cpu.h"
#include "gguf.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <fstream>
#include <iostream>
#include <iterator>
#include <iomanip>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;
constexpr int dimension=288, vocab_size=32000, row_bytes=306;
struct Layer {
    array<array<float,dimension>,5> states{};
    array<unsigned char,row_bytes> in{},out{};
};
static_assert(sizeof(Layer)==6372);
struct Input {
    bool trace=false;
    array<Layer,6> layer{};
    array<unsigned,6> ready{};
    array<float,dimension> normalized{};
    bool seen=false;
};

static bool capture(ggml_tensor *t, bool ask, void *data) {
    auto &input=*static_cast<Input *>(data);
    if (strcmp(t->name,"result_norm")) {
        if (!input.trace) return false;
        const string name(t->name);
        if (name.size()<3 || name[name.size()-2]!='-' || name.back()<'0' || name.back()>'5')
            return false;
        const int layer=name.back()-'0';
        const auto kind=name.substr(0,name.size()-2);
        static const array<string,5> labels={"attn_norm","Qcur","Kcur","Vcur","kqv_out"};
        const auto slot=find(labels.begin(),labels.end(),kind)-labels.begin();
        if (slot==5) return false;
        if (ask) return true;
        if (t->type!=GGML_TYPE_F32 || ggml_nelements(t)!=dimension || !ggml_is_contiguous(t))
            throw runtime_error(name);
        auto &state=input.layer[layer].states[slot];
        ggml_backend_tensor_get(t,state.data(),0,sizeof(state));
        input.ready[layer]|=1u<<slot;
        return true;
    }
    if (ask) return true;
    if (t->type!=GGML_TYPE_F32 || ggml_nelements(t)!=dimension) return false;
    ggml_backend_tensor_get(t,input.normalized.data(),0,sizeof(input.normalized));
    input.seen=true;
    return true;
}

template<class Array> static void save(const string &path,const Array &a) {
    ofstream f(path,ios::binary);
    if (!f.write(reinterpret_cast<const char *>(a.data()),a.size()*sizeof(a[0])))
        throw runtime_error(path);
}

int main(int argc,char **argv) {
    if (argc<3) {
        cerr<<"usage: live224_ggml restored.gguf [--layers] [--fp32] [--no-flash] bos john opening long\n";
        return 1;
    }
    llama_log_set([](ggml_log_level l,const char *s,void*) {
        if (l==GGML_LOG_LEVEL_ERROR) fputs(s,stderr);
    },nullptr);
    llama_backend_init();
    auto params=llama_model_default_params();
    params.n_gpu_layers=0;
    params.use_extra_bufts=false;
    auto *model=llama_model_load_from_file(argv[1],params);
    if (!model) return 2;
    const auto *vocab=llama_model_get_vocab(model);
    if (llama_vocab_n_tokens(vocab)!=vocab_size || llama_model_n_embd(model)!=dimension) return 3;
    auto *file=gguf_init_from_file(argv[1],{true,nullptr});
    const auto id=gguf_find_tensor(file,"token_embd.weight");
    vector<unsigned char> weights(vocab_size*row_bytes);
    if (id<0 || gguf_get_tensor_type(file,id)!=GGML_TYPE_Q8_0 ||
        gguf_get_tensor_size(file,id)!=weights.size()) return 4;
    ifstream stream(argv[1],ios::binary);
    stream.seekg(gguf_get_data_offset(file)+gguf_get_tensor_offset(file,id));
    if (!stream.read(reinterpret_cast<char *>(weights.data()),weights.size())) return 5;
    gguf_free(file);
    const auto *cpu=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);
    cout<<"case,input,source,top,score,little,young,different_logits,max_error\n"<<setprecision(10);
    bool layers=false,fp32=false,plain=false;
    for (int k=2;k<argc;k++) {
        if (!strcmp(argv[k],"--layers")) { layers=true; continue; }
        if (!strcmp(argv[k],"--fp32")) { fp32=true; continue; }
        if (!strcmp(argv[k],"--no-flash")) { plain=true; continue; }
        string name=argv[k];
        ifstream prompt(name+".prompt",ios::binary),tokens(name+".tokens");
        string text((istreambuf_iterator<char>(prompt)),{});
        vector<int> ids((istream_iterator<int>(tokens)),{});
        llama_token encoded[128];
        int count=llama_tokenize(vocab,text.data(),text.size(),encoded,128,true,false);
        if (count<1 || count!=int(ids.size()) || !equal(encoded,encoded+count,ids.begin())) return 6;
        Input input;
        input.trace=layers;
        auto cp=llama_context_default_params();
        if (fp32) cp.type_k=cp.type_v=GGML_TYPE_F32;
        if (plain) cp.flash_attn_type=LLAMA_FLASH_ATTN_TYPE_DISABLED;
        const string tag=fp32 ? (plain ? "plain32" : "auto32") : (plain ? "plain16" : "ggml");
        cp.n_ctx=256;
        cp.n_threads=cp.n_threads_batch=1;
        cp.pooling_type=LLAMA_POOLING_TYPE_NONE;
        cp.cb_eval=capture;
        cp.cb_eval_user_data=&input;
        auto *ctx=llama_init_from_model(model,cp);
        if (!ctx) return 7;
        ofstream states;
        if (layers) states.open(name+"-"+tag+".layers",ios::binary);
        for (int i=0;i<count;i++) {
            input.seen=false;
            input.ready.fill(0);
            if (llama_decode(ctx,llama_batch_get_one(&encoded[i],1))) return 8;
            if (layers) {
                llama_synchronize(ctx);
                for (int j=0;j<6;++j) {
                    auto &l=input.layer[j];
                    if (input.ready[j]!=31) throw runtime_error("layer "+to_string(j)+" incomplete");
                    cpu->from_float(l.states[0].data(),l.in.data(),dimension);
                    cpu->from_float(l.states[4].data(),l.out.data(),dimension);
                    states.write(reinterpret_cast<const char *>(&l),sizeof(l));
                }
            }
        }
        auto *logits=llama_get_logits_ith(ctx,-1);
        if (!input.seen || !logits) {
            cerr<<name<<": result_norm missing\n";
            return 9;
        }
        save(name+"-"+tag+".f32",input.normalized);
        alignas(64) array<unsigned char,row_bytes> x{};
        cpu->from_float(input.normalized.data(),x.data(),dimension);
        save(name+"-"+tag+".q8",x);
        for (string source:{"ggml","rv"}) {
            if (source=="rv" && !ifstream(name+"-rv.q8",ios::binary).read(
                    reinterpret_cast<char *>(x.data()),x.size())) return 10;
            vector<float> scores(vocab_size);
            int different=0;
            float max_error=0;
            for (int i=0;i<vocab_size;++i) {
                cpu->vec_dot(dimension,&scores[i],0,weights.data()+row_bytes*i,0,x.data(),0,1);
                different+=scores[i]!=logits[i];
                max_error=max(max_error,abs(scores[i]-logits[i]));
            }
            save(name+"-"+(source=="ggml"?tag:"rv")+".scores",scores);
            auto best=max_element(scores.begin(),scores.end())-scores.begin();
            cout<<name<<','<<count<<','<<source<<','<<best<<','<<scores[best]<<','
                <<scores[2217]<<','<<scores[4123]<<','<<different<<','<<max_error<<endl;
            if (source=="ggml" && different) return 11;
        }
        llama_free(ctx);
    }
    llama_model_free(model);
    llama_backend_free();
}
