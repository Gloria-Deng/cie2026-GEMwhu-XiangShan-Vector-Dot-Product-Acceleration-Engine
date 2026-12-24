.text
.balign 4
.global four18
four18:
srli a6,a6,3
li t2,128
li t3,32
vsetvli zero,t3,e32,m8,ta,ma
li t1,64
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
1:
vmv.v.i v24,0
addi t0,a3,2
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,36
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,70
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,104
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,138
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,172
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,206
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,240
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,274
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft8
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,308
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft9
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,342
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft10
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,376
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft11
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,410
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,444
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,478
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,512
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,546
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,580
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
vse32.v v24,(a5)
addi a5,a5,128
addi a6,a6,-1
bnez a6,1b
ret
.text
.balign 4
.global four48
four48:
srli a6,a6,3
li t2,128
li t3,32
vsetvli zero,t3,e32,m8,ta,ma
li t1,64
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
1:
vmv.v.i v24,0
addi t0,a3,2
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,36
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,70
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,104
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,138
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,172
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,206
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,240
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,274
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft8
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,308
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft9
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,342
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft10
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,376
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,ft11
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,410
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,444
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,478
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,512
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,546
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
addi t0,a3,580
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,72(a4)
addi t0,a3,614
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,76(a4)
addi t0,a3,648
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,80(a4)
addi t0,a3,682
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,84(a4)
addi t0,a3,716
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,88(a4)
addi t0,a3,750
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,92(a4)
addi t0,a3,784
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,96(a4)
addi t0,a3,818
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,100(a4)
addi t0,a3,852
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,104(a4)
addi t0,a3,886
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,108(a4)
addi t0,a3,920
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,112(a4)
addi t0,a3,954
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,116(a4)
addi t0,a3,988
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,120(a4)
addi t0,a3,1022
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,124(a4)
addi t0,a3,1056
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,128(a4)
addi t0,a3,1090
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,132(a4)
addi t0,a3,1124
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,136(a4)
addi t0,a3,1158
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,140(a4)
addi t0,a3,1192
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,144(a4)
addi t0,a3,1226
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,148(a4)
addi t0,a3,1260
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,152(a4)
addi t0,a3,1294
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,156(a4)
addi t0,a3,1328
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,160(a4)
addi t0,a3,1362
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,164(a4)
addi t0,a3,1396
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,168(a4)
addi t0,a3,1430
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,172(a4)
addi t0,a3,1464
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,176(a4)
addi t0,a3,1498
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,180(a4)
addi t0,a3,1532
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,184(a4)
addi t0,a3,1566
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
flw fa6,188(a4)
addi t0,a3,1600
vl2re8.v v12,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x8,x12
.insn r 0x0b,2,19,x16,x9,x12
.insn r 0x0b,2,21,x16,x10,x12
.insn r 0x0b,2,23,x16,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x17,x8,x12
.insn r 0x0b,2,19,x17,x9,x12
.insn r 0x0b,2,21,x17,x10,x12
.insn r 0x0b,2,23,x17,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x16,x0,x13
.insn r 0x0b,2,17,x17,x4,x13
.insn r 0x0b,2,19,x16,x1,x13
.insn r 0x0b,2,19,x17,x5,x13
.insn r 0x0b,2,21,x16,x2,x13
.insn r 0x0b,2,21,x17,x6,x13
.insn r 0x0b,2,23,x16,x3,x13
.insn r 0x0b,2,23,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x8,x12
.insn r 0x0b,2,19,x18,x9,x12
.insn r 0x0b,2,21,x18,x10,x12
.insn r 0x0b,2,23,x18,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x19,x8,x12
.insn r 0x0b,2,19,x19,x9,x12
.insn r 0x0b,2,21,x19,x10,x12
.insn r 0x0b,2,23,x19,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x18,x0,x13
.insn r 0x0b,2,17,x19,x4,x13
.insn r 0x0b,2,19,x18,x1,x13
.insn r 0x0b,2,19,x19,x5,x13
.insn r 0x0b,2,21,x18,x2,x13
.insn r 0x0b,2,21,x19,x6,x13
.insn r 0x0b,2,23,x18,x3,x13
.insn r 0x0b,2,23,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x20,x8,x12
.insn r 0x0b,2,19,x20,x9,x12
.insn r 0x0b,2,21,x20,x10,x12
.insn r 0x0b,2,23,x20,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x21,x8,x12
.insn r 0x0b,2,19,x21,x9,x12
.insn r 0x0b,2,21,x21,x10,x12
.insn r 0x0b,2,23,x21,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x20,x0,x13
.insn r 0x0b,2,17,x21,x4,x13
.insn r 0x0b,2,19,x20,x1,x13
.insn r 0x0b,2,19,x21,x5,x13
.insn r 0x0b,2,21,x20,x2,x13
.insn r 0x0b,2,21,x21,x6,x13
.insn r 0x0b,2,23,x20,x3,x13
.insn r 0x0b,2,23,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x22,x8,x12
.insn r 0x0b,2,19,x22,x9,x12
.insn r 0x0b,2,21,x22,x10,x12
.insn r 0x0b,2,23,x22,x11,x12
vsetvli zero,t1,e8,m4,ta,ma
vsll.vi v8,v4,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x23,x8,x12
.insn r 0x0b,2,19,x23,x9,x12
.insn r 0x0b,2,21,x23,x10,x12
.insn r 0x0b,2,23,x23,x11,x12
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v0,v0,-16
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,17,x22,x0,x13
.insn r 0x0b,2,17,x23,x4,x13
.insn r 0x0b,2,19,x22,x1,x13
.insn r 0x0b,2,19,x23,x5,x13
.insn r 0x0b,2,21,x22,x2,x13
.insn r 0x0b,2,21,x23,x6,x13
.insn r 0x0b,2,23,x22,x3,x13
.insn r 0x0b,2,23,x23,x7,x13
vsetvli zero,t3,e16,m4,ta,ma
vle16.v v0,(a1)
addi a1,a1,64
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
vse32.v v24,(a5)
addi a5,a5,128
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
