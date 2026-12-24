#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "attention.h"

static Cache cache[90];
static Range ranges[90];
static Vector last_k[90],last_v[90];
static Result output[90];
static double now(void){
    struct timespec ts; clock_gettime(CLOCK_MONOTONIC,&ts);
    return ts.tv_sec+ts.tv_nsec*1e-9;
}
int main(void){
    FILE *f=fopen("attention.bin","rb");
    if(!f || fread(cache,sizeof(Cache),90,f)!=90)return 2;
    fclose(f);
    for(int i=0;i<65536;i++){uint16_t b=i;_Float16 x;memcpy(&x,&b,2);lut[i]=x;}
    FILE *raw=fopen("result.bin","wb");
    printf("length,method,repeat,microseconds,pages\n");
    for(int z=0;z<5;z++){
        int n=128<<z;
#ifdef PARTIAL21
        n-=7;
#endif
        int pages=(n+31)/32;
        for(int j=0;j<90;j++){
            Cache *c=cache+j;
            last_k[j]=c->k[n-1];last_v[j]=c->v[n-1];
            for(int i=0;i<64;i++){
                float hi=-FLT_MAX,lo=FLT_MAX;
                for(int t=(pages-1)*32;t<n-1;t++){
                    float x=c->k[t].q[i]*lut[c->k[t].scale];
                    hi=fmaxf(hi,x);lo=fminf(lo,x);
                }
                ranges[j].hi[i]=hi;ranges[j].lo[i]=lo;
            }
        }
        for(int rep=-2;rep<13;rep++)for(int m=0;m<3;m++){
            int mode=rep%2==0?m:2-m;
            Range state[90];
            memcpy(state,ranges,sizeof state);
            double start=now();
            for(int j=0;j<90;j++){
                int limit=mode==0?0:mode==1?pages/2:pages*cache[j].units/8;
                if(mode && limit<2)limit=2;
                attention(cache+j,z,n,limit,state+j,last_k+j,last_v+j,output+j);
            }
            double elapsed=1e6*(now()-start);
            int selected=0;
            for(int j=0;j<90;j++)for(int p=0;p<pages;p++)selected+=output[j].mask[p];
            if(rep==0)fwrite(output,sizeof output,1,raw);
            if(rep>=0)printf("%d,%d,%d,%.3f,%d\n",n,mode,rep,elapsed,selected);
        }
    }
    fclose(raw);
}
