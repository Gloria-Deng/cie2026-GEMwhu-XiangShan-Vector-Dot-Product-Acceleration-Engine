.text
.balign 4
.global all8
all8:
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
3:
mv t0,a1
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
vfmul.vf v25,v24,ft0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
vfmul.vf v26,v24,ft1
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
vfmul.vf v27,v24,ft2
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
vfmul.vf v28,v24,ft3
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
vfmul.vf v29,v24,ft4
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
vfmul.vf v30,v24,ft5
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
vfmul.vf v31,v24,ft6
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
vfmul.vf v25,v24,ft7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
vfmul.vf v25,v24,ft8
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
vfmul.vf v26,v24,ft9
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
vfmul.vf v27,v24,ft10
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
vfmul.vf v28,v24,ft11
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
vfmul.vf v29,v24,fa0
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
vfmul.vf v30,v24,fa1
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
vfmul.vf v31,v24,fa2
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
vfmul.vf v25,v24,fa3
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
vfmul.vf v25,v24,fa4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
vfmul.vf v26,v24,fa5
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
vfmul.vf v27,v24,fa6
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,76(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,80(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,84(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,88(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,92(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
flw fa7,96(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
flw fa7,100(a3)
vfmul.vf v26,v24,fa7
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
flw fa7,104(a3)
vfmul.vf v27,v24,fa7
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,108(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,112(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,116(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,120(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,124(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
flw fa7,128(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
flw fa7,132(a3)
vfmul.vf v26,v24,fa7
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
flw fa7,136(a3)
vfmul.vf v27,v24,fa7
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,140(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,144(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,148(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,152(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,156(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
flw fa7,160(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
flw fa7,164(a3)
vfmul.vf v26,v24,fa7
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
flw fa7,168(a3)
vfmul.vf v27,v24,fa7
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,172(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,176(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,180(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,184(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,188(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
flw fa7,192(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
flw fa7,196(a3)
vfmul.vf v26,v24,fa7
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
flw fa7,200(a3)
vfmul.vf v27,v24,fa7
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,204(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,208(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,212(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,216(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,220(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x0,x26
.insn r 0x0b,2,25,x18,x0,x28
.insn r 0x0b,2,25,x19,x0,x30
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x1,x26
.insn r 0x0b,2,19,x18,x1,x28
.insn r 0x0b,2,19,x19,x1,x30
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x2,x26
.insn r 0x0b,2,21,x18,x2,x28
.insn r 0x0b,2,21,x19,x2,x30
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x3,x26
.insn r 0x0b,2,23,x18,x3,x28
.insn r 0x0b,2,23,x19,x3,x30
.insn r 0x0b,2,17,x16,x4,x25
.insn r 0x0b,2,17,x17,x4,x27
.insn r 0x0b,2,17,x18,x4,x29
.insn r 0x0b,2,17,x19,x4,x31
.insn r 0x0b,2,19,x16,x5,x25
.insn r 0x0b,2,19,x17,x5,x27
.insn r 0x0b,2,19,x18,x5,x29
.insn r 0x0b,2,19,x19,x5,x31
.insn r 0x0b,2,21,x16,x6,x25
.insn r 0x0b,2,21,x17,x6,x27
.insn r 0x0b,2,21,x18,x6,x29
.insn r 0x0b,2,21,x19,x6,x31
.insn r 0x0b,2,23,x16,x7,x25
.insn r 0x0b,2,23,x17,x7,x27
.insn r 0x0b,2,23,x18,x7,x29
.insn r 0x0b,2,23,x19,x7,x31
vl8re8.v v24,(t0)
addi t0,t0,128
.insn r 0x0b,2,25,x20,x0,x24
.insn r 0x0b,2,25,x21,x0,x26
.insn r 0x0b,2,25,x22,x0,x28
.insn r 0x0b,2,25,x23,x0,x30
.insn r 0x0b,2,19,x20,x1,x24
.insn r 0x0b,2,19,x21,x1,x26
.insn r 0x0b,2,19,x22,x1,x28
.insn r 0x0b,2,19,x23,x1,x30
.insn r 0x0b,2,21,x20,x2,x24
.insn r 0x0b,2,21,x21,x2,x26
.insn r 0x0b,2,21,x22,x2,x28
.insn r 0x0b,2,21,x23,x2,x30
.insn r 0x0b,2,23,x20,x3,x24
.insn r 0x0b,2,23,x21,x3,x26
.insn r 0x0b,2,23,x22,x3,x28
.insn r 0x0b,2,23,x23,x3,x30
.insn r 0x0b,2,17,x20,x4,x25
.insn r 0x0b,2,17,x21,x4,x27
.insn r 0x0b,2,17,x22,x4,x29
.insn r 0x0b,2,17,x23,x4,x31
.insn r 0x0b,2,19,x20,x5,x25
.insn r 0x0b,2,19,x21,x5,x27
.insn r 0x0b,2,19,x22,x5,x29
.insn r 0x0b,2,19,x23,x5,x31
.insn r 0x0b,2,21,x20,x6,x25
.insn r 0x0b,2,21,x21,x6,x27
.insn r 0x0b,2,21,x22,x6,x29
.insn r 0x0b,2,21,x23,x6,x31
.insn r 0x0b,2,23,x20,x7,x25
.insn r 0x0b,2,23,x21,x7,x27
.insn r 0x0b,2,23,x22,x7,x29
.insn r 0x0b,2,23,x23,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle16.v v25,(a2)
addi a2,a2,8
vzext.vf2 v24,v25
vsll.vi v24,v24,13
vadd.vx v24,v24,t1
flw fa7,224(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v25
vfadd.vv v8,v8,v16
flw fa7,228(a3)
vfmul.vf v26,v24,fa7
vfcvt.f.x.v v17,v17
vfmul.vv v17,v17,v26
vfadd.vv v9,v9,v17
flw fa7,232(a3)
vfmul.vf v27,v24,fa7
vfcvt.f.x.v v18,v18
vfmul.vv v18,v18,v27
vfadd.vv v10,v10,v18
flw fa7,236(a3)
vfmul.vf v28,v24,fa7
vfcvt.f.x.v v19,v19
vfmul.vv v19,v19,v28
vfadd.vv v11,v11,v19
flw fa7,240(a3)
vfmul.vf v29,v24,fa7
vfcvt.f.x.v v20,v20
vfmul.vv v20,v20,v29
vfadd.vv v12,v12,v20
flw fa7,244(a3)
vfmul.vf v30,v24,fa7
vfcvt.f.x.v v21,v21
vfmul.vv v21,v21,v30
vfadd.vv v13,v13,v21
flw fa7,248(a3)
vfmul.vf v31,v24,fa7
vfcvt.f.x.v v22,v22
vfmul.vv v22,v22,v31
vfadd.vv v14,v14,v22
flw fa7,252(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v23,v23
vfmul.vv v23,v23,v25
vfadd.vv v15,v15,v23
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
addi a4,a4,16
addi t3,t3,-1
beqz t3,4f
j 1b
4:
ret

.section .weights,"a",@progbits
.balign 64
.global count27
count27: .long 8
.balign 64
.global weights
weights: .incbin "stripe"
.balign 64
.global inputs
inputs: .incbin "input",0,6528
.balign 64
.global qkv_scale
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
.balign 64
.global expected27
expected27: .incbin "output",0,9216
