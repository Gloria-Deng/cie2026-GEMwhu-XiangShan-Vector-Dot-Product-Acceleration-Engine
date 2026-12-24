.text
.balign 4
.global screen17
screen17:
vsetivli zero,8,e32,m2,ta,ma
li t0,0xff800000
vmv.v.x v28,t0
vmv.v.i v30,0
li a6,0
li a7,256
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
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,19,x8,x5,x13
.insn r 0x0b,2,21,x8,x6,x13
.insn r 0x0b,2,23,x8,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x9,x0,x12
.insn r 0x0b,2,19,x9,x1,x12
.insn r 0x0b,2,21,x9,x2,x12
.insn r 0x0b,2,23,x9,x3,x12
.insn r 0x0b,2,17,x9,x4,x13
.insn r 0x0b,2,19,x9,x5,x13
.insn r 0x0b,2,21,x9,x6,x13
.insn r 0x0b,2,23,x9,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x10,x0,x12
.insn r 0x0b,2,19,x10,x1,x12
.insn r 0x0b,2,21,x10,x2,x12
.insn r 0x0b,2,23,x10,x3,x12
.insn r 0x0b,2,17,x10,x4,x13
.insn r 0x0b,2,19,x10,x5,x13
.insn r 0x0b,2,21,x10,x6,x13
.insn r 0x0b,2,23,x10,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,25,x11,x0,x12
.insn r 0x0b,2,19,x11,x1,x12
.insn r 0x0b,2,21,x11,x2,x12
.insn r 0x0b,2,23,x11,x3,x12
.insn r 0x0b,2,17,x11,x4,x13
.insn r 0x0b,2,19,x11,x5,x13
.insn r 0x0b,2,21,x11,x6,x13
.insn r 0x0b,2,23,x11,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x14
.insn r 0x0b,2,19,x8,x1,x14
.insn r 0x0b,2,21,x8,x2,x14
.insn r 0x0b,2,23,x8,x3,x14
.insn r 0x0b,2,17,x8,x4,x15
.insn r 0x0b,2,19,x8,x5,x15
.insn r 0x0b,2,21,x8,x6,x15
.insn r 0x0b,2,23,x8,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x9,x0,x14
.insn r 0x0b,2,19,x9,x1,x14
.insn r 0x0b,2,21,x9,x2,x14
.insn r 0x0b,2,23,x9,x3,x14
.insn r 0x0b,2,17,x9,x4,x15
.insn r 0x0b,2,19,x9,x5,x15
.insn r 0x0b,2,21,x9,x6,x15
.insn r 0x0b,2,23,x9,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x14
.insn r 0x0b,2,19,x10,x1,x14
.insn r 0x0b,2,21,x10,x2,x14
.insn r 0x0b,2,23,x10,x3,x14
.insn r 0x0b,2,17,x10,x4,x15
.insn r 0x0b,2,19,x10,x5,x15
.insn r 0x0b,2,21,x10,x6,x15
.insn r 0x0b,2,23,x10,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x14
.insn r 0x0b,2,19,x11,x1,x14
.insn r 0x0b,2,21,x11,x2,x14
.insn r 0x0b,2,23,x11,x3,x14
.insn r 0x0b,2,17,x11,x4,x15
.insn r 0x0b,2,19,x11,x5,x15
.insn r 0x0b,2,21,x11,x6,x15
.insn r 0x0b,2,23,x11,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x16
.insn r 0x0b,2,19,x8,x1,x16
.insn r 0x0b,2,21,x8,x2,x16
.insn r 0x0b,2,23,x8,x3,x16
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,19,x8,x5,x17
.insn r 0x0b,2,21,x8,x6,x17
.insn r 0x0b,2,23,x8,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x9,x0,x16
.insn r 0x0b,2,19,x9,x1,x16
.insn r 0x0b,2,21,x9,x2,x16
.insn r 0x0b,2,23,x9,x3,x16
.insn r 0x0b,2,17,x9,x4,x17
.insn r 0x0b,2,19,x9,x5,x17
.insn r 0x0b,2,21,x9,x6,x17
.insn r 0x0b,2,23,x9,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x16
.insn r 0x0b,2,19,x10,x1,x16
.insn r 0x0b,2,21,x10,x2,x16
.insn r 0x0b,2,23,x10,x3,x16
.insn r 0x0b,2,17,x10,x4,x17
.insn r 0x0b,2,19,x10,x5,x17
.insn r 0x0b,2,21,x10,x6,x17
.insn r 0x0b,2,23,x10,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x16
.insn r 0x0b,2,19,x11,x1,x16
.insn r 0x0b,2,21,x11,x2,x16
.insn r 0x0b,2,23,x11,x3,x16
.insn r 0x0b,2,17,x11,x4,x17
.insn r 0x0b,2,19,x11,x5,x17
.insn r 0x0b,2,21,x11,x6,x17
.insn r 0x0b,2,23,x11,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x18
.insn r 0x0b,2,19,x8,x1,x18
.insn r 0x0b,2,21,x8,x2,x18
.insn r 0x0b,2,23,x8,x3,x18
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,19,x8,x5,x19
.insn r 0x0b,2,21,x8,x6,x19
.insn r 0x0b,2,23,x8,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x9,x0,x18
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,21,x9,x2,x18
.insn r 0x0b,2,23,x9,x3,x18
.insn r 0x0b,2,17,x9,x4,x19
.insn r 0x0b,2,19,x9,x5,x19
.insn r 0x0b,2,21,x9,x6,x19
.insn r 0x0b,2,23,x9,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x18
.insn r 0x0b,2,19,x10,x1,x18
.insn r 0x0b,2,21,x10,x2,x18
.insn r 0x0b,2,23,x10,x3,x18
.insn r 0x0b,2,17,x10,x4,x19
.insn r 0x0b,2,19,x10,x5,x19
.insn r 0x0b,2,21,x10,x6,x19
.insn r 0x0b,2,23,x10,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x18
.insn r 0x0b,2,19,x11,x1,x18
.insn r 0x0b,2,21,x11,x2,x18
.insn r 0x0b,2,23,x11,x3,x18
.insn r 0x0b,2,17,x11,x4,x19
.insn r 0x0b,2,19,x11,x5,x19
.insn r 0x0b,2,21,x11,x6,x19
.insn r 0x0b,2,23,x11,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x20
.insn r 0x0b,2,19,x8,x1,x20
.insn r 0x0b,2,21,x8,x2,x20
.insn r 0x0b,2,23,x8,x3,x20
.insn r 0x0b,2,17,x8,x4,x21
.insn r 0x0b,2,19,x8,x5,x21
.insn r 0x0b,2,21,x8,x6,x21
.insn r 0x0b,2,23,x8,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x9,x0,x20
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,21,x9,x2,x20
.insn r 0x0b,2,23,x9,x3,x20
.insn r 0x0b,2,17,x9,x4,x21
.insn r 0x0b,2,19,x9,x5,x21
.insn r 0x0b,2,21,x9,x6,x21
.insn r 0x0b,2,23,x9,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x20
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,23,x10,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x20
.insn r 0x0b,2,19,x11,x1,x20
.insn r 0x0b,2,21,x11,x2,x20
.insn r 0x0b,2,23,x11,x3,x20
.insn r 0x0b,2,17,x11,x4,x21
.insn r 0x0b,2,19,x11,x5,x21
.insn r 0x0b,2,21,x11,x6,x21
.insn r 0x0b,2,23,x11,x7,x21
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
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x9,x0,x22
.insn r 0x0b,2,19,x9,x1,x22
.insn r 0x0b,2,21,x9,x2,x22
.insn r 0x0b,2,23,x9,x3,x22
.insn r 0x0b,2,17,x9,x4,x23
.insn r 0x0b,2,19,x9,x5,x23
.insn r 0x0b,2,21,x9,x6,x23
.insn r 0x0b,2,23,x9,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x22
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x10,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x22
.insn r 0x0b,2,19,x11,x1,x22
.insn r 0x0b,2,21,x11,x2,x22
.insn r 0x0b,2,23,x11,x3,x22
.insn r 0x0b,2,17,x11,x4,x23
.insn r 0x0b,2,19,x11,x5,x23
.insn r 0x0b,2,21,x11,x6,x23
.insn r 0x0b,2,23,x11,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x8,x0,x24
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
.insn r 0x0b,2,17,x9,x0,x24
.insn r 0x0b,2,19,x9,x1,x24
.insn r 0x0b,2,21,x9,x2,x24
.insn r 0x0b,2,23,x9,x3,x24
.insn r 0x0b,2,17,x9,x4,x25
.insn r 0x0b,2,19,x9,x5,x25
.insn r 0x0b,2,21,x9,x6,x25
.insn r 0x0b,2,23,x9,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x24
.insn r 0x0b,2,19,x10,x1,x24
.insn r 0x0b,2,21,x10,x2,x24
.insn r 0x0b,2,23,x10,x3,x24
.insn r 0x0b,2,17,x10,x4,x25
.insn r 0x0b,2,19,x10,x5,x25
.insn r 0x0b,2,21,x10,x6,x25
.insn r 0x0b,2,23,x10,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x24
.insn r 0x0b,2,19,x11,x1,x24
.insn r 0x0b,2,21,x11,x2,x24
.insn r 0x0b,2,23,x11,x3,x24
.insn r 0x0b,2,17,x11,x4,x25
.insn r 0x0b,2,19,x11,x5,x25
.insn r 0x0b,2,21,x11,x6,x25
.insn r 0x0b,2,23,x11,x7,x25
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
.insn r 0x0b,2,17,x9,x0,x26
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,23,x9,x7,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x10,x0,x26
.insn r 0x0b,2,19,x10,x1,x26
.insn r 0x0b,2,21,x10,x2,x26
.insn r 0x0b,2,23,x10,x3,x26
.insn r 0x0b,2,17,x10,x4,x27
.insn r 0x0b,2,19,x10,x5,x27
.insn r 0x0b,2,21,x10,x6,x27
.insn r 0x0b,2,23,x10,x7,x27
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,17,x11,x0,x26
.insn r 0x0b,2,19,x11,x1,x26
.insn r 0x0b,2,21,x11,x2,x26
.insn r 0x0b,2,23,x11,x3,x26
.insn r 0x0b,2,17,x11,x4,x27
.insn r 0x0b,2,19,x11,x5,x27
.insn r 0x0b,2,21,x11,x6,x27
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

.section .weights,"a",@progbits
.balign 64
.global codes
codes: .incbin "../weave4d/head.q",0,262144
.balign 64
.global meta
meta: .incbin "../weave4d/head.meta",0,8192
.balign 64
.global compact
compact: .incbin "compact",0,256
.balign 64
.global factors
factors: .incbin "factors",0,12
.balign 64
.global expected
expected: .incbin "expected",0,5152
