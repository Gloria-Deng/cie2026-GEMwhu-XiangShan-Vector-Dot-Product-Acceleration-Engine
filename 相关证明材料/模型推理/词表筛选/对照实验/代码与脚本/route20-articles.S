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
addi t0,a1,64
addi t1,a1,192
addi t2,a1,256
addi t3,a1,320
1:
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v12,(a1)
vl8re8.v v16,(t0)
vl4re8.v v24,(t1)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,49,x8,x0,x12
.insn r 0x0b,2,49,x9,x1,x12
.insn r 0x0b,2,49,x10,x2,x12
.insn r 0x0b,2,49,x11,x3,x12
.insn r 0x0b,2,51,x8,x4,x12
.insn r 0x0b,2,51,x9,x5,x12
.insn r 0x0b,2,51,x10,x6,x12
.insn r 0x0b,2,51,x11,x7,x12
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x13
.insn r 0x0b,2,53,x9,x1,x13
.insn r 0x0b,2,53,x10,x2,x13
.insn r 0x0b,2,53,x11,x3,x13
.insn r 0x0b,2,51,x8,x4,x13
.insn r 0x0b,2,51,x9,x5,x13
.insn r 0x0b,2,51,x10,x6,x13
.insn r 0x0b,2,51,x11,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x14
.insn r 0x0b,2,53,x9,x1,x14
.insn r 0x0b,2,53,x10,x2,x14
.insn r 0x0b,2,53,x11,x3,x14
.insn r 0x0b,2,51,x8,x4,x14
.insn r 0x0b,2,51,x9,x5,x14
.insn r 0x0b,2,51,x10,x6,x14
.insn r 0x0b,2,51,x11,x7,x14
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x15
.insn r 0x0b,2,53,x9,x1,x15
.insn r 0x0b,2,53,x10,x2,x15
.insn r 0x0b,2,53,x11,x3,x15
.insn r 0x0b,2,51,x8,x4,x15
.insn r 0x0b,2,51,x9,x5,x15
.insn r 0x0b,2,51,x10,x6,x15
.insn r 0x0b,2,51,x11,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x16
.insn r 0x0b,2,53,x9,x1,x16
.insn r 0x0b,2,53,x10,x2,x16
.insn r 0x0b,2,53,x11,x3,x16
.insn r 0x0b,2,51,x8,x4,x16
.insn r 0x0b,2,51,x9,x5,x16
.insn r 0x0b,2,51,x10,x6,x16
.insn r 0x0b,2,51,x11,x7,x16
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x17
.insn r 0x0b,2,53,x9,x1,x17
.insn r 0x0b,2,53,x10,x2,x17
.insn r 0x0b,2,53,x11,x3,x17
.insn r 0x0b,2,51,x8,x4,x17
.insn r 0x0b,2,51,x9,x5,x17
.insn r 0x0b,2,51,x10,x6,x17
.insn r 0x0b,2,51,x11,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x18
.insn r 0x0b,2,53,x9,x1,x18
.insn r 0x0b,2,53,x10,x2,x18
.insn r 0x0b,2,53,x11,x3,x18
.insn r 0x0b,2,51,x8,x4,x18
.insn r 0x0b,2,51,x9,x5,x18
.insn r 0x0b,2,51,x10,x6,x18
.insn r 0x0b,2,51,x11,x7,x18
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x19
.insn r 0x0b,2,53,x9,x1,x19
.insn r 0x0b,2,53,x10,x2,x19
.insn r 0x0b,2,53,x11,x3,x19
.insn r 0x0b,2,51,x8,x4,x19
.insn r 0x0b,2,51,x9,x5,x19
.insn r 0x0b,2,51,x10,x6,x19
.insn r 0x0b,2,51,x11,x7,x19
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x20
.insn r 0x0b,2,53,x9,x1,x20
.insn r 0x0b,2,53,x10,x2,x20
.insn r 0x0b,2,53,x11,x3,x20
.insn r 0x0b,2,51,x8,x4,x20
.insn r 0x0b,2,51,x9,x5,x20
.insn r 0x0b,2,51,x10,x6,x20
.insn r 0x0b,2,51,x11,x7,x20
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x21
.insn r 0x0b,2,53,x9,x1,x21
.insn r 0x0b,2,53,x10,x2,x21
.insn r 0x0b,2,53,x11,x3,x21
.insn r 0x0b,2,51,x8,x4,x21
.insn r 0x0b,2,51,x9,x5,x21
.insn r 0x0b,2,51,x10,x6,x21
.insn r 0x0b,2,51,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x22
.insn r 0x0b,2,53,x9,x1,x22
.insn r 0x0b,2,53,x10,x2,x22
.insn r 0x0b,2,53,x11,x3,x22
.insn r 0x0b,2,51,x8,x4,x22
.insn r 0x0b,2,51,x9,x5,x22
.insn r 0x0b,2,51,x10,x6,x22
.insn r 0x0b,2,51,x11,x7,x22
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x23
.insn r 0x0b,2,53,x9,x1,x23
.insn r 0x0b,2,53,x10,x2,x23
.insn r 0x0b,2,53,x11,x3,x23
.insn r 0x0b,2,51,x8,x4,x23
.insn r 0x0b,2,51,x9,x5,x23
.insn r 0x0b,2,51,x10,x6,x23
.insn r 0x0b,2,51,x11,x7,x23
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x24
.insn r 0x0b,2,53,x9,x1,x24
.insn r 0x0b,2,53,x10,x2,x24
.insn r 0x0b,2,53,x11,x3,x24
.insn r 0x0b,2,51,x8,x4,x24
.insn r 0x0b,2,51,x9,x5,x24
.insn r 0x0b,2,51,x10,x6,x24
.insn r 0x0b,2,51,x11,x7,x24
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x25
.insn r 0x0b,2,53,x9,x1,x25
.insn r 0x0b,2,53,x10,x2,x25
.insn r 0x0b,2,53,x11,x3,x25
.insn r 0x0b,2,51,x8,x4,x25
.insn r 0x0b,2,51,x9,x5,x25
.insn r 0x0b,2,51,x10,x6,x25
.insn r 0x0b,2,51,x11,x7,x25
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x26
.insn r 0x0b,2,53,x9,x1,x26
.insn r 0x0b,2,53,x10,x2,x26
.insn r 0x0b,2,53,x11,x3,x26
.insn r 0x0b,2,51,x8,x4,x26
.insn r 0x0b,2,51,x9,x5,x26
.insn r 0x0b,2,51,x10,x6,x26
.insn r 0x0b,2,51,x11,x7,x26
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x27
.insn r 0x0b,2,53,x9,x1,x27
.insn r 0x0b,2,53,x10,x2,x27
.insn r 0x0b,2,53,x11,x3,x27
.insn r 0x0b,2,51,x8,x4,x27
.insn r 0x0b,2,51,x9,x5,x27
.insn r 0x0b,2,51,x10,x6,x27
.insn r 0x0b,2,51,x11,x7,x27
vl4re8.v v12,(t2)
vl4re8.v v16,(t3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x12
.insn r 0x0b,2,53,x9,x1,x12
.insn r 0x0b,2,53,x10,x2,x12
.insn r 0x0b,2,53,x11,x3,x12
.insn r 0x0b,2,51,x8,x4,x12
.insn r 0x0b,2,51,x9,x5,x12
.insn r 0x0b,2,51,x10,x6,x12
.insn r 0x0b,2,51,x11,x7,x12
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x13
.insn r 0x0b,2,53,x9,x1,x13
.insn r 0x0b,2,53,x10,x2,x13
.insn r 0x0b,2,53,x11,x3,x13
.insn r 0x0b,2,51,x8,x4,x13
.insn r 0x0b,2,51,x9,x5,x13
.insn r 0x0b,2,51,x10,x6,x13
.insn r 0x0b,2,51,x11,x7,x13
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x14
.insn r 0x0b,2,53,x9,x1,x14
.insn r 0x0b,2,53,x10,x2,x14
.insn r 0x0b,2,53,x11,x3,x14
.insn r 0x0b,2,51,x8,x4,x14
.insn r 0x0b,2,51,x9,x5,x14
.insn r 0x0b,2,51,x10,x6,x14
.insn r 0x0b,2,51,x11,x7,x14
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x15
.insn r 0x0b,2,53,x9,x1,x15
.insn r 0x0b,2,53,x10,x2,x15
.insn r 0x0b,2,53,x11,x3,x15
.insn r 0x0b,2,51,x8,x4,x15
.insn r 0x0b,2,51,x9,x5,x15
.insn r 0x0b,2,51,x10,x6,x15
.insn r 0x0b,2,51,x11,x7,x15
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x16
.insn r 0x0b,2,53,x9,x1,x16
.insn r 0x0b,2,53,x10,x2,x16
.insn r 0x0b,2,53,x11,x3,x16
.insn r 0x0b,2,51,x8,x4,x16
.insn r 0x0b,2,51,x9,x5,x16
.insn r 0x0b,2,51,x10,x6,x16
.insn r 0x0b,2,51,x11,x7,x16
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x17
.insn r 0x0b,2,53,x9,x1,x17
.insn r 0x0b,2,53,x10,x2,x17
.insn r 0x0b,2,53,x11,x3,x17
.insn r 0x0b,2,51,x8,x4,x17
.insn r 0x0b,2,51,x9,x5,x17
.insn r 0x0b,2,51,x10,x6,x17
.insn r 0x0b,2,51,x11,x7,x17
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x18
.insn r 0x0b,2,53,x9,x1,x18
.insn r 0x0b,2,53,x10,x2,x18
.insn r 0x0b,2,53,x11,x3,x18
.insn r 0x0b,2,51,x8,x4,x18
.insn r 0x0b,2,51,x9,x5,x18
.insn r 0x0b,2,51,x10,x6,x18
.insn r 0x0b,2,51,x11,x7,x18
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,53,x8,x0,x19
.insn r 0x0b,2,53,x9,x1,x19
.insn r 0x0b,2,53,x10,x2,x19
.insn r 0x0b,2,53,x11,x3,x19
.insn r 0x0b,2,51,x8,x4,x19
.insn r 0x0b,2,51,x9,x5,x19
.insn r 0x0b,2,51,x10,x6,x19
.insn r 0x0b,2,51,x11,x7,x19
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
li a0,0
ret
.text
.balign 4
.global walk17
walk17:
addi sp,sp,-96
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
sd s10,80(sp)
sd s11,88(sp)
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
li s10,0
1:
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v31,v0,fa3
4:
vfirst.m t0,v31
bltz t0,5f
vmsof.m v12,v31
vmandn.mm v31,v31,v12
add t2,s10,t0
slli t1,t2,4
add t1,t1,a5
vsetivli zero,4,e32,m1,ta,ma
vle32.v v8,(t1)
slli t0,t2,8
add s3,t0,a6
slli t0,t2,5
add s4,t0,a7
vsetivli zero,16,e8,m1,ta,ma
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x20
.insn r 0x0b,2,51,x8,x1,x20
.insn r 0x0b,2,53,x8,x2,x21
.insn r 0x0b,2,51,x8,x3,x21
ori zero,s3,129
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x22
.insn r 0x0b,2,51,x8,x1,x22
.insn r 0x0b,2,53,x8,x2,x23
.insn r 0x0b,2,51,x8,x3,x23
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x24
.insn r 0x0b,2,51,x8,x1,x24
.insn r 0x0b,2,53,x8,x2,x25
.insn r 0x0b,2,51,x8,x3,x25
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x26
.insn r 0x0b,2,51,x8,x1,x26
.insn r 0x0b,2,53,x8,x2,x27
.insn r 0x0b,2,51,x8,x3,x27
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
addi t4,t4,4
vmv.v.v v9,v1
slli t0,t2,7
add s3,s8,t0
slli t0,t2,4
add s4,s9,t0
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v4,(a1)
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x4
.insn r 0x0b,2,51,x8,x1,x4
.insn r 0x0b,2,53,x8,x2,x5
.insn r 0x0b,2,51,x8,x3,x5
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x6
.insn r 0x0b,2,51,x8,x1,x6
.insn r 0x0b,2,53,x8,x2,x7
.insn r 0x0b,2,51,x8,x3,x7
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
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v12,v0,fa3
vmand.mm v31,v31,v12
2:
addi t6,t6,4
3:
vsetvli t0,zero,e32,m8,ta,ma
j 4b
5:
addi a3,a3,128
addi s10,s10,32
bltu s10,t3,1b
vsetivli zero,4,e32,m1,ta,ma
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
ld s10,80(sp)
ld s11,88(sp)
addi sp,sp,96
ret
.text
.balign 4
.global pair_screen17
pair_screen17:
addi sp,sp,-48
sd s0,0(sp)
sd s1,8(sp)
sd s2,16(sp)
sd s3,24(sp)
sd s4,32(sp)
sd s5,40(sp)
vsetivli zero,8,e32,m2,ta,ma
li t2,0xff800000
vmv.v.x v24,t2
vmv.v.x v26,t2
vmv.v.i v28,0
vmv.v.i v30,0
li t0,0
li t1,12288
addi t2,a1,64
addi t3,a1,128
addi t4,a1,192
addi t5,a1,256
addi t6,a1,320
addi s0,a1,384
addi s1,a1,448
addi s2,a1,512
addi s3,a1,576
addi s4,a1,640
addi s5,a1,704
1:
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v20,(a1)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,55,x8,x0,x20
.insn r 0x0b,2,55,x9,x1,x20
.insn r 0x0b,2,55,x10,x2,x20
.insn r 0x0b,2,55,x11,x3,x20
.insn r 0x0b,2,55,x12,x4,x21
.insn r 0x0b,2,55,x13,x5,x21
.insn r 0x0b,2,55,x14,x6,x21
.insn r 0x0b,2,55,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,55,x16,x0,x22
.insn r 0x0b,2,55,x17,x1,x22
.insn r 0x0b,2,55,x18,x2,x22
.insn r 0x0b,2,55,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(t2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(t3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(t4)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(t5)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(t6)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(s0)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(s1)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(s2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(s3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(s4)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(s5)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vsetivli zero,16,e16,m2,ta,ma
vwadd.vv v0,v8,v12
vwadd.vv v4,v10,v14
vwadd.wv v0,v0,v16
vwadd.wv v4,v4,v18
vsetivli zero,4,e32,m1,ta,ma
vmv.v.v v8,v0
vmv.v.v v12,v1
vmv.v.v v9,v2
vmv.v.v v13,v3
vmv.v.v v10,v4
vmv.v.v v14,v5
vmv.v.v v11,v6
vmv.v.v v15,v7
vl8re32.v v16,(a2)
addi a2,a2,128
vsetivli zero,16,e32,m4,ta,ma
vse32.v v8,(a3)
addi a3,a3,64
vfcvt.f.x.v v8,v8
vse32.v v12,(a4)
addi a4,a4,64
vfcvt.f.x.v v12,v12
vsetivli zero,8,e32,m2,ta,ma
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,t0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v16,fa0
vfmul.vv v8,v8,v6
vmflt.vv v0,v24,v8
vmerge.vvm v28,v28,v4,v0
vfmax.vv v24,v24,v8
vfmul.vf v6,v18,fa1
vfadd.vv v6,v8,v6
vfadd.vf v6,v6,fa2
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,0(a5)
fsw ft1,4(a5)
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v16,fa3
vfmul.vv v12,v12,v6
vmflt.vv v0,v26,v12
vmerge.vvm v30,v30,v4,v0
vfmax.vv v26,v26,v12
vfmul.vf v6,v18,fa4
vfadd.vv v6,v12,v6
vfadd.vf v6,v6,fa5
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,0(a6)
fsw ft1,4(a6)
vsetivli zero,8,e32,m2,ta,ma
vadd.vi v4,v4,2
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v20,fa0
vfmul.vv v10,v10,v6
vmflt.vv v0,v24,v10
vmerge.vvm v28,v28,v4,v0
vfmax.vv v24,v24,v10
vfmul.vf v6,v22,fa1
vfadd.vv v6,v10,v6
vfadd.vf v6,v6,fa2
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,8(a5)
fsw ft1,12(a5)
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v20,fa3
vfmul.vv v14,v14,v6
vmflt.vv v0,v26,v14
vmerge.vvm v30,v30,v4,v0
vfmax.vv v26,v26,v14
vfmul.vf v6,v22,fa4
vfadd.vv v6,v14,v6
vfadd.vf v6,v6,fa5
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,8(a6)
fsw ft1,12(a6)
addi a5,a5,16
addi a6,a6,16
addi t0,t0,4
bltu t0,t1,1b
vmflt.vv v1,v24,v25
vmfeq.vv v2,v24,v25
vmsltu.vv v3,v29,v28
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v28,v29,v0
vfmax.vv v11,v24,v25
vse32.v v11,(a7)
addi a7,a7,16
vse32.v v9,(a7)
addi a7,a7,16
vmflt.vv v1,v26,v27
vmfeq.vv v2,v26,v27
vmsltu.vv v3,v31,v30
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v30,v31,v0
vfmax.vv v11,v26,v27
vse32.v v11,(a7)
addi a7,a7,16
vse32.v v9,(a7)
addi a7,a7,16
ld s0,0(sp)
ld s1,8(sp)
ld s2,16(sp)
ld s3,24(sp)
ld s4,32(sp)
ld s5,40(sp)
addi sp,sp,48
ret
.text
.balign 4
.global pair_long17
pair_long17:
addi sp,sp,-96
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
sd s10,80(sp)
vsetivli zero,8,e32,m2,ta,ma
li t2,0xff800000
vmv.v.x v24,t2
vmv.v.x v26,t2
vmv.v.i v28,0
vmv.v.i v30,0
li t0,0
li t1,12288
addi t2,a1,64
addi t3,a1,128
addi t4,a1,192
addi t5,a1,256
addi t6,a1,320
addi s0,a1,384
addi s1,a1,448
addi s2,a1,512
addi s3,a1,576
addi s4,a1,640
addi s5,a1,704
addi s6,a1,768
addi s7,a1,832
addi s8,a1,896
addi s9,a1,960
la s10,endq
1:
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v20,(a1)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,55,x8,x0,x20
.insn r 0x0b,2,55,x9,x1,x20
.insn r 0x0b,2,55,x10,x2,x20
.insn r 0x0b,2,55,x11,x3,x20
.insn r 0x0b,2,55,x12,x4,x21
.insn r 0x0b,2,55,x13,x5,x21
.insn r 0x0b,2,55,x14,x6,x21
.insn r 0x0b,2,55,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,55,x16,x0,x22
.insn r 0x0b,2,55,x17,x1,x22
.insn r 0x0b,2,55,x18,x2,x22
.insn r 0x0b,2,55,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(t2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(t3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(t4)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(t5)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(t6)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(s0)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(s1)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(s2)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
vl4re8.v v20,(s3)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x9,x1,x20
.insn r 0x0b,2,57,x10,x2,x20
.insn r 0x0b,2,57,x11,x3,x20
.insn r 0x0b,2,57,x12,x4,x21
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x14,x6,x21
.insn r 0x0b,2,57,x15,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x22
.insn r 0x0b,2,57,x17,x1,x22
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x19,x3,x22
.insn r 0x0b,2,57,x8,x4,x23
.insn r 0x0b,2,57,x9,x5,x23
.insn r 0x0b,2,57,x10,x6,x23
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(s4)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x20
.insn r 0x0b,2,57,x13,x1,x20
.insn r 0x0b,2,57,x14,x2,x20
.insn r 0x0b,2,57,x15,x3,x20
.insn r 0x0b,2,57,x16,x4,x21
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x18,x6,x21
.insn r 0x0b,2,57,x19,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x8,x0,x22
.insn r 0x0b,2,57,x9,x1,x22
.insn r 0x0b,2,57,x10,x2,x22
.insn r 0x0b,2,57,x11,x3,x22
.insn r 0x0b,2,57,x12,x4,x23
.insn r 0x0b,2,57,x13,x5,x23
.insn r 0x0b,2,57,x14,x6,x23
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(s5)
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x17,x1,x20
.insn r 0x0b,2,57,x18,x2,x20
.insn r 0x0b,2,57,x19,x3,x20
.insn r 0x0b,2,57,x8,x4,x21
.insn r 0x0b,2,57,x9,x5,x21
.insn r 0x0b,2,57,x10,x6,x21
.insn r 0x0b,2,57,x11,x7,x21
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
.insn r 0x0b,2,57,x12,x0,x22
.insn r 0x0b,2,57,x13,x1,x22
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x15,x3,x22
.insn r 0x0b,2,57,x16,x4,x23
.insn r 0x0b,2,57,x17,x5,x23
.insn r 0x0b,2,57,x18,x6,x23
.insn r 0x0b,2,57,x19,x7,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
vl4re8.v v20,(s6)
.insn r 0x0b,2,57,x8,x0,x20
.insn r 0x0b,2,57,x12,x1,x21
.insn r 0x0b,2,57,x16,x2,x22
.insn r 0x0b,2,57,x8,x3,x23
vl4re8.v v20,(s7)
.insn r 0x0b,2,57,x12,x4,x20
.insn r 0x0b,2,57,x16,x5,x21
.insn r 0x0b,2,57,x8,x6,x22
.insn r 0x0b,2,57,x12,x7,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
.insn r 0x0b,2,57,x13,x4,x20
.insn r 0x0b,2,57,x17,x5,x21
.insn r 0x0b,2,57,x9,x6,x22
.insn r 0x0b,2,57,x13,x7,x23
vl4re8.v v20,(s6)
.insn r 0x0b,2,57,x9,x0,x20
.insn r 0x0b,2,57,x13,x1,x21
.insn r 0x0b,2,57,x17,x2,x22
.insn r 0x0b,2,57,x9,x3,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
.insn r 0x0b,2,57,x10,x0,x20
.insn r 0x0b,2,57,x14,x1,x21
.insn r 0x0b,2,57,x18,x2,x22
.insn r 0x0b,2,57,x10,x3,x23
vl4re8.v v20,(s7)
.insn r 0x0b,2,57,x14,x4,x20
.insn r 0x0b,2,57,x18,x5,x21
.insn r 0x0b,2,57,x10,x6,x22
.insn r 0x0b,2,57,x14,x7,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,-640
.insn r 0x0b,2,57,x15,x4,x20
.insn r 0x0b,2,57,x19,x5,x21
.insn r 0x0b,2,57,x11,x6,x22
.insn r 0x0b,2,57,x15,x7,x23
vl4re8.v v20,(s6)
.insn r 0x0b,2,57,x11,x0,x20
.insn r 0x0b,2,57,x15,x1,x21
.insn r 0x0b,2,57,x19,x2,x22
.insn r 0x0b,2,57,x11,x3,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
vl4re8.v v20,(s8)
.insn r 0x0b,2,57,x16,x0,x20
.insn r 0x0b,2,57,x8,x1,x21
.insn r 0x0b,2,57,x12,x2,x22
.insn r 0x0b,2,57,x16,x3,x23
vl4re8.v v20,(s9)
.insn r 0x0b,2,57,x8,x4,x20
.insn r 0x0b,2,57,x12,x5,x21
.insn r 0x0b,2,57,x16,x6,x22
.insn r 0x0b,2,57,x8,x7,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
.insn r 0x0b,2,57,x9,x4,x20
.insn r 0x0b,2,57,x13,x5,x21
.insn r 0x0b,2,57,x17,x6,x22
.insn r 0x0b,2,57,x9,x7,x23
vl4re8.v v20,(s8)
.insn r 0x0b,2,57,x17,x0,x20
.insn r 0x0b,2,57,x9,x1,x21
.insn r 0x0b,2,57,x13,x2,x22
.insn r 0x0b,2,57,x17,x3,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,256
.insn r 0x0b,2,57,x18,x0,x20
.insn r 0x0b,2,57,x10,x1,x21
.insn r 0x0b,2,57,x14,x2,x22
.insn r 0x0b,2,57,x18,x3,x23
vl4re8.v v20,(s9)
.insn r 0x0b,2,57,x10,x4,x20
.insn r 0x0b,2,57,x14,x5,x21
.insn r 0x0b,2,57,x18,x6,x22
.insn r 0x0b,2,57,x10,x7,x23
ori zero,s10,769
ori zero,s10,833
vl8re8.v v0,(s10)
addi s10,s10,128
.insn r 0x0b,2,57,x11,x4,x20
.insn r 0x0b,2,57,x15,x5,x21
.insn r 0x0b,2,57,x19,x6,x22
.insn r 0x0b,2,57,x11,x7,x23
vl4re8.v v20,(s8)
.insn r 0x0b,2,57,x19,x0,x20
.insn r 0x0b,2,57,x11,x1,x21
.insn r 0x0b,2,57,x15,x2,x22
.insn r 0x0b,2,57,x19,x3,x23
vsetivli zero,16,e16,m2,ta,ma
vwadd.vv v0,v8,v12
vwadd.vv v4,v10,v14
vwadd.wv v0,v0,v16
vwadd.wv v4,v4,v18
vsetivli zero,4,e32,m1,ta,ma
vmv.v.v v8,v0
vmv.v.v v12,v1
vmv.v.v v9,v2
vmv.v.v v13,v3
vmv.v.v v10,v4
vmv.v.v v14,v5
vmv.v.v v11,v6
vmv.v.v v15,v7
vl8re32.v v16,(a2)
addi a2,a2,128
vmv.v.v v0,v17
vmv.v.v v17,v18
vmv.v.v v18,v0
vmv.v.v v0,v21
vmv.v.v v21,v22
vmv.v.v v22,v0
vsetivli zero,16,e32,m4,ta,ma
vse32.v v8,(a3)
addi a3,a3,64
vfcvt.f.x.v v8,v8
vse32.v v12,(a4)
addi a4,a4,64
vfcvt.f.x.v v12,v12
vsetivli zero,8,e32,m2,ta,ma
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,t0
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v16,fa0
vfmul.vv v8,v8,v6
vmflt.vv v0,v24,v8
vmerge.vvm v28,v28,v4,v0
vfmax.vv v24,v24,v8
vfmul.vf v6,v18,fa1
vfadd.vv v6,v8,v6
vfadd.vf v6,v6,fa2
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,0(a5)
fsw ft1,4(a5)
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v16,fa3
vfmul.vv v12,v12,v6
vmflt.vv v0,v26,v12
vmerge.vvm v30,v30,v4,v0
vfmax.vv v26,v26,v12
vfmul.vf v6,v18,fa4
vfadd.vv v6,v12,v6
vfadd.vf v6,v6,fa5
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,0(a6)
fsw ft1,4(a6)
vsetivli zero,8,e32,m2,ta,ma
vadd.vi v4,v4,2
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v20,fa0
vfmul.vv v10,v10,v6
vmflt.vv v0,v24,v10
vmerge.vvm v28,v28,v4,v0
vfmax.vv v24,v24,v10
vfmul.vf v6,v22,fa1
vfadd.vv v6,v10,v6
vfadd.vf v6,v6,fa2
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,8(a5)
fsw ft1,12(a5)
vsetivli zero,8,e32,m2,ta,ma
vfmul.vf v6,v20,fa3
vfmul.vv v14,v14,v6
vmflt.vv v0,v26,v14
vmerge.vvm v30,v30,v4,v0
vfmax.vv v26,v26,v14
vfmul.vf v6,v22,fa4
vfadd.vv v6,v14,v6
vfadd.vf v6,v6,fa5
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v2,v6,v6
vfredmax.vs v3,v7,v7
vfmv.f.s ft0,v2
vfmv.f.s ft1,v3
fsw ft0,8(a6)
fsw ft1,12(a6)
addi a5,a5,16
addi a6,a6,16
addi t0,t0,4
bltu t0,t1,1b
vmflt.vv v1,v24,v25
vmfeq.vv v2,v24,v25
vmsltu.vv v3,v29,v28
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v28,v29,v0
vfmax.vv v11,v24,v25
vse32.v v11,(a7)
addi a7,a7,16
vse32.v v9,(a7)
addi a7,a7,16
vmflt.vv v1,v26,v27
vmfeq.vv v2,v26,v27
vmsltu.vv v3,v31,v30
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v30,v31,v0
vfmax.vv v11,v26,v27
vse32.v v11,(a7)
addi a7,a7,16
vse32.v v9,(a7)
addi a7,a7,16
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
ld s10,80(sp)
addi sp,sp,96
ret
.text
.balign 4
.global walk_long17
walk_long17:
addi sp,sp,-96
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
sd s10,80(sp)
sd s11,88(sp)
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
la s8,tail64q
la s9,tail64d
addi a1,a1,256
li s10,0
1:
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v31,v0,fa3
4:
vfirst.m t0,v31
bltz t0,5f
vmsof.m v12,v31
vmandn.mm v31,v31,v12
add t2,s10,t0
slli t1,t2,4
add t1,t1,a5
vsetivli zero,4,e32,m1,ta,ma
vle32.v v8,(t1)
addi t4,t4,4
slli t0,t2,5
add t0,a7,t0
vle32.v v9,(t0)
vfmul.vf v9,v9,fa0
slli t0,t2,4
add s4,s9,t0
slli t0,t2,7
add s3,s8,t0
vsetivli zero,16,e8,m1,ta,ma
vl4re8.v v4,(a1)
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x4
.insn r 0x0b,2,51,x8,x1,x4
.insn r 0x0b,2,53,x8,x2,x5
.insn r 0x0b,2,51,x8,x3,x5
vl4re8.v v0,(s3)
addi s3,s3,64
.insn r 0x0b,2,53,x8,x0,x6
.insn r 0x0b,2,51,x8,x1,x6
.insn r 0x0b,2,53,x8,x2,x7
.insn r 0x0b,2,51,x8,x3,x7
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
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v12,v0,fa3
vmand.mm v31,v31,v12
2:
addi t6,t6,4
3:
vsetvli t0,zero,e32,m8,ta,ma
j 4b
5:
addi a3,a3,128
addi s10,s10,32
bltu s10,t3,1b
vsetivli zero,4,e32,m1,ta,ma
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
ld s10,80(sp)
ld s11,88(sp)
addi sp,sp,96
ret

.section .rodata
.global widths17
widths17: .incbin "route20-articles.width"

.section .weights,"a",@progbits
.global parameters
.balign 64
parameters: .incbin "parameters"
.global input17
.balign 64
input17: .incbin "route20-articles.x"
.global expected17
.balign 64
expected17: .incbin "route20-articles.ref"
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
