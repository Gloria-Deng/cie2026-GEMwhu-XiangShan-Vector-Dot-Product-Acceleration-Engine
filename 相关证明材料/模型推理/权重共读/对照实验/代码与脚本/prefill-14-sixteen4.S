.text
.balign 4
.global share18
share18:
vsetivli zero,8,e32,m2,ta,ma
srli a6,a6,1
li t2,128
li t3,6144
li t1,64
li t5,-4480
1:
mv t0,a3
vmv.v.i v24,0
vmv.v.i v26,0
vmv.v.i v28,0
vmv.v.i v30,0
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,16(a4)
flw ft1,20(a4)
flw ft2,24(a4)
flw ft3,28(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,32(a4)
flw ft1,36(a4)
flw ft2,40(a4)
flw ft3,44(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,48(a4)
flw ft1,52(a4)
flw ft2,56(a4)
flw ft3,60(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,64(a4)
flw ft1,68(a4)
flw ft2,72(a4)
flw ft3,76(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,80(a4)
flw ft1,84(a4)
flw ft2,88(a4)
flw ft3,92(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,96(a4)
flw ft1,100(a4)
flw ft2,104(a4)
flw ft3,108(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,112(a4)
flw ft1,116(a4)
flw ft2,120(a4)
flw ft3,124(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,128(a4)
flw ft1,132(a4)
flw ft2,136(a4)
flw ft3,140(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,144(a4)
flw ft1,148(a4)
flw ft2,152(a4)
flw ft3,156(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,160(a4)
flw ft1,164(a4)
flw ft2,168(a4)
flw ft3,172(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,176(a4)
flw ft1,180(a4)
flw ft2,184(a4)
flw ft3,188(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,192(a4)
flw ft1,196(a4)
flw ft2,200(a4)
flw ft3,204(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,208(a4)
flw ft1,212(a4)
flw ft2,216(a4)
flw ft3,220(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,224(a4)
flw ft1,228(a4)
flw ft2,232(a4)
flw ft3,236(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,240(a4)
flw ft1,244(a4)
flw ft2,248(a4)
flw ft3,252(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,256(a4)
flw ft1,260(a4)
flw ft2,264(a4)
flw ft3,268(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,272(a4)
flw ft1,276(a4)
flw ft2,280(a4)
flw ft3,284(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
vse32.v v24,(a5)
add t4,a5,t3
vse32.v v26,(t4)
add t4,t4,t3
vse32.v v28,(t4)
add t4,t4,t3
vse32.v v30,(t4)
andi t0,a6,1
bnez t0,2f
add a0,a0,t5
addi a1,a1,-560
j 3f
2:
addi a0,a0,-128
addi a1,a1,-16
3:
addi a5,a5,32
addi a6,a6,-1
bnez a6,1b
ret
.text
.balign 4
.global share48
share48:
vsetivli zero,8,e32,m2,ta,ma
srli a6,a6,1
li t2,128
li t3,6144
li t1,64
li t5,-12160
1:
mv t0,a3
vmv.v.i v24,0
vmv.v.i v26,0
vmv.v.i v28,0
vmv.v.i v30,0
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,16(a4)
flw ft1,20(a4)
flw ft2,24(a4)
flw ft3,28(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,32(a4)
flw ft1,36(a4)
flw ft2,40(a4)
flw ft3,44(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,48(a4)
flw ft1,52(a4)
flw ft2,56(a4)
flw ft3,60(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,64(a4)
flw ft1,68(a4)
flw ft2,72(a4)
flw ft3,76(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,80(a4)
flw ft1,84(a4)
flw ft2,88(a4)
flw ft3,92(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,96(a4)
flw ft1,100(a4)
flw ft2,104(a4)
flw ft3,108(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,112(a4)
flw ft1,116(a4)
flw ft2,120(a4)
flw ft3,124(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,128(a4)
flw ft1,132(a4)
flw ft2,136(a4)
flw ft3,140(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,144(a4)
flw ft1,148(a4)
flw ft2,152(a4)
flw ft3,156(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,160(a4)
flw ft1,164(a4)
flw ft2,168(a4)
flw ft3,172(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,176(a4)
flw ft1,180(a4)
flw ft2,184(a4)
flw ft3,188(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,192(a4)
flw ft1,196(a4)
flw ft2,200(a4)
flw ft3,204(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,208(a4)
flw ft1,212(a4)
flw ft2,216(a4)
flw ft3,220(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,224(a4)
flw ft1,228(a4)
flw ft2,232(a4)
flw ft3,236(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,240(a4)
flw ft1,244(a4)
flw ft2,248(a4)
flw ft3,252(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,256(a4)
flw ft1,260(a4)
flw ft2,264(a4)
flw ft3,268(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,272(a4)
flw ft1,276(a4)
flw ft2,280(a4)
flw ft3,284(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,288(a4)
flw ft1,292(a4)
flw ft2,296(a4)
flw ft3,300(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,304(a4)
flw ft1,308(a4)
flw ft2,312(a4)
flw ft3,316(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,320(a4)
flw ft1,324(a4)
flw ft2,328(a4)
flw ft3,332(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,336(a4)
flw ft1,340(a4)
flw ft2,344(a4)
flw ft3,348(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,352(a4)
flw ft1,356(a4)
flw ft2,360(a4)
flw ft3,364(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,368(a4)
flw ft1,372(a4)
flw ft2,376(a4)
flw ft3,380(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,384(a4)
flw ft1,388(a4)
flw ft2,392(a4)
flw ft3,396(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,400(a4)
flw ft1,404(a4)
flw ft2,408(a4)
flw ft3,412(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,416(a4)
flw ft1,420(a4)
flw ft2,424(a4)
flw ft3,428(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,432(a4)
flw ft1,436(a4)
flw ft2,440(a4)
flw ft3,444(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,448(a4)
flw ft1,452(a4)
flw ft2,456(a4)
flw ft3,460(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,464(a4)
flw ft1,468(a4)
flw ft2,472(a4)
flw ft3,476(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,480(a4)
flw ft1,484(a4)
flw ft2,488(a4)
flw ft3,492(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,496(a4)
flw ft1,500(a4)
flw ft2,504(a4)
flw ft3,508(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,512(a4)
flw ft1,516(a4)
flw ft2,520(a4)
flw ft3,524(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,528(a4)
flw ft1,532(a4)
flw ft2,536(a4)
flw ft3,540(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,544(a4)
flw ft1,548(a4)
flw ft2,552(a4)
flw ft3,556(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,560(a4)
flw ft1,564(a4)
flw ft2,568(a4)
flw ft3,572(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,576(a4)
flw ft1,580(a4)
flw ft2,584(a4)
flw ft3,588(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,592(a4)
flw ft1,596(a4)
flw ft2,600(a4)
flw ft3,604(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,608(a4)
flw ft1,612(a4)
flw ft2,616(a4)
flw ft3,620(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,624(a4)
flw ft1,628(a4)
flw ft2,632(a4)
flw ft3,636(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,640(a4)
flw ft1,644(a4)
flw ft2,648(a4)
flw ft3,652(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,656(a4)
flw ft1,660(a4)
flw ft2,664(a4)
flw ft3,668(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,672(a4)
flw ft1,676(a4)
flw ft2,680(a4)
flw ft3,684(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,688(a4)
flw ft1,692(a4)
flw ft2,696(a4)
flw ft3,700(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,704(a4)
flw ft1,708(a4)
flw ft2,712(a4)
flw ft3,716(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,720(a4)
flw ft1,724(a4)
flw ft2,728(a4)
flw ft3,732(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,736(a4)
flw ft1,740(a4)
flw ft2,744(a4)
flw ft3,748(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,256
flw ft0,752(a4)
flw ft1,756(a4)
flw ft2,760(a4)
flw ft3,764(a4)
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,25,x18,x8,x13
.insn r 0x0b,2,25,x20,x8,x14
.insn r 0x0b,2,25,x22,x8,x15
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,19,x18,x9,x13
.insn r 0x0b,2,19,x20,x9,x14
.insn r 0x0b,2,19,x22,x9,x15
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,21,x18,x10,x13
.insn r 0x0b,2,21,x20,x10,x14
.insn r 0x0b,2,21,x22,x10,x15
.insn r 0x0b,2,23,x16,x11,x12
.insn r 0x0b,2,23,x18,x11,x13
.insn r 0x0b,2,23,x20,x11,x14
.insn r 0x0b,2,23,x22,x11,x15
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,25,x19,x8,x13
.insn r 0x0b,2,25,x21,x8,x14
.insn r 0x0b,2,25,x23,x8,x15
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,19,x19,x9,x13
.insn r 0x0b,2,19,x21,x9,x14
.insn r 0x0b,2,19,x23,x9,x15
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,21,x19,x10,x13
.insn r 0x0b,2,21,x21,x10,x14
.insn r 0x0b,2,21,x23,x10,x15
.insn r 0x0b,2,23,x17,x11,x12
.insn r 0x0b,2,23,x19,x11,x13
.insn r 0x0b,2,23,x21,x11,x14
.insn r 0x0b,2,23,x23,x11,x15
vl4re8.v v12,(t0)
addi t0,t0,64
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x12
.insn r 0x0b,2,17,x17,x4,x12
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,17,x20,x0,x14
.insn r 0x0b,2,17,x21,x4,x14
.insn r 0x0b,2,17,x22,x0,x15
.insn r 0x0b,2,17,x23,x4,x15
.insn r 0x0b,2,19,x16,x1,x12
.insn r 0x0b,2,19,x17,x5,x12
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,19,x20,x1,x14
.insn r 0x0b,2,19,x21,x5,x14
.insn r 0x0b,2,19,x22,x1,x15
.insn r 0x0b,2,19,x23,x5,x15
.insn r 0x0b,2,21,x16,x2,x12
.insn r 0x0b,2,21,x17,x6,x12
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,21,x20,x2,x14
.insn r 0x0b,2,21,x21,x6,x14
.insn r 0x0b,2,21,x22,x2,x15
.insn r 0x0b,2,21,x23,x6,x15
.insn r 0x0b,2,23,x16,x3,x12
.insn r 0x0b,2,23,x17,x7,x12
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
.insn r 0x0b,2,23,x20,x3,x14
.insn r 0x0b,2,23,x21,x7,x14
.insn r 0x0b,2,23,x22,x3,x15
.insn r 0x0b,2,23,x23,x7,x15
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,32
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v2,ft0
vfmul.vf v6,v2,ft1
vfmul.vf v8,v2,ft2
vfmul.vf v10,v2,ft3
vfcvt.f.x.v v16,v16
vfcvt.f.x.v v18,v18
vfcvt.f.x.v v20,v20
vfcvt.f.x.v v22,v22
vfmul.vv v16,v16,v4
vfmul.vv v18,v18,v6
vfmul.vv v20,v20,v8
vfmul.vv v22,v22,v10
vfadd.vv v24,v24,v16
vfadd.vv v26,v26,v18
vfadd.vv v28,v28,v20
vfadd.vv v30,v30,v22
vse32.v v24,(a5)
add t4,a5,t3
vse32.v v26,(t4)
add t4,t4,t3
vse32.v v28,(t4)
add t4,t4,t3
vse32.v v30,(t4)
andi t0,a6,1
bnez t0,2f
add a0,a0,t5
addi a1,a1,-1520
j 3f
2:
addi a0,a0,-128
addi a1,a1,-16
3:
addi a5,a5,32
addi a6,a6,-1
bnez a6,1b
ret
# Constants in a2. expneg consumes v4 and writes v8, using v0, v12, v20.
.macro load_exp21
    flw ft0,0(a2)
    flw ft1,4(a2)
    flw ft2,8(a2)
    flw ft3,12(a2)
    flw ft4,16(a2)
    flw ft5,20(a2)
    flw ft6,24(a2)
    flw ft7,28(a2)
    flw ft8,32(a2)
    flw ft9,36(a2)
    flw ft10,40(a2)
    flw ft11,44(a2)
    flw fa1,48(a2)
    li t3,127
.endm
.macro expneg21
    vmflt.vf v0,v4,ft2
    vmerge.vim v4,v4,0,v0
    vfmul.vf v8,v4,ft3
    vfcvt.x.f.v v12,v8
    vadd.vx v20,v12,t3
    vsll.vi v20,v20,23
    vfcvt.f.x.v v8,v12
    vfmul.vf v12,v8,ft4
    vfsub.vv v4,v4,v12
    vfmul.vf v12,v8,ft5
    vfsub.vv v4,v4,v12
    vfmul.vf v8,v4,ft6
    vfadd.vf v8,v8,ft7
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,ft8
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,ft9
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,ft10
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,ft11
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,fa1
    vfmul.vv v8,v8,v4
    vfadd.vf v8,v8,fa1
    vfmul.vv v8,v8,v20
    vmerge.vim v8,v8,0,v0
.endm
# SmolLM2-135M uses a 576-wide residual and a 1,536-wide gated MLP.
.text
.balign 4
.global gate30
gate30:
    load_exp21
    fmv.w.x ft0,zero
    li t0,96
    vsetivli zero,16,e32,m4,ta,ma
1:
    vle32.v v24,(a0)
    vle32.v v28,(a1)
    vfabs.v v4,v24
    vfneg.v v4,v4
    expneg21
    vfadd.vf v12,v8,fa1
    vmfge.vf v0,v24,ft0
    vfmerge.vfm v8,v8,fa1,v0
    vfdiv.vv v4,v8,v12
    vfmul.vv v4,v24,v4
    vfmul.vv v4,v4,v28
    vse32.v v4,(a3)
    addi a0,a0,64
    addi a1,a1,64
    addi a3,a3,64
    addi t0,t0,-1
    bnez t0,1b
    ret

.balign 4
.global squares30
squares30:
    li t0,18
    li t1,32
    vsetivli zero,1,e64,m1,ta,ma
    vmv.s.x v0,zero
    vsetvli zero,t1,e32,m8,ta,ma
1:
    vle32.v v8,(a0)
    vfmul.vv v8,v8,v8
    vfwredosum.vs v0,v8,v0
    addi a0,a0,128
    addi t0,t0,-1
    bnez t0,1b
    vsetivli zero,1,e64,m1,ta,ma
    vfmv.f.s fa0,v0
    ret

.balign 4
.global scale30
scale30:
    li t0,18
    li t1,32
    vsetvli zero,t1,e32,m8,ta,ma
1:
    vle32.v v0,(a0)
    vle32.v v8,(a1)
    vfmul.vf v0,v0,fa0
    vfmul.vv v0,v0,v8
    vse32.v v0,(a2)
    addi a0,a0,128
    addi a1,a1,128
    addi a2,a2,128
    addi t0,t0,-1
    bnez t0,1b
    ret

.balign 4
.global residual30
residual30:
    li t0,18
    li t1,32
    vsetvli zero,t1,e32,m8,ta,ma
1:
    vle32.v v0,(a0)
    vle32.v v8,(a1)
    vfadd.vv v0,v0,v8
    vse32.v v0,(a0)
    addi a0,a0,128
    addi a1,a1,128
    addi t0,t0,-1
    bnez t0,1b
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
scales4: .space 4
.global matrix4
.balign 64
matrix4: .space 1769472
.global index4
.balign 64
index4: .space 221184
