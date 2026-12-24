/* Pack 32 activation bytes per position, then load all active queries together. Only the prefix is shared. Each position owns its scores, bounds and Q8 fallback. */
typedef struct { float scale,first,guard; } limits20;
enum { PACK20 = WIDTH20 == 2 ? 2 : 4 };
extern void prefix20(const void *,const void *,const float *,float *,lanes *,int *,const limits20 *);
static limits20 limits[WIDTH20];
static float magnitudes[WIDTH20][2],dx20[WIDTH20][18];
static lanes seeds20[WIDTH20];
static float upper20[WIDTH20][12288] __attribute__((aligned(64)));
static int partial20[WIDTH20][49152] __attribute__((aligned(64)));
static int8_t packed20[8][PACK20][32] __attribute__((aligned(64)));
static int8_t code20[WIDTH20][512] __attribute__((aligned(64)));
static void prepare20(const block *x, int p);
static void start20(const block *x) {
    for (int p=0; p<WIDTH20; ++p) prepare20(x+18*p,p);
    prefix20(headq,packed20,headm,upper20[0],seeds20,partial20[0],limits);
}
