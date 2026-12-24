/* Only used for a 384-column first stage and a 64-column final stage. parameters[8:] contains inverse diagonal weights per tile, grouped by stage. */
#ifdef METRIC48
enum { step48=METRIC48, count48=576/step48 };
#else
enum { step48=64,count48=9 };
#endif
double sq48[count48],error48[count48];
for(int k=0;k<count48;k++){
    double length=0,error=0;
    for(int j=k*step48;j<(k+1)*step48;j++){
        double value=values[j],ratio=value/(double)scale;
        int code;
        __asm__("fcvt.w.d %0,%1,rne":"=r"(code):"f"(ratio));
        if(k>=512/step48){
            if(code>127)code=127;
            if(code< -127)code= -127;
        }
        compact[j]=(int8_t)code;
        double delta=value-code*(double)scale;
        length+=value*value;
        error+=delta*delta;
    }
    tsq+=length;
    sq48[k]=length;
    error48[k]=error;
}
float radius[3]={0},last_radius;
#ifdef METRIC48
for(int stage=0;stage<3;stage++){
    const double *inv=parameters+8+2*stage*count48;
    double total=0;
    for(int k=0;k<count48;k++)total+=sq48[k]*inv[k]+error48[k]*inv[count48+k];
    float r=(float)(__builtin_sqrt(total)*1.000002);
    if(stage==2)last_radius=r;
    else radius[stage+1]=r;
}
#else
double used48=0,delta48=0;
for(int k=0;k<count48;k++){
    used48+=sq48[k];delta48+=error48[k];
    if(k==5 || k==7){
        int n=k==5?1:2;
        radius[n]=(float)(__builtin_sqrt(tsq-used48+used48/parameters[2+2*n]+delta48/parameters[3+2*n])*1.000002);
    }
}
last_radius=(float)(__builtin_sqrt(tsq+delta48/tail64b[0])*1.000002);
#endif
