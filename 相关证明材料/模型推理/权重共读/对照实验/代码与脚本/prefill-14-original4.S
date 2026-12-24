.text
.balign 4
.global share18
share18:
vsetivli zero,4,e32,m1,ta,ma
li t2,64
li t3,6144
1:
mv t0,a3
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,16(a4)
flw ft1,20(a4)
flw ft2,24(a4)
flw ft3,28(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,32(a4)
flw ft1,36(a4)
flw ft2,40(a4)
flw ft3,44(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,48(a4)
flw ft1,52(a4)
flw ft2,56(a4)
flw ft3,60(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,64(a4)
flw ft1,68(a4)
flw ft2,72(a4)
flw ft3,76(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,80(a4)
flw ft1,84(a4)
flw ft2,88(a4)
flw ft3,92(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,96(a4)
flw ft1,100(a4)
flw ft2,104(a4)
flw ft3,108(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,112(a4)
flw ft1,116(a4)
flw ft2,120(a4)
flw ft3,124(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,128(a4)
flw ft1,132(a4)
flw ft2,136(a4)
flw ft3,140(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,144(a4)
flw ft1,148(a4)
flw ft2,152(a4)
flw ft3,156(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,160(a4)
flw ft1,164(a4)
flw ft2,168(a4)
flw ft3,172(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,176(a4)
flw ft1,180(a4)
flw ft2,184(a4)
flw ft3,188(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,192(a4)
flw ft1,196(a4)
flw ft2,200(a4)
flw ft3,204(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,208(a4)
flw ft1,212(a4)
flw ft2,216(a4)
flw ft3,220(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,224(a4)
flw ft1,228(a4)
flw ft2,232(a4)
flw ft3,236(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,240(a4)
flw ft1,244(a4)
flw ft2,248(a4)
flw ft3,252(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,256(a4)
flw ft1,260(a4)
flw ft2,264(a4)
flw ft3,268(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,272(a4)
flw ft1,276(a4)
flw ft2,280(a4)
flw ft3,284(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
vse32.v v12,(a5)
add t1,a5,t3
vse32.v v13,(t1)
add t1,t1,t3
vse32.v v14,(t1)
add t1,t1,t3
vse32.v v15,(t1)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.balign 4
.global share48
share48:
vsetivli zero,4,e32,m1,ta,ma
li t2,64
li t3,6144
1:
mv t0,a3
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,16(a4)
flw ft1,20(a4)
flw ft2,24(a4)
flw ft3,28(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,32(a4)
flw ft1,36(a4)
flw ft2,40(a4)
flw ft3,44(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,48(a4)
flw ft1,52(a4)
flw ft2,56(a4)
flw ft3,60(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,64(a4)
flw ft1,68(a4)
flw ft2,72(a4)
flw ft3,76(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,80(a4)
flw ft1,84(a4)
flw ft2,88(a4)
flw ft3,92(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,96(a4)
flw ft1,100(a4)
flw ft2,104(a4)
flw ft3,108(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,112(a4)
flw ft1,116(a4)
flw ft2,120(a4)
flw ft3,124(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,128(a4)
flw ft1,132(a4)
flw ft2,136(a4)
flw ft3,140(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,144(a4)
flw ft1,148(a4)
flw ft2,152(a4)
flw ft3,156(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,160(a4)
flw ft1,164(a4)
flw ft2,168(a4)
flw ft3,172(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,176(a4)
flw ft1,180(a4)
flw ft2,184(a4)
flw ft3,188(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,192(a4)
flw ft1,196(a4)
flw ft2,200(a4)
flw ft3,204(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,208(a4)
flw ft1,212(a4)
flw ft2,216(a4)
flw ft3,220(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,224(a4)
flw ft1,228(a4)
flw ft2,232(a4)
flw ft3,236(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,240(a4)
flw ft1,244(a4)
flw ft2,248(a4)
flw ft3,252(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,256(a4)
flw ft1,260(a4)
flw ft2,264(a4)
flw ft3,268(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,272(a4)
flw ft1,276(a4)
flw ft2,280(a4)
flw ft3,284(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,288(a4)
flw ft1,292(a4)
flw ft2,296(a4)
flw ft3,300(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,304(a4)
flw ft1,308(a4)
flw ft2,312(a4)
flw ft3,316(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,320(a4)
flw ft1,324(a4)
flw ft2,328(a4)
flw ft3,332(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,336(a4)
flw ft1,340(a4)
flw ft2,344(a4)
flw ft3,348(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,352(a4)
flw ft1,356(a4)
flw ft2,360(a4)
flw ft3,364(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,368(a4)
flw ft1,372(a4)
flw ft2,376(a4)
flw ft3,380(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,384(a4)
flw ft1,388(a4)
flw ft2,392(a4)
flw ft3,396(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,400(a4)
flw ft1,404(a4)
flw ft2,408(a4)
flw ft3,412(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,416(a4)
flw ft1,420(a4)
flw ft2,424(a4)
flw ft3,428(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,432(a4)
flw ft1,436(a4)
flw ft2,440(a4)
flw ft3,444(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,448(a4)
flw ft1,452(a4)
flw ft2,456(a4)
flw ft3,460(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,464(a4)
flw ft1,468(a4)
flw ft2,472(a4)
flw ft3,476(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,480(a4)
flw ft1,484(a4)
flw ft2,488(a4)
flw ft3,492(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,496(a4)
flw ft1,500(a4)
flw ft2,504(a4)
flw ft3,508(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,512(a4)
flw ft1,516(a4)
flw ft2,520(a4)
flw ft3,524(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,528(a4)
flw ft1,532(a4)
flw ft2,536(a4)
flw ft3,540(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,544(a4)
flw ft1,548(a4)
flw ft2,552(a4)
flw ft3,556(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,560(a4)
flw ft1,564(a4)
flw ft2,568(a4)
flw ft3,572(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,576(a4)
flw ft1,580(a4)
flw ft2,584(a4)
flw ft3,588(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,592(a4)
flw ft1,596(a4)
flw ft2,600(a4)
flw ft3,604(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,608(a4)
flw ft1,612(a4)
flw ft2,616(a4)
flw ft3,620(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,624(a4)
flw ft1,628(a4)
flw ft2,632(a4)
flw ft3,636(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,640(a4)
flw ft1,644(a4)
flw ft2,648(a4)
flw ft3,652(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,656(a4)
flw ft1,660(a4)
flw ft2,664(a4)
flw ft3,668(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,672(a4)
flw ft1,676(a4)
flw ft2,680(a4)
flw ft3,684(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,688(a4)
flw ft1,692(a4)
flw ft2,696(a4)
flw ft3,700(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,704(a4)
flw ft1,708(a4)
flw ft2,712(a4)
flw ft3,716(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,720(a4)
flw ft1,724(a4)
flw ft2,728(a4)
flw ft3,732(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,736(a4)
flw ft1,740(a4)
flw ft2,744(a4)
flw ft3,748(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl8re8.v v16,(t0)
addi t0,t0,128
vluxei16.v v24,(a2),v25
flw ft0,752(a4)
flw ft1,756(a4)
flw ft2,760(a4)
flw ft3,764(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,25,x10,x0,x20
.insn r 0x0b,2,25,x11,x0,x22
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
.insn r 0x0b,2,23,x10,x7,x21
.insn r 0x0b,2,23,x11,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfmul.vf v28,v24,ft2
vfmul.vf v29,v24,ft3
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfcvt.f.x.v v10,v10
vfcvt.f.x.v v11,v11
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfmul.vv v10,v10,v28
vfmul.vv v11,v11,v29
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vfadd.vv v14,v14,v10
vfadd.vv v15,v15,v11
vse32.v v12,(a5)
add t1,a5,t3
vse32.v v13,(t1)
add t1,t1,t3
vse32.v v14,(t1)
add t1,t1,t3
vse32.v v15,(t1)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"aw",@nobits
.global part_input
.balign 64
part_input: .space 9216
.global part_output
.balign 64
part_output: .space 9216
.global part_past
.balign 64
part_past: .space 3072
.global part_kv
.balign 64
part_kv: .space 6144
.global norms
.balign 64
norms: .space 140544
.global angles
.balign 64
angles: .space 65536
.global scales4
.balign 64
scales4: .space 45388
.global matrix4
.balign 64
matrix4: .space 1769472
.global index4
.balign 64
index4: .space 221184
