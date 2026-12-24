.text
.balign 4
.global four18
four18:
srli a6,a6,3
li t2,128
li t3,32
vsetvli zero,t3,e32,m8,ta,ma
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
vl2re8.v v22,(t0)
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x22
.insn r 0x0b,2,25,x17,x4,x22
.insn r 0x0b,2,19,x16,x1,x22
.insn r 0x0b,2,19,x17,x5,x22
.insn r 0x0b,2,21,x16,x2,x22
.insn r 0x0b,2,21,x17,x6,x22
.insn r 0x0b,2,23,x16,x3,x22
.insn r 0x0b,2,23,x17,x7,x22
.insn r 0x0b,2,17,x16,x8,x23
.insn r 0x0b,2,17,x17,x12,x23
.insn r 0x0b,2,19,x16,x9,x23
.insn r 0x0b,2,19,x17,x13,x23
.insn r 0x0b,2,21,x16,x10,x23
.insn r 0x0b,2,21,x17,x14,x23
.insn r 0x0b,2,23,x16,x11,x23
.insn r 0x0b,2,23,x17,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x18,x0,x22
.insn r 0x0b,2,25,x19,x4,x22
.insn r 0x0b,2,19,x18,x1,x22
.insn r 0x0b,2,19,x19,x5,x22
.insn r 0x0b,2,21,x18,x2,x22
.insn r 0x0b,2,21,x19,x6,x22
.insn r 0x0b,2,23,x18,x3,x22
.insn r 0x0b,2,23,x19,x7,x22
.insn r 0x0b,2,17,x18,x8,x23
.insn r 0x0b,2,17,x19,x12,x23
.insn r 0x0b,2,19,x18,x9,x23
.insn r 0x0b,2,19,x19,x13,x23
.insn r 0x0b,2,21,x18,x10,x23
.insn r 0x0b,2,21,x19,x14,x23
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
.insn r 0x0b,2,25,x20,x0,x22
.insn r 0x0b,2,25,x21,x4,x22
.insn r 0x0b,2,19,x20,x1,x22
.insn r 0x0b,2,19,x21,x5,x22
.insn r 0x0b,2,21,x20,x2,x22
.insn r 0x0b,2,21,x21,x6,x22
.insn r 0x0b,2,23,x20,x3,x22
.insn r 0x0b,2,23,x21,x7,x22
.insn r 0x0b,2,17,x20,x8,x23
.insn r 0x0b,2,17,x21,x12,x23
.insn r 0x0b,2,19,x20,x9,x23
.insn r 0x0b,2,19,x21,x13,x23
.insn r 0x0b,2,21,x20,x10,x23
.insn r 0x0b,2,21,x21,x14,x23
.insn r 0x0b,2,23,x20,x11,x23
.insn r 0x0b,2,23,x21,x15,x23
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x0,x0,x22
.insn r 0x0b,2,19,x0,x1,x22
.insn r 0x0b,2,25,x1,x4,x22
.insn r 0x0b,2,19,x1,x5,x22
.insn r 0x0b,2,21,x0,x2,x22
.insn r 0x0b,2,21,x1,x6,x22
.insn r 0x0b,2,23,x0,x3,x22
.insn r 0x0b,2,23,x1,x7,x22
.insn r 0x0b,2,17,x0,x8,x23
.insn r 0x0b,2,17,x1,x12,x23
.insn r 0x0b,2,19,x0,x9,x23
.insn r 0x0b,2,19,x1,x13,x23
.insn r 0x0b,2,21,x0,x10,x23
.insn r 0x0b,2,21,x1,x14,x23
.insn r 0x0b,2,23,x0,x11,x23
.insn r 0x0b,2,23,x1,x15,x23
vmv2r.v v22,v0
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
.text
.balign 4
.global full17
full17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
mv t3,a6
li a6,0
li t4,0
flw ft0,0(a3)
addi t0,a1,2
vl2re8.v v14,(t0)
flw ft1,4(a3)
addi t0,a1,36
vl2re8.v v16,(t0)
flw ft2,8(a3)
addi t0,a1,70
vl2re8.v v18,(t0)
flw ft3,12(a3)
addi t0,a1,104
vl2re8.v v20,(t0)
flw ft4,16(a3)
addi t0,a1,138
vl2re8.v v22,(t0)
flw ft5,20(a3)
addi t0,a1,172
vl2re8.v v24,(t0)
flw ft6,24(a3)
addi t0,a1,206
vl2re8.v v26,(t0)
flw ft7,28(a3)
addi t0,a1,240
vl2re8.v v28,(t0)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa1,48(a3)
flw fa2,52(a3)
flw fa3,56(a3)
flw fa4,60(a3)
flw fa5,64(a3)
flw fa6,68(a3)
1:
vmv.v.i v10,0
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,a1,274
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,a1,308
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,342
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,376
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,410
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,444
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,478
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,512
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,546
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,580
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vmflt.vv v0,v11,v10
vmerge.vxm v12,v12,a6,v0
vfmax.vv v11,v11,v10
addi t4,t4,4
addi a6,a6,1
bltu a6,a5,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
mv a0,t4
ret
.text
.balign 4
.global axes17
axes17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
mv t3,a6
li a6,0
li t4,0
flw ft0,0(a3)
addi t0,a1,2
vl2re8.v v14,(t0)
flw ft1,4(a3)
addi t0,a1,36
vl2re8.v v16,(t0)
flw ft2,8(a3)
addi t0,a1,70
vl2re8.v v18,(t0)
flw ft3,12(a3)
addi t0,a1,104
vl2re8.v v20,(t0)
flw ft4,16(a3)
addi t0,a1,138
vl2re8.v v22,(t0)
flw ft5,20(a3)
addi t0,a1,172
vl2re8.v v24,(t0)
flw ft6,24(a3)
addi t0,a1,206
vl2re8.v v26,(t0)
flw ft7,28(a3)
addi t0,a1,240
vl2re8.v v28,(t0)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa1,48(a3)
flw fa2,52(a3)
flw fa3,56(a3)
flw fa4,60(a3)
flw fa5,64(a3)
flw fa6,68(a3)
1:
vmv.v.i v10,0
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,a1,274
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,a1,308
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,342
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,376
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,410
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,444
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,478
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,512
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,546
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
addi t0,a1,580
vl2re8.v v30,(t0)
vle32.v v9,(a2)
addi a2,a2,16
vl8re8.v v0,(a0)
addi a0,a0,128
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
vse32.v v10,(a4)
addi a4,a4,16
addi t4,t4,4
addi a6,a6,1
bltu a6,a5,1b
mv a0,t4
ret
.text
.balign 4
.global screen17
screen17:
vsetivli zero,8,e32,m2,ta,ma
li t0,0xff800000
vmv.v.x v28,t0
vmv.v.i v30,0
li a6,0
li a7,12288
li t4,0
addi t0,a1,0
vl2re8.v v12,(t0)
addi t0,a1,32
vl2re8.v v14,(t0)
addi t0,a1,64
vl2re8.v v16,(t0)
addi t0,a1,96
vl2re8.v v18,(t0)
addi t0,a1,128
vl2re8.v v20,(t0)
addi t0,a1,160
vl2re8.v v22,(t0)
addi t0,a1,192
vl2re8.v v24,(t0)
addi t0,a1,224
vl2re8.v v26,(t0)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x12
.insn r 0x0b,2,25,x9,x1,x12
.insn r 0x0b,2,25,x10,x2,x12
.insn r 0x0b,2,25,x11,x3,x12
.insn r 0x0b,2,19,x8,x4,x12
.insn r 0x0b,2,19,x9,x5,x12
.insn r 0x0b,2,19,x10,x6,x12
.insn r 0x0b,2,19,x11,x7,x12
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x12
.insn r 0x0b,2,21,x9,x1,x12
.insn r 0x0b,2,21,x10,x2,x12
.insn r 0x0b,2,21,x11,x3,x12
.insn r 0x0b,2,23,x8,x4,x12
.insn r 0x0b,2,23,x9,x5,x12
.insn r 0x0b,2,23,x10,x6,x12
.insn r 0x0b,2,23,x11,x7,x12
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x13
.insn r 0x0b,2,17,x9,x1,x13
.insn r 0x0b,2,17,x10,x2,x13
.insn r 0x0b,2,17,x11,x3,x13
.insn r 0x0b,2,19,x8,x4,x13
.insn r 0x0b,2,19,x9,x5,x13
.insn r 0x0b,2,19,x10,x6,x13
.insn r 0x0b,2,19,x11,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x13
.insn r 0x0b,2,21,x9,x1,x13
.insn r 0x0b,2,21,x10,x2,x13
.insn r 0x0b,2,21,x11,x3,x13
.insn r 0x0b,2,23,x8,x4,x13
.insn r 0x0b,2,23,x9,x5,x13
.insn r 0x0b,2,23,x10,x6,x13
.insn r 0x0b,2,23,x11,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x1,x14
.insn r 0x0b,2,17,x10,x2,x14
.insn r 0x0b,2,17,x11,x3,x14
.insn r 0x0b,2,19,x8,x4,x14
.insn r 0x0b,2,19,x9,x5,x14
.insn r 0x0b,2,19,x10,x6,x14
.insn r 0x0b,2,19,x11,x7,x14
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x14
.insn r 0x0b,2,21,x9,x1,x14
.insn r 0x0b,2,21,x10,x2,x14
.insn r 0x0b,2,21,x11,x3,x14
.insn r 0x0b,2,23,x8,x4,x14
.insn r 0x0b,2,23,x9,x5,x14
.insn r 0x0b,2,23,x10,x6,x14
.insn r 0x0b,2,23,x11,x7,x14
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x15
.insn r 0x0b,2,17,x9,x1,x15
.insn r 0x0b,2,17,x10,x2,x15
.insn r 0x0b,2,17,x11,x3,x15
.insn r 0x0b,2,19,x8,x4,x15
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,19,x10,x6,x15
.insn r 0x0b,2,19,x11,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x15
.insn r 0x0b,2,21,x9,x1,x15
.insn r 0x0b,2,21,x10,x2,x15
.insn r 0x0b,2,21,x11,x3,x15
.insn r 0x0b,2,23,x8,x4,x15
.insn r 0x0b,2,23,x9,x5,x15
.insn r 0x0b,2,23,x10,x6,x15
.insn r 0x0b,2,23,x11,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x16
.insn r 0x0b,2,17,x9,x1,x16
.insn r 0x0b,2,17,x10,x2,x16
.insn r 0x0b,2,17,x11,x3,x16
.insn r 0x0b,2,19,x8,x4,x16
.insn r 0x0b,2,19,x9,x5,x16
.insn r 0x0b,2,19,x10,x6,x16
.insn r 0x0b,2,19,x11,x7,x16
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x16
.insn r 0x0b,2,21,x9,x1,x16
.insn r 0x0b,2,21,x10,x2,x16
.insn r 0x0b,2,21,x11,x3,x16
.insn r 0x0b,2,23,x8,x4,x16
.insn r 0x0b,2,23,x9,x5,x16
.insn r 0x0b,2,23,x10,x6,x16
.insn r 0x0b,2,23,x11,x7,x16
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x17
.insn r 0x0b,2,17,x9,x1,x17
.insn r 0x0b,2,17,x10,x2,x17
.insn r 0x0b,2,17,x11,x3,x17
.insn r 0x0b,2,19,x8,x4,x17
.insn r 0x0b,2,19,x9,x5,x17
.insn r 0x0b,2,19,x10,x6,x17
.insn r 0x0b,2,19,x11,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x17
.insn r 0x0b,2,21,x9,x1,x17
.insn r 0x0b,2,21,x10,x2,x17
.insn r 0x0b,2,21,x11,x3,x17
.insn r 0x0b,2,23,x8,x4,x17
.insn r 0x0b,2,23,x9,x5,x17
.insn r 0x0b,2,23,x10,x6,x17
.insn r 0x0b,2,23,x11,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x18
.insn r 0x0b,2,17,x9,x1,x18
.insn r 0x0b,2,17,x10,x2,x18
.insn r 0x0b,2,17,x11,x3,x18
.insn r 0x0b,2,19,x8,x4,x18
.insn r 0x0b,2,19,x9,x5,x18
.insn r 0x0b,2,19,x10,x6,x18
.insn r 0x0b,2,19,x11,x7,x18
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x18
.insn r 0x0b,2,21,x9,x1,x18
.insn r 0x0b,2,21,x10,x2,x18
.insn r 0x0b,2,21,x11,x3,x18
.insn r 0x0b,2,23,x8,x4,x18
.insn r 0x0b,2,23,x9,x5,x18
.insn r 0x0b,2,23,x10,x6,x18
.insn r 0x0b,2,23,x11,x7,x18
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x19
.insn r 0x0b,2,17,x9,x1,x19
.insn r 0x0b,2,17,x10,x2,x19
.insn r 0x0b,2,17,x11,x3,x19
.insn r 0x0b,2,19,x8,x4,x19
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,19,x10,x6,x19
.insn r 0x0b,2,19,x11,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x19
.insn r 0x0b,2,21,x9,x1,x19
.insn r 0x0b,2,21,x10,x2,x19
.insn r 0x0b,2,21,x11,x3,x19
.insn r 0x0b,2,23,x8,x4,x19
.insn r 0x0b,2,23,x9,x5,x19
.insn r 0x0b,2,23,x10,x6,x19
.insn r 0x0b,2,23,x11,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x20
.insn r 0x0b,2,17,x9,x1,x20
.insn r 0x0b,2,17,x10,x2,x20
.insn r 0x0b,2,17,x11,x3,x20
.insn r 0x0b,2,19,x8,x4,x20
.insn r 0x0b,2,19,x9,x5,x20
.insn r 0x0b,2,19,x10,x6,x20
.insn r 0x0b,2,19,x11,x7,x20
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x20
.insn r 0x0b,2,21,x9,x1,x20
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,21,x11,x3,x20
.insn r 0x0b,2,23,x8,x4,x20
.insn r 0x0b,2,23,x9,x5,x20
.insn r 0x0b,2,23,x10,x6,x20
.insn r 0x0b,2,23,x11,x7,x20
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x21
.insn r 0x0b,2,17,x9,x1,x21
.insn r 0x0b,2,17,x10,x2,x21
.insn r 0x0b,2,17,x11,x3,x21
.insn r 0x0b,2,19,x8,x4,x21
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x6,x21
.insn r 0x0b,2,19,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x21
.insn r 0x0b,2,21,x9,x1,x21
.insn r 0x0b,2,21,x10,x2,x21
.insn r 0x0b,2,21,x11,x3,x21
.insn r 0x0b,2,23,x8,x4,x21
.insn r 0x0b,2,23,x9,x5,x21
.insn r 0x0b,2,23,x10,x6,x21
.insn r 0x0b,2,23,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x22
.insn r 0x0b,2,17,x9,x1,x22
.insn r 0x0b,2,17,x10,x2,x22
.insn r 0x0b,2,17,x11,x3,x22
.insn r 0x0b,2,19,x8,x4,x22
.insn r 0x0b,2,19,x9,x5,x22
.insn r 0x0b,2,19,x10,x6,x22
.insn r 0x0b,2,19,x11,x7,x22
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x22
.insn r 0x0b,2,21,x9,x1,x22
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,21,x11,x3,x22
.insn r 0x0b,2,23,x8,x4,x22
.insn r 0x0b,2,23,x9,x5,x22
.insn r 0x0b,2,23,x10,x6,x22
.insn r 0x0b,2,23,x11,x7,x22
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x23
.insn r 0x0b,2,17,x9,x1,x23
.insn r 0x0b,2,17,x10,x2,x23
.insn r 0x0b,2,17,x11,x3,x23
.insn r 0x0b,2,19,x8,x4,x23
.insn r 0x0b,2,19,x9,x5,x23
.insn r 0x0b,2,19,x10,x6,x23
.insn r 0x0b,2,19,x11,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x23
.insn r 0x0b,2,21,x9,x1,x23
.insn r 0x0b,2,21,x10,x2,x23
.insn r 0x0b,2,21,x11,x3,x23
.insn r 0x0b,2,23,x8,x4,x23
.insn r 0x0b,2,23,x9,x5,x23
.insn r 0x0b,2,23,x10,x6,x23
.insn r 0x0b,2,23,x11,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x24
.insn r 0x0b,2,17,x9,x1,x24
.insn r 0x0b,2,17,x10,x2,x24
.insn r 0x0b,2,17,x11,x3,x24
.insn r 0x0b,2,19,x8,x4,x24
.insn r 0x0b,2,19,x9,x5,x24
.insn r 0x0b,2,19,x10,x6,x24
.insn r 0x0b,2,19,x11,x7,x24
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x24
.insn r 0x0b,2,21,x9,x1,x24
.insn r 0x0b,2,21,x10,x2,x24
.insn r 0x0b,2,21,x11,x3,x24
.insn r 0x0b,2,23,x8,x4,x24
.insn r 0x0b,2,23,x9,x5,x24
.insn r 0x0b,2,23,x10,x6,x24
.insn r 0x0b,2,23,x11,x7,x24
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x25
.insn r 0x0b,2,17,x9,x1,x25
.insn r 0x0b,2,17,x10,x2,x25
.insn r 0x0b,2,17,x11,x3,x25
.insn r 0x0b,2,19,x8,x4,x25
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x10,x6,x25
.insn r 0x0b,2,19,x11,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x25
.insn r 0x0b,2,21,x9,x1,x25
.insn r 0x0b,2,21,x10,x2,x25
.insn r 0x0b,2,21,x11,x3,x25
.insn r 0x0b,2,23,x8,x4,x25
.insn r 0x0b,2,23,x9,x5,x25
.insn r 0x0b,2,23,x10,x6,x25
.insn r 0x0b,2,23,x11,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x26
.insn r 0x0b,2,17,x9,x1,x26
.insn r 0x0b,2,17,x10,x2,x26
.insn r 0x0b,2,17,x11,x3,x26
.insn r 0x0b,2,19,x8,x4,x26
.insn r 0x0b,2,19,x9,x5,x26
.insn r 0x0b,2,19,x10,x6,x26
.insn r 0x0b,2,19,x11,x7,x26
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x26
.insn r 0x0b,2,21,x9,x1,x26
.insn r 0x0b,2,21,x10,x2,x26
.insn r 0x0b,2,21,x11,x3,x26
.insn r 0x0b,2,23,x8,x4,x26
.insn r 0x0b,2,23,x9,x5,x26
.insn r 0x0b,2,23,x10,x6,x26
.insn r 0x0b,2,23,x11,x7,x26
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x27
.insn r 0x0b,2,17,x9,x1,x27
.insn r 0x0b,2,17,x10,x2,x27
.insn r 0x0b,2,17,x11,x3,x27
.insn r 0x0b,2,19,x8,x4,x27
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x6,x27
.insn r 0x0b,2,19,x11,x7,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,21,x8,x0,x27
.insn r 0x0b,2,21,x9,x1,x27
.insn r 0x0b,2,21,x10,x2,x27
.insn r 0x0b,2,21,x11,x3,x27
.insn r 0x0b,2,23,x8,x4,x27
.insn r 0x0b,2,23,x9,x5,x27
.insn r 0x0b,2,23,x10,x6,x27
.insn r 0x0b,2,23,x11,x7,x27
vsetivli zero,8,e32,m2,ta,ma
vse32.v v8,(a5)
vl4re32.v v0,(a2)
vfcvt.f.x.v v8,v8
vfmul.vf v0,v0,fa0
vfmul.vv v6,v8,v0
vfmul.vf v2,v2,fa1
vfadd.vv v2,v6,v2
vfadd.vf v2,v2,fa2
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,a6
vmflt.vv v0,v28,v6
vmerge.vvm v30,v30,v4,v0
vfmax.vv v28,v28,v6
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v4,v2,v2
vfredmax.vs v5,v3,v3
vfmv.f.s ft0,v4
vfmv.f.s ft1,v5
fsw ft0,0(a3)
fsw ft1,4(a3)
addi a5,a5,32
addi a2,a2,64
addi a3,a3,8
addi a6,a6,2
vsetivli zero,8,e32,m2,ta,ma
vse32.v v10,(a5)
vl4re32.v v0,(a2)
vfcvt.f.x.v v10,v10
vfmul.vf v0,v0,fa0
vfmul.vv v6,v10,v0
vfmul.vf v2,v2,fa1
vfadd.vv v2,v6,v2
vfadd.vf v2,v2,fa2
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,a6
vmflt.vv v0,v28,v6
vmerge.vvm v30,v30,v4,v0
vfmax.vv v28,v28,v6
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v4,v2,v2
vfredmax.vs v5,v3,v3
vfmv.f.s ft0,v4
vfmv.f.s ft1,v5
fsw ft0,0(a3)
fsw ft1,4(a3)
addi a5,a5,32
addi a2,a2,64
addi a3,a3,8
addi a6,a6,2
bltu a6,a7,1b
vmflt.vv v1,v28,v29
vmfeq.vv v2,v28,v29
vmsltu.vv v3,v31,v30
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v30,v31,v0
vfmax.vv v11,v29,v28
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v9,(a4)
mv a0,t4
ret
.text
.balign 4
.global walk17
walk17:
addi sp,sp,-64
sd s0,0(sp)
sd s1,8(sp)
sd s2,16(sp)
sd s3,24(sp)
sd s4,32(sp)
sd s5,40(sp)
sd s6,48(sp)
sd s7,56(sp)
ld s0,40(a4)
la s1,q8q
la s2,q8d
la s5,dx17
li s6,2304
li s7,288
li t2,0
li t3,12288
li t4,0
li t5,0
li t6,0
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v30,0
addi t0,a1,0
vl2re8.v v12,(t0)
addi t0,a1,32
vl2re8.v v14,(t0)
addi t0,a1,64
vl2re8.v v16,(t0)
addi t0,a1,96
vl2re8.v v18,(t0)
addi t0,a1,128
vl2re8.v v20,(t0)
addi t0,a1,160
vl2re8.v v22,(t0)
addi t0,a1,192
vl2re8.v v24,(t0)
addi t0,a1,224
vl2re8.v v26,(t0)
1:
flw ft1,0(a3)
flt.s t0,ft1,fa3
bnez t0,3f
vle32.v v8,(a5)
slli t0,t2,9
add s3,t0,a0
slli t0,t2,5
add s4,t0,a2
vsetivli zero,16,e8,m1,ta,ma
ori zero,s3,257
ori zero,s3,321
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x12
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,19,x8,x5,x13
.insn r 0x0b,2,21,x8,x6,x13
.insn r 0x0b,2,23,x8,x7,x13
ori zero,s3,257
ori zero,s3,321
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,17,x8,x4,x15
.insn r 0x0b,2,19,x8,x5,x15
.insn r 0x0b,2,21,x8,x6,x15
.insn r 0x0b,2,23,x8,x7,x15
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x16
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,23,x8,x7,x17
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x18
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,23,x8,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vle32.v v1,(s4)
addi s4,s4,16
vle32.v v2,(s4)
vfcvt.f.x.v v10,v8
vfmul.vf v1,v1,fa0
vfmul.vv v10,v10,v1
vfmul.vf v2,v2,fa1
vfadd.vv v2,v10,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
flt.s t0,ft0,fa3
addi t4,t4,4
bnez t0,3f
slli t0,t2,9
add s3,t0,a6
slli t0,t2,5
add s4,t0,a7
vsetivli zero,16,e8,m1,ta,ma
ori zero,s3,257
ori zero,s3,321
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x20
.insn r 0x0b,2,19,x8,x1,x20
.insn r 0x0b,2,21,x8,x2,x20
.insn r 0x0b,2,23,x8,x3,x20
.insn r 0x0b,2,17,x8,x4,x21
.insn r 0x0b,2,19,x8,x5,x21
.insn r 0x0b,2,21,x8,x6,x21
.insn r 0x0b,2,23,x8,x7,x21
ori zero,s3,257
ori zero,s3,321
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x22
.insn r 0x0b,2,19,x8,x1,x22
.insn r 0x0b,2,21,x8,x2,x22
.insn r 0x0b,2,23,x8,x3,x22
.insn r 0x0b,2,17,x8,x4,x23
.insn r 0x0b,2,19,x8,x5,x23
.insn r 0x0b,2,21,x8,x6,x23
.insn r 0x0b,2,23,x8,x7,x23
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x24
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,23,x8,x7,x25
vl8re8.v v0,(s3)
addi s3,s3,128
.insn r 0x0b,2,17,x8,x0,x26
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,19,x8,x5,x27
.insn r 0x0b,2,21,x8,x6,x27
.insn r 0x0b,2,23,x8,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v1,(s4)
addi s4,s4,16
vle32.v v2,(s4)
vfcvt.f.x.v v10,v8
vfmul.vf v1,v1,fa0
vfmul.vv v10,v10,v1
vfmul.vf v2,v2,fa4
vfadd.vv v2,v10,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
flt.s t0,ft0,fa3
addi t5,t5,4
bnez t0,3f
mul s3,t2,s6
mul s4,t2,s7
add s3,s3,s1
add s4,s4,s2
vmv.v.i v10,0
ori zero,s3,769
ori zero,s3,833
addi t0,s0,2
flw ft0,0(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,36
flw ft0,4(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,70
flw ft0,8(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,104
flw ft0,12(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,138
flw ft0,16(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,172
flw ft0,20(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,206
flw ft0,24(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,240
flw ft0,28(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,274
flw ft0,32(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,308
flw ft0,36(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,342
flw ft0,40(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
ori zero,s3,769
ori zero,s3,833
addi t0,s0,376
flw ft0,44(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,410
flw ft0,48(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,444
flw ft0,52(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,478
flw ft0,56(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,512
flw ft0,60(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,546
flw ft0,64(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
addi t0,s0,580
flw ft0,68(s5)
vl2re8.v v28,(t0)
vle32.v v9,(s4)
addi s4,s4,16
vl8re8.v v0,(s3)
addi s3,s3,128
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
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vfredmax.vs v3,v10,v10
vfmv.f.s ft0,v3
flt.s t0,ft0,fa3
bnez t0,2f
la t0,logical17
slli t1,t2,3
add t0,t0,t1
vle16.v v28,(t0)
vzext.vf2 v29,v28
vmflt.vv v1,v11,v10
vmfeq.vv v2,v11,v10
vmsltu.vv v3,v29,v30
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v30,v30,v29,v0
vmerge.vvm v11,v11,v10,v0
fmax.s fa3,fa3,ft0
2:
addi t6,t6,4
3:
addi t2,t2,1
addi a3,a3,4
addi a5,a5,16
bltu t2,t3,1b
sw t4,32(a4)
sw t5,36(a4)
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v30,(a4)
mv a0,t6
ld s0,0(sp)
ld s1,8(sp)
ld s2,16(sp)
ld s3,24(sp)
ld s4,32(sp)
ld s5,40(sp)
ld s6,48(sp)
ld s7,56(sp)
addi sp,sp,64
ret
.text
.balign 4
.global share182
share182:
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
.text
.balign 4
.global share482
share482:
srli a6,a6,2
li t2,128
li t3,6144
li t6,32
li t5,-24320
li a2,-3040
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
vl4re8.v v20,(t0)
flw ft0,144(a4)
flw ft1,148(a4)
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
flw ft0,152(a4)
flw ft1,156(a4)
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
flw ft0,160(a4)
flw ft1,164(a4)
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
flw ft0,168(a4)
flw ft1,172(a4)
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
flw ft0,176(a4)
flw ft1,180(a4)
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
flw ft0,184(a4)
flw ft1,188(a4)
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
flw ft0,192(a4)
flw ft1,196(a4)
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
flw ft0,200(a4)
flw ft1,204(a4)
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
flw ft0,208(a4)
flw ft1,212(a4)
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
flw ft0,216(a4)
flw ft1,220(a4)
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
flw ft0,224(a4)
flw ft1,228(a4)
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
flw ft0,232(a4)
flw ft1,236(a4)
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
flw ft0,240(a4)
flw ft1,244(a4)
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
flw ft0,248(a4)
flw ft1,252(a4)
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
flw ft0,256(a4)
flw ft1,260(a4)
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
flw ft0,264(a4)
flw ft1,268(a4)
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
flw ft0,272(a4)
flw ft1,276(a4)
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
flw ft0,280(a4)
flw ft1,284(a4)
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
flw ft0,288(a4)
flw ft1,292(a4)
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
flw ft0,296(a4)
flw ft1,300(a4)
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
flw ft0,304(a4)
flw ft1,308(a4)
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
flw ft0,312(a4)
flw ft1,316(a4)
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
flw ft0,320(a4)
flw ft1,324(a4)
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
flw ft0,328(a4)
flw ft1,332(a4)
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
flw ft0,336(a4)
flw ft1,340(a4)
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
flw ft0,344(a4)
flw ft1,348(a4)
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
flw ft0,352(a4)
flw ft1,356(a4)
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
flw ft0,360(a4)
flw ft1,364(a4)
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
flw ft0,368(a4)
flw ft1,372(a4)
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
flw ft0,376(a4)
flw ft1,380(a4)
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
.text
.balign 4
.global share184
share184:
vsetivli zero,8,e32,m2,ta,ma
srli a6,a6,1
li t2,128
li t6,32
li t3,6144
li t1,64
li t5,-9088
li a2,-1136
1:
mv t0,a3
vmv.v.i v24,0
vmv.v.i v26,0
vmv.v.i v28,0
vmv.v.i v30,0
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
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
.text
.balign 4
.global share484
share484:
vsetivli zero,8,e32,m2,ta,ma
srli a6,a6,1
li t2,128
li t6,32
li t3,6144
li t1,64
li t5,-24448
li a2,-3056
1:
mv t0,a3
vmv.v.i v24,0
vmv.v.i v26,0
vmv.v.i v28,0
vmv.v.i v30,0
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
vsetvli zero,t6,e32,m8,ta,ma
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v8
vfadd.vv v24,v24,v16
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,512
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
addi a1,a1,64
vfwcvt.f.f.v v2,v0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v8,v2,ft0
vfmul.vf v10,v2,ft1
vfmul.vf v12,v2,ft2
vfmul.vf v14,v2,ft3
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
.text
.balign 4
.global key_tiles21
# 16 adjacent times, three independent dot products. Each lane sums channels in order.
key_tiles21:
1:
    li t0,16
    bge a4,t0,2f
    mv t0,a4
2:
    vsetvli zero,t0,e32,m4,ta,ma
    vle32.v v4,(a2)
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a0
    li t1,64
3:
    vle8.v v0,(a1)
    flw ft0,0(t0)
    flw ft1,256(t0)
    flw ft2,512(t0)
    vsext.vf4 v8,v0
    vfcvt.f.x.v v8,v8
    vfmul.vv v8,v8,v4
    vfmul.vf v12,v8,ft0
    vfadd.vv v16,v16,v12
    vfmul.vf v12,v8,ft1
    vfadd.vv v20,v20,v12
    vfmul.vf v12,v8,ft2
    vfadd.vv v24,v24,v12
    addi t0,t0,4
    addi a1,a1,16
    addi t1,t1,-1
    bnez t1,3b
    vse32.v v16,(a3)
    add t0,a3,a5
    vse32.v v20,(t0)
    add t0,t0,a5
    vse32.v v24,(t0)
    addi a2,a2,64
    addi a3,a3,64
    addi a4,a4,-16
    bgtz a4,1b
    ret

.balign 4
.global value_tiles21
# Keep a 16-component strip per query head. Share one dequantized V across three heads.
value_tiles21:
    vsetivli zero,16,e32,m4,ta,ma
    li t6,4
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a1
    mv t1,a2
    mv t2,a3
    add t3,a3,a5
    add t4,t3,a5
    mv t5,a4
2:
    vle8.v v0,(t0)
    flw ft0,0(t1)
    flw ft1,0(t2)
    flw ft2,0(t3)
    flw ft3,0(t4)
    vsext.vf4 v8,v0
    vfcvt.f.x.v v8,v8
    vfmul.vf v8,v8,ft0
    vfmul.vf v12,v8,ft1
    vfadd.vv v16,v16,v12
    vfmul.vf v12,v8,ft2
    vfadd.vv v20,v20,v12
    vfmul.vf v12,v8,ft3
    vfadd.vv v24,v24,v12
    addi t0,t0,64
    addi t1,t1,4
    addi t2,t2,4
    addi t3,t3,4
    addi t4,t4,4
    addi t5,t5,-1
    bnez t5,2b
    vse32.v v16,(a0)
    addi t0,a0,256
    vse32.v v20,(t0)
    addi t0,a0,512
    vse32.v v24,(t0)
    addi a0,a0,64
    addi a1,a1,16
    addi t6,t6,-1
    bnez t6,1b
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
.text
.balign 4
.global softmax21
# void softmax21(float *scores, size_t length, const float *coefficients)
# Do not fuse a multiply with the following add. Preserve each FP32 rounding point.
softmax21:
    load_exp21
    mv t0,a0
    mv t1,a1
    vsetivli zero,1,e32,m4,ta,ma
    vfmv.s.f v16,ft0
1:
    vsetvli t2,t1,e32,m4,ta,ma
    vle32.v v4,(t0)
    vfmul.vf v4,v4,ft1
    vfredmax.vs v16,v4,v16
    vse32.v v4,(t0)
    sub t1,t1,t2
    slli t2,t2,2
    add t0,t0,t2
    bnez t1,1b
    vfmv.f.s fa0,v16
    vmv.v.i v16,0
    mv t0,a0
    mv t1,a1
2:
    vsetvli t2,t1,e32,m4,ta,ma
    vle32.v v4,(t0)
    vfsub.vf v4,v4,fa0
    expneg21
    vfredosum.vs v16,v8,v16
    vse32.v v8,(t0)
    sub t1,t1,t2
    slli t2,t2,2
    add t0,t0,t2
    bnez t1,2b
    vfmv.f.s fa0,v16
    fdiv.s fa0,fa1,fa0
3:
    vsetvli t2,a1,e32,m4,ta,ma
    vle32.v v4,(a0)
    vfmul.vf v4,v4,fa0
    vse32.v v4,(a0)
    sub a1,a1,t2
    slli t2,t2,2
    add a0,a0,t2
    bnez a1,3b
    ret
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
.text
.balign 4
.global encode32
encode32:
    # Use the same two FP32 divisions and round-to-nearest-even as the scalar code.
    li t0,32
    vsetvli zero,t0,e32,m8,ta,ma
    vle32.v v0,(a0)
    vfabs.v v8,v0
    vmv.v.i v16,0
    vfredmax.vs v16,v8,v16
    vfmv.f.s fa0,v16
    fmv.w.x ft0,zero
    feq.s t1,fa0,ft0
    bnez t1,1f
    li t1,127
    fcvt.s.w ft0,t1
    fdiv.s ft0,ft0,fa0
1:
    vfmul.vf v0,v0,ft0
    vfcvt.x.f.v v8,v0
    vsetvli zero,t0,e16,m4,ta,ma
    vnsra.wi v16,v8,0
    vsetvli zero,t0,e8,m2,ta,ma
    vnsra.wi v0,v16,0
    vse8.v v0,(a1)
    ret

# Three query heads use the same key head. Keep the scalar summation order.
.balign 4
.global scores3
scores3:
    vsetivli zero,16,e32,m4,ta,ma
    li t4,46080
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a0
    mv t1,a1
    li t2,4
2:
    vle32.v v0,(t1)
    vle32.v v4,(t0)
    addi t3,t0,256
    vle32.v v8,(t3)
    addi t3,t0,512
    vle32.v v12,(t3)
    vfmul.vv v4,v4,v0
    vfmul.vv v8,v8,v0
    vfmul.vv v12,v12,v0
    vfredosum.vs v16,v4,v16
    vfredosum.vs v20,v8,v20
    vfredosum.vs v24,v12,v24
    addi t2,t2,-1
    addi t0,t0,64
    addi t1,t1,64
    bnez t2,2b
    vfmv.f.s ft0,v16
    vfmv.f.s ft1,v20
    vfmv.f.s ft2,v24
    fsw ft0,0(a2)
    fsw ft1,4(a2)
    fsw ft2,8(a2)
    add a1,a1,t4
    addi a2,a2,12
    addi a3,a3,-1
    bnez a3,1b
    ret

# Keep one strip of three outputs in registers. One load of V feeds all three.
.balign 4
.global values3
values3:
    vsetivli zero,16,e32,m4,ta,ma
    li t4,46080
    li t5,4
1:
    vmv.v.i v16,0
    vmv.v.i v20,0
    vmv.v.i v24,0
    mv t0,a1
    mv t1,a2
    mv t2,a3
2:
    vle32.v v0,(t0)
    flw ft0,0(t1)
    flw ft1,4(t1)
    flw ft2,8(t1)
    vfmul.vf v4,v0,ft0
    vfmul.vf v8,v0,ft1
    vfmul.vf v12,v0,ft2
    vfadd.vv v16,v16,v4
    vfadd.vv v20,v20,v8
    vfadd.vv v24,v24,v12
    add t0,t0,t4
    addi t1,t1,12
    addi t2,t2,-1
    bnez t2,2b
    vse32.v v16,(a0)
    addi t3,a0,256
    vse32.v v20,(t3)
    addi t3,a0,512
    vse32.v v24,(t3)
    addi a1,a1,64
    addi a0,a0,64
    addi t5,t5,-1
    bnez t5,1b
    ret

.section .weights,"aw",@nobits
.global prompts
.balign 64
prompts: .space 4108
.global matrix4
.balign 64
matrix4: .space 53084160
.global index4
.balign 64
index4: .space 6635520
.global scales4
.balign 64
scales4: .space 4
.global norms
.balign 64
norms: .space 140544
.global angles
.balign 64
angles: .space 262144
.global q8q
.balign 64
q8q: .space 28311552
.global q8d
.balign 64
q8d: .space 3538944
.global basisq
.balign 64
basisq: .space 331776
.global basisd
.balign 64
basisd: .space 41472
.global parameters
.balign 64
parameters: .space 64
.global headq
.balign 64
headq: .space 12582912
.global headm
.balign 64
headm: .space 393216
.global partq
.balign 64
partq: .space 6291456
.global partm
.balign 64
partm: .space 393216
.global endq
.balign 64
endq: .space 6291456
.global endm
.balign 64
endm: .space 393216
.global logical17
.balign 64
logical17: .space 98304
.global physical17
.balign 64
physical17: .space 98304
