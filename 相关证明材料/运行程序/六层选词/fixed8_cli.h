/* Stories15M uses a SentencePiece BPE vocabulary. All normal pieces are sorted once when the executable is built. Inference needs no external model files. */
extern const unsigned char text_bytes24[];
extern const unsigned int text_offset24[];
extern const unsigned short text_order24[], text_rank24[];

enum { first_piece24=259, max_input24=(PROMPT_COUNT-1)*MAX_PIECE24 };
typedef struct { unsigned short start, end, token, merge; } span24;

static int lookup24(const unsigned char *p,unsigned n) {
    int low=0,high=VOCAB-first_piece24;
    while (low<high) {
        int mid=(low+high)/2;
        int id=text_order24[mid];
        unsigned off=text_offset24[id], m=text_offset24[id+1]-off;
        int cmp=__builtin_memcmp(p,text_bytes24+off,n<m?n:m);
        if (!cmp) cmp=(int)n-(int)m;
        if (!cmp) return id;
        if (cmp<0) high=mid; else low=mid+1;
    }
    return 0;
}

static void pair24(const unsigned char *text,span24 *a) {
    a->merge=lookup24(text+a->start,a[1].end-a->start);
}

static int tokenize24(const unsigned char *prompt) {
    static unsigned char text[max_input24];
    static span24 spans[max_input24];
    int length=0,count=0,used=1;
    prompt_tokens[0]=1;
    if (!*prompt) return 1;
    text[length++]=' ';
    while (*prompt) {
        if (length==max_input24) return 0;
        if (prompt[0]==0xe2 && prompt[1]==0x96 && prompt[2]==0x81) {
            text[length++]=' '; prompt+=3;
        } else text[length++]=*prompt++;
    }
    for (int pos=0;pos<length;) {
        int first=pos++;
        while (pos<length && (text[pos]&0xc0)==0x80) ++pos;
        spans[count++]=(span24){first,pos,lookup24(text+first,pos-first),0};
    }
    for (int i=0;i+1<count;++i) pair24(text,spans+i);
    for (;;) {
        int at=-1,best=0;
        for (int i=0;i+1<count;++i) {
            unsigned id=spans[i].merge;
            if (id && (!best || text_rank24[id]<text_rank24[best])) {
                at=i; best=id;
            }
        }
        if (at<0) break;
        spans[at].end=spans[at+1].end;
        spans[at].token=best;
        --count;
        for (int i=at+1;i<count;++i) spans[i]=spans[i+1];
        if (at) pair24(text,spans+at-1);
        if (at+1<count) pair24(text,spans+at);
    }
    for (int i=0;i<count;++i) {
        span24 a=spans[i];
        if (a.token) {
            if (used==PROMPT_COUNT) return 0;
            prompt_tokens[used++]=a.token;
        } else {
            if (used+a.end-a.start>PROMPT_COUNT) return 0;
            for (int j=a.start;j<a.end;++j) prompt_tokens[used++]=3+text[j];
        }
    }
    return used;
}

static void print_number24(unsigned n) {
    char buf[12], *p=buf+sizeof(buf);
    do { *--p='0'+n%10; n/=10; } while(n);
    *--p=' ';
    transfer(1,p,buf+sizeof(buf)-p);
}

#define SAY24(s) transfer(1,s,sizeof(s)-1)
static void usage24(int status) {
    SAY24("Usage: ./gemwhu-rvv \"Once upon a time\" 4\n"
          "Input: up to 64 tokens including BOS. Output: 1 to 16 tokens.\n");
    quit(status);
}

void command24(const unsigned long *stack) {
    unsigned long argc=*stack;
    const char *const *argv=(const char *const *)(stack+1);
    if (argc>3) usage24(1);
    if (argc==2 && !__builtin_strcmp(argv[1],"--help")) usage24(0);
    int n=4;
    if (argc==3) {
        n=0;
        for (const char *p=argv[2];*p;++p) {
            if (*p<'0' || *p>'9') usage24(1);
            n=n*10+*p-'0';
            if (n>GENERATE) usage24(1);
        }
        if (!n) usage24(1);
    }
    int count=tokenize24((const unsigned char *)(argc>1?argv[1]:""));
    if (!count) usage24(1);
    live_request26[0]=count;
    live_request26[1]=n;
    run();
    SAY24("input");
    for (int i=0;i<count;++i) print_number24(prompt_tokens[i]);
    SAY24("\noutput");
    for (unsigned i=0;i<result->count;++i) print_number24(decision24[i].token);
    SAY24("\nrows");
    for (unsigned i=0;i<result->count;++i) print_number24(decision24[i].rows);
    SAY24("\n");
    int start=1;
    for (int i=1;i<count+(int)result->count;++i) {
        unsigned id=i<count?(unsigned)prompt_tokens[i]:decision24[i-count].token;
        unsigned off=text_offset24[id], m=text_offset24[id+1]-off;
        if (!m) continue;
        if (start && id>=first_piece24 && text_bytes24[off]==' ') { ++off; --m; }
        if (m) transfer(1,text_bytes24+off,m);
        start=0;
    }
    SAY24("\n");
    quit(0);
}

__asm__(".section .text.start,\"ax\",@progbits\n"
        ".globl _start\n_start:\n"
        "mv a0,sp\n"
        "tail command24\n"
        ".previous\n");
