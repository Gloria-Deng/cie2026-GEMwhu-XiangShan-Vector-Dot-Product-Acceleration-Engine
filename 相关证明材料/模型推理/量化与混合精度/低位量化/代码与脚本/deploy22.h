/* Third-layer attention only. Q8 activation scales and FP32 accumulation order stay unchanged. */
#include <stdint.h>
typedef void mx_fn22(const void *, const void *, const void *, const float *, float *, const void *);
extern mx_fn22 q1_22, o1_22;
#ifdef SHARE22
extern mx_fn22 q2_22, q4_22;
#endif

static void project22(float *out, const void *w, const void *in, int batch, int rows) {
    const unsigned char *power = (const unsigned char *)w + rows * 144;
    const unsigned char *src = in;
    enum {
#ifdef SHARE22
        lanecap22 = 4
#else
        lanecap22 = 1
#endif
    };
    static unsigned char x[lanecap22*288] __attribute__((aligned(64)));
    static float scale[lanecap22*9];
#ifdef LOOKUP22
    static const signed char table22[16] __attribute__((aligned(16))) =
        {0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
#endif
    while (batch) {
        int m = 1;
#ifdef SHARE22
        if (batch >= 2) m = batch >= 4 ? 4 : 2;
#endif
        for (int p = 0; p < m; ++p) {
            for (int b = 0; b < 9; ++b) {
                unsigned short h;
                __builtin_memcpy(&h,src,2);
                scale[9*p+b] = SCALE20(h);
#ifdef SPLIT22
                if (m > 1) {
                    unsigned char *dst = x + (p/2)*576 + (p&1)*8 + b*64;
                    for (int t = 0; t < 4; ++t) __builtin_memcpy(dst+t*16,src+2+t*8,8);
                } else
#endif
                __builtin_memcpy(x+288*p+32*b,src+2,32);
                src += 34;
            }
        }
#ifdef SHARE22
        if (m == 4) q4_22(w,power,x,scale,out,out+rows);
        else if (m == 2) q2_22(w,power,x,scale,out,out+rows);
        else
#endif
        {
#ifdef LOOKUP22
            const void *aux = table22;
#else
            const void *aux = 0;
#endif
            if (rows == 864) q1_22(w,power,x,scale,out,aux);
            else o1_22(w,power,x,scale,out,aux);
        }
        out += m*rows;
        batch -= m;
    }
}
