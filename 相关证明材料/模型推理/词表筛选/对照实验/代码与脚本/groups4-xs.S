.text
.balign 4
.global screen17
screen17:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v9,0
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
addi t1,a0,1024
addi t2,t1,1024
addi t3,t2,1024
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,25,x10,x0,x12
.insn r 0x0b,2,19,x10,x1,x12
.insn r 0x0b,2,21,x10,x2,x12
.insn r 0x0b,2,23,x10,x3,x12
.insn r 0x0b,2,17,x10,x4,x13
.insn r 0x0b,2,19,x10,x5,x13
.insn r 0x0b,2,21,x10,x6,x13
.insn r 0x0b,2,23,x10,x7,x13
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,25,x28,x0,x12
.insn r 0x0b,2,19,x28,x1,x12
.insn r 0x0b,2,21,x28,x2,x12
.insn r 0x0b,2,23,x28,x3,x12
.insn r 0x0b,2,17,x28,x4,x13
.insn r 0x0b,2,19,x28,x5,x13
.insn r 0x0b,2,21,x28,x6,x13
.insn r 0x0b,2,23,x28,x7,x13
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,25,x29,x0,x12
.insn r 0x0b,2,19,x29,x1,x12
.insn r 0x0b,2,21,x29,x2,x12
.insn r 0x0b,2,23,x29,x3,x12
.insn r 0x0b,2,17,x29,x4,x13
.insn r 0x0b,2,19,x29,x5,x13
.insn r 0x0b,2,21,x29,x6,x13
.insn r 0x0b,2,23,x29,x7,x13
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x14
.insn r 0x0b,2,19,x10,x1,x14
.insn r 0x0b,2,21,x10,x2,x14
.insn r 0x0b,2,23,x10,x3,x14
.insn r 0x0b,2,17,x10,x4,x15
.insn r 0x0b,2,19,x10,x5,x15
.insn r 0x0b,2,21,x10,x6,x15
.insn r 0x0b,2,23,x10,x7,x15
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x14
.insn r 0x0b,2,19,x28,x1,x14
.insn r 0x0b,2,21,x28,x2,x14
.insn r 0x0b,2,23,x28,x3,x14
.insn r 0x0b,2,17,x28,x4,x15
.insn r 0x0b,2,19,x28,x5,x15
.insn r 0x0b,2,21,x28,x6,x15
.insn r 0x0b,2,23,x28,x7,x15
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x14
.insn r 0x0b,2,19,x29,x1,x14
.insn r 0x0b,2,21,x29,x2,x14
.insn r 0x0b,2,23,x29,x3,x14
.insn r 0x0b,2,17,x29,x4,x15
.insn r 0x0b,2,19,x29,x5,x15
.insn r 0x0b,2,21,x29,x6,x15
.insn r 0x0b,2,23,x29,x7,x15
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x16
.insn r 0x0b,2,19,x10,x1,x16
.insn r 0x0b,2,21,x10,x2,x16
.insn r 0x0b,2,23,x10,x3,x16
.insn r 0x0b,2,17,x10,x4,x17
.insn r 0x0b,2,19,x10,x5,x17
.insn r 0x0b,2,21,x10,x6,x17
.insn r 0x0b,2,23,x10,x7,x17
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x16
.insn r 0x0b,2,19,x28,x1,x16
.insn r 0x0b,2,21,x28,x2,x16
.insn r 0x0b,2,23,x28,x3,x16
.insn r 0x0b,2,17,x28,x4,x17
.insn r 0x0b,2,19,x28,x5,x17
.insn r 0x0b,2,21,x28,x6,x17
.insn r 0x0b,2,23,x28,x7,x17
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x16
.insn r 0x0b,2,19,x29,x1,x16
.insn r 0x0b,2,21,x29,x2,x16
.insn r 0x0b,2,23,x29,x3,x16
.insn r 0x0b,2,17,x29,x4,x17
.insn r 0x0b,2,19,x29,x5,x17
.insn r 0x0b,2,21,x29,x6,x17
.insn r 0x0b,2,23,x29,x7,x17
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x18
.insn r 0x0b,2,19,x10,x1,x18
.insn r 0x0b,2,21,x10,x2,x18
.insn r 0x0b,2,23,x10,x3,x18
.insn r 0x0b,2,17,x10,x4,x19
.insn r 0x0b,2,19,x10,x5,x19
.insn r 0x0b,2,21,x10,x6,x19
.insn r 0x0b,2,23,x10,x7,x19
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x18
.insn r 0x0b,2,19,x28,x1,x18
.insn r 0x0b,2,21,x28,x2,x18
.insn r 0x0b,2,23,x28,x3,x18
.insn r 0x0b,2,17,x28,x4,x19
.insn r 0x0b,2,19,x28,x5,x19
.insn r 0x0b,2,21,x28,x6,x19
.insn r 0x0b,2,23,x28,x7,x19
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x18
.insn r 0x0b,2,19,x29,x1,x18
.insn r 0x0b,2,21,x29,x2,x18
.insn r 0x0b,2,23,x29,x3,x18
.insn r 0x0b,2,17,x29,x4,x19
.insn r 0x0b,2,19,x29,x5,x19
.insn r 0x0b,2,21,x29,x6,x19
.insn r 0x0b,2,23,x29,x7,x19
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x20
.insn r 0x0b,2,19,x10,x1,x20
.insn r 0x0b,2,21,x10,x2,x20
.insn r 0x0b,2,23,x10,x3,x20
.insn r 0x0b,2,17,x10,x4,x21
.insn r 0x0b,2,19,x10,x5,x21
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,23,x10,x7,x21
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x20
.insn r 0x0b,2,19,x28,x1,x20
.insn r 0x0b,2,21,x28,x2,x20
.insn r 0x0b,2,23,x28,x3,x20
.insn r 0x0b,2,17,x28,x4,x21
.insn r 0x0b,2,19,x28,x5,x21
.insn r 0x0b,2,21,x28,x6,x21
.insn r 0x0b,2,23,x28,x7,x21
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x20
.insn r 0x0b,2,19,x29,x1,x20
.insn r 0x0b,2,21,x29,x2,x20
.insn r 0x0b,2,23,x29,x3,x20
.insn r 0x0b,2,17,x29,x4,x21
.insn r 0x0b,2,19,x29,x5,x21
.insn r 0x0b,2,21,x29,x6,x21
.insn r 0x0b,2,23,x29,x7,x21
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x22
.insn r 0x0b,2,19,x10,x1,x22
.insn r 0x0b,2,21,x10,x2,x22
.insn r 0x0b,2,23,x10,x3,x22
.insn r 0x0b,2,17,x10,x4,x23
.insn r 0x0b,2,19,x10,x5,x23
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,23,x10,x7,x23
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x22
.insn r 0x0b,2,19,x28,x1,x22
.insn r 0x0b,2,21,x28,x2,x22
.insn r 0x0b,2,23,x28,x3,x22
.insn r 0x0b,2,17,x28,x4,x23
.insn r 0x0b,2,19,x28,x5,x23
.insn r 0x0b,2,21,x28,x6,x23
.insn r 0x0b,2,23,x28,x7,x23
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x22
.insn r 0x0b,2,19,x29,x1,x22
.insn r 0x0b,2,21,x29,x2,x22
.insn r 0x0b,2,23,x29,x3,x22
.insn r 0x0b,2,17,x29,x4,x23
.insn r 0x0b,2,19,x29,x5,x23
.insn r 0x0b,2,21,x29,x6,x23
.insn r 0x0b,2,23,x29,x7,x23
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x24
.insn r 0x0b,2,19,x10,x1,x24
.insn r 0x0b,2,21,x10,x2,x24
.insn r 0x0b,2,23,x10,x3,x24
.insn r 0x0b,2,17,x10,x4,x25
.insn r 0x0b,2,19,x10,x5,x25
.insn r 0x0b,2,21,x10,x6,x25
.insn r 0x0b,2,23,x10,x7,x25
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x24
.insn r 0x0b,2,19,x28,x1,x24
.insn r 0x0b,2,21,x28,x2,x24
.insn r 0x0b,2,23,x28,x3,x24
.insn r 0x0b,2,17,x28,x4,x25
.insn r 0x0b,2,19,x28,x5,x25
.insn r 0x0b,2,21,x28,x6,x25
.insn r 0x0b,2,23,x28,x7,x25
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x24
.insn r 0x0b,2,19,x29,x1,x24
.insn r 0x0b,2,21,x29,x2,x24
.insn r 0x0b,2,23,x29,x3,x24
.insn r 0x0b,2,17,x29,x4,x25
.insn r 0x0b,2,19,x29,x5,x25
.insn r 0x0b,2,21,x29,x6,x25
.insn r 0x0b,2,23,x29,x7,x25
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
ori zero,t1,769
ori zero,t1,833
vl8re8.v v0,(t1)
addi t1,t1,128
.insn r 0x0b,2,17,x10,x0,x26
.insn r 0x0b,2,19,x10,x1,x26
.insn r 0x0b,2,21,x10,x2,x26
.insn r 0x0b,2,23,x10,x3,x26
.insn r 0x0b,2,17,x10,x4,x27
.insn r 0x0b,2,19,x10,x5,x27
.insn r 0x0b,2,21,x10,x6,x27
.insn r 0x0b,2,23,x10,x7,x27
ori zero,t2,769
ori zero,t2,833
vl8re8.v v0,(t2)
addi t2,t2,128
.insn r 0x0b,2,17,x28,x0,x26
.insn r 0x0b,2,19,x28,x1,x26
.insn r 0x0b,2,21,x28,x2,x26
.insn r 0x0b,2,23,x28,x3,x26
.insn r 0x0b,2,17,x28,x4,x27
.insn r 0x0b,2,19,x28,x5,x27
.insn r 0x0b,2,21,x28,x6,x27
.insn r 0x0b,2,23,x28,x7,x27
ori zero,t3,769
ori zero,t3,833
vl8re8.v v0,(t3)
addi t3,t3,128
.insn r 0x0b,2,17,x29,x0,x26
.insn r 0x0b,2,19,x29,x1,x26
.insn r 0x0b,2,21,x29,x2,x26
.insn r 0x0b,2,23,x29,x3,x26
.insn r 0x0b,2,17,x29,x4,x27
.insn r 0x0b,2,19,x29,x5,x27
.insn r 0x0b,2,21,x29,x6,x27
.insn r 0x0b,2,23,x29,x7,x27
vsetivli zero,4,e32,m1,ta,ma
mv a0,t3
vse32.v v8,(a5)
vle32.v v1,(a2)
addi t0,a2,16
vle32.v v2,(t0)
vfcvt.f.x.v v4,v8
vfmul.vf v1,v1,fa0
vfmul.vv v4,v4,v1
vfmul.vf v2,v2,fa1
vfadd.vv v2,v4,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
fsw ft0,0(a3)
vmflt.vv v0,v11,v4
vmerge.vxm v9,v9,a6,v0
vfmax.vv v11,v11,v4
addi a5,a5,16
addi a2,a2,32
addi a3,a3,4
addi a6,a6,1
vse32.v v10,(a5)
vle32.v v1,(a2)
addi t0,a2,16
vle32.v v2,(t0)
vfcvt.f.x.v v4,v10
vfmul.vf v1,v1,fa0
vfmul.vv v4,v4,v1
vfmul.vf v2,v2,fa1
vfadd.vv v2,v4,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
fsw ft0,0(a3)
vmflt.vv v0,v11,v4
vmerge.vxm v9,v9,a6,v0
vfmax.vv v11,v11,v4
addi a5,a5,16
addi a2,a2,32
addi a3,a3,4
addi a6,a6,1
vse32.v v28,(a5)
vle32.v v1,(a2)
addi t0,a2,16
vle32.v v2,(t0)
vfcvt.f.x.v v4,v28
vfmul.vf v1,v1,fa0
vfmul.vv v4,v4,v1
vfmul.vf v2,v2,fa1
vfadd.vv v2,v4,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
fsw ft0,0(a3)
vmflt.vv v0,v11,v4
vmerge.vxm v9,v9,a6,v0
vfmax.vv v11,v11,v4
addi a5,a5,16
addi a2,a2,32
addi a3,a3,4
addi a6,a6,1
vse32.v v29,(a5)
vle32.v v1,(a2)
addi t0,a2,16
vle32.v v2,(t0)
vfcvt.f.x.v v4,v29
vfmul.vf v1,v1,fa0
vfmul.vv v4,v4,v1
vfmul.vf v2,v2,fa1
vfadd.vv v2,v4,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
fsw ft0,0(a3)
vmflt.vv v0,v11,v4
vmerge.vxm v9,v9,a6,v0
vfmax.vv v11,v11,v4
addi a5,a5,16
addi a2,a2,32
addi a3,a3,4
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v9,(a4)
mv a0,t4
ret

.section .weights,"a",@progbits
.balign 64
.global codes
codes: .incbin "../rotated/head.q",0,262144
.balign 64
.global meta
meta: .incbin "../rotated/head.meta",0,8192
.balign 64
.global compact
compact: .incbin "compact",0,256
.balign 64
.global factors
factors: .incbin "factors",0,12
.balign 64
.global expected
expected: .incbin "expected",0,5152
