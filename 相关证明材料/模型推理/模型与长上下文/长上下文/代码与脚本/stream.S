.text
.balign 4
.global key_tiles21
# 16 adjacent times, three independent dot products. Each lane sums channels in order.
key_tiles21:
1:
    li t0,16
    bge a4,t0,2f
    mv t0,a4
2:
    vsetvli zero,t0,e32,m4,ta,ma
    vle32.v v4,(a2)
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a0
    li t1,64
3:
    vle8.v v0,(a1)
    flw ft0,0(t0)
    flw ft1,256(t0)
    flw ft2,512(t0)
    vsext.vf4 v8,v0
    vfcvt.f.x.v v8,v8
    vfmul.vv v8,v8,v4
    vfmul.vf v12,v8,ft0
    vfadd.vv v16,v16,v12
    vfmul.vf v12,v8,ft1
    vfadd.vv v20,v20,v12
    vfmul.vf v12,v8,ft2
    vfadd.vv v24,v24,v12
    addi t0,t0,4
    addi a1,a1,16
    addi t1,t1,-1
    bnez t1,3b
    vse32.v v16,(a3)
    add t0,a3,a5
    vse32.v v20,(t0)
    add t0,t0,a5
    vse32.v v24,(t0)
    addi a2,a2,64
    addi a3,a3,64
    addi a4,a4,-16
    bgtz a4,1b
    ret

.balign 4
.global value_tiles21
# Keep a 16-component strip per query head. Share one dequantized V across three heads.
value_tiles21:
    vsetivli zero,16,e32,m4,ta,ma
    li t6,4
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a1
    mv t1,a2
    mv t2,a3
    add t3,a3,a5
    add t4,t3,a5
    mv t5,a4
2:
    vle8.v v0,(t0)
    flw ft0,0(t1)
    flw ft1,0(t2)
    flw ft2,0(t3)
    flw ft3,0(t4)
    vsext.vf4 v8,v0
    vfcvt.f.x.v v8,v8
    vfmul.vf v8,v8,ft0
    vfmul.vf v12,v8,ft1
    vfadd.vv v16,v16,v12
    vfmul.vf v12,v8,ft2
    vfadd.vv v20,v20,v12
    vfmul.vf v12,v8,ft3
    vfadd.vv v24,v24,v12
    addi t0,t0,64
    addi t1,t1,4
    addi t2,t2,4
    addi t3,t3,4
    addi t4,t4,4
    addi t5,t5,-1
    bnez t5,2b
    vse32.v v16,(a0)
    addi t0,a0,256
    vse32.v v20,(t0)
    addi t0,a0,512
    vse32.v v24,(t0)
    addi a0,a0,64
    addi a1,a1,16
    addi t6,t6,-1
    bnez t6,1b
    ret
