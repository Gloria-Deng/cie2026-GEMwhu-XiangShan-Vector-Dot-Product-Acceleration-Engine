// Check a contiguous set of whole layers on real, previously computed inputs.
extern const uint32_t initial[],prior[],expected_state[],expected_kv[];
extern const uint8_t last_input[];
static int compare_words(const float *x,const uint32_t *ref,int n){
    for(int i=0;i<n;i++)if(((view){.f=x[i]}).u!=ref[i])return 1;
    return 0;
}
int run17(void){
#if FIRST==0
    get_embedding(prompts[0]);
    if(compare_words(state,initial,D))return 1;
#else
    for(int i=0;i<D;i++)state[i]=((view){.u=initial[i]}).f;
#endif
#if FIRST==30
    norm(norms+2*L*D);
    for(unsigned i=0;i<18*sizeof(block);i++)if(((unsigned char*)current)[i]!=last_input[i])return 1;
    choice z=lookup();
    if(z.id!=expected20[0][0]||z.bits!=expected20[0][1])return 1;
    report20.step[0].best=z;
#else
    int j=0;
    for(int i=0;i<POSITION;i++)for(int l=FIRST;l<LAST;l++)
        for(int t=0;t<2;t++)for(int k=0;k<K;k++)report20.kv[i][l][t][k]=((view){.u=prior[j++]}).f;
    layers(POSITION,FIRST,LAST);
    if(compare_words(state,expected_state,D))return 1;
    for(int l=FIRST;l<LAST;l++)for(int t=0;t<2;t++)
        if(compare_words(report20.kv[POSITION][l][t],expected_kv+((l-FIRST)*2+t)*K,K))return 1;
#endif
    return 0;
}
