.text
.globl tile1
tile1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
li t6,9
1:
vlseg4e32.v v16,(a0)
li t0,64
vsetvli zero,t0,e8,m4,ta,ma
vsrl.vi v20,v16,4
vand.vi v16,v16,15
vadd.vi v16,v16,-8
vadd.vi v20,v20,-8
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
lw t1,4(a3)
vadd.vx v8,v8,t1
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
addi a0,a0,64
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
vlseg4e32.v v16,(a0)
li t0,64
vsetvli zero,t0,e8,m4,ta,ma
vsrl.vi v20,v16,4
vand.vi v16,v16,15
vadd.vi v16,v16,-8
vadd.vi v20,v20,-8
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
lw t1,4(a3)
vadd.vx v8,v8,t1
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
lw t1,12(a3)
vadd.vx v9,v9,t1
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
addi a0,a0,64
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
vlseg4e32.v v16,(a0)
li t0,64
vsetvli zero,t0,e8,m4,ta,ma
vsrl.vi v20,v16,4
vand.vi v16,v16,15
vadd.vi v16,v16,-8
vadd.vi v20,v20,-8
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
lw t1,4(a3)
vadd.vx v8,v8,t1
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
lw t1,12(a3)
vadd.vx v9,v9,t1
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
lw t1,20(a3)
vadd.vx v10,v10,t1
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v10
vfmul.vv v30,v30,v29
vfadd.vv v26,v26,v30
addi a0,a0,64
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
vlseg4e32.v v16,(a0)
li t0,64
vsetvli zero,t0,e8,m4,ta,ma
vsrl.vi v20,v16,4
vand.vi v16,v16,15
vadd.vi v16,v16,-8
vadd.vi v20,v20,-8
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
lw t1,4(a3)
vadd.vx v8,v8,t1
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v8
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
lw t1,12(a3)
vadd.vx v9,v9,t1
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v9
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
lw t1,20(a3)
vadd.vx v10,v10,t1
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v10
vfmul.vv v30,v30,v29
vfadd.vv v26,v26,v30
lw t1,28(a3)
vadd.vx v11,v11,t1
flw ft0,24(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v11
vfmul.vv v30,v30,v29
vfadd.vv v27,v27,v30
addi a0,a0,64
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
li a7,8000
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
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,4(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,36(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,68(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,100(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,132(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,164(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,196(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,228(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
vlseg4e32.v v0,(a0)
addi a0,a0,64
lw t1,260(a3)
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vadd.vi v0,v0,-8
vadd.vi v4,v4,-8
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
vadd.vx v8,v8,t1
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vfredmax.vs v13,v10,v10
vfmv.f.s ft9,v13
fsw ft9,0(a5)
addi a5,a5,16
vmflt.vv v0,v11,v10
vmerge.vxm v12,v12,a6,v0
vfmax.vv v11,v11,v10
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
ret

.section .weights,"a",@progbits
.balign 64
.global weights,scales,activations,width
weights: .incbin "/mnt/e/codexproject/gemwhu-final17/wide.weights"
scales: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
width: .word 0
activations: .space 1224
