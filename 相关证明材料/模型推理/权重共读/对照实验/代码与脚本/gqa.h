_Static_assert(sizeof report20.kv[0]==46080 && A==64,"K/V stride");
extern void scores3(const float *,const float *,float *,int);
extern void values3(float *,const float *,const float *,int);
static float triples[NS][3];
static void attend(int layer,int pos){
    for(int h=0;h<3;h++){
        scores3(q+h*3*A,report20.kv[0][layer][0]+h*A,triples[0],pos+1);
        for(int g=0;g<3;g++){
            float m=-__builtin_inff(),s=0;
            for(int t=0;t<=pos;t++){
                triples[t][g]*=.125f;
                if(triples[t][g]>m)m=triples[t][g];
            }
            for(int t=0;t<=pos;t++){
                triples[t][g]=expneg(triples[t][g]-m);
                s+=triples[t][g];
            }
            float inv=1.f/s;
            for(int t=0;t<=pos;t++)triples[t][g]*=inv;
        }
        values3(attention+h*3*A,report20.kv[0][layer][1]+h*A,triples[0],pos+1);
    }
}
