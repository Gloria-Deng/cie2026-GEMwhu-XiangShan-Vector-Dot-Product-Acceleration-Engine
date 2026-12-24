#ifdef FIXED8_HISTORY
#include "fixed8_history.h"
#else
#include "pairs18.h"
static int propose18(unsigned a,unsigned b){
    unsigned lo=0,hi=sizeof(pairs18)/sizeof(pairs18[0]);
    while(lo<hi){
        unsigned mid=(lo+hi)/2;
        const unsigned short *p=pairs18[mid];
        if(p[0]==a && p[1]==b)return p[2];
        if(p[0]<a || (p[0]==a && p[1]<b))lo=mid+1;
        else hi=mid;
    }
    return -1;
}
#endif

#ifdef LIVE26
static void generate_pairs18(int next, int input_count, int output_count){
#else
static void generate_pairs18(int next){
    enum { input_count = PROMPT_COUNT, output_count = GENERATE };
#endif
#ifndef FIXED8_PAIR
    static block17 inputs[2][BLOCKS];
#endif
    int previous=prompt_tokens[input_count-1];
#ifdef FIXED8_COMPARE_TAIL
    const int allow_guess=trial24>=2;
#elif defined(FIXED8_TRIAL)
    const int allow_guess=trial24==2;
#else
    enum { allow_guess=1 };
#endif
    int i=0;
    while(i<output_count){
        result->generated[i]=next;
        result->count=i+1;
        if(end_token(next) || i+1==output_count)break;
#ifdef FIXED8_HISTORY
        unsigned older=i>=2?result->generated[i-2]:
            (input_count+i>=2?prompt_tokens[input_count+i-2]:0);
        int guess=allow_guess && i+2<output_count?propose_history18(older,previous,next):-1;
#else
        int guess=allow_guess && i+2<output_count?propose18(previous,next):-1;
#endif
        previous=next;
        load_embedding(0,next);
        if(guess<0){
            forward(input_count+i,1,1);
            next=classify(0,input_count+i);
            i++;
            continue;
        }
        result->draft_tokens++;
        result->verification_batches++;
        load_embedding(1,guess);
        forward(input_count+i,2,1);
#ifdef FIXED8_PAIR
        next=classify(0,input_count+i);
#else
        for(int j=0;j<2;j++){
            rms_norm(normalized,x[j],output_norm);
            quantize(normalized,activation,DIM);
            memcpy(inputs[j],activation,sizeof(inputs[j]));
        }
#ifdef RADIUS17
        choice17 pair[2];
        select_pair17(inputs,guess,pair);
#else
        batch20(dense20,inputs[0],ggml_table_f32_f16,2,&pair_workspace18,&pair_answers18);
        const pick20 *pair=pair_answers18.pick;
#endif
        next=pair[0].token;
#endif
        i++;
        
        if(next==guess && !end_token(next)){
            result->generated[i++]=next;
            previous=next;
            result->accepted_tokens++;
#ifdef FIXED8_PAIR
            next=classify(1,input_count+i);
#else
            next=pair[1].token;
#endif
        }
    }
}
