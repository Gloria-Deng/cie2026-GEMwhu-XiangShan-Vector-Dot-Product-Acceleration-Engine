static float scores_all[V];
static double loss(int correct,int *id) {
    const block *w=embed;
    float best=-__builtin_inff();
    *id=0;
    for(int i=0;i<V;i++){
        float y=0;
        for(int b=0;b<18;b++,w++){
            int dot=0;
            for(int j=0;j<32;j++)dot+=w->q[j]*current[b].q[j];
            y+=(half(w->d)*dx[b])*dot;
        }
        scores_all[i]=y;
        if(y>best){*id=i;best=y;}
    }
    double sum=0;
    for(int i=0;i<V;i++)sum+=exp((double)scores_all[i]-best);
    return log(sum)+best-scores_all[correct];
}
