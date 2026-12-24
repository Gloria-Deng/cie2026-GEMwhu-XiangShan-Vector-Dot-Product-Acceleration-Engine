/* Evaluate the weighted query norm with the very same four-row Q8 kernel and scales as the vocabulary. */
#ifndef ELLIPSOID_NORM17
#define ELLIPSOID_NORM17
extern const unsigned char basis17[];
extern const double beta17[], normpad17[];
extern void basis_score17(const void *,const void *,const float *,const void *,float *,unsigned);
static inline double weighted_square17(const block17 *x,const float *dx,double norm2){
    float projected[AXES17];
    const float *d=(const float *)(const void *)basis17;
    basis_score17(basis17+AXES17*9*4,x,d,dx,projected,AXES17/4);
    double squared=norm2*normpad17[0];
    for(int i=0;i<AXES17;i++){
        double v=projected[i];
        squared+=beta17[i]*(v*v);
    }
    return squared;
}
#endif
