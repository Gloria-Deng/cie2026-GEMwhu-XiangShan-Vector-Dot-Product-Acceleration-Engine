.text
.globl q1_22
q1_22:
li a6,216
vsetivli zero,16,e8,m1,ta,ma
vle8.v v12,(a5)
li t1,64
addi t0,a2,0
vl2re8.v v14,(t0)
flw ft0,0(a3)
addi t0,a2,32
vl2re8.v v16,(t0)
flw ft1,4(a3)
addi t0,a2,64
vl2re8.v v18,(t0)
flw ft2,8(a3)
addi t0,a2,96
vl2re8.v v20,(t0)
flw ft3,12(a3)
addi t0,a2,128
vl2re8.v v22,(t0)
flw ft4,16(a3)
addi t0,a2,160
vl2re8.v v24,(t0)
flw ft5,20(a3)
addi t0,a2,192
vl2re8.v v26,(t0)
flw ft6,24(a3)
addi t0,a2,224
vl2re8.v v28,(t0)
flw ft7,28(a3)
addi t0,a2,256
vl2re8.v v30,(t0)
flw ft8,32(a3)
vsetivli zero,4,e32,m1,ta,ma
1:
vmv.v.i v13,0
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x14
.insn r 0x0b,2,19,x4,x9,x14
.insn r 0x0b,2,21,x4,x10,x14
.insn r 0x0b,2,23,x4,x11,x14
.insn r 0x0b,2,17,x4,x0,x15
.insn r 0x0b,2,19,x4,x1,x15
.insn r 0x0b,2,21,x4,x2,x15
.insn r 0x0b,2,23,x4,x3,x15
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft0
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x16
.insn r 0x0b,2,19,x4,x9,x16
.insn r 0x0b,2,21,x4,x10,x16
.insn r 0x0b,2,23,x4,x11,x16
.insn r 0x0b,2,17,x4,x0,x17
.insn r 0x0b,2,19,x4,x1,x17
.insn r 0x0b,2,21,x4,x2,x17
.insn r 0x0b,2,23,x4,x3,x17
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft1
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x18
.insn r 0x0b,2,19,x4,x9,x18
.insn r 0x0b,2,21,x4,x10,x18
.insn r 0x0b,2,23,x4,x11,x18
.insn r 0x0b,2,17,x4,x0,x19
.insn r 0x0b,2,19,x4,x1,x19
.insn r 0x0b,2,21,x4,x2,x19
.insn r 0x0b,2,23,x4,x3,x19
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft2
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x20
.insn r 0x0b,2,19,x4,x9,x20
.insn r 0x0b,2,21,x4,x10,x20
.insn r 0x0b,2,23,x4,x11,x20
.insn r 0x0b,2,17,x4,x0,x21
.insn r 0x0b,2,19,x4,x1,x21
.insn r 0x0b,2,21,x4,x2,x21
.insn r 0x0b,2,23,x4,x3,x21
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft3
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x22
.insn r 0x0b,2,19,x4,x9,x22
.insn r 0x0b,2,21,x4,x10,x22
.insn r 0x0b,2,23,x4,x11,x22
.insn r 0x0b,2,17,x4,x0,x23
.insn r 0x0b,2,19,x4,x1,x23
.insn r 0x0b,2,21,x4,x2,x23
.insn r 0x0b,2,23,x4,x3,x23
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft4
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x24
.insn r 0x0b,2,19,x4,x9,x24
.insn r 0x0b,2,21,x4,x10,x24
.insn r 0x0b,2,23,x4,x11,x24
.insn r 0x0b,2,17,x4,x0,x25
.insn r 0x0b,2,19,x4,x1,x25
.insn r 0x0b,2,21,x4,x2,x25
.insn r 0x0b,2,23,x4,x3,x25
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft5
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x26
.insn r 0x0b,2,19,x4,x9,x26
.insn r 0x0b,2,21,x4,x10,x26
.insn r 0x0b,2,23,x4,x11,x26
.insn r 0x0b,2,17,x4,x0,x27
.insn r 0x0b,2,19,x4,x1,x27
.insn r 0x0b,2,21,x4,x2,x27
.insn r 0x0b,2,23,x4,x3,x27
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft6
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x28
.insn r 0x0b,2,19,x4,x9,x28
.insn r 0x0b,2,21,x4,x10,x28
.insn r 0x0b,2,23,x4,x11,x28
.insn r 0x0b,2,17,x4,x0,x29
.insn r 0x0b,2,19,x4,x1,x29
.insn r 0x0b,2,21,x4,x2,x29
.insn r 0x0b,2,23,x4,x3,x29
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft7
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x30
.insn r 0x0b,2,19,x4,x9,x30
.insn r 0x0b,2,21,x4,x10,x30
.insn r 0x0b,2,23,x4,x11,x30
.insn r 0x0b,2,17,x4,x0,x31
.insn r 0x0b,2,19,x4,x1,x31
.insn r 0x0b,2,21,x4,x2,x31
.insn r 0x0b,2,23,x4,x3,x31
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft8
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
vse32.v v13,(a4)
addi a4,a4,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.globl o1_22
o1_22:
li a6,72
vsetivli zero,16,e8,m1,ta,ma
vle8.v v12,(a5)
li t1,64
addi t0,a2,0
vl2re8.v v14,(t0)
flw ft0,0(a3)
addi t0,a2,32
vl2re8.v v16,(t0)
flw ft1,4(a3)
addi t0,a2,64
vl2re8.v v18,(t0)
flw ft2,8(a3)
addi t0,a2,96
vl2re8.v v20,(t0)
flw ft3,12(a3)
addi t0,a2,128
vl2re8.v v22,(t0)
flw ft4,16(a3)
addi t0,a2,160
vl2re8.v v24,(t0)
flw ft5,20(a3)
addi t0,a2,192
vl2re8.v v26,(t0)
flw ft6,24(a3)
addi t0,a2,224
vl2re8.v v28,(t0)
flw ft7,28(a3)
addi t0,a2,256
vl2re8.v v30,(t0)
flw ft8,32(a3)
vsetivli zero,4,e32,m1,ta,ma
1:
vmv.v.i v13,0
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x14
.insn r 0x0b,2,19,x4,x9,x14
.insn r 0x0b,2,21,x4,x10,x14
.insn r 0x0b,2,23,x4,x11,x14
.insn r 0x0b,2,17,x4,x0,x15
.insn r 0x0b,2,19,x4,x1,x15
.insn r 0x0b,2,21,x4,x2,x15
.insn r 0x0b,2,23,x4,x3,x15
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft0
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x16
.insn r 0x0b,2,19,x4,x9,x16
.insn r 0x0b,2,21,x4,x10,x16
.insn r 0x0b,2,23,x4,x11,x16
.insn r 0x0b,2,17,x4,x0,x17
.insn r 0x0b,2,19,x4,x1,x17
.insn r 0x0b,2,21,x4,x2,x17
.insn r 0x0b,2,23,x4,x3,x17
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft1
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x18
.insn r 0x0b,2,19,x4,x9,x18
.insn r 0x0b,2,21,x4,x10,x18
.insn r 0x0b,2,23,x4,x11,x18
.insn r 0x0b,2,17,x4,x0,x19
.insn r 0x0b,2,19,x4,x1,x19
.insn r 0x0b,2,21,x4,x2,x19
.insn r 0x0b,2,23,x4,x3,x19
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft2
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x20
.insn r 0x0b,2,19,x4,x9,x20
.insn r 0x0b,2,21,x4,x10,x20
.insn r 0x0b,2,23,x4,x11,x20
.insn r 0x0b,2,17,x4,x0,x21
.insn r 0x0b,2,19,x4,x1,x21
.insn r 0x0b,2,21,x4,x2,x21
.insn r 0x0b,2,23,x4,x3,x21
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft3
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x22
.insn r 0x0b,2,19,x4,x9,x22
.insn r 0x0b,2,21,x4,x10,x22
.insn r 0x0b,2,23,x4,x11,x22
.insn r 0x0b,2,17,x4,x0,x23
.insn r 0x0b,2,19,x4,x1,x23
.insn r 0x0b,2,21,x4,x2,x23
.insn r 0x0b,2,23,x4,x3,x23
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft4
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x24
.insn r 0x0b,2,19,x4,x9,x24
.insn r 0x0b,2,21,x4,x10,x24
.insn r 0x0b,2,23,x4,x11,x24
.insn r 0x0b,2,17,x4,x0,x25
.insn r 0x0b,2,19,x4,x1,x25
.insn r 0x0b,2,21,x4,x2,x25
.insn r 0x0b,2,23,x4,x3,x25
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft5
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x26
.insn r 0x0b,2,19,x4,x9,x26
.insn r 0x0b,2,21,x4,x10,x26
.insn r 0x0b,2,23,x4,x11,x26
.insn r 0x0b,2,17,x4,x0,x27
.insn r 0x0b,2,19,x4,x1,x27
.insn r 0x0b,2,21,x4,x2,x27
.insn r 0x0b,2,23,x4,x3,x27
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft6
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x28
.insn r 0x0b,2,19,x4,x9,x28
.insn r 0x0b,2,21,x4,x10,x28
.insn r 0x0b,2,23,x4,x11,x28
.insn r 0x0b,2,17,x4,x0,x29
.insn r 0x0b,2,19,x4,x1,x29
.insn r 0x0b,2,21,x4,x2,x29
.insn r 0x0b,2,23,x4,x3,x29
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft7
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t1,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
vsetivli zero,16,e8,m1,ta,ma
vrgather.vv v8,v12,v0
vrgather.vv v9,v12,v1
vrgather.vv v10,v12,v2
vrgather.vv v11,v12,v3
vrgather.vv v0,v12,v4
vrgather.vv v1,v12,v5
vrgather.vv v2,v12,v6
vrgather.vv v3,v12,v7
.insn r 0x0b,2,25,x4,x8,x30
.insn r 0x0b,2,19,x4,x9,x30
.insn r 0x0b,2,21,x4,x10,x30
.insn r 0x0b,2,23,x4,x11,x30
.insn r 0x0b,2,17,x4,x0,x31
.insn r 0x0b,2,19,x4,x1,x31
.insn r 0x0b,2,21,x4,x2,x31
.insn r 0x0b,2,23,x4,x3,x31
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft8
vfcvt.f.x.v v7,v4
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
vse32.v v13,(a4)
addi a4,a4,16
addi a6,a6,-1
bnez a6,1b
ret
