.text
.balign 4
.global softmax21
# void softmax21(float *scores, size_t length, const float *coefficients)
# Do not fuse a multiply with the following add. Preserve each FP32 rounding point.
softmax21:
    load_exp21
    mv t0,a0
    mv t1,a1
    vsetivli zero,1,e32,m4,ta,ma
    vfmv.s.f v16,ft0
1:
    vsetvli t2,t1,e32,m4,ta,ma
    vle32.v v4,(t0)
    vfmul.vf v4,v4,ft1
    vfredmax.vs v16,v4,v16
    vse32.v v4,(t0)
    sub t1,t1,t2
    slli t2,t2,2
    add t0,t0,t2
    bnez t1,1b
    vfmv.f.s fa0,v16
    vmv.v.i v16,0
    mv t0,a0
    mv t1,a1
2:
    vsetvli t2,t1,e32,m4,ta,ma
    vle32.v v4,(t0)
    vfsub.vf v4,v4,fa0
    expneg21
    vfredosum.vs v16,v8,v16
    vse32.v v8,(t0)
    sub t1,t1,t2
    slli t2,t2,2
    add t0,t0,t2
    bnez t1,2b
    vfmv.f.s fa0,v16
    fdiv.s fa0,fa1,fa0
3:
    vsetvli t2,a1,e32,m4,ta,ma
    vle32.v v4,(a0)
    vfmul.vf v4,v4,fa0
    vse32.v v4,(a0)
    sub a1,a1,t2
    slli t2,t2,2
    add a0,a0,t2
    bnez a1,3b
    ret
