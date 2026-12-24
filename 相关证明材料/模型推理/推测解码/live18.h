// Online greedy decoding. The first 3 request words are prefix length, requested count, and proposal mode.
typedef struct { uint32_t n,tokens[NS][3]; } online_answer;
online_answer live_output;
__attribute__((noinline,noclone)) static void next_word18(void){
    __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
}
#ifdef TWIN17
static void emit18(int pos,unsigned width,choice v) {
#else
static void put18(int pos,unsigned width){
    choice v=lookup();
#endif
    uint32_t *out=live_output.tokens[live_output.n++];
    out[0]=v.id;
    out[1]=v.bits;
    
    out[2]=(width<<16)|v.rows;
    sequence[pos+1]=v.id;
}
#ifdef TWIN17
static void put18(int pos,unsigned width) {
    emit18(pos,width,lookup());
}
static int check_pair18(int pos,int proposed) {
    block first[18];
    at_end2(0);
    __builtin_memcpy(first,current,sizeof(first));
    at_end2(1);
    start_pair17(first,current);
    emit18(pos,2,finish_pair17(first,0));
    pos++;
    if(!sequence[pos])return pos;
    if(sequence[pos]!=proposed) {
        draft_left=COOLDOWN;
        return pos;
    }
    next_word18();
    emit18(pos,0,finish_pair17(current,1));
    return pos+1;
}
#endif
#ifdef SESSION18
uint32_t prefix_state18[2];
#endif
#ifdef KEEP_INPUT21
#include "../21/last_input.h"
#endif
int run17(void){
    const int prefix=prompts[0],count=prompts[1];
#ifdef SESSION18
    const int adaptive=prompts[2]&3;
#else
    const int adaptive=prompts[2];
#endif
#ifdef TUNED8
    four_threshold=adaptive==2?6:MIN_FOUR;
#endif
    draft_stop=prefix+count-1;
    if(prefix<1 || count<1 || draft_stop>NS)return 1;
    int pos=0,ready=0;
#ifdef SESSION18
#ifdef KEEP_INPUT21
    pos=restore21(prefix,prefix_state18[1]);
    ready=pos==prefix;
#else
    
    if(!(prompts[2]&4))
        while(pos+1<prefix && pos<(int)prefix_state18[1] && sequence[pos]==prompts[pos+3])pos++;
#endif
    prefix_state18[0]=pos;
#endif
    for(int i=pos;i<prefix;i++)sequence[i]=prompts[i+3];
    for(;pos+4<=prefix;pos+=4)together_layers4(pos,sequence+pos);
    if(!ready && pos==prefix)at_end4(3);
    if(pos+2<=prefix){
        together_layers2(pos,sequence+pos);pos+=2;
        if(pos==prefix)at_end2(1);
    }
    if(pos<prefix){forward(sequence[pos],pos);pos++;}
#ifdef KEEP_INPUT21
    remember21(prefix);
#endif
    live_output.n=0;
    put18(pos-1,1);
    draft_left=0;
    while(pos<draft_stop && sequence[pos]){
        next_word18();
        int guessed[4],distance;
        unsigned length;
        int width=adaptive ? predict(pos,guessed,&length,&distance) : 1;
        if(width==4)together_layers4(pos,guessed);
        else if(width==2)together_layers2(pos,guessed);
        else forward(sequence[pos],pos);
#ifdef TWIN17
        if(width==2) {
            pos=check_pair18(pos,guessed[1]);
            continue;
        }
#endif
        for(int p=0;p<width;p++){
            if(p){
                if(sequence[pos]!=guessed[p]){draft_left=COOLDOWN;break;}
                next_word18();
            }
            if(width==4)at_end4(p);
            else if(width==2)at_end2(p);
            put18(pos,p?0:width);
            pos++;
            if(!sequence[pos])break;
        }
    }
#ifdef SESSION18
    
    prefix_state18[1]=pos;
#endif
    return 0;
}
