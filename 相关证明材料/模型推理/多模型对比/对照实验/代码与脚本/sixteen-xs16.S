.text
.balign 4
.global many16
many16:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
li t2,1152
li t3,72
flw ft0,0(a3)
flw ft1,4(a3)
flw ft2,8(a3)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
flw fa4,64(a3)
flw fa5,68(a3)
flw fa6,72(a3)
1:
mv t0,a4
bnez a5,2f
vmv.v.i v8,0
vmv.v.i v9,0
vmv.v.i v10,0
vmv.v.i v11,0
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
vmv.v.i v16,0
vmv.v.i v17,0
vmv.v.i v18,0
vmv.v.i v19,0
vmv.v.i v20,0
vmv.v.i v21,0
vmv.v.i v22,0
vmv.v.i v23,0
j 3f
2:
vle32.v v8,(t0)
add t0,t0,t2
vle32.v v9,(t0)
add t0,t0,t2
vle32.v v10,(t0)
add t0,t0,t2
vle32.v v11,(t0)
add t0,t0,t2
vle32.v v12,(t0)
add t0,t0,t2
vle32.v v13,(t0)
add t0,t0,t2
vle32.v v14,(t0)
add t0,t0,t2
vle32.v v15,(t0)
add t0,t0,t2
vle32.v v16,(t0)
add t0,t0,t2
vle32.v v17,(t0)
add t0,t0,t2
vle32.v v18,(t0)
add t0,t0,t2
vle32.v v19,(t0)
add t0,t0,t2
vle32.v v20,(t0)
add t0,t0,t2
vle32.v v21,(t0)
add t0,t0,t2
vle32.v v22,(t0)
add t0,t0,t2
vle32.v v23,(t0)
3:
mv t0,a1
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft0
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
vfmul.vf v27,v26,ft1
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft2
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
vfmul.vf v27,v26,ft3
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft4
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
vfmul.vf v27,v26,ft5
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft6
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
vfmul.vf v27,v26,ft7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft8
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
vfmul.vf v27,v26,ft9
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,ft10
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
vfmul.vf v27,v26,ft11
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,fa0
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
vfmul.vf v27,v26,fa1
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,fa2
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
vfmul.vf v27,v26,fa3
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,fa4
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
vfmul.vf v27,v26,fa5
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v27,v26,fa6
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,76(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,80(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,84(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,88(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,92(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,96(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,100(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,104(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,108(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,112(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,116(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,120(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,124(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,128(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,132(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,136(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,140(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,144(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,148(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,152(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,156(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,160(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,164(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,168(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,172(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,176(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,180(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,184(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,188(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,192(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,196(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,200(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,204(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,208(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,212(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,216(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,220(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,224(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,228(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,232(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,236(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,240(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,244(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,248(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,252(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,256(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,260(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,264(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,268(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,272(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,276(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,280(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,284(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,288(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,292(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,296(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,300(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,304(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,308(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,312(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,316(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,320(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,324(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,328(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,332(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,336(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,340(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,344(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,348(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,352(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,356(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,360(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,364(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,368(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,372(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,376(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,380(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,384(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,388(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,392(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,396(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,400(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,404(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,408(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,412(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,416(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,420(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,424(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,428(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,432(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,436(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,440(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,444(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v27,(a2)
addi a2,a2,8
vzext.vf2 v26,v27
vsll.vi v26,v26,13
vadd.vx v26,v26,t1
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,448(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v8,v8,v24
flw fa7,452(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v9,v9,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,456(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v10,v10,v24
flw fa7,460(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v11,v11,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,464(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v12,v12,v24
flw fa7,468(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v13,v13,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,472(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v14,v14,v24
flw fa7,476(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v15,v15,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,480(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v16,v16,v24
flw fa7,484(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v17,v17,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,488(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v18,v18,v24
flw fa7,492(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v19,v19,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,496(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v20,v20,v24
flw fa7,500(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v21,v21,v25
vl4re8.v v28,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x24,x0,x28
.insn r 0x0b,2,25,x25,x0,x30
.insn r 0x0b,2,19,x24,x1,x28
.insn r 0x0b,2,19,x25,x1,x30
.insn r 0x0b,2,21,x24,x2,x28
.insn r 0x0b,2,21,x25,x2,x30
.insn r 0x0b,2,23,x24,x3,x28
.insn r 0x0b,2,23,x25,x3,x30
.insn r 0x0b,2,17,x24,x4,x29
.insn r 0x0b,2,17,x25,x4,x31
.insn r 0x0b,2,19,x24,x5,x29
.insn r 0x0b,2,19,x25,x5,x31
.insn r 0x0b,2,21,x24,x6,x29
.insn r 0x0b,2,21,x25,x6,x31
.insn r 0x0b,2,23,x24,x7,x29
.insn r 0x0b,2,23,x25,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,504(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v24,v24
vfmul.vv v24,v24,v27
vfadd.vv v22,v22,v24
flw fa7,508(a3)
vfmul.vf v27,v26,fa7
vfcvt.f.x.v v25,v25
vfmul.vv v25,v25,v27
vfadd.vv v23,v23,v25
mv t0,a4
vse32.v v8,(t0)
add t0,t0,t2
vse32.v v9,(t0)
add t0,t0,t2
vse32.v v10,(t0)
add t0,t0,t2
vse32.v v11,(t0)
add t0,t0,t2
vse32.v v12,(t0)
add t0,t0,t2
vse32.v v13,(t0)
add t0,t0,t2
vse32.v v14,(t0)
add t0,t0,t2
vse32.v v15,(t0)
add t0,t0,t2
vse32.v v16,(t0)
add t0,t0,t2
vse32.v v17,(t0)
add t0,t0,t2
vse32.v v18,(t0)
add t0,t0,t2
vse32.v v19,(t0)
add t0,t0,t2
vse32.v v20,(t0)
add t0,t0,t2
vse32.v v21,(t0)
add t0,t0,t2
vse32.v v22,(t0)
add t0,t0,t2
vse32.v v23,(t0)
addi a4,a4,16
addi t3,t3,-1
beqz t3,4f
j 1b
4:
ret

.section .weights,"a",@progbits
.balign 64
.global count27
count27: .long 16
.balign 64
.global weights
weights: .incbin "stripe"
.balign 64
.global inputs
inputs: .incbin "input",0,13056
.balign 64
.global qkv_scale
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
.balign 64
.global expected27
expected27: .incbin "output",0,18432
