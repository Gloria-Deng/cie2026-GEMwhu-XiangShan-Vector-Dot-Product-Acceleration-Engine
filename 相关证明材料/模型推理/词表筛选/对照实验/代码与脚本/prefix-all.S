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
.globl screen160
screen160:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v10,t0
vmv.v.i v11,0
li a6,0
vl8re8.v v24,(a1)
addi a1,a1,128
vl2re8.v v22,(a1)
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,23,x8,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x26
.insn r 0x0b,2,19,x8,x1,x26
.insn r 0x0b,2,21,x8,x2,x26
.insn r 0x0b,2,23,x8,x3,x26
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,19,x8,x5,x27
.insn r 0x0b,2,21,x8,x6,x27
.insn r 0x0b,2,23,x8,x7,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x28
.insn r 0x0b,2,19,x8,x1,x28
.insn r 0x0b,2,21,x8,x2,x28
.insn r 0x0b,2,23,x8,x3,x28
.insn r 0x0b,2,17,x8,x4,x29
.insn r 0x0b,2,19,x8,x5,x29
.insn r 0x0b,2,21,x8,x6,x29
.insn r 0x0b,2,23,x8,x7,x29
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x30
.insn r 0x0b,2,19,x8,x1,x30
.insn r 0x0b,2,21,x8,x2,x30
.insn r 0x0b,2,23,x8,x3,x30
.insn r 0x0b,2,17,x8,x4,x31
.insn r 0x0b,2,19,x8,x5,x31
.insn r 0x0b,2,21,x8,x6,x31
.insn r 0x0b,2,23,x8,x7,x31
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x22
.insn r 0x0b,2,19,x8,x1,x22
.insn r 0x0b,2,21,x8,x2,x22
.insn r 0x0b,2,23,x8,x3,x22
.insn r 0x0b,2,17,x8,x4,x23
.insn r 0x0b,2,19,x8,x5,x23
.insn r 0x0b,2,21,x8,x6,x23
.insn r 0x0b,2,23,x8,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vl4re32.v v12,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfmul.vf v12,v12,fa0
vfmul.vv v8,v8,v12
vmflt.vv v0,v10,v8
vmerge.vxm v11,v11,a6,v0
vfmax.vv v10,v10,v8
vfmacc.vf v8,fa1,v13
vfmacc.vf v8,fa2,v14
vfmacc.vf v8,fa3,v15
vfadd.vf v8,v8,fa4
vfredmax.vs v9,v8,v8
vfmv.f.s ft0,v9
fsw ft0,0(a4)
addi a4,a4,4
addi a6,a6,1
bltu a6,a5,1b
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
1:
flw ft10,0(t3)
flt.s t0,ft10,fa0
bnez t0,2f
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
vle16.v v13,(t5)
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
j 3f
2:
addi a0,a0,1152
addi a2,a2,144
3:
addi t3,t3,4
addi t5,t5,8
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
mv a0,t4
ret
.text
.globl pair_screen160
pair_screen160:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v10,t0
vmv.v.x v11,t0
vmv.v.i v4,0
vmv.v.i v5,0
slli t0,a5,2
add t1,a4,t0
vl4re8.v v12,(a1)
addi a1,a1,64
vl8re8.v v16,(a1)
addi a1,a1,128
vl8re8.v v24,(a1)
flw ft0,0(a6)
flw ft1,4(a6)
flw ft2,8(a6)
flw ft3,12(a6)
flw ft4,16(a6)
flw ft5,20(a6)
flw ft6,24(a6)
flw ft7,28(a6)
flw ft8,32(a6)
flw ft9,36(a6)
li a6,0
1:
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,25,x8,x0,x12
.insn r 0x0b,2,25,x9,x0,x22
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,19,x9,x1,x22
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,21,x9,x2,x22
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,23,x9,x3,x22
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x13
.insn r 0x0b,2,17,x9,x0,x23
.insn r 0x0b,2,19,x8,x1,x13
.insn r 0x0b,2,19,x9,x1,x23
.insn r 0x0b,2,21,x8,x2,x13
.insn r 0x0b,2,21,x9,x2,x23
.insn r 0x0b,2,23,x8,x3,x13
.insn r 0x0b,2,23,x9,x3,x23
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,17,x9,x0,x24
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,19,x9,x1,x24
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,21,x9,x2,x24
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,23,x9,x3,x24
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x15
.insn r 0x0b,2,17,x9,x0,x25
.insn r 0x0b,2,19,x8,x1,x15
.insn r 0x0b,2,19,x9,x1,x25
.insn r 0x0b,2,21,x8,x2,x15
.insn r 0x0b,2,21,x9,x2,x25
.insn r 0x0b,2,23,x8,x3,x15
.insn r 0x0b,2,23,x9,x3,x25
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x16
.insn r 0x0b,2,17,x9,x0,x26
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,23,x9,x3,x26
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x17
.insn r 0x0b,2,17,x9,x0,x27
.insn r 0x0b,2,19,x8,x1,x17
.insn r 0x0b,2,19,x9,x1,x27
.insn r 0x0b,2,21,x8,x2,x17
.insn r 0x0b,2,21,x9,x2,x27
.insn r 0x0b,2,23,x8,x3,x17
.insn r 0x0b,2,23,x9,x3,x27
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x18
.insn r 0x0b,2,17,x9,x0,x28
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,19,x9,x1,x28
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,21,x9,x2,x28
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,23,x9,x3,x28
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x19
.insn r 0x0b,2,17,x9,x0,x29
.insn r 0x0b,2,19,x8,x1,x19
.insn r 0x0b,2,19,x9,x1,x29
.insn r 0x0b,2,21,x8,x2,x19
.insn r 0x0b,2,21,x9,x2,x29
.insn r 0x0b,2,23,x8,x3,x19
.insn r 0x0b,2,23,x9,x3,x29
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x20
.insn r 0x0b,2,17,x9,x0,x30
.insn r 0x0b,2,19,x8,x1,x20
.insn r 0x0b,2,19,x9,x1,x30
.insn r 0x0b,2,21,x8,x2,x20
.insn r 0x0b,2,21,x9,x2,x30
.insn r 0x0b,2,23,x8,x3,x20
.insn r 0x0b,2,23,x9,x3,x30
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,17,x8,x0,x21
.insn r 0x0b,2,17,x9,x0,x31
.insn r 0x0b,2,19,x8,x1,x21
.insn r 0x0b,2,19,x9,x1,x31
.insn r 0x0b,2,21,x8,x2,x21
.insn r 0x0b,2,21,x9,x2,x31
.insn r 0x0b,2,23,x8,x3,x21
.insn r 0x0b,2,23,x9,x3,x31
vsetivli zero,4,e32,m1,ta,ma
vl4re32.v v0,(a2)
addi a2,a2,64
vfcvt.f.x.v v8,v8
vfcvt.f.x.v v9,v9
vfmul.vf v6,v0,ft0
vfmul.vf v7,v0,ft5
vfmul.vv v8,v8,v6
vfmul.vv v9,v9,v7
vmflt.vv v0,v10,v8
vmerge.vxm v4,v4,a6,v0
vfmax.vv v10,v10,v8
vmflt.vv v0,v11,v9
vmerge.vxm v5,v5,a6,v0
vfmax.vv v11,v11,v9
vfmacc.vf v8,ft1,v1
vfmacc.vf v9,ft6,v1
vfmacc.vf v8,ft2,v2
vfmacc.vf v9,ft7,v2
vfmacc.vf v8,ft3,v3
vfmacc.vf v9,ft8,v3
vfadd.vf v8,v8,ft4
vfadd.vf v9,v9,ft9
vfredmax.vs v6,v8,v8
vfredmax.vs v7,v9,v9
vfmv.f.s ft10,v6
vfmv.f.s ft11,v7
fsw ft10,0(a4)
fsw ft11,0(t1)
addi a4,a4,4
addi t1,t1,4
addi a6,a6,1
bltu a6,a5,1b
vse32.v v10,(a3)
addi a3,a3,16
vse32.v v4,(a3)
addi a3,a3,16
vse32.v v11,(a3)
addi a3,a3,16
vse32.v v5,(a3)
addi a3,a3,16
ret

