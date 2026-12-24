typedef void stripe_fn(const unsigned char *,const void *,const unsigned char *,const float *,float *,int,int);
extern stripe_fn stripe8,stripe9;
static inline void stripe_project(float *output,const void *weights,const void *input,int columns,int rows,const float *table){
    const unsigned char *q=weights,*d=q+columns*rows;
    const unsigned char *x=input;
    const int count=columns==288?9:8;
    for(int start=0;start<columns/32;start+=count){
        float scales[9];
        for(int i=0;i<count;i++){
            uint16_t scale;
            __builtin_memcpy(&scale,x+34*(i+start),2);
#ifdef SMALL_TABLE20
            scales[i]=decode_scale20(scale,table);
#else
            scales[i]=table[scale];
#endif
        }
        (count==9?stripe9:stripe8)(q+32*rows*start,x+34*start,d+2*rows*start,scales,output,rows,start);
    }
}
