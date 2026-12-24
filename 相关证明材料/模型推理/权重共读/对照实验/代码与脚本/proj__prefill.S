.text
.globl prefill4
prefill4:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
li t2,3456
li t3,216
add a5,a4,t2
add a6,a5,t2
add a7,a6,t2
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
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,0
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,128
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,256
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,384
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,512
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,76(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,640
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,80(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,84(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,88(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,92(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,768
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,96(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,100(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,104(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,108(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,896
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,112(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,116(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,120(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,124(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,1024
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,128(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,132(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,136(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,140(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
vse32.v v14,(a6)
addi a6,a6,16
vse32.v v15,(a7)
addi a7,a7,16
addi t3,t3,-1
bnez t3,1b
ret

.section .weights,"a",@progbits
.balign 64
.global weights,input,lut,expected
weights: .incbin "weights"
lut: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
input: .incbin "input"
.balign 64
expected: .incbin "answer"
