// Reuse the model's last 18 Q8 blocks. Each request still computes the vocabulary scores.
typedef struct {unsigned length;block data[D/32];} prefix_input21;
static prefix_input21 saved21[2];
static void copy21(block *to,const block *from){
    uint8_t *dst=(uint8_t*)to;
    const uint8_t *src=(const uint8_t*)from;
    for(unsigned i=0;i<sizeof(saved21[0].data);i++)dst[i]=src[i];
}
static int restore21(int prefix,int prior){
    int common=0;
    if(!(prompts[2]&4))
        while(common<prefix && common<prior && sequence[common]==prompts[common+3])common++;
    
    for(int i=0;i<2;i++)if(saved21[i].length>common)saved21[i].length=0;
    if(common<prefix)return common;
    
    if(common==prior)return prefix;
    for(int i=0;i<2;i++)if(saved21[i].length==prefix){
        copy21(current,saved21[i].data);
#ifdef DENSE
        for(int b=0;b<D/32;b++)dx[b]=half(current[b].d);
#endif
        return prefix;
    }
    return prefix-1;
}
static void remember21(int prefix){
    for(int i=0;i<2;i++)if(saved21[i].length==prefix)return;
    
    int slot=!saved21[0].length?0:!saved21[1].length?1:saved21[0].length>saved21[1].length?0:1;
    saved21[slot].length=prefix;
    copy21(saved21[slot].data,current);
}