.section .weights,"a",@progbits
.global embeddings
.balign 64
embeddings: .incbin "embeddings.dat"
.global token_to_row17
.balign 64
token_to_row17: .incbin "token_to_row17.dat"
.global row_to_token17
.balign 64
row_to_token17: .incbin "row_to_token17.dat"
.global ends17
.balign 64
ends17: .incbin "ends17.dat"
.global radii17
.balign 64
radii17: .incbin "radii17.dat"
.global ggml_table_f32_f16
.balign 64
ggml_table_f32_f16: .incbin "ggml_table_f32_f16.dat"
.global basis17
.balign 64
basis17: .incbin "basis17.dat"
.global beta17
.balign 64
beta17: .incbin "beta17.dat"
.global normpad17
.balign 64
normpad17: .incbin "normpad17.dat"
.global direction17
.balign 64
direction17: .incbin "direction17.dat"
.global shift17
.balign 64
shift17: .incbin "shift17.dat"
.global pad17
.balign 64
pad17: .incbin "pad17.dat"
.global coarse17
.balign 64
coarse17: .incbin "coarse17.dat"
.global factor17
.balign 64
factor17: .incbin "factor17.dat"
.global activation17
.balign 64
activation17: .incbin "activation17.dat"
.global expected17
.balign 64
expected17: .incbin "expected17.dat"
