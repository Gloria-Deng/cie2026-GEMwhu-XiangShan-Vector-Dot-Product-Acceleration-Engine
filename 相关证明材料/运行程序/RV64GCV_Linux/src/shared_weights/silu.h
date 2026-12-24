/* Match the xPack 14.2 libm expf polynomial and fused rounding for normal model inputs. */
#include <riscv_vector.h>
#include <math.h>
#include <stdint.h>
extern const struct {
    uint64_t table[32];
    double unused[4],shift,invln2,poly[3];
} __exp2f_data;
static inline vfloat32m2_t exp_negative20(vfloat32m2_t x,size_t vl){
    const double *p=__exp2f_data.poly;
    double shift=__exp2f_data.shift;
    double scale=-__exp2f_data.invln2;
    vfloat64m4_t z=__riscv_vfwcvt_f_f_v_f64m4(x,vl);
    vfloat64m4_t k=__riscv_vfmacc_vf_f64m4(__riscv_vfmv_v_f_f64m4(shift,vl),scale,z,vl);
    vuint64m4_t bits=__riscv_vreinterpret_v_f64m4_u64m4(k);
    vuint64m4_t index=__riscv_vsll_vx_u64m4(__riscv_vand_vx_u64m4(bits,31,vl),3,vl);
    vuint64m4_t power=__riscv_vluxei64_v_u64m4(__exp2f_data.table,index,vl);
    power=__riscv_vadd_vv_u64m4(power,__riscv_vsll_vx_u64m4(bits,47,vl),vl);
    vfloat64m4_t r=__riscv_vfmsac_vf_f64m4(__riscv_vfsub_vf_f64m4(k,shift,vl),scale,z,vl);
    vfloat64m4_t a=__riscv_vfmacc_vf_f64m4(__riscv_vfmv_v_f_f64m4(p[1],vl),p[0],r,vl);
    vfloat64m4_t b=__riscv_vfmacc_vf_f64m4(__riscv_vfmv_v_f_f64m4(1.0,vl),p[2],r,vl);
    vfloat64m4_t t=__riscv_vfmacc_vv_f64m4(b,a,__riscv_vfmul_vv_f64m4(r,r,vl),vl);
    return __riscv_vfncvt_f_f_w_f32m2(__riscv_vfmul_vv_f64m4(t,__riscv_vreinterpret_v_u64m4_f64m4(power),vl),vl);
}
#ifdef SOFT20
static inline void softmax20(float *scores,int n,float maximum){
    float total=0;
    for(int t=0;t<n;){
        size_t vl=__riscv_vsetvl_e32m2(n-t);
        vfloat32m2_t x=__riscv_vfrsub_vf_f32m2(__riscv_vle32_v_f32m2(scores+t,vl),maximum,vl);
        if(__riscv_vfirst_m_b16(__riscv_vmfgt_vf_f32m2_b16(x,80.0f,vl),vl)>=0){
            for(size_t j=t;j<t+vl;j++)scores[j]=expf(scores[j]-maximum);
        }else{
            __riscv_vse32_v_f32m2(scores+t,exp_negative20(x,vl),vl);
        }
        t+=vl;
    }
    for(int t=0;t<n;t++)total+=scores[t];
    for(int t=0;t<n;){
        size_t vl=__riscv_vsetvl_e32m4(n-t);
        __riscv_vse32_v_f32m4(scores+t,__riscv_vfdiv_vf_f32m4(__riscv_vle32_v_f32m4(scores+t,vl),total,vl),vl);
        t+=vl;
    }
}
#endif
static inline void silu20(float *g,const float *u,int n){
#ifdef FULL_Q8_BOS20
    typedef int step_t;
#else
    typedef size_t step_t;
#endif
    for(int i=0;i<n;){
        size_t vl=__riscv_vsetvl_e32m2(n-i);
        vfloat32m2_t x=__riscv_vle32_v_f32m2(g+i,vl);
        if(__riscv_vfirst_m_b16(__riscv_vmfgt_vf_f32m2_b16(__riscv_vfabs_v_f32m2(x,vl),80.0f,vl),vl)>=0){
            for(size_t j=i;j<i+vl;j++)g[j]=(g[j]*(1.0f/(1.0f+expf(-g[j]))))*u[j];
            i+=(step_t)vl;
            continue;
        }
        vfloat32m2_t e=exp_negative20(x,vl);
        vfloat32m2_t inv=__riscv_vfrdiv_vf_f32m2(__riscv_vfadd_vf_f32m2(e,1.0f,vl),1.0f,vl);
        __riscv_vse32_v_f32m2(g+i,__riscv_vfmul_vv_f32m2(__riscv_vfmul_vv_f32m2(x,inv,vl),__riscv_vle32_v_f32m2(u+i,vl),vl),vl);
        i+=(step_t)vl;
    }
}
