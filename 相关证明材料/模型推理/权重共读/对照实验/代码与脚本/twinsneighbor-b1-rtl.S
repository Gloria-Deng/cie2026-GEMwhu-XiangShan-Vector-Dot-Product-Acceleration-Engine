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
vl2re8.v v12,(t0)
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x16,x0,x12
.insn r 0x0b,2,43,x16,x0,x12
.insn r 0x0b,2,33,x17,x4,x12
.insn r 0x0b,2,43,x17,x4,x12
.insn r 0x0b,2,37,x16,x1,x12
.insn r 0x0b,2,47,x16,x1,x12
.insn r 0x0b,2,37,x17,x5,x12
.insn r 0x0b,2,47,x17,x5,x12
.insn r 0x0b,2,41,x16,x2,x13
.insn r 0x0b,2,35,x16,x2,x13
.insn r 0x0b,2,41,x17,x6,x13
.insn r 0x0b,2,35,x17,x6,x13
.insn r 0x0b,2,37,x16,x3,x13
.insn r 0x0b,2,47,x16,x3,x13
.insn r 0x0b,2,37,x17,x7,x13
.insn r 0x0b,2,47,x17,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x18,x0,x12
.insn r 0x0b,2,43,x18,x0,x12
.insn r 0x0b,2,33,x19,x4,x12
.insn r 0x0b,2,43,x19,x4,x12
.insn r 0x0b,2,37,x18,x1,x12
.insn r 0x0b,2,47,x18,x1,x12
.insn r 0x0b,2,37,x19,x5,x12
.insn r 0x0b,2,47,x19,x5,x12
.insn r 0x0b,2,41,x18,x2,x13
.insn r 0x0b,2,35,x18,x2,x13
.insn r 0x0b,2,41,x19,x6,x13
.insn r 0x0b,2,35,x19,x6,x13
.insn r 0x0b,2,37,x18,x3,x13
.insn r 0x0b,2,47,x18,x3,x13
.insn r 0x0b,2,37,x19,x7,x13
.insn r 0x0b,2,47,x19,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x20,x0,x12
.insn r 0x0b,2,43,x20,x0,x12
.insn r 0x0b,2,33,x21,x4,x12
.insn r 0x0b,2,43,x21,x4,x12
.insn r 0x0b,2,37,x20,x1,x12
.insn r 0x0b,2,47,x20,x1,x12
.insn r 0x0b,2,37,x21,x5,x12
.insn r 0x0b,2,47,x21,x5,x12
.insn r 0x0b,2,41,x20,x2,x13
.insn r 0x0b,2,35,x20,x2,x13
.insn r 0x0b,2,41,x21,x6,x13
.insn r 0x0b,2,35,x21,x6,x13
.insn r 0x0b,2,37,x20,x3,x13
.insn r 0x0b,2,47,x20,x3,x13
.insn r 0x0b,2,37,x21,x7,x13
.insn r 0x0b,2,47,x21,x7,x13
ori zero,a0,513
ori zero,a0,577
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,33,x22,x0,x12
.insn r 0x0b,2,43,x22,x0,x12
.insn r 0x0b,2,33,x23,x4,x12
.insn r 0x0b,2,43,x23,x4,x12
.insn r 0x0b,2,37,x22,x1,x12
.insn r 0x0b,2,47,x22,x1,x12
.insn r 0x0b,2,37,x23,x5,x12
.insn r 0x0b,2,47,x23,x5,x12
.insn r 0x0b,2,41,x22,x2,x13
.insn r 0x0b,2,35,x22,x2,x13
.insn r 0x0b,2,41,x23,x6,x13
.insn r 0x0b,2,35,x23,x6,x13
.insn r 0x0b,2,37,x22,x3,x13
.insn r 0x0b,2,47,x22,x3,x13
.insn r 0x0b,2,37,x23,x7,x13
.insn r 0x0b,2,47,x23,x7,x13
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

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "twinsneighbor-b1-rtl-ins"
.balign 64
.global factors
factors: .incbin "twinsneighbor-b1-rtl-factors"
.balign 64
.global expected
expected: .incbin "twinsneighbor-b1-rtl-expected"
.balign 64
.global packed
packed: .incbin "twinsneighbor-b1-rtl-packed"
.balign 64
.global scales
scales: .incbin "twinsneighbor-b1-rtl-scales"
