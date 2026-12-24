// No grammar change is committed until the same token is accepted by the caller.
#pragma once
#include "changed_tokens.hpp"
namespace dual17 {
struct RuleList {
    int route=-1;
    std::vector<int> ids;
};
struct RuleRanking : Ranking {
    const ChangedTokens &edited;
    llama_sampler *grammar;
    int seen=0, admitted=0, repeated_dots=0;
    bool enumerate=false;
    RuleRanking(int k,const ChangedTokens &tokens,llama_sampler *rules):
        Ranking(k),edited(tokens),grammar(rules) {}
    void apply(llama_token_data *ptr,size_t count) {
        if(!count)return;
        llama_token_data_array list{ptr,count,-1,false};
        llama_sampler_apply(grammar,&list);
        seen+=int(count);
        for(size_t i=0;i<count;++i)admitted+=ptr[i].logit!=-INFINITY;
    }
    bool promising(int i,float score) const {
        return int(words.size())<k||Candidate::better({i,score},words.front());
    }
    void offer(int i,float z) {
        if(edited.contains(i)){++repeated_dots;return;}
        if(!promising(i,z))return;
        llama_token_data item{i,z,0.f};
        apply(&item,1);
        if(item.logit!=-INFINITY)Ranking::offer(i,z);
    }
    
    bool few() {
        constexpr int width=64;
        llama_token_data sample[width];
        for(int j=0;j<width;++j)sample[j]={int((j*2+1)*n/(width*2)),0.f,0.f};
        apply(sample,width);
        return 2*admitted<=width;
    }
};
inline RuleRanking top_k_rules(Head &head,const Block *x,int k,ChangedTokens &changed,
                              llama_sampler *edits,llama_sampler *rule,
                              const float *raw_reference=nullptr,int route=-1,RuleList *state=nullptr){
    RuleRanking out(std::clamp(k,1,n),changed,rule);
    const bool reuse=state && state->route>=0;
    if(reuse)route=state->route;
    out.enumerate=route<0?out.few():route==1;
    if(state)state->route=out.enumerate;
    if(out.enumerate){
        
        
        constexpr int width=512;
        llama_token_data scratch[width];
        const int total=reuse?int(state->ids.size()):n;
        for(int j=0;j<total;j+=width){
            int size=std::min(width,total-j);
            for(int z=0;z<size;++z)scratch[z]={reuse?state->ids[j+z]:j+z,0.f,0.f};
            if(!reuse)out.apply(scratch,size);
            int count=0;
            for(int z=0;z<size;++z)if(scratch[z].logit!=-INFINITY){
                int id=scratch[z].id;
                if(state && !reuse)state->ids.push_back(id);
                scratch[count++]={id,head.dot(head.w+id*blocks,x),0.f};
            }
            if(!count)continue;
            llama_token_data_array batch{scratch,size_t(count),-1,false};
            llama_sampler_apply(edits,&batch);
            for(int z=0;z<count;++z)out.Ranking::offer(scratch[z].id,scratch[z].logit);
            out.exact+=count;
        }
    } else {
        changed.prepare(head,x,edits);
        out.apply(changed.items.data(),changed.items.size());
        for(const auto &v:changed.items)if(v.logit!=-INFINITY)out.Ranking::offer(v.id,v.logit);
        head.select(x,out,raw_reference);
        out.exact+=int(changed.items.size());
    }
    if(!out.words.empty())out.finish();
    return out;
}
} 
