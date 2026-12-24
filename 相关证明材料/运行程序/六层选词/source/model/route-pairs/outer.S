.text
.globl range17
range17:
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
vmflt.vv v0,v11,v10
vmerge.vxm v12,v12,a6,v0
vfmax.vv v11,v11,v10
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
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
li t1,89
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
vfredmax.vs v9,v10,v10
vfmv.f.s ft4,v9
li t0,1051134800
fmv.w.x ft1,t0
flw ft2,36(a5)
fmul.s ft3,ft1,ft2
fle.s t0,ft4,ft3
beqz t0,.LrootR
li t0,1055989518
fmv.w.x ft1,t0
flw ft2,60(a5)
flw ft3,64(a5)
fmul.s ft3,ft1,ft3
fle.s t0,ft2,ft3
beqz t0,.LrootLR
li t0,1036657389
fmv.w.x ft1,t0
flw ft2,36(a5)
fmul.s ft3,ft1,ft2
fle.s t0,ft4,ft3
beqz t0,.LrootLLR
j .Lscan3
.LrootLLR:
j .Lscan2
.LrootLR:
li t0,1049559464
fmv.w.x ft1,t0
flw ft2,48(a5)
fmul.s ft3,ft1,ft2
fle.s t0,ft4,ft3
beqz t0,.LrootLRR
j .Lscan3
.LrootLRR:
j .Lscan2
.LrootR:
li t0,1053244879
fmv.w.x ft1,t0
flw ft2,24(a5)
fmul.s ft3,ft1,ft2
fle.s t0,ft4,ft3
beqz t0,.LrootRR
li t0,1050388179
fmv.w.x ft1,t0
flw ft2,12(a5)
fmul.s ft3,ft1,ft2
fle.s t0,ft4,ft3
beqz t0,.LrootRLR
j .Lscan1
.LrootRLR:
j .Lscan0
.LrootRR:
j .Lscan0
.Lscan0:
li t1,388
flw fa1,36(a5)
flw fa2,40(a5)
flw fa3,44(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1153
ori zero,a0,1217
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
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v16,(a0)
addi a0,a0,512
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
li t1,1246
flw fa1,24(a5)
flw fa2,28(a5)
flw fa3,32(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1537
ori zero,a0,1601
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
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v0,(a0)
addi a0,a0,512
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
li t1,1610
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1921
ori zero,a0,1985
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1921
ori zero,a0,1985
vl8re8.v v16,(a0)
addi a0,a0,512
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
li t1,1757
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v16,(a0)
addi a0,a0,384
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
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v16,(a0)
addi a0,a0,256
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
j .Lscan_done
.Lscan1:
li t0,108992
add a2,a2,t0
li t1,388
flw fa1,48(a5)
flw fa2,52(a5)
flw fa3,56(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1025
ori zero,a0,1089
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
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1025
ori zero,a0,1089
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
ori zero,a0,1281
ori zero,a0,1345
vl8re8.v v0,(a0)
addi a0,a0,384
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
li t1,1246
flw fa1,36(a5)
flw fa2,40(a5)
flw fa3,44(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1025
ori zero,a0,1089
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
ori zero,a0,1281
ori zero,a0,1345
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1281
ori zero,a0,1345
vl8re8.v v16,(a0)
addi a0,a0,384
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
li t1,1610
flw fa1,24(a5)
flw fa2,28(a5)
flw fa3,32(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1281
ori zero,a0,1345
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1281
ori zero,a0,1345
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
ori zero,a0,1281
ori zero,a0,1345
vl8re8.v v0,(a0)
addi a0,a0,384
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
li t1,1757
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1537
ori zero,a0,1601
vl8re8.v v16,(a0)
addi a0,a0,384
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
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v16,(a0)
addi a0,a0,256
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
j .Lscan_done
.Lscan2:
li t0,217984
add a2,a2,t0
li t1,388
flw fa1,60(a5)
flw fa2,64(a5)
flw fa3,68(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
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
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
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
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
vl8re8.v v16,(a0)
addi a0,a0,256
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
li t1,1246
flw fa1,48(a5)
flw fa2,52(a5)
flw fa3,56(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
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
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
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
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,256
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
li t1,1610
flw fa1,36(a5)
flw fa2,40(a5)
flw fa3,44(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,897
ori zero,a0,961
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,897
ori zero,a0,961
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
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v16,(a0)
addi a0,a0,256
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
li t1,1757
flw fa1,24(a5)
flw fa2,28(a5)
flw fa3,32(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1025
ori zero,a0,1089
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
ori zero,a0,1025
ori zero,a0,1089
vl8re8.v v0,(a0)
addi a0,a0,256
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
li t1,1792
flw fa1,12(a5)
flw fa2,16(a5)
flw fa3,20(a5)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v0,(a0)
addi a0,a0,128
ori zero,a0,1153
ori zero,a0,1217
vl8re8.v v16,(a0)
addi a0,a0,256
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
j .Lscan_done
.Lscan3:
li t0,326976
add a2,a2,t0
li t1,388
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
li t1,1246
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
li t1,1610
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
li t1,1757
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
.Lscan_done:
vse32.v v10,(a3)
addi a3,a3,16
vse32.v v11,(a3)
ret
.text
.globl exact160
exact160:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
mv t3,a6
mv t5,a7
li t4,0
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
mv a1,a0
mv a3,a2
slli t2,a7,2
add t2,t2,t3
li a5,1152
.option push
.option arch,+zbb
2:
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(t3)
vmfge.vf v8,v0,fa0
vmv.x.s a7,v8
vsetivli zero,4,e32,m1,ta,ma
beqz a7,4f
1:
ctzw t1,a7
addiw t0,a7,-1
and a7,a7,t0
slli a6,t1,2
add a6,t3,a6
flw ft10,0(a6)
flt.s t0,ft10,fa0
bnez t0,3f
mul t0,t1,a5
slli a6,t1,3
add a6,a6,t5
add a0,a1,t0
srli t0,t0,3
add a2,a3,t0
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
vle16.v v13,(a6)
vzext.vf2 v8,v13
vmflt.vv v0,v11,v10
vmfeq.vv v1,v11,v10
vmsltu.vv v2,v8,v12
vmand.mm v1,v1,v2
vmor.mm v0,v0,v1
vmerge.vvm v12,v12,v8,v0
vfmax.vv v11,v11,v10
vfredmax.vs v9,v10,v10
vfmv.f.s ft10,v9
fmax.s fa0,fa0,ft10
addi t4,t4,1
3:
bnez a7,1b
4:
addi t3,t3,128
addi t5,t5,256
li t0,36864
add a1,a1,t0
srli t0,t0,3
add a3,a3,t0
bltu t3,t2,2b
.option pop
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
mv a0,t4
ret
.text
.globl stripe8
stripe8:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
addi t0,a1,2
vl2re8.v v14,(t0)
flw ft0,0(a3)
addi t0,a1,36
vl2re8.v v16,(t0)
flw ft1,4(a3)
addi t0,a1,70
vl2re8.v v18,(t0)
flw ft2,8(a3)
addi t0,a1,104
vl2re8.v v20,(t0)
flw ft3,12(a3)
addi t0,a1,138
vl2re8.v v22,(t0)
flw ft4,16(a3)
addi t0,a1,172
vl2re8.v v24,(t0)
flw ft5,20(a3)
addi t0,a1,206
vl2re8.v v26,(t0)
flw ft6,24(a3)
addi t0,a1,240
vl2re8.v v28,(t0)
flw ft7,28(a3)
1:
vmv.v.i v10,0
beqz a6,2f
vle32.v v10,(a4)
2:
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
vse32.v v10,(a4)
addi a4,a4,16
addi a5,a5,-4
bnez a5,1b
ret
.globl stripe9
stripe9:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
addi t0,a1,2
vl2re8.v v14,(t0)
flw ft0,0(a3)
addi t0,a1,36
vl2re8.v v16,(t0)
flw ft1,4(a3)
addi t0,a1,70
vl2re8.v v18,(t0)
flw ft2,8(a3)
addi t0,a1,104
vl2re8.v v20,(t0)
flw ft3,12(a3)
addi t0,a1,138
vl2re8.v v22,(t0)
flw ft4,16(a3)
addi t0,a1,172
vl2re8.v v24,(t0)
flw ft5,20(a3)
addi t0,a1,206
vl2re8.v v26,(t0)
flw ft6,24(a3)
addi t0,a1,240
vl2re8.v v28,(t0)
flw ft7,28(a3)
addi t0,a1,274
vl2re8.v v30,(t0)
flw ft8,32(a3)
1:
vmv.v.i v10,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v13,(a2)
addi a2,a2,8
vzext.vf2 v9,v13
vsll.vi v9,v9,13
vadd.vx v9,v9,t1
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
addi a5,a5,-4
bnez a5,1b
ret
.text
.globl prefill2
prefill2:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
slli t2,a5,2
srli t3,a5,2
add a5,a4,t2
flw ft0,0(a3)
flw ft1,4(a3)
flw ft2,8(a3)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
flw fa4,64(a3)
flw fa5,68(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,0
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,64
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,128
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,192
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,256
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,320
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,384
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,448
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,512
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
addi t3,t3,-1
bnez t3,1b
ret
.globl prefill3
prefill3:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
slli t2,a5,2
srli t3,a5,2
add a5,a4,t2
add a6,a5,t2
flw ft0,0(a3)
addi t0,a1,2
vl2re8.v v26,(t0)
flw ft1,4(a3)
addi t0,a1,308
vl2re8.v v28,(t0)
flw ft2,8(a3)
addi t0,a1,614
vl2re8.v v30,(t0)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
flw fa4,64(a3)
flw fa5,68(a3)
flw fa6,72(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x26
.insn r 0x0b,2,25,x9,x0,x28
.insn r 0x0b,2,25,x10,x0,x30
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,19,x9,x1,x28
.insn r 0x0b,2,19,x10,x1,x30
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,21,x9,x2,x28
.insn r 0x0b,2,21,x10,x2,x30
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,23,x9,x3,x28
.insn r 0x0b,2,23,x10,x3,x30
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,17,x9,x4,x29
.insn r 0x0b,2,17,x10,x4,x31
.insn r 0x0b,2,19,x8,x5,x27
.insn r 0x0b,2,19,x9,x5,x29
.insn r 0x0b,2,19,x10,x5,x31
.insn r 0x0b,2,21,x8,x6,x27
.insn r 0x0b,2,21,x9,x6,x29
.insn r 0x0b,2,21,x10,x6,x31
.insn r 0x0b,2,23,x8,x7,x27
.insn r 0x0b,2,23,x9,x7,x29
.insn r 0x0b,2,23,x10,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,36
vl2re8.v v18,(t0)
addi t0,a1,342
vl2re8.v v20,(t0)
addi t0,a1,648
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,70
vl2re8.v v18,(t0)
addi t0,a1,376
vl2re8.v v20,(t0)
addi t0,a1,682
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,104
vl2re8.v v18,(t0)
addi t0,a1,410
vl2re8.v v20,(t0)
addi t0,a1,716
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,138
vl2re8.v v18,(t0)
addi t0,a1,444
vl2re8.v v20,(t0)
addi t0,a1,750
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,172
vl2re8.v v18,(t0)
addi t0,a1,478
vl2re8.v v20,(t0)
addi t0,a1,784
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa4
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa5
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,206
vl2re8.v v18,(t0)
addi t0,a1,512
vl2re8.v v20,(t0)
addi t0,a1,818
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,76(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,80(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,240
vl2re8.v v18,(t0)
addi t0,a1,546
vl2re8.v v20,(t0)
addi t0,a1,852
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
flw fa7,84(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,88(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,92(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,274
vl2re8.v v18,(t0)
addi t0,a1,580
vl2re8.v v20,(t0)
addi t0,a1,886
vl2re8.v v22,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x18
.insn r 0x0b,2,25,x9,x0,x20
.insn r 0x0b,2,25,x10,x0,x22
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x8,x7,x19
.insn r 0x0b,2,23,x9,x7,x21
.insn r 0x0b,2,23,x10,x7,x23
vsetivli zero,4,e32,m1,ta,ma
flw fa7,96(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,100(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,104(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
vse32.v v14,(a6)
addi a6,a6,16
addi t3,t3,-1
bnez t3,1b
ret
.globl prefill4
prefill4:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
slli t2,a5,2
srli t3,a5,2
add a5,a4,t2
add a6,a5,t2
add a7,a6,t2
flw ft0,0(a3)
flw ft1,4(a3)
flw ft2,8(a3)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
flw fa4,64(a3)
flw fa5,68(a3)
flw fa6,72(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,0
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,128
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,256
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,384
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,512
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,76(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,640
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,80(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,84(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,88(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,92(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,768
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,96(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,100(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,104(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,108(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,896
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,112(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,116(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,120(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,124(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,1024
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,128(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,132(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,136(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,140(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
vse32.v v14,(a6)
addi a6,a6,16
vse32.v v15,(a7)
addi a7,a7,16
addi t3,t3,-1
bnez t3,1b
ret
.text
.globl pair_down18
pair_down18:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
mv t4,a5
li t2,1152
li t3,72
add a5,a4,t2
flw ft0,0(a3)
flw ft1,4(a3)
flw ft2,8(a3)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
beqz t4,2f
vle32.v v12,(a4)
vle32.v v13,(a5)
2:
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,0
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,64
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,128
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,192
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,256
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,320
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,384
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,448
vl4re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
addi t3,t3,-1
bnez t3,1b
ret
.text
.globl shared_down20
shared_down20:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
mv t4,a5
li t2,1152
li t3,72
add a5,a4,t2
add a6,a5,t2
add a7,a6,t2
flw ft0,0(a3)
flw ft1,4(a3)
flw ft2,8(a3)
flw ft3,12(a3)
flw ft4,16(a3)
flw ft5,20(a3)
flw ft6,24(a3)
flw ft7,28(a3)
flw ft8,32(a3)
flw ft9,36(a3)
flw ft10,40(a3)
flw ft11,44(a3)
flw fa0,48(a3)
flw fa1,52(a3)
flw fa2,56(a3)
flw fa3,60(a3)
flw fa4,64(a3)
flw fa5,68(a3)
flw fa6,72(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
beqz t4,2f
vle32.v v12,(a4)
vle32.v v13,(a5)
vle32.v v14,(a6)
vle32.v v15,(a7)
2:
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,0
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,128
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,256
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,ft10
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,ft11
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,384
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
vfmul.vf v17,v16,fa3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,512
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v17,v16,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
vfmul.vf v17,v16,fa5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
vfmul.vf v17,v16,fa6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,76(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,640
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,80(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,84(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,88(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,92(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,768
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,96(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,100(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,104(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,108(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vle16.v v17,(a2)
addi a2,a2,8
vzext.vf2 v16,v17
vsll.vi v16,v16,13
vadd.vx v16,v16,t1
addi t0,a1,896
vl8re8.v v24,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,25,x11,x0,x30
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,19,x11,x1,x30
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,21,x11,x2,x30
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,23,x11,x3,x30
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,17,x11,x4,x31
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,19,x11,x5,x31
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,21,x11,x6,x31
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
.insn r 0x0b,2,23,x11,x7,x31
vsetivli zero,4,e32,m1,ta,ma
flw fa7,112(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v17
vfadd.vv v12,v12,v8
flw fa7,116(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v17
vfadd.vv v13,v13,v9
flw fa7,120(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v17
vfadd.vv v14,v14,v10
flw fa7,124(a3)
vfmul.vf v17,v16,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v17
vfadd.vv v15,v15,v11
vse32.v v12,(a4)
addi a4,a4,16
vse32.v v13,(a5)
addi a5,a5,16
vse32.v v14,(a6)
addi a6,a6,16
vse32.v v15,(a7)
addi a7,a7,16
addi t3,t3,-1
bnez t3,1b
ret
.text
.globl range2_17
range2_17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
li a6,0
mv a7,a5
vmv.v.x v16,t0
vmv.v.i v20,0
vmv.v.x v17,t0
vmv.v.i v21,0
flw ft0,0(a3)
flw ft1,8(a3)
flw ft2,32(a3)
flw ft3,40(a3)
flw ft4,64(a3)
flw ft5,72(a3)
flw ft6,96(a3)
flw ft7,104(a3)
flw ft8,128(a3)
flw ft9,136(a3)
flw ft10,160(a3)
flw ft11,168(a3)
flw fa0,192(a3)
flw fa1,200(a3)
flw fa2,224(a3)
flw fa3,232(a3)
flw fa4,256(a3)
flw fa5,264(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,2
vl2re8.v v24,(t0)
addi t0,a1,308
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,36
vl2re8.v v24,(t0)
addi t0,a1,342
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,70
vl2re8.v v24,(t0)
addi t0,a1,376
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,104
vl2re8.v v24,(t0)
addi t0,a1,410
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,138
vl2re8.v v24,(t0)
addi t0,a1,444
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft9
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,172
vl2re8.v v24,(t0)
addi t0,a1,478
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft11
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,206
vl2re8.v v24,(t0)
addi t0,a1,512
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,fa1
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,240
vl2re8.v v24,(t0)
addi t0,a1,546
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,fa3
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,274
vl2re8.v v24,(t0)
addi t0,a1,580
vl2re8.v v26,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,fa5
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
vmflt.vv v0,v16,v12
vmerge.vxm v20,v20,a6,v0
vfmax.vv v16,v16,v12
vmflt.vv v0,v17,v13
vmerge.vxm v21,v21,a6,v0
vfmax.vv v17,v17,v13
addi a6,a6,1
bltu a6,a7,1b
vse32.v v16,(a4)
addi a4,a4,16
vse32.v v20,(a4)
addi a4,a4,16
vse32.v v17,(a4)
addi a4,a4,16
vse32.v v21,(a4)
addi a4,a4,16
ret
