/* Keep the worst retained score at the root. A lower document number wins score ties. */
static inline uint64_t key(int id) {
    return ((uint64_t)(uint32_t)lex[id]<<16)|(uint16_t)~id;
}
static inline void down(uint64_t *heap,int n,int slot,uint64_t v){
    int child=2*slot+1;
    while(child<n){
        if(child+1<n && heap[child+1]<heap[child])child++;
        if(v<=heap[child])break;
        heap[slot]=heap[child];
        slot=child;
        child=2*slot+1;
    }
    heap[slot]=v;
}
static int select_candidates(int seen){
    uint64_t heap[POOL];
    int n=seen<POOL?seen:POOL;
    for(int i=0;i<n;i++)heap[i]=key(touched[i]);
    for(int i=n/2-1;i>=0;i--)down(heap,n,i,heap[i]);
    for(int i=n;i<seen;i++){
        uint64_t k=key(touched[i]);
        if(k>heap[0])down(heap,n,0,k);
    }
    for(int k=n-1;k>=0;k--){
        candidates[k]=(hit){(uint16_t)~heap[0],heap[0]>>16};
        if(k)down(heap,k,0,heap[k]);
    }
    return n;
}
