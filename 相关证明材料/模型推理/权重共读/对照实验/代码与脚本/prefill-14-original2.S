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
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,0(a4)
flw ft1,4(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,8(a4)
flw ft1,12(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,16(a4)
flw ft1,20(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,24(a4)
flw ft1,28(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,32(a4)
flw ft1,36(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,40(a4)
flw ft1,44(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,48(a4)
flw ft1,52(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,56(a4)
flw ft1,60(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,64(a4)
flw ft1,68(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,72(a4)
flw ft1,76(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,80(a4)
flw ft1,84(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,88(a4)
flw ft1,92(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,96(a4)
flw ft1,100(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,104(a4)
flw ft1,108(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,112(a4)
flw ft1,116(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,120(a4)
flw ft1,124(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,128(a4)
flw ft1,132(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,136(a4)
flw ft1,140(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vse32.v v12,(a5)
add t1,a5,t3
vse32.v v13,(t1)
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
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,0(a4)
flw ft1,4(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,8(a4)
flw ft1,12(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,16(a4)
flw ft1,20(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,24(a4)
flw ft1,28(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,32(a4)
flw ft1,36(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,40(a4)
flw ft1,44(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,48(a4)
flw ft1,52(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,56(a4)
flw ft1,60(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,64(a4)
flw ft1,68(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,72(a4)
flw ft1,76(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,80(a4)
flw ft1,84(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,88(a4)
flw ft1,92(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,96(a4)
flw ft1,100(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,104(a4)
flw ft1,108(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,112(a4)
flw ft1,116(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,120(a4)
flw ft1,124(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,128(a4)
flw ft1,132(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,136(a4)
flw ft1,140(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,144(a4)
flw ft1,148(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,152(a4)
flw ft1,156(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,160(a4)
flw ft1,164(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,168(a4)
flw ft1,172(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,176(a4)
flw ft1,180(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,184(a4)
flw ft1,188(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,192(a4)
flw ft1,196(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,200(a4)
flw ft1,204(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,208(a4)
flw ft1,212(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,216(a4)
flw ft1,220(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,224(a4)
flw ft1,228(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,232(a4)
flw ft1,236(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,240(a4)
flw ft1,244(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,248(a4)
flw ft1,252(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,256(a4)
flw ft1,260(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,264(a4)
flw ft1,268(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,272(a4)
flw ft1,276(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,280(a4)
flw ft1,284(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,288(a4)
flw ft1,292(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,296(a4)
flw ft1,300(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,304(a4)
flw ft1,308(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,312(a4)
flw ft1,316(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,320(a4)
flw ft1,324(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,328(a4)
flw ft1,332(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,336(a4)
flw ft1,340(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,344(a4)
flw ft1,348(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,352(a4)
flw ft1,356(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,360(a4)
flw ft1,364(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,368(a4)
flw ft1,372(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
ori zero,a0,513
vle16.v v25,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vl4re8.v v16,(t0)
addi t0,t0,64
vluxei16.v v24,(a2),v25
flw ft0,376(a4)
flw ft1,380(a4)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,25,x9,x0,x18
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x8,x7,x17
.insn r 0x0b,2,23,x9,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v26,v24,ft0
vfmul.vf v27,v24,ft1
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vv v8,v8,v26
vfmul.vv v9,v9,v27
vfadd.vv v12,v12,v8
vfadd.vv v13,v13,v9
vse32.v v12,(a5)
add t1,a5,t3
vse32.v v13,(t1)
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
