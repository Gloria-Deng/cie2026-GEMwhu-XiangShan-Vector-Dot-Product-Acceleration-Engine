.text
.balign 4
.global share18
share18:
li t6,32
srli a6,a6,1
li t3,6144
li t5,-9088
li a2,-1136
1:
vsetvli zero,t6,e32,m8,ta,ma
vmv.v.i v24,0
mv t0,a3
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,16(a4)
flw ft1,20(a4)
flw ft2,24(a4)
flw ft3,28(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,32(a4)
flw ft1,36(a4)
flw ft2,40(a4)
flw ft3,44(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,48(a4)
flw ft1,52(a4)
flw ft2,56(a4)
flw ft3,60(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,64(a4)
flw ft1,68(a4)
flw ft2,72(a4)
flw ft3,76(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,80(a4)
flw ft1,84(a4)
flw ft2,88(a4)
flw ft3,92(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,96(a4)
flw ft1,100(a4)
flw ft2,104(a4)
flw ft3,108(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,112(a4)
flw ft1,116(a4)
flw ft2,120(a4)
flw ft3,124(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,128(a4)
flw ft1,132(a4)
flw ft2,136(a4)
flw ft3,140(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,144(a4)
flw ft1,148(a4)
flw ft2,152(a4)
flw ft3,156(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,160(a4)
flw ft1,164(a4)
flw ft2,168(a4)
flw ft3,172(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,176(a4)
flw ft1,180(a4)
flw ft2,184(a4)
flw ft3,188(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,192(a4)
flw ft1,196(a4)
flw ft2,200(a4)
flw ft3,204(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,208(a4)
flw ft1,212(a4)
flw ft2,216(a4)
flw ft3,220(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,224(a4)
flw ft1,228(a4)
flw ft2,232(a4)
flw ft3,236(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,240(a4)
flw ft1,244(a4)
flw ft2,248(a4)
flw ft3,252(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,256(a4)
flw ft1,260(a4)
flw ft2,264(a4)
flw ft3,268(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,272(a4)
flw ft1,276(a4)
flw ft2,280(a4)
flw ft3,284(a4)
vl8re8.v v8,(t0)
addi t0,t0,128
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x18,x0,x9
.insn r 0x0b,2,49,x19,x4,x9
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,49,x22,x0,x11
.insn r 0x0b,2,49,x23,x4,x11
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x18,x1,x9
.insn r 0x0b,2,51,x19,x5,x9
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,51,x22,x1,x11
.insn r 0x0b,2,51,x23,x5,x11
.insn r 0x0b,2,53,x16,x2,x12
.insn r 0x0b,2,53,x17,x6,x12
.insn r 0x0b,2,53,x18,x2,x13
.insn r 0x0b,2,53,x19,x6,x13
.insn r 0x0b,2,53,x20,x2,x14
.insn r 0x0b,2,53,x21,x6,x14
.insn r 0x0b,2,53,x22,x2,x15
.insn r 0x0b,2,53,x23,x6,x15
.insn r 0x0b,2,51,x16,x3,x12
.insn r 0x0b,2,51,x17,x7,x12
.insn r 0x0b,2,51,x18,x3,x13
.insn r 0x0b,2,51,x19,x7,x13
.insn r 0x0b,2,51,x20,x3,x14
.insn r 0x0b,2,51,x21,x7,x14
.insn r 0x0b,2,51,x22,x3,x15
.insn r 0x0b,2,51,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v10,v4,ft1
vfmul.vf v12,v4,ft2
vfmul.vf v14,v4,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
vsetivli zero,8,e32,m2,ta,ma
vse32.v v24,(a5)
add t4,a5,t3
vse32.v v26,(t4)
add t4,t4,t3
vse32.v v28,(t4)
add t4,t4,t3
vse32.v v30,(t4)
andi t0,a6,3
xori t0,t0,1
beqz t0,2f
add a0,a0,t5
add a1,a1,a2
j 3f
2:
addi a0,a0,-384
addi a1,a1,-48
3:
addi a5,a5,32
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "dot48-b4-rtl-ins"
.balign 64
.global factors
factors: .incbin "dot48-b4-rtl-factors"
.balign 64
.global expected
expected: .incbin "dot48-b4-rtl-expected"
.balign 64
.global packed
packed: .incbin "dot48-b4-rtl-packed"
.balign 64
.global scales
scales: .incbin "dot48-b4-rtl-scales"
