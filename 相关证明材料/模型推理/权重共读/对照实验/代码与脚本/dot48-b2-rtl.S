.text
.balign 4
.global share18
share18:
li t6,32
srli a6,a6,2
li t3,6144
li t5,-8960
li a2,-1120
1:
vsetvli zero,t6,e32,m8,ta,ma
vmv.v.i v24,0
mv t0,a3
flw ft0,0(a4)
flw ft1,4(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,8(a4)
flw ft1,12(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,16(a4)
flw ft1,20(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,24(a4)
flw ft1,28(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,32(a4)
flw ft1,36(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,40(a4)
flw ft1,44(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,48(a4)
flw ft1,52(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,56(a4)
flw ft1,60(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,64(a4)
flw ft1,68(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,72(a4)
flw ft1,76(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,80(a4)
flw ft1,84(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,88(a4)
flw ft1,92(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,96(a4)
flw ft1,100(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,104(a4)
flw ft1,108(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,112(a4)
flw ft1,116(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,120(a4)
flw ft1,124(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,128(a4)
flw ft1,132(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
flw ft0,136(a4)
flw ft1,140(a4)
vl4re8.v v8,(t0)
addi t0,t0,64
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x16,x0,x8
.insn r 0x0b,2,49,x17,x4,x8
.insn r 0x0b,2,49,x20,x0,x10
.insn r 0x0b,2,49,x21,x4,x10
.insn r 0x0b,2,51,x16,x1,x8
.insn r 0x0b,2,51,x17,x5,x8
.insn r 0x0b,2,51,x20,x1,x10
.insn r 0x0b,2,51,x21,x5,x10
.insn r 0x0b,2,53,x16,x2,x9
.insn r 0x0b,2,53,x17,x6,x9
.insn r 0x0b,2,53,x20,x2,x11
.insn r 0x0b,2,53,x21,x6,x11
.insn r 0x0b,2,51,x16,x3,x9
.insn r 0x0b,2,51,x17,x7,x9
.insn r 0x0b,2,51,x20,x3,x11
.insn r 0x0b,2,51,x21,x7,x11
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,384
.insn r 0x0b,2,49,x18,x0,x8
.insn r 0x0b,2,49,x19,x4,x8
.insn r 0x0b,2,49,x22,x0,x10
.insn r 0x0b,2,49,x23,x4,x10
.insn r 0x0b,2,51,x18,x1,x8
.insn r 0x0b,2,51,x19,x5,x8
.insn r 0x0b,2,51,x22,x1,x10
.insn r 0x0b,2,51,x23,x5,x10
.insn r 0x0b,2,53,x18,x2,x9
.insn r 0x0b,2,53,x19,x6,x9
.insn r 0x0b,2,53,x22,x2,x11
.insn r 0x0b,2,53,x23,x6,x11
.insn r 0x0b,2,51,x18,x3,x9
.insn r 0x0b,2,51,x19,x7,x9
.insn r 0x0b,2,51,x22,x3,x11
.insn r 0x0b,2,51,x23,x7,x11
vsetivli zero,16,e16,m2,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v4,v0
vsetivli zero,16,e32,m4,ta,ma
vfmul.vf v8,v4,ft0
vfmul.vf v12,v4,ft1
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
vsetivli zero,16,e32,m4,ta,ma
vse32.v v24,(a5)
add t4,a5,t3
vse32.v v28,(t4)
andi t0,a6,1
xori t0,t0,1
beqz t0,2f
add a0,a0,t5
add a1,a1,a2
j 3f
2:
addi a0,a0,-256
addi a1,a1,-32
3:
addi a5,a5,64
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "dot48-b2-rtl-ins"
.balign 64
.global factors
factors: .incbin "dot48-b2-rtl-factors"
.balign 64
.global expected
expected: .incbin "dot48-b2-rtl-expected"
.balign 64
.global packed
packed: .incbin "dot48-b2-rtl-packed"
.balign 64
.global scales
scales: .incbin "dot48-b2-rtl-scales"
