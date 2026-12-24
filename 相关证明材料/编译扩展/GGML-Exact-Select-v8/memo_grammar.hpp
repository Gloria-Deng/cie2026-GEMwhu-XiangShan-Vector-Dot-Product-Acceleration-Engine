// Optional adapter to llama.cpp's grammar API at the version pinned in the example.
#pragma once
#include "llama-grammar.h"
#include "grammar_dispatch.hpp"
namespace dual17 {
class RuleCache {
    struct Entry {
        llama_grammar_stacks stacks;
        llama_partial_utf8 partial{};
        RuleList list;
        bool matches(const llama_grammar &g) const {
            
            return partial.n_remain==g.partial_utf8.n_remain &&
                (partial.n_remain==0 || partial.value==g.partial_utf8.value) && stacks==g.stacks;
        }
        size_t bytes() const {
            size_t size=sizeof(Entry)+list.ids.capacity()*sizeof(int)+stacks.capacity()*sizeof(llama_grammar_stack);
            for(const auto &s:stacks)size+=sizeof(const llama_grammar_element *)*s.capacity();
            return size;
        }
    };
    std::vector<Entry> states;
    size_t oldest=0;
    std::unique_ptr<llama_grammar,decltype(&llama_grammar_free_impl)> root{nullptr,llama_grammar_free_impl};
    static llama_grammar &current(llama_sampler *s){return *static_cast<llama_grammar *>(s->ctx);}
    static llama_sampler_i &interface() {
        static llama_sampler_i api=[](){
            llama_sampler_i a{};
            a.name=[](const llama_sampler *){return "immediate-grammar";};
            a.apply=[](llama_sampler *s,llama_token_data_array *list){llama_grammar_apply_impl(current(s),list);};
            a.accept=[](llama_sampler *s,llama_token id){llama_grammar_accept_impl(current(s),id);};
            a.free=[](llama_sampler *s){llama_grammar_free_impl(&current(s));};
            return a;
        }();
        return api;
    }
public:
    RuleCache(const llama_vocab *v,const std::string &rules) {
        
        root.reset(llama_grammar_init_impl(v,rules.c_str(),"root",false,nullptr,0,nullptr,0));
    }
    llama_sampler *request(){
        return root ? llama_sampler_init(&interface(),llama_grammar_clone_impl(*root)) : nullptr;
    }
    RuleList *lookup(llama_sampler *s) {
        auto &g=current(s);
        for(auto &entry:states)if(entry.matches(g))return &entry.list;
        Entry fresh{g.stacks,g.partial_utf8,{}};
        if(states.size()<16){
            states.push_back(std::move(fresh));
            return &states.back().list;
        }
        auto &slot=states[oldest];
        oldest=(oldest+1)%states.size();
        slot=std::move(fresh);
        return &slot.list;
    }
    size_t bytes() const {
        size_t total=sizeof(*this)+(states.capacity()-states.size())*sizeof(Entry);
        for(const auto &entry:states)total+=entry.bytes();
        return total;
    }
};
} 
