/* Count binary transitions once per FST handle, excluding the initial assignment. */
#include <fstapi.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <inttypes.h>
typedef struct {unsigned width,owner; unsigned char *last; uint64_t events,flips;} Signal;
static void count(void *data,uint64_t time,fstHandle id,const unsigned char *x){
    Signal *s=(Signal *)data+id;
    if(!s->width)return;
    if(!s->last)s->last=malloc(s->width);
    else{
        s->events++;
        for(unsigned i=0;i<s->width;i++)
            s->flips+=(x[i]=='0'&&s->last[i]=='1')||(x[i]=='1'&&s->last[i]=='0');
    }
    memcpy(s->last,x,s->width);
}
int main(int argc,char **argv){
    void *r=fstReaderOpen(argv[1]);
    if(!r)return 1;
    unsigned n=fstReaderGetMaxHandle(r);
    Signal *sig=calloc(n+1,sizeof *sig);
    struct fstHier *h;
    fstHandle clk=0;
    const char *names[]={"other","frontend","backend_other","dataPath","vfExuBlock","vfScheduler","memBlock_other","dcache","l2cache"};
    enum { N=sizeof(names)/sizeof(names[0]) };
    uint64_t signals[N]={0},changes[N]={0},toggles[N]={0};
    unsigned depth=0,owner[256]={0};
    while((h=fstReaderIterateHier(r))){
        if(h->htyp==FST_HT_SCOPE){
            const char *name=h->u.scope.name;
            unsigned group=owner[depth];
            if(depth==6 && !strcmp(name,"frontend"))group=1;
            if(depth==6 && !strcmp(name,"backend"))group=2;
            if(group==2 && depth==7 && !strcmp(name,"inner_dataPath"))group=3;
            if(group==2 && depth==7 && !strcmp(name,"inner_vfExuBlock"))group=4;
            if(group==2 && depth==7 && !strcmp(name,"inner_vfScheduler"))group=5;
            if(depth==6 && !strcmp(name,"memBlock"))group=6;
            if(group==6 && depth==7 && !strcmp(name,"inner_dcache"))group=7;
            if(depth==6 && !strcmp(name,"inner_l2cache"))group=8;
            owner[++depth]=group;
            continue;
        }
        if(h->htyp==FST_HT_UPSCOPE){depth--;continue;}
        if(h->htyp!=FST_HT_VAR || h->u.var.is_alias)continue;
        if(!clk && !strcmp(h->u.var.name,"clock"))clk=h->u.var.handle;
        sig[h->u.var.handle].owner=owner[depth];
        sig[h->u.var.handle].width=h->u.var.length;
    }
    if(argc>3){
        FILE *meta=fopen(argv[3],"wb");
        fwrite(&n,sizeof n,1,meta);
        fwrite(&clk,sizeof clk,1,meta);
        for(unsigned i=1;i<=n;i++){
            fwrite(&sig[i].width,sizeof(unsigned),1,meta);
            fwrite(&sig[i].owner,sizeof(unsigned),1,meta);
        }
        fclose(meta);
    }
    fstReaderSetFacProcessMaskAll(r);
    fstReaderIterBlocks(r,count,sig,NULL);
    uint64_t seen=0,active=0,events=0,bits=0,flips=0;
    for(unsigned i=1;i<=n;i++)if(sig[i].last){
        seen++;active+=sig[i].flips!=0;events+=sig[i].events;
        bits+=sig[i].width;flips+=sig[i].flips;
        unsigned g=sig[i].owner;
        signals[g]++; changes[g]+=sig[i].events; toggles[g]+=sig[i].flips;
        free(sig[i].last);
    }
    if(argc>4){
        FILE *file=fopen(argv[4],"wb");
        for(unsigned i=1;i<=n;i++){
            uint64_t pair[2]={sig[i].events,sig[i].flips};
            fwrite(pair,sizeof(pair),1,file);
        }
        fclose(file);
    }
    printf("start,end,vars,handles,seen,active,bits,events,bit_flips,clock_edges\n");
    printf("%"PRIu64",%"PRIu64",%"PRIu64",%u,%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64"\n",
        fstReaderGetStartTime(r),fstReaderGetEndTime(r),fstReaderGetVarCount(r),n,seen,active,bits,events,flips,sig[clk].flips);
    if(argc>2){
        FILE *file=fopen(argv[2],"w");
        fprintf(file,"scope,signals,events,flips\n");
        for(unsigned g=0;g<N;g++)
            fprintf(file,"%s,%"PRIu64",%"PRIu64",%"PRIu64"\n",names[g],signals[g],changes[g],toggles[g]);
        fclose(file);
    }
    free(sig);fstReaderClose(r);
}
