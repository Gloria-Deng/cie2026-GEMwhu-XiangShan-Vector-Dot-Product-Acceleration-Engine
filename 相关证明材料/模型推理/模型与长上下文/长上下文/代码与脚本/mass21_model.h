// Decode from the actual INT8 history. Keep the full denominator for all three GQA heads.
#ifdef PAGE_MEAN21
#include "mean21.h"
#endif
static int mass_mode21, pages_skipped21;
static float omitted21;
#ifdef RECALL21
static int fact_page21, skipped_fact21;
#endif
static void attend_values21(int layer,int pos) {
    static float weights[3][NS];
    int pages=pos/32+1;
    for(int group=0;group<3;group++) {
        int offset=group*A;
        float left[3],skipped[3]={0};
        for(int u=0;u<3;u++){
            float peak=-__builtin_inff();
            const float *query=q+(3*group+u)*A;
            for(int i=0;i<=pos;i++){
                const float *key=&report20.kv[i][layer][0][offset];
                float sum=0;
                for(int j=0;j<A;j++)sum+=query[j]*key[j];
                weights[u][i]=sum*.125f;
                if(weights[u][i]>peak)peak=weights[u][i];
            }
            float z=0;
            for(int i=0;i<=pos;i++){
                weights[u][i]=expneg(weights[u][i]-peak);
                z+=weights[u][i];
            }
            float inv=1.f/z;
            for(int i=0;i<=pos;i++)weights[u][i]*=inv;
            left[u]=mass_mode21==1 && pages>2 ? .01f/(pages-2) : mass_mode21==3 ? .001f : .01f;
            for(int j=0;j<A;j++)attention[(3*group+u)*A+j]=0;
        }
        for(int p=0;p<pages;p++){
            int end=(p+1)*32;
            if(end>pos+1)end=pos+1;
            if(p>0 && p+1<pages){
                float mass[3]={0};
                for(int u=0;u<3;u++)for(int i=32*p;i<end;i++)mass[u]+=weights[u][i];
                if(mass[0]<=left[0] && mass[1]<=left[1] && mass[2]<=left[2]){
                    for(int u=0;u<3;u++){
                        if(mass_mode21!=1)left[u]-=mass[u];
                        skipped[u]+=mass[u];
                        if(skipped[u]>omitted21)omitted21=skipped[u];
                    }
                    pages_skipped21++;
#ifdef PAGE_MEAN21
                    if(correction21)add_mean21(p,layer,group,weights,mass);
#endif
#ifdef RECALL21
                    if(p==fact_page21)skipped_fact21++;
#endif
                    continue;
                }
            }
            for(int i=32*p;i<end;i++){
                const float *v=&report20.kv[i][layer][1][offset];
                for(int u=0;u<3;u++){
                    float *dst=attention+(3*group+u)*A;
                    float w=weights[u][i];
                    for(int j=0;j<A;j++)dst[j]+=w*v[j];
                }
            }
        }
    }
}
