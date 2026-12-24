// The full softmax denominator is kept. Only the contribution of the skipped V rows is omitted.
static void select_values21(float score[2048][3],int n,int pages,const float peak[3],float den[3],uint8_t keep[64]){
    float mass[64][3];
    for(int p=0;p<pages;p++){
        const int end=(p+1)*32<n?(p+1)*32:n;
        float sums[3]={0};
        for(int j=p*32;j<end;j++)
            for(int h=0;h<3;h++){
                float a=expf(score[j][h]-peak[h]);
                score[j][h]=a;
                den[h]+=a;
                sums[h]+=a;
            }
        memcpy(mass[p],sums,sizeof sums);
    }
    float left[3];
    for(int h=0;h<3;h++)left[h]=den[h]*(MASS21==2?.01f/(pages-2):MASS21==3?.001f:.01f);
    for(int p=1;p+1<pages;p++){
        if(mass[p][0]<=left[0] && mass[p][1]<=left[1] && mass[p][2]<=left[2]){
            keep[p]=0;
            if(MASS21!=2)for(int h=0;h<3;h++)left[h]-=mass[p][h];
        }
    }
}
