// Input words are prompt length, requested output length, and prompt IDs.
typedef struct { uint32_t n,tokens[NS][3]; } answer;
answer live_output;
__attribute__((noinline,noclone)) static void new_token(void){
    __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
}
int run17(void){
    int prefix=prompts[0],count=prompts[1];
    const int *ids=prompts+2;
    if(prefix<1 || count<1 || prefix+count-1>NS)return 1;
    int pos=0;
    for(;pos+4<=prefix;pos+=4)together_layers(pos,ids+pos);
    if(pos==prefix)at_end(3);
    while(pos<prefix){
        forward(ids[pos],pos);
        pos++;
    }
    for(int j=0;j<count;j++){
        if(j){
            new_token();
            forward(live_output.tokens[j-1][0],pos++);
        }
        choice v=lookup();
        live_output.tokens[j][0]=v.id;
        live_output.tokens[j][1]=v.bits;
        live_output.tokens[j][2]=v.rows;
        live_output.n=j+1;
        if(!v.id)break;
    }
    return 0;
}
