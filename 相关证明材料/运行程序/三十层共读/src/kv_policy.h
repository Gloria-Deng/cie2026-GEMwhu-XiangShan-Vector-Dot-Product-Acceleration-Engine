// Evaluate storage formats with the original attention arithmetic and independent histories.
enum { floating=0, fp16_kv=1, block64=2, block32=3, keys32=4, protect=5 };
static unsigned format;
static void convert(float *v,int count,int step){
    for(int k=0;k<count;k+=step){
        float peak=0;
        for(int j=0;j<step;j++)if(__builtin_fabsf(v[k+j])>peak)peak=__builtin_fabsf(v[k+j]);
        float d=half(encode(peak/127.f));
        if(!d){for(int j=0;j<step;j++)v[k+j]=0;continue;}
        for(int j=0;j<step;j++){
            int q=nearest(v[k+j]/d);
            if(q>127)q=127;
            if(q< -127)q=-127;
            v[k+j]=q*d;
        }
    }
}
static void store_as(float *key,float *value,int pos){
    if(format==floating)return;
    if(format==fp16_kv || (format==protect && pos<8)){
        for(int j=0;j<K;j++){
            key[j]=(float)(_Float16)key[j];
            value[j]=(float)(_Float16)value[j];
        }
        return;
    }
    convert(key,K,format==block64?64:32);
    convert(value,K,format==block64||format==keys32?64:32);
}
