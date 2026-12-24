.text
.balign 4
.global encode32
encode32:
    # Use the same two FP32 divisions and round-to-nearest-even as the scalar code.
    li t0,32
    vsetvli zero,t0,e32,m8,ta,ma
    vle32.v v0,(a0)
    vfabs.v v8,v0
    vmv.v.i v16,0
    vfredmax.vs v16,v8,v16
    vfmv.f.s fa0,v16
    fmv.w.x ft0,zero
    feq.s t1,fa0,ft0
    bnez t1,1f
    li t1,127
    fcvt.s.w ft0,t1
    fdiv.s ft0,ft0,fa0
1:
    vfmul.vf v0,v0,ft0
    vfcvt.x.f.v v8,v0
    vsetvli zero,t0,e16,m4,ta,ma
    vnsra.wi v16,v8,0
    vsetvli zero,t0,e8,m2,ta,ma
    vnsra.wi v0,v16,0
    vse8.v v0,(a1)
    ret

# Three query heads use the same key head. Keep the scalar summation order.
.balign 4
.global scores3
scores3:
    vsetivli zero,16,e32,m4,ta,ma
    li t4,46080
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a0
    mv t1,a1
    li t2,4
2:
    vle32.v v0,(t1)
    vle32.v v4,(t0)
    addi t3,t0,256
    vle32.v v8,(t3)
    addi t3,t0,512
    vle32.v v12,(t3)
    vfmul.vv v4,v4,v0
    vfmul.vv v8,v8,v0
    vfmul.vv v12,v12,v0
    vfredosum.vs v16,v4,v16
    vfredosum.vs v20,v8,v20
    vfredosum.vs v24,v12,v24
    addi t2,t2,-1
    addi t0,t0,64
    addi t1,t1,64
    bnez t2,2b
    vfmv.f.s ft0,v16
    vfmv.f.s ft1,v20
    vfmv.f.s ft2,v24
    fsw ft0,0(a2)
    fsw ft1,4(a2)
    fsw ft2,8(a2)
    add a1,a1,t4
    addi a2,a2,12
    addi a3,a3,-1
    bnez a3,1b
    ret

# Keep one strip of three outputs in registers. One load of V feeds all three.
.balign 4
.global values3
values3:
    vsetivli zero,16,e32,m4,ta,ma
    li t4,46080
    li t5,4
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a1
    mv t1,a2
    mv t2,a3
2:
    vle32.v v0,(t0)
    flw ft0,0(t1)
    flw ft1,4(t1)
    flw ft2,8(t1)
    vfmul.vf v4,v0,ft0
    vfmul.vf v8,v0,ft1
    vfmul.vf v12,v0,ft2
    vfadd.vv v16,v16,v4
    vfadd.vv v20,v20,v8
    vfadd.vv v24,v24,v12
    add t0,t0,t4
    addi t1,t1,12
    addi t2,t2,-1
    bnez t2,2b
    vse32.v v16,(a0)
    addi t3,a0,256
    vse32.v v20,(t3)
    addi t3,a0,512
    vse32.v v24,(t3)
    addi a1,a1,64
    addi a0,a0,64
    addi t5,t5,-1
    bnez t5,1b
    ret
