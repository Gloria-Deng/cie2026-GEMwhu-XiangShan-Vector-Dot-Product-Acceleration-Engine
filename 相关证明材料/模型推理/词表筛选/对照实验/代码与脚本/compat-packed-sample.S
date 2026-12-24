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
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,25,x8,x4,x12
.insn r 0x0b,2,25,x9,x5,x12
.insn r 0x0b,2,25,x10,x6,x12
.insn r 0x0b,2,25,x11,x7,x12
.insn r 0x0b,2,19,x8,x0,x12
.insn r 0x0b,2,19,x9,x1,x12
.insn r 0x0b,2,19,x10,x2,x12
.insn r 0x0b,2,19,x11,x3,x12
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x12
.insn r 0x0b,2,21,x9,x5,x12
.insn r 0x0b,2,21,x10,x6,x12
.insn r 0x0b,2,21,x11,x7,x12
.insn r 0x0b,2,23,x8,x0,x12
.insn r 0x0b,2,23,x9,x1,x12
.insn r 0x0b,2,23,x10,x2,x12
.insn r 0x0b,2,23,x11,x3,x12
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,17,x9,x5,x13
.insn r 0x0b,2,17,x10,x6,x13
.insn r 0x0b,2,17,x11,x7,x13
.insn r 0x0b,2,19,x8,x0,x13
.insn r 0x0b,2,19,x9,x1,x13
.insn r 0x0b,2,19,x10,x2,x13
.insn r 0x0b,2,19,x11,x3,x13
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x13
.insn r 0x0b,2,21,x9,x5,x13
.insn r 0x0b,2,21,x10,x6,x13
.insn r 0x0b,2,21,x11,x7,x13
.insn r 0x0b,2,23,x8,x0,x13
.insn r 0x0b,2,23,x9,x1,x13
.insn r 0x0b,2,23,x10,x2,x13
.insn r 0x0b,2,23,x11,x3,x13
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x14
.insn r 0x0b,2,17,x9,x5,x14
.insn r 0x0b,2,17,x10,x6,x14
.insn r 0x0b,2,17,x11,x7,x14
.insn r 0x0b,2,19,x8,x0,x14
.insn r 0x0b,2,19,x9,x1,x14
.insn r 0x0b,2,19,x10,x2,x14
.insn r 0x0b,2,19,x11,x3,x14
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x14
.insn r 0x0b,2,21,x9,x5,x14
.insn r 0x0b,2,21,x10,x6,x14
.insn r 0x0b,2,21,x11,x7,x14
.insn r 0x0b,2,23,x8,x0,x14
.insn r 0x0b,2,23,x9,x1,x14
.insn r 0x0b,2,23,x10,x2,x14
.insn r 0x0b,2,23,x11,x3,x14
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x15
.insn r 0x0b,2,17,x9,x5,x15
.insn r 0x0b,2,17,x10,x6,x15
.insn r 0x0b,2,17,x11,x7,x15
.insn r 0x0b,2,19,x8,x0,x15
.insn r 0x0b,2,19,x9,x1,x15
.insn r 0x0b,2,19,x10,x2,x15
.insn r 0x0b,2,19,x11,x3,x15
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x15
.insn r 0x0b,2,21,x9,x5,x15
.insn r 0x0b,2,21,x10,x6,x15
.insn r 0x0b,2,21,x11,x7,x15
.insn r 0x0b,2,23,x8,x0,x15
.insn r 0x0b,2,23,x9,x1,x15
.insn r 0x0b,2,23,x10,x2,x15
.insn r 0x0b,2,23,x11,x3,x15
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x16
.insn r 0x0b,2,17,x9,x5,x16
.insn r 0x0b,2,17,x10,x6,x16
.insn r 0x0b,2,17,x11,x7,x16
.insn r 0x0b,2,19,x8,x0,x16
.insn r 0x0b,2,19,x9,x1,x16
.insn r 0x0b,2,19,x10,x2,x16
.insn r 0x0b,2,19,x11,x3,x16
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x16
.insn r 0x0b,2,21,x9,x5,x16
.insn r 0x0b,2,21,x10,x6,x16
.insn r 0x0b,2,21,x11,x7,x16
.insn r 0x0b,2,23,x8,x0,x16
.insn r 0x0b,2,23,x9,x1,x16
.insn r 0x0b,2,23,x10,x2,x16
.insn r 0x0b,2,23,x11,x3,x16
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x17
.insn r 0x0b,2,17,x9,x5,x17
.insn r 0x0b,2,17,x10,x6,x17
.insn r 0x0b,2,17,x11,x7,x17
.insn r 0x0b,2,19,x8,x0,x17
.insn r 0x0b,2,19,x9,x1,x17
.insn r 0x0b,2,19,x10,x2,x17
.insn r 0x0b,2,19,x11,x3,x17
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x17
.insn r 0x0b,2,21,x9,x5,x17
.insn r 0x0b,2,21,x10,x6,x17
.insn r 0x0b,2,21,x11,x7,x17
.insn r 0x0b,2,23,x8,x0,x17
.insn r 0x0b,2,23,x9,x1,x17
.insn r 0x0b,2,23,x10,x2,x17
.insn r 0x0b,2,23,x11,x3,x17
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x18
.insn r 0x0b,2,17,x9,x5,x18
.insn r 0x0b,2,17,x10,x6,x18
.insn r 0x0b,2,17,x11,x7,x18
.insn r 0x0b,2,19,x8,x0,x18
.insn r 0x0b,2,19,x9,x1,x18
.insn r 0x0b,2,19,x10,x2,x18
.insn r 0x0b,2,19,x11,x3,x18
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x18
.insn r 0x0b,2,21,x9,x5,x18
.insn r 0x0b,2,21,x10,x6,x18
.insn r 0x0b,2,21,x11,x7,x18
.insn r 0x0b,2,23,x8,x0,x18
.insn r 0x0b,2,23,x9,x1,x18
.insn r 0x0b,2,23,x10,x2,x18
.insn r 0x0b,2,23,x11,x3,x18
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x19
.insn r 0x0b,2,17,x9,x5,x19
.insn r 0x0b,2,17,x10,x6,x19
.insn r 0x0b,2,17,x11,x7,x19
.insn r 0x0b,2,19,x8,x0,x19
.insn r 0x0b,2,19,x9,x1,x19
.insn r 0x0b,2,19,x10,x2,x19
.insn r 0x0b,2,19,x11,x3,x19
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x19
.insn r 0x0b,2,21,x9,x5,x19
.insn r 0x0b,2,21,x10,x6,x19
.insn r 0x0b,2,21,x11,x7,x19
.insn r 0x0b,2,23,x8,x0,x19
.insn r 0x0b,2,23,x9,x1,x19
.insn r 0x0b,2,23,x10,x2,x19
.insn r 0x0b,2,23,x11,x3,x19
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x20
.insn r 0x0b,2,17,x9,x5,x20
.insn r 0x0b,2,17,x10,x6,x20
.insn r 0x0b,2,17,x11,x7,x20
.insn r 0x0b,2,19,x8,x0,x20
.insn r 0x0b,2,19,x9,x1,x20
.insn r 0x0b,2,19,x10,x2,x20
.insn r 0x0b,2,19,x11,x3,x20
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x20
.insn r 0x0b,2,21,x9,x5,x20
.insn r 0x0b,2,21,x10,x6,x20
.insn r 0x0b,2,21,x11,x7,x20
.insn r 0x0b,2,23,x8,x0,x20
.insn r 0x0b,2,23,x9,x1,x20
.insn r 0x0b,2,23,x10,x2,x20
.insn r 0x0b,2,23,x11,x3,x20
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x21
.insn r 0x0b,2,17,x9,x5,x21
.insn r 0x0b,2,17,x10,x6,x21
.insn r 0x0b,2,17,x11,x7,x21
.insn r 0x0b,2,19,x8,x0,x21
.insn r 0x0b,2,19,x9,x1,x21
.insn r 0x0b,2,19,x10,x2,x21
.insn r 0x0b,2,19,x11,x3,x21
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x21
.insn r 0x0b,2,21,x9,x5,x21
.insn r 0x0b,2,21,x10,x6,x21
.insn r 0x0b,2,21,x11,x7,x21
.insn r 0x0b,2,23,x8,x0,x21
.insn r 0x0b,2,23,x9,x1,x21
.insn r 0x0b,2,23,x10,x2,x21
.insn r 0x0b,2,23,x11,x3,x21
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x22
.insn r 0x0b,2,17,x9,x5,x22
.insn r 0x0b,2,17,x10,x6,x22
.insn r 0x0b,2,17,x11,x7,x22
.insn r 0x0b,2,19,x8,x0,x22
.insn r 0x0b,2,19,x9,x1,x22
.insn r 0x0b,2,19,x10,x2,x22
.insn r 0x0b,2,19,x11,x3,x22
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x22
.insn r 0x0b,2,21,x9,x5,x22
.insn r 0x0b,2,21,x10,x6,x22
.insn r 0x0b,2,21,x11,x7,x22
.insn r 0x0b,2,23,x8,x0,x22
.insn r 0x0b,2,23,x9,x1,x22
.insn r 0x0b,2,23,x10,x2,x22
.insn r 0x0b,2,23,x11,x3,x22
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x23
.insn r 0x0b,2,17,x9,x5,x23
.insn r 0x0b,2,17,x10,x6,x23
.insn r 0x0b,2,17,x11,x7,x23
.insn r 0x0b,2,19,x8,x0,x23
.insn r 0x0b,2,19,x9,x1,x23
.insn r 0x0b,2,19,x10,x2,x23
.insn r 0x0b,2,19,x11,x3,x23
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x23
.insn r 0x0b,2,21,x9,x5,x23
.insn r 0x0b,2,21,x10,x6,x23
.insn r 0x0b,2,21,x11,x7,x23
.insn r 0x0b,2,23,x8,x0,x23
.insn r 0x0b,2,23,x9,x1,x23
.insn r 0x0b,2,23,x10,x2,x23
.insn r 0x0b,2,23,x11,x3,x23
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x24
.insn r 0x0b,2,17,x9,x5,x24
.insn r 0x0b,2,17,x10,x6,x24
.insn r 0x0b,2,17,x11,x7,x24
.insn r 0x0b,2,19,x8,x0,x24
.insn r 0x0b,2,19,x9,x1,x24
.insn r 0x0b,2,19,x10,x2,x24
.insn r 0x0b,2,19,x11,x3,x24
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x24
.insn r 0x0b,2,21,x9,x5,x24
.insn r 0x0b,2,21,x10,x6,x24
.insn r 0x0b,2,21,x11,x7,x24
.insn r 0x0b,2,23,x8,x0,x24
.insn r 0x0b,2,23,x9,x1,x24
.insn r 0x0b,2,23,x10,x2,x24
.insn r 0x0b,2,23,x11,x3,x24
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x25
.insn r 0x0b,2,17,x9,x5,x25
.insn r 0x0b,2,17,x10,x6,x25
.insn r 0x0b,2,17,x11,x7,x25
.insn r 0x0b,2,19,x8,x0,x25
.insn r 0x0b,2,19,x9,x1,x25
.insn r 0x0b,2,19,x10,x2,x25
.insn r 0x0b,2,19,x11,x3,x25
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x25
.insn r 0x0b,2,21,x9,x5,x25
.insn r 0x0b,2,21,x10,x6,x25
.insn r 0x0b,2,21,x11,x7,x25
.insn r 0x0b,2,23,x8,x0,x25
.insn r 0x0b,2,23,x9,x1,x25
.insn r 0x0b,2,23,x10,x2,x25
.insn r 0x0b,2,23,x11,x3,x25
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x26
.insn r 0x0b,2,17,x9,x5,x26
.insn r 0x0b,2,17,x10,x6,x26
.insn r 0x0b,2,17,x11,x7,x26
.insn r 0x0b,2,19,x8,x0,x26
.insn r 0x0b,2,19,x9,x1,x26
.insn r 0x0b,2,19,x10,x2,x26
.insn r 0x0b,2,19,x11,x3,x26
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x26
.insn r 0x0b,2,21,x9,x5,x26
.insn r 0x0b,2,21,x10,x6,x26
.insn r 0x0b,2,21,x11,x7,x26
.insn r 0x0b,2,23,x8,x0,x26
.insn r 0x0b,2,23,x9,x1,x26
.insn r 0x0b,2,23,x10,x2,x26
.insn r 0x0b,2,23,x11,x3,x26
ori zero,a0,385
ori zero,a0,449
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,17,x8,x4,x27
.insn r 0x0b,2,17,x9,x5,x27
.insn r 0x0b,2,17,x10,x6,x27
.insn r 0x0b,2,17,x11,x7,x27
.insn r 0x0b,2,19,x8,x0,x27
.insn r 0x0b,2,19,x9,x1,x27
.insn r 0x0b,2,19,x10,x2,x27
.insn r 0x0b,2,19,x11,x3,x27
vl4re8.v v0,(a0)
addi a0,a0,64
vsll.vi v4,v0,4
vand.vi v0,v0,-16
vsll.vi v5,v1,4
vand.vi v1,v1,-16
vsll.vi v6,v2,4
vand.vi v2,v2,-16
vsll.vi v7,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x4,x27
.insn r 0x0b,2,21,x9,x5,x27
.insn r 0x0b,2,21,x10,x6,x27
.insn r 0x0b,2,21,x11,x7,x27
.insn r 0x0b,2,23,x8,x0,x27
.insn r 0x0b,2,23,x9,x1,x27
.insn r 0x0b,2,23,x10,x2,x27
.insn r 0x0b,2,23,x11,x3,x27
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
addi sp,sp,-80
sd s0,0(sp)
sd s1,8(sp)
sd s2,16(sp)
sd s3,24(sp)
sd s4,32(sp)
sd s5,40(sp)
sd s6,48(sp)
sd s7,56(sp)
sd s8,64(sp)
sd s9,72(sp)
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
la s8,tail64q
la s9,tail64d
addi a1,a1,256
1:
flw ft1,0(a3)
flt.s t0,ft1,fa3
bnez t0,3f
vle32.v v8,(a5)
slli t0,t2,8
add s3,t0,a0
slli t0,t2,5
add s4,t0,a2
vsetivli zero,16,e8,m1,ta,ma
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x12
.insn r 0x0b,2,19,x8,x0,x12
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x12
.insn r 0x0b,2,23,x8,x1,x12
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x13
.insn r 0x0b,2,19,x8,x2,x13
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x13
.insn r 0x0b,2,23,x8,x3,x13
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x14
.insn r 0x0b,2,19,x8,x0,x14
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x14
.insn r 0x0b,2,23,x8,x1,x14
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x15
.insn r 0x0b,2,19,x8,x2,x15
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x15
.insn r 0x0b,2,23,x8,x3,x15
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x16
.insn r 0x0b,2,19,x8,x0,x16
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x16
.insn r 0x0b,2,23,x8,x1,x16
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x17
.insn r 0x0b,2,19,x8,x2,x17
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x17
.insn r 0x0b,2,23,x8,x3,x17
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x18
.insn r 0x0b,2,19,x8,x0,x18
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x18
.insn r 0x0b,2,23,x8,x1,x18
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x19
.insn r 0x0b,2,19,x8,x2,x19
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x19
.insn r 0x0b,2,23,x8,x3,x19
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
slli t0,t2,8
add s3,t0,a6
slli t0,t2,5
add s4,t0,a7
vsetivli zero,16,e8,m1,ta,ma
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x20
.insn r 0x0b,2,19,x8,x0,x20
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x20
.insn r 0x0b,2,23,x8,x1,x20
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x21
.insn r 0x0b,2,19,x8,x2,x21
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x21
.insn r 0x0b,2,23,x8,x3,x21
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x22
.insn r 0x0b,2,19,x8,x0,x22
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x22
.insn r 0x0b,2,23,x8,x1,x22
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x23
.insn r 0x0b,2,19,x8,x2,x23
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x23
.insn r 0x0b,2,23,x8,x3,x23
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x24
.insn r 0x0b,2,19,x8,x0,x24
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x24
.insn r 0x0b,2,23,x8,x1,x24
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x25
.insn r 0x0b,2,19,x8,x2,x25
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x25
.insn r 0x0b,2,23,x8,x3,x25
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x26
.insn r 0x0b,2,19,x8,x0,x26
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x26
.insn r 0x0b,2,23,x8,x1,x26
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x27
.insn r 0x0b,2,19,x8,x2,x27
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x27
.insn r 0x0b,2,23,x8,x3,x27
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
vmv.v.v v9,v1
slli t0,t2,7
add s3,s8,t0
slli t0,t2,4
add s4,s9,t0
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v4,(a1)
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x4
.insn r 0x0b,2,19,x8,x0,x4
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x4
.insn r 0x0b,2,23,x8,x1,x4
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x5
.insn r 0x0b,2,19,x8,x2,x5
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x5
.insn r 0x0b,2,23,x8,x3,x5
vl4re8.v v0,(s3)
addi s3,s3,64
vsll.vi v10,v0,4
vand.vi v0,v0,-16
.insn r 0x0b,2,17,x8,x10,x6
.insn r 0x0b,2,19,x8,x0,x6
vsll.vi v10,v1,4
vand.vi v1,v1,-16
.insn r 0x0b,2,21,x8,x10,x6
.insn r 0x0b,2,23,x8,x1,x6
vsll.vi v10,v2,4
vand.vi v2,v2,-16
.insn r 0x0b,2,17,x8,x10,x7
.insn r 0x0b,2,19,x8,x2,x7
vsll.vi v10,v3,4
vand.vi v3,v3,-16
.insn r 0x0b,2,21,x8,x10,x7
.insn r 0x0b,2,23,x8,x3,x7
vsetivli zero,4,e32,m1,ta,ma
vle32.v v2,(s4)
vfcvt.f.x.v v10,v8
vfmul.vv v10,v10,v9
vfmul.vf v2,v2,fa5
vfadd.vv v2,v10,v2
vfadd.vf v2,v2,fa2
vfredmax.vs v3,v2,v2
vfmv.f.s ft0,v3
flt.s t0,ft0,fa3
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
ld s8,64(sp)
ld s9,72(sp)
addi sp,sp,80
ret

.section .weights,"a",@progbits
.global parameters
.balign 64
parameters: .incbin "parameters"
.global input17
.balign 64
input17: .incbin "compat-packed-sample.x"
.global expected17
.balign 64
expected17: .incbin "compat-packed-sample.ref"
.global logical17
.balign 64
logical17: .incbin "logical.bin"
.global q8q
.balign 64
q8q: .incbin "q8.q"
.global q8d
.balign 64
q8d: .incbin "q8.d"
.global basisq
.balign 64
basisq: .incbin "basis.q"
.global basisd
.balign 64
basisd: .incbin "basis.d"
.global headq
.balign 64
headq: .incbin "head.q"
.global headm
.balign 64
headm: .incbin "head.meta"
.global partq
.balign 64
partq: .incbin "part.q"
.global partm
.balign 64
partm: .incbin "part.meta"
.global endq
.balign 64
endq: .incbin "end.q"
.global endm
.balign 64
endm: .incbin "end.meta"
.global tail64q
.balign 64
tail64q: .incbin "tail64.q"
.global tail64d
.balign 64
tail64d: .incbin "tail64.d"
.global tail64b
.balign 64
tail64b: .incbin "tail64.b"
