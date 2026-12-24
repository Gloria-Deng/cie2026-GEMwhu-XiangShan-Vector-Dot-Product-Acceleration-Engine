// Each trial writes a private history. Groups have one binary16 scale or a scale and a minimum.
static unsigned format;
static float short21(float v){return (float)(_Float16)v;}
static int code21(float x,float scale){
    int n=scale?nearest(x/scale):0;
    return n<-8?-8:n>7?7:n;
}
static void codegroup21(float *a,int n,int type){
    float high=a[0],low=a[0];
    for(int i=1;i<n;i++){
        if(high<a[i])high=a[i];
        if(low>a[i])low=a[i];
    }
    if(type==2){
        float minimum=short21(low),scale=short21((high-low)/15);
        for(int i=0;i<n;i++){
            int q=scale?nearest((a[i]-minimum)/scale):0;
            a[i]=minimum+scale*(q<0?0:q>15?15:q);
        }
    }else{
        float d=short21((high>-low?high:low)/-8);
        if(type==1)for(int pass=0;pass<2;pass++){
            float dot=0;
            int square=0;
            for(int i=0;i<n;i++){
                int q=code21(a[i],d);
                dot+=a[i]*q;
                square+=q*q;
            }
            if(square)d=short21(dot/square);
        }
        for(int i=0;i<n;i++)a[i]=d*code21(a[i],d);
    }
}
static void store_as(float *key,float *value,int pos){
    int stepk=32,stepv=32,kt=0,vt=0;
    switch(format){
        case 1:stepk=16;break;
        case 2:stepv=16;break;
        case 3:stepk=16;kt=vt=1;break;
        case 4:kt=2;vt=1;break;
        case 5:kt=1;vt=2;break;
        case 6:stepk=stepv=64;kt=vt=2;break;
        case 7:stepv=16;kt=vt=1;break;
    }
    for(int j=0;j<K;j+=stepk)codegroup21(key+j,stepk,kt);
    for(int j=0;j<K;j+=stepv)codegroup21(value+j,stepv,vt);
}
