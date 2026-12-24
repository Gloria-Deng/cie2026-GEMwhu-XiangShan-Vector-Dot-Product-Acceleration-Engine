.text
.balign 4
.global four18
four18:
vsetivli zero,4,e32,m1,ta,ma
li t2,64
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
flw ft4,16(a4)
flw ft5,20(a4)
flw ft6,24(a4)
flw ft7,28(a4)
flw ft8,32(a4)
flw ft9,36(a4)
flw ft10,40(a4)
flw ft11,44(a4)
flw fa0,48(a4)
flw fa1,52(a4)
flw fa2,56(a4)
flw fa3,60(a4)
flw fa4,64(a4)
flw fa5,68(a4)
addi t0,a3,2
vl2re8.v v12,(t0)
addi t0,a3,36
vl2re8.v v14,(t0)
addi t0,a3,70
vl2re8.v v16,(t0)
addi t0,a3,104
vl2re8.v v18,(t0)
addi t0,a3,138
vl2re8.v v20,(t0)
addi t0,a3,172
vl2re8.v v22,(t0)
addi t0,a3,206
vl2re8.v v24,(t0)
addi t0,a3,240
vl2re8.v v26,(t0)
addi t0,a3,274
vl2re8.v v28,(t0)
1:
vmv.v.i v10,0
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x12
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,19,x8,x5,x13
.insn r 0x0b,2,21,x8,x6,x13
.insn r 0x0b,2,23,x8,x7,x13
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x14
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,17,x8,x4,x15
.insn r 0x0b,2,19,x8,x5,x15
.insn r 0x0b,2,21,x8,x6,x15
.insn r 0x0b,2,23,x8,x7,x15
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,23,x8,x7,x17
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,23,x8,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x20
.insn r 0x0b,2,19,x8,x1,x20
.insn r 0x0b,2,21,x8,x2,x20
.insn r 0x0b,2,23,x8,x3,x20
.insn r 0x0b,2,17,x8,x4,x21
.insn r 0x0b,2,19,x8,x5,x21
.insn r 0x0b,2,21,x8,x6,x21
.insn r 0x0b,2,23,x8,x7,x21
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x22
.insn r 0x0b,2,19,x8,x1,x22
.insn r 0x0b,2,21,x8,x2,x22
.insn r 0x0b,2,23,x8,x3,x22
.insn r 0x0b,2,17,x8,x4,x23
.insn r 0x0b,2,19,x8,x5,x23
.insn r 0x0b,2,21,x8,x6,x23
.insn r 0x0b,2,23,x8,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,23,x8,x7,x25
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x26
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,19,x8,x5,x27
.insn r 0x0b,2,21,x8,x6,x27
.insn r 0x0b,2,23,x8,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x28
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,17,x8,x4,x29
.insn r 0x0b,2,19,x8,x5,x29
.insn r 0x0b,2,21,x8,x6,x29
.insn r 0x0b,2,23,x8,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,308
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft9
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,342
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,376
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft11
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,410
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,444
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,478
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,512
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,546
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,580
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vse32.v v10,(a5)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.balign 4
.global four48
four48:
vsetivli zero,4,e32,m1,ta,ma
li t2,64
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
flw ft4,16(a4)
flw ft5,20(a4)
flw ft6,24(a4)
flw ft7,28(a4)
flw ft8,32(a4)
flw ft9,36(a4)
flw ft10,40(a4)
flw ft11,44(a4)
flw fa0,48(a4)
flw fa1,52(a4)
flw fa2,56(a4)
flw fa3,60(a4)
flw fa4,64(a4)
flw fa5,68(a4)
addi t0,a3,2
vl2re8.v v12,(t0)
addi t0,a3,36
vl2re8.v v14,(t0)
addi t0,a3,70
vl2re8.v v16,(t0)
addi t0,a3,104
vl2re8.v v18,(t0)
addi t0,a3,138
vl2re8.v v20,(t0)
addi t0,a3,172
vl2re8.v v22,(t0)
addi t0,a3,206
vl2re8.v v24,(t0)
addi t0,a3,240
vl2re8.v v26,(t0)
addi t0,a3,274
vl2re8.v v28,(t0)
1:
vmv.v.i v10,0
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x12
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,19,x8,x5,x13
.insn r 0x0b,2,21,x8,x6,x13
.insn r 0x0b,2,23,x8,x7,x13
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x14
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,17,x8,x4,x15
.insn r 0x0b,2,19,x8,x5,x15
.insn r 0x0b,2,21,x8,x6,x15
.insn r 0x0b,2,23,x8,x7,x15
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x16
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,23,x8,x7,x17
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,23,x8,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x20
.insn r 0x0b,2,19,x8,x1,x20
.insn r 0x0b,2,21,x8,x2,x20
.insn r 0x0b,2,23,x8,x3,x20
.insn r 0x0b,2,17,x8,x4,x21
.insn r 0x0b,2,19,x8,x5,x21
.insn r 0x0b,2,21,x8,x6,x21
.insn r 0x0b,2,23,x8,x7,x21
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x22
.insn r 0x0b,2,19,x8,x1,x22
.insn r 0x0b,2,21,x8,x2,x22
.insn r 0x0b,2,23,x8,x3,x22
.insn r 0x0b,2,17,x8,x4,x23
.insn r 0x0b,2,19,x8,x5,x23
.insn r 0x0b,2,21,x8,x6,x23
.insn r 0x0b,2,23,x8,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,23,x8,x7,x25
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x26
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,19,x8,x5,x27
.insn r 0x0b,2,21,x8,x6,x27
.insn r 0x0b,2,23,x8,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x28
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,17,x8,x4,x29
.insn r 0x0b,2,19,x8,x5,x29
.insn r 0x0b,2,21,x8,x6,x29
.insn r 0x0b,2,23,x8,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,308
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft9
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,342
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,376
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,ft11
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,410
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,444
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,478
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,512
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,546
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,580
vl2re8.v v30,(t0)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,614
vl2re8.v v30,(t0)
flw fa6,72(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,648
vl2re8.v v30,(t0)
flw fa6,76(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,682
vl2re8.v v30,(t0)
flw fa6,80(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,716
vl2re8.v v30,(t0)
flw fa6,84(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,750
vl2re8.v v30,(t0)
flw fa6,88(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,784
vl2re8.v v30,(t0)
flw fa6,92(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,818
vl2re8.v v30,(t0)
flw fa6,96(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,852
vl2re8.v v30,(t0)
flw fa6,100(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,886
vl2re8.v v30,(t0)
flw fa6,104(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,920
vl2re8.v v30,(t0)
flw fa6,108(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,954
vl2re8.v v30,(t0)
flw fa6,112(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,988
vl2re8.v v30,(t0)
flw fa6,116(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1022
vl2re8.v v30,(t0)
flw fa6,120(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1056
vl2re8.v v30,(t0)
flw fa6,124(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1090
vl2re8.v v30,(t0)
flw fa6,128(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1124
vl2re8.v v30,(t0)
flw fa6,132(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1158
vl2re8.v v30,(t0)
flw fa6,136(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1192
vl2re8.v v30,(t0)
flw fa6,140(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1226
vl2re8.v v30,(t0)
flw fa6,144(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1260
vl2re8.v v30,(t0)
flw fa6,148(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1294
vl2re8.v v30,(t0)
flw fa6,152(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1328
vl2re8.v v30,(t0)
flw fa6,156(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1362
vl2re8.v v30,(t0)
flw fa6,160(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1396
vl2re8.v v30,(t0)
flw fa6,164(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1430
vl2re8.v v30,(t0)
flw fa6,168(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1464
vl2re8.v v30,(t0)
flw fa6,172(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1498
vl2re8.v v30,(t0)
flw fa6,176(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1532
vl2re8.v v30,(t0)
flw fa6,180(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1566
vl2re8.v v30,(t0)
flw fa6,184(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,a0,513
addi t0,a3,1600
vl2re8.v v30,(t0)
flw fa6,188(a4)
vle16.v v11,(a1)
addi a1,a1,8
vl4re8.v v0,(a0)
addi a0,a0,64
vluxei16.v v9,(a2),v11
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v9,v9,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vse32.v v10,(a5)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"aw",@nobits
.global initial
.balign 64
initial: .space 2304
.global norms
.balign 64
norms: .space 140544
.global q8q
.balign 64
q8q: .space 28311552
.global q8d
.balign 64
q8d: .space 3538944
.global prompts
.balign 64
prompts: .space 4
.global expected_state
.balign 64
expected_state: .space 2304
.global prior
.balign 64
prior: .space 15360
.global expected_kv
.balign 64
expected_kv: .space 3072
.global angles
.balign 64
angles: .space 65536
.global scales4
.balign 64
scales4: .space 45388
.global matrix4
.balign 64
matrix4: .space 3538944
.global index4
.balign 64
index4: .space 442368
