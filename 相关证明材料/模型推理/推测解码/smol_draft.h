// Compile two tile widths from the same body. The 4-way kernel also handles ordinary prefill.
#include "two_sizes.inc"
#ifdef LIVE30
static int sequence[NS+1],draft_stop;
#else
static int sequence[COUNT+1];
#define draft_stop COUNT
#endif
static unsigned draft_left;
#ifdef TUNED8
static unsigned four_threshold;
#else
#define four_threshold MIN_FOUR
#endif
static int predict(int pos,int *guess,unsigned *length,int *distance){
    int best=0,span=0;
    guess[0]=sequence[pos];
    for(int j=pos-1;j>=0;j--){
        if(sequence[j]!=sequence[pos])continue;
        int k=1;
        while(k<32 && j>=k && sequence[j-k]==sequence[pos-k])k++;
        if(best<k){best=k;span=pos-j;}
    }
    *length=best;
    *distance=span;
    int n=1;
    if(draft_left)draft_left--;
    else if(best>=four_threshold && pos+4<=draft_stop)n=4;
    else if(best>=MIN_TWO && pos+2<=draft_stop)n=2;
    for(int k=1;k<n;k++)guess[k]=sequence[pos-span+1+(k-1)%span];
    return n;
}
#ifdef LIVE30
#include "live18.h"
#else
static void commit_result(int pos,int width,int length,int distance){
    record *r=&report20.step[pos];
    r->input=sequence[pos];
    choice z=lookup();
    r->best=(choice){z.id,z.bits,width,length,distance,z.rows};
    sequence[pos+1]=z.id;
    for(int j=0;j<18;j++)__asm__ volatile("vl2re8.v v0,(%0)\nvs2r.v v0,(%1)" ::
                              "r"(current[j].q),"r"(r->final[j].q):"memory");
    for(int j=0;j<18;j++)r->final[j].d=current[j].d;
}
__attribute__((noinline,noclone)) static void begin_work(void){
    __asm__ volatile(".global begin_query17\nbegin_query17:" ::: "memory");
}
int run17(void){
    for(int i=0;i<PROMPT;i++)sequence[i]=prompts[i];
    for(int i=0;i<PROMPT;i+=4)together_layers4(i,sequence+i);
    at_end4(3);
    commit_result(PROMPT-1,0,0,0);
    int pos=PROMPT;
    draft_left=0;
    while(pos<COUNT && sequence[pos]!=0){
        begin_work();
        int guessed[4],distance=0,width=1;
        unsigned length=0;
#ifdef ADAPTIVE
        width=predict(pos,guessed,&length,&distance);
#endif
        if(width==4)together_layers4(pos,guessed);
        else if(width==2)together_layers2(pos,guessed);
        else forward(sequence[pos],pos);
        for(int p=0;p<width;p++){
            if(p && sequence[pos]!=guessed[p]){draft_left=COOLDOWN;break;}
            if(width==4)at_end4(p);
            else if(width==2)at_end2(p);
            commit_result(pos,p==0?width:0,length,distance);
            if(!sequence[++pos])break;
        }
    }
    for(int j=PROMPT-1;j<pos;j++){
        const choice *z=&report20.step[j].best;
        if(z->id!=expected20[j][0]||z->bits!=expected20[j][1])return 1;
    }
    return 0;
}
#endif
