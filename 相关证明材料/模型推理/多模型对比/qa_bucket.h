/* Count score intervals once. Only the interval intersecting the cutoff needs a sorted subset. */
static int select_bucket(int seen) {
    uint16_t counts[64];
    for(int i=0;i<64;i++)counts[i]=0;
    for (int i=0;i<seen;i++){
        unsigned b=(unsigned)lex[touched[i]]>>7;
        counts[b<63?b:63]++;
    }
    int n=seen<POOL?seen:POOL;
    if (!n)return 0;
    int cut=63,above=0;
    while (above+counts[cut]<n)above+=counts[cut--];
    unsigned low=cut<<7;
    unsigned high=cut==63?0x80000000u:low+128;
    int tail=0,front=0;
    for (int i=0;i<seen;i++){
        unsigned id=touched[i],score=lex[id];
        if(score<low)continue;
        hit v={id,score};
        if(score>=high)candidates[front++]=v;
        else tail=offer(candidates+above,tail,n-above,v);
    }
    return n;
}
