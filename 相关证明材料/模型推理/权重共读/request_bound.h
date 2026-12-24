#ifdef PREFIX160
static unsigned select_requests17(block17 x[][9],int n,choice17 *pick){
    unsigned total=0;
    for(int i=0;i<n;i++){
        pick[i]=select_radius17(x[i]);
        total+=pick[i].rows;
    }
    return total;
}
#else
extern void range2_17(const void *,const void *,const float *,const void *,lanes17 *,unsigned);
extern void range3_17(const void *,const void *,const float *,const void *,lanes17 *,unsigned);
extern void range4_17(const void *,const void *,const float *,const void *,lanes17 *,unsigned);
static unsigned select_requests17(block17 x[][9],int n,choice17 *pick){
    float dx[72];
    query17 q[4];
    int active[4];
    for(int i=0;i<n;i++){
        active[i]=i;
        q[i]=prepare17(x[i],dx+2*i);
        pick[i]=(choice17){32000,-__builtin_inff(),0};
    }
    unsigned start=0;
    for(int band=0;n && band<BANDS17;band++){
        unsigned groups=ends17[band]/4-start;
        lanes17 lanes[4];
        const void *weights=radial17->q[start];
        const float *scale=radial17->scale[start][0];
        switch(n){
            case 4:range4_17(weights,x,scale,dx,lanes,groups);break;
            case 3:range3_17(weights,x,scale,dx,lanes,groups);break;
            case 2:range2_17(weights,x,scale,dx,lanes,groups);break;
            default:range17(weights,x,scale,dx,lanes,groups);break;
        }
        int pending=0;
        for(int i=0;i<n;i++){
            int original=active[i];
            if(!need17(&pick[original],&lanes[i],q[original],band)) continue;
            if(pending!=i){
                memcpy(x[pending],x[i],9*sizeof(block17));
                for(int k=0;k<9;k++)dx[8*k+2*pending]=dx[8*k+2*i];
                active[pending]=original;
            }
            pending++;
        }
        start+=groups;
        n=pending;
    }
    return start*4;
}

#endif
