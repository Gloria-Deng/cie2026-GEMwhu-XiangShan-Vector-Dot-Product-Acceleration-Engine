/* Four simultaneous requests. Each retains its own RoPE positions and KV history. */
static inline unsigned count20(void){
    unsigned long n;
    __asm__ volatile("rdinstret %0":"=r"(n)::"memory");
    return n;
}
static void select20(int client){
#ifdef VECTOR_HISTORY
    history_base20=offset20[client];
#endif
    for(int layer=0;layer<LAYER_COUNT;layer++){
#ifndef VECTOR_HISTORY
        keys[layer]=key_pool[layer]+offset20[client];
#endif
        values[layer]=value_pool[layer]+offset20[client];
    }
}
#ifdef RADIUS17
#include "request_bound.h"
#endif
void run(void){
#ifdef RADIUS17
    choice17 picks[4];
#else
    static workspace20 workspace;
    static answers20 scores20;
#endif
    static block17 inputs[4][BLOCKS];
    int next[4]={0},done[4]={0};
    unsigned total=0;
    for(int step=0;step<16;step++){
        int n=0,owner[4];
#ifdef DECODE_BATCH20
        if(step){
            for(int c=0;c<4;c++){
                if(done[c])continue;
                load_embedding(n,next[c]);
                owner[n++]=c;
            }
            if(!n)break;
            decode_step20=step;
            decode_owner20=owner;
            forward(0,n,1);
            for(int lane=0;lane<n;lane++){
                rms_norm(normalized,x[lane],output_norm);
                quantize(normalized,activation,DIM);
                memcpy(inputs[lane],activation,sizeof(inputs[lane]));
            }
        }else
#endif
        for(int c=0;c<4;c++){
            if(done[c])continue;
            select20(c);
            int lane=0;
            if(step==0){
                for(int pos=0;pos<prompt_len20[c];){
                    int left=prompt_len20[c]-pos;
                    int batch=left<PROMPT_BATCH?left:PROMPT_BATCH;
                    for(int j=0;j<batch;j++)load_embedding(j,prompts20[c][pos+j]);
                    forward(pos,batch,left/batch);
                    pos+=batch;
                    lane=batch-1;
                }
            }else{
                load_embedding(0,next[c]);
                forward(prompt_len20[c]+step-1,1,1);
            }
            rms_norm(normalized,x[lane],output_norm);
            quantize(normalized,activation,DIM);
            memcpy(inputs[n],activation,sizeof(inputs[n]));
            owner[n++]=c;
        }
        if(!n)break;
#ifdef RADIUS17
        unsigned read_rows=0,classified=0;
#endif
        unsigned begin=count20();
        for(int j=0;j<n;j+=CLIENTS20){
            int width=n-j<CLIENTS20?n-j:CLIENTS20;
#ifdef RADIUS17
            read_rows+=select_requests17(inputs+j,width,picks);
#else
            batch20(dense20,inputs[j],ggml_table_f32_f16,width,&workspace,&scores20);
#endif
            for(int t=0;t<width;t++){
                int c=owner[j+t];
#ifdef RADIUS17
                next[c]=picks[t].token;
                classified+=picks[t].rows;
#else
                next[c]=scores20.pick[t].token;
#endif
                result->generated[16*c+step]=next[c];
                done[c]=next[c]==EOS_TOKEN || (c==2 && next[c]==1) || step+1==limit20[c];
                total++;
            }
        }
        result->generated[64+step]=count20()-begin;
        result->generated[80+step]=n;
#ifdef RADIUS17
        result->generated[112+step]=(classified<<16)|read_rows;
#endif
        result->generated[96+step]=count20();
    }
    result->count=total;
    finish();
}
