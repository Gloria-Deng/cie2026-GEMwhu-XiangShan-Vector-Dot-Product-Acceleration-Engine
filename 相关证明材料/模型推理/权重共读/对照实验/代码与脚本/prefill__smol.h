// Causal prefill and verification keep the original per-position key and value order.
#ifdef PARTITION
extern const float part_input[4][D],part_past[2][2][K];
extern const uint32_t part_output[4][D],part_kv[4][2][K];
#endif
#if BATCH>1
typedef float planes[BATCH][H];
static planes bs,query,middle,output;
#ifdef PAIR48
static int8_t codes[48][BATCH/2][4][2][8] __attribute__((aligned(64)));
#elif defined(TILE8) && BATCH == 4
static int8_t codes[48][2][BATCH][16] __attribute__((aligned(64)));
#else
static int8_t codes[48][BATCH][32] __attribute__((aligned(64)));
#endif
static float inputs[48][BATCH] __attribute__((aligned(64)));
extern void share18(const uint8_t *,const uint16_t *,const float *,const void *,const void *,void *,int);
extern void share48(const uint8_t *,const uint16_t *,const float *,const void *,const void *,void *,int);
static inline void save_input(int p,int size){
#ifdef PAIR48
    __asm__ volatile("vsetivli zero,4,e64,m2,ta,ma" ::: "memory");
#endif
    for(int b=0;b<size/32;b++){
        inputs[b][p]=dx[b];
#ifdef PAIR48
        __asm__ volatile("vl2re8.v v0,(%0)\nvsse64.v v0,(%1),%2" ::
                         "r"(current[b].q),"r"(codes[b][p/2][0][p%2]),"r"(16):"memory");
#elif defined(TILE8) && BATCH == 4
        __asm__ volatile("vl2re8.v v0,(%0)\nvs1r.v v0,(%1)\nvs1r.v v1,(%2)" ::
                         "r"(current[b].q),"r"(codes[b][0][p]),"r"(codes[b][1][p]):"memory");
#else
        __asm__ volatile("vl2re8.v v0,(%0)\nvs2r.v v0,(%1)" ::
                         "r"(current[b].q),"r"(codes[b][p]):"memory");
#endif
    }
}
static int together(int first,int m,int n,planes dst){
    if(n==D)share18(matrix4+16*first,index4+first,scales4,codes,inputs,dst,m/4);
    else share48(matrix4+16*first,index4+first,scales4,codes,inputs,dst,m/4);
    return first+m*(n/32);
}
static void batch_norm(int index){
    for(int p=0;p<BATCH;p++){
        for(int j=0;j<D;j++)state[j]=bs[p][j];
        norm(norms+index*D);
        save_input(p,D);
    }
}
static void together_layers(int pos,const int *ids){
    for(int p=0;p<BATCH;p++){
#ifdef PARTITION
        for(int j=0;j<D;j++)bs[p][j]=part_input[pos+p-2][j];
#else
        get_embedding(ids[p]);
        for(int j=0;j<D;j++)bs[p][j]=state[j];
#endif
    }
    int at=0;
#ifdef PARTITION
    for(int l=FIRST;l<LAST;l++){
#else
    for(int l=0;l<L;l++){
#endif
        batch_norm(2*l);
        at=together(at,D,D,query);
        at=together(at,K,D,middle);
        at=together(at,K,D,output);
        for(int p=0;p<BATCH;p++){
            int t=pos+p;
            float *k=kv_addr(t,l,0),*v=kv_addr(t,l,1);
            for(int j=0;j<D;j++)q[j]=query[p][j];
            for(int j=0;j<K;j++){k[j]=middle[p][j];v[j]=output[p][j];}
            rotate(q,9,t);
            rotate(k,3,t);
            attend(l,t);
            quant(attention,D);
            save_input(p,D);
        }
        at=together(at,D,D,output);
#ifdef VECTOR_MATH
        for(int p=0;p<BATCH;p++)residual30(bs[p],output[p]);
#else
        for(int p=0;p<BATCH;p++)for(int j=0;j<D;j++)bs[p][j]+=output[p][j];
#endif
        batch_norm(2*l+1);
        at=together(at,H,D,middle);
        at=together(at,H,D,output);
        for(int p=0;p<BATCH;p++){
#ifdef VECTOR_MATH
            gate30(middle[p],output[p],coeff30,gate);
#else
            for(int j=0;j<H;j++){
                float v=middle[p][j],e=expneg(-__builtin_fabsf(v));
                float sigmoid=(v>=0?1.f:e)/(1.f+e);
                gate[j]=(v*sigmoid)*output[p][j];
            }
#endif
            quant(gate,H);
            save_input(p,H);
        }
        at=together(at,D,H,output);
#ifdef VECTOR_MATH
        for(int p=0;p<BATCH;p++)residual30(bs[p],output[p]);
#else
        for(int p=0;p<BATCH;p++)for(int j=0;j<D;j++)bs[p][j]+=output[p][j];
#endif
    }
}
static void at_end(int p){
    for(int j=0;j<D;j++)state[j]=bs[p][j];
    norm(norms+2*L*D);
}
#endif

#ifdef PARTITION
int run17(void){
    for(int i=0;i<2;i++)for(int t=0;t<2;t++)for(int j=0;j<K;j++)
        report20.kv[i][FIRST][t][j]=part_past[i][t][j];
    for(int i=0;i<4;i+=BATCH){
#if BATCH>1
        together_layers(2+i,0);
#else
        for(int j=0;j<D;j++)state[j]=part_input[i][j];
        layers(i+2,FIRST,LAST);
#endif
        for(int p=0;p<BATCH;p++){
#if BATCH>1
            const float *y=bs[p];
#else
            const float *y=state;
#endif
            for(int j=0;j<D;j++)if(((view){.f=y[j]}).u!=part_output[i+p][j])return 1;
            for(int t=0;t<2;t++)for(int j=0;j<K;j++)
                if(((view){.f=report20.kv[i+p+2][FIRST][t][j]}).u!=part_kv[i+p][t][j])return 1;
        }
    }
    return 0;
}
#elif !defined(DRAFTING) && !defined(LIVE30)
int run17(void){
    for(int i=0;i<COUNT;i+=BATCH){
#if BATCH>1
        together_layers(i,prompts+i);
#endif
        for(int p=0;p<BATCH;p++){
            int t=i+p;
            record *r=report20.step+t;
            r->input=prompts[t];
#if BATCH>1
            at_end(p);
#else
            forward(prompts[t],t);
#endif
            for(unsigned j=0;j<sizeof(r->final);j++)((uint8_t*)r->final)[j]=((uint8_t*)current)[j];
            if(t==COUNT-1){
                r->best=lookup();
                if(r->best.id!=expected20[t][0]||r->best.bits!=expected20[t][1])return 1;
            }
        }
    }
    return 0;
}
#endif
