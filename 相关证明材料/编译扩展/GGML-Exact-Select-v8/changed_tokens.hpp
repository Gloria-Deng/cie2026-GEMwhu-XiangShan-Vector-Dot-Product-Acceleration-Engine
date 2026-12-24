// Exact top-K with sparse, token-local score changes. The original Q8 index is unchanged.
#pragma once
#include "llama.h"
#include "dual_q8.hpp"
#include <array>
namespace dual17 {
struct ChangedTokens {
    std::array<uint8_t,(n+7)/8> membership{};
    std::vector<llama_token_data> items;

    bool contains(int id) const {return membership[id/8] & (1u<<(id%8));}
    void clear() {
        for(const auto &item:items) membership[item.id/8]=0;
        items.clear();
    }
    void add(int id) {
        if(contains(id))return;
        membership[id/8]|=1u<<(id%8);
        items.push_back({id,0.f,0.f});
    }
    
    
    void prepare(const Head &head,const Block *x,llama_sampler *sampler) {
        for(auto &p:items)p.logit=head.dot(head.w+p.id*blocks,x);
        if(items.empty())return;
        llama_token_data_array list{items.data(),items.size(),-1,false};
        llama_sampler_apply(sampler,&list);
    }
};
struct ChangedRanking : Ranking {
    const ChangedTokens &adjusted;
    int repeated_dots=0;
    ChangedRanking(int count,const ChangedTokens &changed):Ranking(count),adjusted(changed) {
        for(const auto &v:changed.items)Ranking::offer(v.id,v.logit);
    }
    void offer(int id,float score) {
        
        if(adjusted.contains(id)){++repeated_dots;return;}
        Ranking::offer(id,score);
    }
};
inline ChangedRanking top_k_changed(Head &head,const Block *x,int k,const ChangedTokens &adjusted,
                                    const float *raw_reference=nullptr) {
    ChangedRanking out(std::clamp(k,1,n),adjusted);
    head.select(x,out,raw_reference);
    out.exact+=int(adjusted.items.size());
    out.finish();
    return out;
}
} 
