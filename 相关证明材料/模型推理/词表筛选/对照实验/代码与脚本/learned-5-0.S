.text
.globl emit27
emit27:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
li a6,0
mv a7,a5
li t2,64
addi t0,a1,2
flw ft0,0(a3)
vl2re8.v v14,(t0)
addi t0,a1,36
flw ft1,32(a3)
vl2re8.v v16,(t0)
addi t0,a1,70
flw ft2,64(a3)
vl2re8.v v18,(t0)
addi t0,a1,104
flw ft3,96(a3)
vl2re8.v v20,(t0)
addi t0,a1,138
flw ft4,128(a3)
vl2re8.v v22,(t0)
addi t0,a1,172
flw ft5,160(a3)
vl2re8.v v24,(t0)
addi t0,a1,206
flw ft6,192(a3)
vl2re8.v v26,(t0)
addi t0,a1,240
flw ft7,224(a3)
vl2re8.v v28,(t0)
addi t0,a1,274
flw ft8,256(a3)
vl2re8.v v30,(t0)
1:
vmv.v.i v10,0
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
ori zero,a0,833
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
vse32.v v10,(a4)
addi a4,a4,16
addi a6,a6,1
bltu a6,a7,1b
ret
.text
.globl basis_score17
basis_score17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
li a6,0
mv a7,a5
li t2,64
addi t0,a1,2
flw ft0,0(a3)
vl2re8.v v14,(t0)
addi t0,a1,36
flw ft1,32(a3)
vl2re8.v v16,(t0)
addi t0,a1,70
flw ft2,64(a3)
vl2re8.v v18,(t0)
addi t0,a1,104
flw ft3,96(a3)
vl2re8.v v20,(t0)
addi t0,a1,138
flw ft4,128(a3)
vl2re8.v v22,(t0)
addi t0,a1,172
flw ft5,160(a3)
vl2re8.v v24,(t0)
addi t0,a1,206
flw ft6,192(a3)
vl2re8.v v26,(t0)
addi t0,a1,240
flw ft7,224(a3)
vl2re8.v v28,(t0)
addi t0,a1,274
flw ft8,256(a3)
vl2re8.v v30,(t0)
1:
vmv.v.i v10,0
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
ori zero,a0,769
ori zero,a0,833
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
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
ori zero,a0,833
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
vse32.v v10,(a4)
addi a4,a4,16
addi a6,a6,1
bltu a6,a7,1b
ret
.text
.globl screen_sections17
screen_sections17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v10,t0
vmv.v.i v11,0
li a6,0
vl8re8.v v24,(a1)
addi a7,a1,128
vl2re8.v v14,(a7)
addi t2,a1,160
fmv.s fa4,fa1
addi t3,a1,224
li t1,174
flw fa1,84(a5)
flw fa2,88(a5)
flw fa3,92(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x12,x16,x30
.insn r 0x0b,2,17,x13,x20,x31
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x12,x17,x30
.insn r 0x0b,2,19,x13,x21,x31
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x12,x18,x30
.insn r 0x0b,2,21,x13,x22,x31
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x12,x19,x30
.insn r 0x0b,2,23,x13,x23,x31
vl4re8.v v24,(t2)
vl2re8.v v28,(t3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x4,x15
.insn r 0x0b,2,17,x12,x16,x24
.insn r 0x0b,2,17,x13,x20,x25
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,19,x12,x17,x24
.insn r 0x0b,2,19,x13,x21,x25
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,21,x9,x6,x15
.insn r 0x0b,2,21,x12,x18,x24
.insn r 0x0b,2,21,x13,x22,x25
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,23,x9,x7,x15
.insn r 0x0b,2,23,x12,x19,x24
.insn r 0x0b,2,23,x13,x23,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x26
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x12,x16,x28
.insn r 0x0b,2,17,x13,x20,x29
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x12,x17,x28
.insn r 0x0b,2,19,x13,x21,x29
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x12,x18,x28
.insn r 0x0b,2,21,x13,x22,x29
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x12,x19,x28
.insn r 0x0b,2,23,x13,x23,x29
vl8re8.v v24,(a1)
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
li t1,899
flw fa1,72(a5)
flw fa2,76(a5)
flw fa3,80(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x12,x16,x30
.insn r 0x0b,2,17,x13,x20,x31
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x12,x17,x30
.insn r 0x0b,2,19,x13,x21,x31
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x12,x18,x30
.insn r 0x0b,2,21,x13,x22,x31
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x12,x19,x30
.insn r 0x0b,2,23,x13,x23,x31
vl4re8.v v24,(t2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x4,x15
.insn r 0x0b,2,17,x12,x16,x24
.insn r 0x0b,2,17,x13,x20,x25
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,19,x12,x17,x24
.insn r 0x0b,2,19,x13,x21,x25
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,21,x9,x6,x15
.insn r 0x0b,2,21,x12,x18,x24
.insn r 0x0b,2,21,x13,x22,x25
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,23,x9,x7,x15
.insn r 0x0b,2,23,x12,x19,x24
.insn r 0x0b,2,23,x13,x23,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x26
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,23,x9,x7,x27
vl4re8.v v24,(a1)
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
li t1,1522
flw fa1,60(a5)
flw fa2,64(a5)
flw fa3,68(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x12,x16,x30
.insn r 0x0b,2,17,x13,x20,x31
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x12,x17,x30
.insn r 0x0b,2,19,x13,x21,x31
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x12,x18,x30
.insn r 0x0b,2,21,x13,x22,x31
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x12,x19,x30
.insn r 0x0b,2,23,x13,x23,x31
vl2re8.v v24,(t2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x4,x15
.insn r 0x0b,2,17,x12,x16,x24
.insn r 0x0b,2,17,x13,x20,x25
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,19,x12,x17,x24
.insn r 0x0b,2,19,x13,x21,x25
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,21,x9,x6,x15
.insn r 0x0b,2,21,x12,x18,x24
.insn r 0x0b,2,21,x13,x22,x25
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,23,x9,x7,x15
.insn r 0x0b,2,23,x12,x19,x24
.insn r 0x0b,2,23,x13,x23,x25
vl2re8.v v24,(a1)
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
li t1,1724
flw fa1,48(a5)
flw fa2,52(a5)
flw fa3,56(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x12,x16,x30
.insn r 0x0b,2,17,x13,x20,x31
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x12,x17,x30
.insn r 0x0b,2,19,x13,x21,x31
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x12,x18,x30
.insn r 0x0b,2,21,x13,x22,x31
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x12,x19,x30
.insn r 0x0b,2,23,x13,x23,x31
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x4,x15
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,21,x9,x6,x15
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,23,x9,x7,x15
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
li t1,1777
flw fa1,36(a5)
flw fa2,40(a5)
flw fa3,44(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x12,x16,x30
.insn r 0x0b,2,17,x13,x20,x31
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x12,x17,x30
.insn r 0x0b,2,19,x13,x21,x31
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x12,x18,x30
.insn r 0x0b,2,21,x13,x22,x31
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x12,x19,x30
.insn r 0x0b,2,23,x13,x23,x31
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
li t1,1792
flw fa1,24(a5)
flw fa2,28(a5)
flw fa3,32(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,769
ori zero,a0,833
vl8re8.v v16,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x4,x25
.insn r 0x0b,2,25,x12,x16,x26
.insn r 0x0b,2,25,x13,x20,x27
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,19,x12,x17,x26
.insn r 0x0b,2,19,x13,x21,x27
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,21,x12,x18,x26
.insn r 0x0b,2,21,x13,x22,x27
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x7,x25
.insn r 0x0b,2,23,x12,x19,x26
.insn r 0x0b,2,23,x13,x23,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,23,x9,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vadd.vv v8,v8,v12
vadd.vv v9,v9,v13
vadd.vv v8,v8,v9
vl4re32.v v16,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v16,v16,fa0
vfmul.vv v8,v8,v16
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v17
vfmacc.vf v8,fa2,v18
vfmacc.vf v8,fa3,v19
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,t1,1b
vse32.v v10,(a3)
addi a3,a3,16
vse32.v v11,(a3)
ret

.section .weights,"a",@progbits
.global activation17
.balign 64
activation17: .incbin "rank5-activation17.dat"
.global embeddings
.balign 64
embeddings: .incbin "rank5-embeddings.dat"
.global row_to_token17
.balign 64
row_to_token17: .incbin "rank5-row_to_token17.dat"
.global ends17
.balign 64
ends17: .incbin "rank5-ends17.dat"
.global radii17
.balign 64
radii17: .incbin "rank5-radii17.dat"
.global ggml_table_f32_f16
.balign 64
ggml_table_f32_f16: .incbin "rank5-ggml_table_f32_f16.dat"
.global aliases27
.balign 64
aliases27: .incbin "rank5-aliases27.dat"
.global basis17
.balign 64
basis17: .incbin "rank5-basis17.dat"
.global beta17
.balign 64
beta17: .incbin "rank5-beta17.dat"
.global normpad17
.balign 64
normpad17: .incbin "rank5-normpad17.dat"
.global direction17
.balign 64
direction17: .incbin "rank5-direction17.dat"
.global shift17
.balign 64
shift17: .incbin "rank5-shift17.dat"
.global pad17
.balign 64
pad17: .incbin "rank5-pad17.dat"
.global coarse17
.balign 64
coarse17: .incbin "rank5-coarse17.dat"
.global factor17
.balign 64
factor17: .incbin "rank5-factor17.dat"
