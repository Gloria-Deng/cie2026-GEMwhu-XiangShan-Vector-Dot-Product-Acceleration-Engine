.text
.balign 4
.global four18
four18:
vsetivli zero,8,e32,m2,ta,ma
srli a6,a6,1
li t2,128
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
vl2re8.v v22,(t0)
addi t0,a3,36
vl2re8.v v24,(t0)
addi t0,a3,70
vl2re8.v v26,(t0)
addi t0,a3,104
vl2re8.v v28,(t0)
1:
vmv.v.i v20,0
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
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
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x24
.insn r 0x0b,2,25,x17,x4,x24
.insn r 0x0b,2,19,x16,x1,x24
.insn r 0x0b,2,19,x17,x5,x24
.insn r 0x0b,2,21,x16,x2,x24
.insn r 0x0b,2,21,x17,x6,x24
.insn r 0x0b,2,23,x16,x3,x24
.insn r 0x0b,2,23,x17,x7,x24
.insn r 0x0b,2,17,x16,x8,x25
.insn r 0x0b,2,17,x17,x12,x25
.insn r 0x0b,2,19,x16,x9,x25
.insn r 0x0b,2,19,x17,x13,x25
.insn r 0x0b,2,21,x16,x10,x25
.insn r 0x0b,2,21,x17,x14,x25
.insn r 0x0b,2,23,x16,x11,x25
.insn r 0x0b,2,23,x17,x15,x25
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x26
.insn r 0x0b,2,25,x17,x4,x26
.insn r 0x0b,2,19,x16,x1,x26
.insn r 0x0b,2,19,x17,x5,x26
.insn r 0x0b,2,21,x16,x2,x26
.insn r 0x0b,2,21,x17,x6,x26
.insn r 0x0b,2,23,x16,x3,x26
.insn r 0x0b,2,23,x17,x7,x26
.insn r 0x0b,2,17,x16,x8,x27
.insn r 0x0b,2,17,x17,x12,x27
.insn r 0x0b,2,19,x16,x9,x27
.insn r 0x0b,2,19,x17,x13,x27
.insn r 0x0b,2,21,x16,x10,x27
.insn r 0x0b,2,21,x17,x14,x27
.insn r 0x0b,2,23,x16,x11,x27
.insn r 0x0b,2,23,x17,x15,x27
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x28
.insn r 0x0b,2,25,x17,x4,x28
.insn r 0x0b,2,19,x16,x1,x28
.insn r 0x0b,2,19,x17,x5,x28
.insn r 0x0b,2,21,x16,x2,x28
.insn r 0x0b,2,21,x17,x6,x28
.insn r 0x0b,2,23,x16,x3,x28
.insn r 0x0b,2,23,x17,x7,x28
.insn r 0x0b,2,17,x16,x8,x29
.insn r 0x0b,2,17,x17,x12,x29
.insn r 0x0b,2,19,x16,x9,x29
.insn r 0x0b,2,19,x17,x13,x29
.insn r 0x0b,2,21,x16,x10,x29
.insn r 0x0b,2,21,x17,x14,x29
.insn r 0x0b,2,23,x16,x11,x29
.insn r 0x0b,2,23,x17,x15,x29
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,138
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,172
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,206
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft6
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,240
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft7
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,274
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft8
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,308
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft9
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,342
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft10
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,376
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,ft11
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,410
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa0
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,444
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa1
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,478
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa2
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,512
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa3
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,546
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa4
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
ori zero,a0,513
ori zero,a0,577
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v18,v0
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a3,580
vl2re8.v v30,(t0)
vsetvli zero,t2,e8,m8,ta,ma
vand.vi v8,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x16,x0,x30
.insn r 0x0b,2,25,x17,x4,x30
.insn r 0x0b,2,19,x16,x1,x30
.insn r 0x0b,2,19,x17,x5,x30
.insn r 0x0b,2,21,x16,x2,x30
.insn r 0x0b,2,21,x17,x6,x30
.insn r 0x0b,2,23,x16,x3,x30
.insn r 0x0b,2,23,x17,x7,x30
.insn r 0x0b,2,17,x16,x8,x31
.insn r 0x0b,2,17,x17,x12,x31
.insn r 0x0b,2,19,x16,x9,x31
.insn r 0x0b,2,19,x17,x13,x31
.insn r 0x0b,2,21,x16,x10,x31
.insn r 0x0b,2,21,x17,x14,x31
.insn r 0x0b,2,23,x16,x11,x31
.insn r 0x0b,2,23,x17,x15,x31
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v4,v18,fa5
vfcvt.f.x.v v16,v16
vfmul.vv v16,v16,v4
vfadd.vv v20,v20,v16
vse32.v v20,(a5)
addi a5,a5,32
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "eight-b1-xs-ins"
.balign 64
.global factors
factors: .incbin "eight-b1-xs-factors"
.balign 64
.global expected
expected: .incbin "eight-b1-xs-expected"
.balign 64
.global packed
packed: .incbin "eight-b1-xs-packed"
.balign 64
.global scales
scales: .incbin "eight-b1-xs-scales"
