.text
.globl tile1
tile1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
li t6,9
1:
vl8re8.v v16,(a0)
addi t0,a1,2
vl2re8.v v0,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x16,x0
.insn r 0x0b,2,19,x8,x17,x0
.insn r 0x0b,2,21,x8,x18,x0
.insn r 0x0b,2,23,x8,x19,x0
.insn r 0x0b,2,17,x8,x20,x1
.insn r 0x0b,2,19,x8,x21,x1
.insn r 0x0b,2,21,x8,x22,x1
.insn r 0x0b,2,23,x8,x23,x1
vsetivli zero,4,e32,m1,ta,ma
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
addi a0,a0,128
addi a1,a1,34
addi a2,a2,16
addi a3,a3,32
addi t6,t6,-1
bnez t6,1b
vse32.v v24,(a4)
addi a4,a4,16
ret
.globl tile2
tile2:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
vmv.v.i v25,0
li t6,9
1:
vl8re8.v v16,(a0)
addi t0,a1,2
vl2re8.v v0,(t0)
addi t0,a1,308
vl2re8.v v2,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x16,x0
.insn r 0x0b,2,25,x9,x16,x2
.insn r 0x0b,2,19,x8,x17,x0
.insn r 0x0b,2,19,x9,x17,x2
.insn r 0x0b,2,21,x8,x18,x0
.insn r 0x0b,2,21,x9,x18,x2
.insn r 0x0b,2,23,x8,x19,x0
.insn r 0x0b,2,23,x9,x19,x2
.insn r 0x0b,2,17,x8,x20,x1
.insn r 0x0b,2,17,x9,x20,x3
.insn r 0x0b,2,19,x8,x21,x1
.insn r 0x0b,2,19,x9,x21,x3
.insn r 0x0b,2,21,x8,x22,x1
.insn r 0x0b,2,21,x9,x22,x3
.insn r 0x0b,2,23,x8,x23,x1
.insn r 0x0b,2,23,x9,x23,x3
vsetivli zero,4,e32,m1,ta,ma
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
addi a0,a0,128
addi a1,a1,34
addi a2,a2,16
addi a3,a3,32
addi t6,t6,-1
bnez t6,1b
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v25,(a4)
addi a4,a4,16
ret
.globl tile3
tile3:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
vmv.v.i v25,0
vmv.v.i v26,0
li t6,9
1:
vl8re8.v v16,(a0)
addi t0,a1,2
vl2re8.v v0,(t0)
addi t0,a1,308
vl2re8.v v2,(t0)
addi t0,a1,614
vl2re8.v v4,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x16,x0
.insn r 0x0b,2,25,x9,x16,x2
.insn r 0x0b,2,25,x10,x16,x4
.insn r 0x0b,2,19,x8,x17,x0
.insn r 0x0b,2,19,x9,x17,x2
.insn r 0x0b,2,19,x10,x17,x4
.insn r 0x0b,2,21,x8,x18,x0
.insn r 0x0b,2,21,x9,x18,x2
.insn r 0x0b,2,21,x10,x18,x4
.insn r 0x0b,2,23,x8,x19,x0
.insn r 0x0b,2,23,x9,x19,x2
.insn r 0x0b,2,23,x10,x19,x4
.insn r 0x0b,2,17,x8,x20,x1
.insn r 0x0b,2,17,x9,x20,x3
.insn r 0x0b,2,17,x10,x20,x5
.insn r 0x0b,2,19,x8,x21,x1
.insn r 0x0b,2,19,x9,x21,x3
.insn r 0x0b,2,19,x10,x21,x5
.insn r 0x0b,2,21,x8,x22,x1
.insn r 0x0b,2,21,x9,x22,x3
.insn r 0x0b,2,21,x10,x22,x5
.insn r 0x0b,2,23,x8,x23,x1
.insn r 0x0b,2,23,x9,x23,x3
.insn r 0x0b,2,23,x10,x23,x5
vsetivli zero,4,e32,m1,ta,ma
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v10
vfmul.vv v30,v30,v29
vfadd.vv v26,v26,v30
addi a0,a0,128
addi a1,a1,34
addi a2,a2,16
addi a3,a3,32
addi t6,t6,-1
bnez t6,1b
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v25,(a4)
addi a4,a4,16
vse32.v v26,(a4)
addi a4,a4,16
ret
.globl tile4
tile4:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
vmv.v.i v25,0
vmv.v.i v26,0
vmv.v.i v27,0
li t6,9
1:
vl8re8.v v16,(a0)
addi t0,a1,2
vl2re8.v v0,(t0)
addi t0,a1,308
vl2re8.v v2,(t0)
addi t0,a1,614
vl2re8.v v4,(t0)
addi t0,a1,920
vl2re8.v v6,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x16,x0
.insn r 0x0b,2,25,x9,x16,x2
.insn r 0x0b,2,25,x10,x16,x4
.insn r 0x0b,2,25,x11,x16,x6
.insn r 0x0b,2,19,x8,x17,x0
.insn r 0x0b,2,19,x9,x17,x2
.insn r 0x0b,2,19,x10,x17,x4
.insn r 0x0b,2,19,x11,x17,x6
.insn r 0x0b,2,21,x8,x18,x0
.insn r 0x0b,2,21,x9,x18,x2
.insn r 0x0b,2,21,x10,x18,x4
.insn r 0x0b,2,21,x11,x18,x6
.insn r 0x0b,2,23,x8,x19,x0
.insn r 0x0b,2,23,x9,x19,x2
.insn r 0x0b,2,23,x10,x19,x4
.insn r 0x0b,2,23,x11,x19,x6
.insn r 0x0b,2,17,x8,x20,x1
.insn r 0x0b,2,17,x9,x20,x3
.insn r 0x0b,2,17,x10,x20,x5
.insn r 0x0b,2,17,x11,x20,x7
.insn r 0x0b,2,19,x8,x21,x1
.insn r 0x0b,2,19,x9,x21,x3
.insn r 0x0b,2,19,x10,x21,x5
.insn r 0x0b,2,19,x11,x21,x7
.insn r 0x0b,2,21,x8,x22,x1
.insn r 0x0b,2,21,x9,x22,x3
.insn r 0x0b,2,21,x10,x22,x5
.insn r 0x0b,2,21,x11,x22,x7
.insn r 0x0b,2,23,x8,x23,x1
.insn r 0x0b,2,23,x9,x23,x3
.insn r 0x0b,2,23,x10,x23,x5
.insn r 0x0b,2,23,x11,x23,x7
vsetivli zero,4,e32,m1,ta,ma
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v10
vfmul.vv v30,v30,v29
vfadd.vv v26,v26,v30
flw ft0,24(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v11
vfmul.vv v30,v30,v29
vfadd.vv v27,v27,v30
addi a0,a0,128
addi a1,a1,34
addi a2,a2,16
addi a3,a3,32
addi t6,t6,-1
bnez t6,1b
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v25,(a4)
addi a4,a4,16
vse32.v v26,(a4)
addi a4,a4,16
vse32.v v27,(a4)
addi a4,a4,16
ret
.text
.globl stream20
stream20:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
li a6,0
li a7,3768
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
.globl multi2
multi2:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
li a6,0
li a7,3768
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
.globl multi3
multi3:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
li a6,0
li a7,3768
vmv.v.x v16,t0
vmv.v.i v20,0
vmv.v.x v17,t0
vmv.v.i v21,0
vmv.v.x v18,t0
vmv.v.i v22,0
flw ft0,0(a3)
flw ft1,8(a3)
flw ft2,16(a3)
flw ft3,32(a3)
flw ft4,40(a3)
flw ft5,48(a3)
flw ft6,64(a3)
flw ft7,72(a3)
flw ft8,80(a3)
flw ft9,96(a3)
flw ft10,104(a3)
flw ft11,112(a3)
flw fa0,128(a3)
flw fa1,136(a3)
flw fa2,144(a3)
flw fa3,160(a3)
flw fa4,168(a3)
flw fa5,176(a3)
flw fa6,192(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,2
vl2re8.v v24,(t0)
addi t0,a1,308
vl2re8.v v26,(t0)
addi t0,a1,614
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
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
vfmul.vf v25,v24,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,36
vl2re8.v v24,(t0)
addi t0,a1,342
vl2re8.v v26,(t0)
addi t0,a1,648
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft4
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
vfmul.vf v25,v24,ft5
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,70
vl2re8.v v24,(t0)
addi t0,a1,376
vl2re8.v v26,(t0)
addi t0,a1,682
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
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
vfmul.vf v25,v24,ft8
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,104
vl2re8.v v24,(t0)
addi t0,a1,410
vl2re8.v v26,(t0)
addi t0,a1,716
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,ft9
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,ft10
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
vfmul.vf v25,v24,ft11
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,138
vl2re8.v v24,(t0)
addi t0,a1,444
vl2re8.v v26,(t0)
addi t0,a1,750
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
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
vfmul.vf v25,v24,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,172
vl2re8.v v24,(t0)
addi t0,a1,478
vl2re8.v v26,(t0)
addi t0,a1,784
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,fa3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
vfmul.vf v25,v24,fa4
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
vfmul.vf v25,v24,fa5
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,206
vl2re8.v v24,(t0)
addi t0,a1,512
vl2re8.v v26,(t0)
addi t0,a1,818
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
vfmul.vf v25,v24,fa6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,200(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,208(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,240
vl2re8.v v24,(t0)
addi t0,a1,546
vl2re8.v v26,(t0)
addi t0,a1,852
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,224(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,232(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,240(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,274
vl2re8.v v24,(t0)
addi t0,a1,580
vl2re8.v v26,(t0)
addi t0,a1,886
vl2re8.v v28,(t0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x24
.insn r 0x0b,2,25,x9,x0,x26
.insn r 0x0b,2,25,x10,x0,x28
.insn r 0x0b,2,19,x8,x1,x24
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x1,x28
.insn r 0x0b,2,21,x8,x2,x24
.insn r 0x0b,2,21,x9,x2,x26
.insn r 0x0b,2,21,x10,x2,x28
.insn r 0x0b,2,23,x8,x3,x24
.insn r 0x0b,2,23,x9,x3,x26
.insn r 0x0b,2,23,x10,x3,x28
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x4,x27
.insn r 0x0b,2,17,x10,x4,x29
.insn r 0x0b,2,19,x8,x5,x25
.insn r 0x0b,2,19,x9,x5,x27
.insn r 0x0b,2,19,x10,x5,x29
.insn r 0x0b,2,21,x8,x6,x25
.insn r 0x0b,2,21,x9,x6,x27
.insn r 0x0b,2,21,x10,x6,x29
.insn r 0x0b,2,23,x8,x7,x25
.insn r 0x0b,2,23,x9,x7,x27
.insn r 0x0b,2,23,x10,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,256(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,264(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,272(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
vmflt.vv v0,v16,v12
vmerge.vxm v20,v20,a6,v0
vfmax.vv v16,v16,v12
vmflt.vv v0,v17,v13
vmerge.vxm v21,v21,a6,v0
vfmax.vv v17,v17,v13
vmflt.vv v0,v18,v14
vmerge.vxm v22,v22,a6,v0
vfmax.vv v18,v18,v14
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
vse32.v v18,(a4)
addi a4,a4,16
vse32.v v22,(a4)
addi a4,a4,16
ret
.globl multi4
multi4:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
li a6,0
li a7,3768
vmv.v.x v16,t0
vmv.v.i v20,0
vmv.v.x v17,t0
vmv.v.i v21,0
vmv.v.x v18,t0
vmv.v.i v22,0
vmv.v.x v19,t0
vmv.v.i v23,0
flw ft0,0(a3)
flw ft1,8(a3)
flw ft2,16(a3)
flw ft3,24(a3)
flw ft4,32(a3)
flw ft5,40(a3)
flw ft6,48(a3)
flw ft7,56(a3)
flw ft8,64(a3)
flw ft9,72(a3)
flw ft10,80(a3)
flw ft11,88(a3)
flw fa0,96(a3)
flw fa1,104(a3)
flw fa2,112(a3)
flw fa3,120(a3)
flw fa4,128(a3)
flw fa5,136(a3)
flw fa6,144(a3)
1:
vmv.v.i v12,0
vmv.v.i v13,0
vmv.v.i v14,0
vmv.v.i v15,0
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,2
vl2re8.v v24,(t0)
addi t0,a1,308
vl2re8.v v26,(t0)
addi t0,a1,614
vl2re8.v v28,(t0)
addi t0,a1,920
vl2re8.v v30,(t0)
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
vfmul.vf v25,v24,ft2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
vfmul.vf v25,v24,ft3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,36
vl2re8.v v24,(t0)
addi t0,a1,342
vl2re8.v v26,(t0)
addi t0,a1,648
vl2re8.v v28,(t0)
addi t0,a1,954
vl2re8.v v30,(t0)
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
vfmul.vf v25,v24,ft6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
vfmul.vf v25,v24,ft7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,70
vl2re8.v v24,(t0)
addi t0,a1,376
vl2re8.v v26,(t0)
addi t0,a1,682
vl2re8.v v28,(t0)
addi t0,a1,988
vl2re8.v v30,(t0)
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
vfmul.vf v25,v24,ft10
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
vfmul.vf v25,v24,ft11
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,104
vl2re8.v v24,(t0)
addi t0,a1,410
vl2re8.v v26,(t0)
addi t0,a1,716
vl2re8.v v28,(t0)
addi t0,a1,1022
vl2re8.v v30,(t0)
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
vfmul.vf v25,v24,fa2
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
vfmul.vf v25,v24,fa3
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,138
vl2re8.v v24,(t0)
addi t0,a1,444
vl2re8.v v26,(t0)
addi t0,a1,750
vl2re8.v v28,(t0)
addi t0,a1,1056
vl2re8.v v30,(t0)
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
vfmul.vf v25,v24,fa6
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
flw fa7,152(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,172
vl2re8.v v24,(t0)
addi t0,a1,478
vl2re8.v v26,(t0)
addi t0,a1,784
vl2re8.v v28,(t0)
addi t0,a1,1090
vl2re8.v v30,(t0)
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
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,160(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,168(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,176(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
flw fa7,184(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,206
vl2re8.v v24,(t0)
addi t0,a1,512
vl2re8.v v26,(t0)
addi t0,a1,818
vl2re8.v v28,(t0)
addi t0,a1,1124
vl2re8.v v30,(t0)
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
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,192(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,200(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,208(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
flw fa7,216(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,240
vl2re8.v v24,(t0)
addi t0,a1,546
vl2re8.v v26,(t0)
addi t0,a1,852
vl2re8.v v28,(t0)
addi t0,a1,1158
vl2re8.v v30,(t0)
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
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,224(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,232(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,240(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
flw fa7,248(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
addi t0,a1,274
vl2re8.v v24,(t0)
addi t0,a1,580
vl2re8.v v26,(t0)
addi t0,a1,886
vl2re8.v v28,(t0)
addi t0,a1,1192
vl2re8.v v30,(t0)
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
vle32.v v24,(a2)
addi a2,a2,16
flw fa7,256(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v25
vfadd.vv v12,v12,v8
flw fa7,264(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v9,v9
vfmul.vv v9,v9,v25
vfadd.vv v13,v13,v9
flw fa7,272(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v10,v10
vfmul.vv v10,v10,v25
vfadd.vv v14,v14,v10
flw fa7,280(a3)
vfmul.vf v25,v24,fa7
vfcvt.f.x.v v11,v11
vfmul.vv v11,v11,v25
vfadd.vv v15,v15,v11
vmflt.vv v0,v16,v12
vmerge.vxm v20,v20,a6,v0
vfmax.vv v16,v16,v12
vmflt.vv v0,v17,v13
vmerge.vxm v21,v21,a6,v0
vfmax.vv v17,v17,v13
vmflt.vv v0,v18,v14
vmerge.vxm v22,v22,a6,v0
vfmax.vv v18,v18,v14
vmflt.vv v0,v19,v15
vmerge.vxm v23,v23,a6,v0
vfmax.vv v19,v19,v15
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
vse32.v v18,(a4)
addi a4,a4,16
vse32.v v22,(a4)
addi a4,a4,16
vse32.v v19,(a4)
addi a4,a4,16
vse32.v v23,(a4)
addi a4,a4,16
ret
