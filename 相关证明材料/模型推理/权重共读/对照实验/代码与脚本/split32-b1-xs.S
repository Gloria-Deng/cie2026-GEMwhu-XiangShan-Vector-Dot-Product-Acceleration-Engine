.text
.balign 4
.global four18
four18:
srli a6,a6,3
li t2,128
li t3,32
vsetvli zero,t3,e32,m8,ta,ma
li t4,4608
li t5,576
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
add a7,a0,t4
add t6,a1,t5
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
ori zero,a7,513
ori zero,a7,577
vl8re8.v v0,(a7)
addi a7,a7,128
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
vl2re16.v v0,(a1)
vl2re16.v v2,(t6)
addi a1,a1,32
addi t6,t6,32
vfwcvt.f.f.v v8,v0
vsetvli zero,t3,e32,m8,ta,ma
vfmul.vf v0,v8,fa5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v0
vfadd.vv v24,v24,v16
mv a0,a7
mv a1,t6
vse32.v v24,(a5)
addi a5,a5,128
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "split32-b1-xs-ins"
.balign 64
.global factors
factors: .incbin "split32-b1-xs-factors"
.balign 64
.global expected
expected: .incbin "split32-b1-xs-expected"
.balign 64
.global packed
packed: .incbin "split32-b1-xs-packed"
.balign 64
.global scales
scales: .incbin "split32-b1-xs-scales"
