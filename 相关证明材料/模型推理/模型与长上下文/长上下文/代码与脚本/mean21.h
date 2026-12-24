/* Quantized page means for the existing three-head value reader. */
typedef struct { _Float16 d; int8_t q[A]; } meanrow21;
static meanrow21 means21[NS/32][L][3];
static int correction21, read_extra21, read_means21;

static void save_mean21(int p) {
    for(int l=0;l<L;l++)for(int g=0;g<3;g++){
        float avg[A]={0};
        for(int t=0;t<32;t++){
            const float *v=&report20.kv[32*p+t][l][1][g*A];
            for(int j=0;j<A;j++)avg[j]+=v[j];
        }
        float m=0;
        for(int j=0;j<A;j++){
            avg[j]*=.03125f;
            m=fmaxf(m,fabsf(avg[j]));
        }
        meanrow21 *row=&means21[p][l][g];
        row->d=(_Float16)(m/127.f);
        float scale=(float)row->d;
        for(int j=0;j<A;j++){
            int n=scale==0?0:nearest(avg[j]/scale);
            row->q[j]=n< -127?-127:n>127?127:n;
        }
    }
}
static void add_mean21(int p,int l,int g,const float w[3][NS],const float mass[3]) {
    const meanrow21 *row=&means21[p][l][g];
    int chosen[3],n=0;
    if(correction21==2){
        
        for(int h=0;h<3;h++){
            int peak=32*p;
            for(int i=peak+1;i<32*(p+1);i++)if(w[h][i]>w[h][peak])peak=i;
            if(w[h][peak]<=.125f*mass[h])continue;
            int j=0;
            while(j<n && chosen[j]!=peak)j++;
            if(j==n)chosen[n++]=peak;
        }
    }
    read_extra21+=n;
    read_means21++;
    float other[3];
    for(int u=0;u<3;u++){
        float remaining=mass[u];
        for(int t=0;t<n;t++)remaining-=w[u][chosen[t]];
        other[u]=remaining/(32-n);
        float mul=32.f*other[u]*(float)row->d;
        float *out=attention+(3*g+u)*A;
        for(int j=0;j<A;j++)out[j]+=mul*row->q[j];
    }
    for(int t=0;t<n;t++){
        int i=chosen[t];
        const float *v=&report20.kv[i][l][1][g*A];
        for(int u=0;u<3;u++){
            float mul=w[u][i]-other[u];
            float *out=attention+(3*g+u)*A;
            for(int j=0;j<A;j++)out[j]+=mul*v[j];
        }
    }
}
