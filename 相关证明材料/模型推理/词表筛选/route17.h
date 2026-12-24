/* One 384-column weight layout. The 512-column pass reads the next 128 columns from endq. */
static int long_route17;
extern void pair_long17(const void *,const int8_t *,const float *,int *,int *,float *,float *,lanes *,
                        float,float,float,float,float,float);
extern unsigned walk_long17(const void *,const int8_t *,const float *,const float *,walk *,const int *,const void *,const float *,
                            float,float,float,float,float,float);

static int choose_long17(const prefix17 *a,const prefix17 *b) {
    static const float beta[]={ROUTE_COEFFICIENTS17};
    float value=beta[0];
    value+=beta[1]*(a->scale+b->scale);
    value+=beta[2]*(a->guard+b->guard);
    value+=beta[3]*(a->rad[0]+b->rad[0]);
    value+=beta[4]*(a->rad[1]+b->rad[1]);
    value+=beta[5]*(a->rad[2]+b->rad[2]);
    value+=beta[6]*(a->last+b->last);
#ifdef ROUTE_NORMALIZED20
    
    const double x=a->last>1.e-30 ? a->last : 1.e-30;
    const double y=b->last>1.e-30 ? b->last : 1.e-30;
    value+=beta[7]*(float)(a->scale/x+b->scale/y);
    value+=beta[8]*(float)(a->guard/x+b->guard/y);
    for(int i=0;i<3;i++)value+=beta[9+i]*(float)(a->rad[i]/x+b->rad[i]/y);
#endif
    return value>0;
}
static int fits_long17(const int8_t *q) {
    unsigned energy[3]={0,0,0};
    for(int j=0;j<64;j++) {
        unsigned sum=0;
        for(int i=8*j;i<8*j+8;i++)sum+=q[i]*q[i];
        energy[j%3]+=sum;
    }
    return energy[0]<=ROUTE_L17 && energy[1]<=ROUTE_M17 && energy[2]<=ROUTE_H17;
}
