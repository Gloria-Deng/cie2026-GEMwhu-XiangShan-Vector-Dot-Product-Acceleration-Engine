.text
.balign 4
.global share18
share18:
srli a6,a6,2
li t2,128
li t3,6144
li t6,32
li t5,-8960
li a2,-1120
1:
mv t0,a3
vsetvli zero,t6,e32,m8,ta,ma
vmv.v.i v24,0
vl4re8.v v20,(t0)
flw ft0,0(a4)
flw ft1,4(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,8(a4)
flw ft1,12(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,16(a4)
flw ft1,20(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,24(a4)
flw ft1,28(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,32(a4)
flw ft1,36(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,40(a4)
flw ft1,44(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,48(a4)
flw ft1,52(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,56(a4)
flw ft1,60(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,64(a4)
flw ft1,68(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,72(a4)
flw ft1,76(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,80(a4)
flw ft1,84(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,88(a4)
flw ft1,92(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,96(a4)
flw ft1,100(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,104(a4)
flw ft1,108(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,112(a4)
flw ft1,116(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,120(a4)
flw ft1,124(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,128(a4)
flw ft1,132(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
vl4re8.v v20,(t0)
flw ft0,136(a4)
flw ft1,140(a4)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x20
.insn r 0x0b,2,25,x17,x4,x20
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x16,x1,x20
.insn r 0x0b,2,19,x17,x5,x20
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x16,x2,x20
.insn r 0x0b,2,21,x17,x6,x20
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x16,x3,x20
.insn r 0x0b,2,23,x17,x7,x20
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x16,x8,x21
.insn r 0x0b,2,17,x17,x12,x21
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x16,x9,x21
.insn r 0x0b,2,19,x17,x13,x21
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x16,x10,x21
.insn r 0x0b,2,21,x17,x14,x21
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
.insn r 0x0b,2,23,x16,x11,x21
.insn r 0x0b,2,23,x17,x15,x21
.insn r 0x0b,2,23,x18,x11,x23
.insn r 0x0b,2,23,x19,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
addi a0,a0,256
.insn r 0x0b,2,25,x21,x0,x22
.insn r 0x0b,2,25,x0,x0,x20
.insn r 0x0b,2,25,x23,x4,x22
.insn r 0x0b,2,19,x21,x1,x22
.insn r 0x0b,2,19,x0,x1,x20
.insn r 0x0b,2,25,x1,x4,x20
.insn r 0x0b,2,19,x23,x5,x22
.insn r 0x0b,2,19,x1,x5,x20
.insn r 0x0b,2,21,x21,x2,x22
.insn r 0x0b,2,21,x0,x2,x20
.insn r 0x0b,2,21,x23,x6,x22
.insn r 0x0b,2,21,x1,x6,x20
.insn r 0x0b,2,23,x21,x3,x22
.insn r 0x0b,2,23,x0,x3,x20
.insn r 0x0b,2,23,x23,x7,x22
.insn r 0x0b,2,23,x1,x7,x20
vl4re8.v v4,(t0)
addi t0,t0,64
.insn r 0x0b,2,17,x21,x8,x7
.insn r 0x0b,2,17,x0,x8,x5
.insn r 0x0b,2,17,x23,x12,x7
.insn r 0x0b,2,17,x1,x12,x5
.insn r 0x0b,2,19,x21,x9,x7
.insn r 0x0b,2,19,x0,x9,x5
.insn r 0x0b,2,19,x23,x13,x7
.insn r 0x0b,2,19,x1,x13,x5
.insn r 0x0b,2,21,x21,x10,x7
.insn r 0x0b,2,21,x0,x10,x5
.insn r 0x0b,2,21,x23,x14,x7
.insn r 0x0b,2,21,x1,x14,x5
.insn r 0x0b,2,23,x21,x11,x7
.insn r 0x0b,2,23,x0,x11,x5
.insn r 0x0b,2,23,x23,x15,x7
.insn r 0x0b,2,23,x1,x15,x5
vmv1r.v v22,v21
vmv2r.v v20,v18
vmv2r.v v18,v0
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
bnez t0,2f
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
ins: .incbin "tile32-b2-xs-ins"
.balign 64
.global factors
factors: .incbin "tile32-b2-xs-factors"
.balign 64
.global expected
expected: .incbin "tile32-b2-xs-expected"
.balign 64
.global packed
packed: .incbin "tile32-b2-xs-packed"
.balign 64
.global scales
scales: .incbin "tile32-b2-xs-scales"
