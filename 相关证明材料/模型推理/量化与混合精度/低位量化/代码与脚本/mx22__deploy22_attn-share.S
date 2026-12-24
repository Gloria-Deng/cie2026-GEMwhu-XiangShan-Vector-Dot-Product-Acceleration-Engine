.text
.globl q1_22
q1_22:
li a6,54
1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v16,0
vmv.v.i v17,0
vmv.v.i v18,0
vmv.v.i v19,0
addi t0,a2,0
mv t4,a3
li a7,9
2:
vl2re8.v v4,(t0)
addi t0,t0,32
flw ft0,0(t4)
addi t4,t4,4
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,67,x12,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x13,x0,x4
.insn r 0x0b,2,67,x13,x1,x4
.insn r 0x0b,2,69,x13,x2,x5
.insn r 0x0b,2,67,x13,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x14,x0,x4
.insn r 0x0b,2,67,x14,x1,x4
.insn r 0x0b,2,69,x14,x2,x5
.insn r 0x0b,2,67,x14,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x15,x0,x4
.insn r 0x0b,2,67,x15,x1,x4
.insn r 0x0b,2,69,x15,x2,x5
.insn r 0x0b,2,67,x15,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v16,v16,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v17,v17,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v18,v18,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v19,v19,v3
addi a7,a7,-1
bnez a7,2b
vse32.v v16,(a4)
addi a4,a4,16
vse32.v v17,(a4)
addi a4,a4,16
vse32.v v18,(a4)
addi a4,a4,16
vse32.v v19,(a4)
addi a4,a4,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.globl o1_22
o1_22:
li a6,18
1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v16,0
vmv.v.i v17,0
vmv.v.i v18,0
vmv.v.i v19,0
addi t0,a2,0
mv t4,a3
li a7,9
2:
vl2re8.v v4,(t0)
addi t0,t0,32
flw ft0,0(t4)
addi t4,t4,4
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,67,x12,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x13,x0,x4
.insn r 0x0b,2,67,x13,x1,x4
.insn r 0x0b,2,69,x13,x2,x5
.insn r 0x0b,2,67,x13,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x14,x0,x4
.insn r 0x0b,2,67,x14,x1,x4
.insn r 0x0b,2,69,x14,x2,x5
.insn r 0x0b,2,67,x14,x3,x5
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x15,x0,x4
.insn r 0x0b,2,67,x15,x1,x4
.insn r 0x0b,2,69,x15,x2,x5
.insn r 0x0b,2,67,x15,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v16,v16,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v17,v17,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v18,v18,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v19,v19,v3
addi a7,a7,-1
bnez a7,2b
vse32.v v16,(a4)
addi a4,a4,16
vse32.v v17,(a4)
addi a4,a4,16
vse32.v v18,(a4)
addi a4,a4,16
vse32.v v19,(a4)
addi a4,a4,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.globl q2_22
q2_22:
li a6,54
1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v16,0
vmv.v.i v17,0
vmv.v.i v18,0
vmv.v.i v19,0
vmv.v.i v20,0
vmv.v.i v21,0
vmv.v.i v22,0
vmv.v.i v23,0
addi t0,a2,0
addi t1,a2,288
mv t4,a3
li a7,9
2:
vl2re8.v v4,(t0)
addi t0,t0,32
vl2re8.v v6,(t1)
addi t1,t1,32
flw ft0,0(t4)
flw ft1,36(t4)
addi t4,t4,4
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x14,x0,x4
.insn r 0x0b,2,65,x15,x0,x6
.insn r 0x0b,2,67,x14,x1,x4
.insn r 0x0b,2,67,x15,x1,x6
.insn r 0x0b,2,69,x14,x2,x5
.insn r 0x0b,2,69,x15,x2,x7
.insn r 0x0b,2,67,x14,x3,x5
.insn r 0x0b,2,67,x15,x3,x7
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v16,v16,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v17,v17,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v18,v18,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v19,v19,v3
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x14,x0,x4
.insn r 0x0b,2,65,x15,x0,x6
.insn r 0x0b,2,67,x14,x1,x4
.insn r 0x0b,2,67,x15,x1,x6
.insn r 0x0b,2,69,x14,x2,x5
.insn r 0x0b,2,69,x15,x2,x7
.insn r 0x0b,2,67,x14,x3,x5
.insn r 0x0b,2,67,x15,x3,x7
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v20,v20,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v21,v21,v3
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v22,v22,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v23,v23,v3
addi a7,a7,-1
bnez a7,2b
vse32.v v16,(a4)
addi a4,a4,16
vse32.v v17,(a5)
addi a5,a5,16
vse32.v v18,(a4)
addi a4,a4,16
vse32.v v19,(a5)
addi a5,a5,16
vse32.v v20,(a4)
addi a4,a4,16
vse32.v v21,(a5)
addi a5,a5,16
vse32.v v22,(a4)
addi a4,a4,16
vse32.v v23,(a5)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret
.text
.globl q4_22
q4_22:
li a6,54
li t0,3456
add t5,a5,t0
add t6,t5,t0
1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v16,0
vmv.v.i v17,0
vmv.v.i v18,0
vmv.v.i v19,0
vmv.v.i v20,0
vmv.v.i v21,0
vmv.v.i v22,0
vmv.v.i v23,0
vmv.v.i v24,0
vmv.v.i v25,0
vmv.v.i v26,0
vmv.v.i v27,0
vmv.v.i v28,0
vmv.v.i v29,0
vmv.v.i v30,0
vmv.v.i v31,0
addi t0,a2,0
addi t1,a2,288
addi t2,a2,576
addi t3,a2,864
mv t4,a3
li a7,9
2:
vl2re8.v v4,(t0)
addi t0,t0,32
vl2re8.v v6,(t1)
addi t1,t1,32
vl2re8.v v8,(t2)
addi t2,t2,32
vl2re8.v v10,(t3)
addi t3,t3,32
flw ft0,0(t4)
flw ft1,36(t4)
flw ft2,72(t4)
flw ft3,108(t4)
addi t4,t4,4
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,65,x14,x0,x8
.insn r 0x0b,2,65,x15,x0,x10
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,67,x14,x1,x8
.insn r 0x0b,2,67,x15,x1,x10
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,69,x14,x2,x9
.insn r 0x0b,2,69,x15,x2,x11
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
.insn r 0x0b,2,67,x14,x3,x9
.insn r 0x0b,2,67,x15,x3,x11
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v16,v16,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v17,v17,v3
vfmul.vf v2,v1,ft2
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v18,v18,v3
vfmul.vf v2,v1,ft3
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v19,v19,v3
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,65,x14,x0,x8
.insn r 0x0b,2,65,x15,x0,x10
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,67,x14,x1,x8
.insn r 0x0b,2,67,x15,x1,x10
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,69,x14,x2,x9
.insn r 0x0b,2,69,x15,x2,x11
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
.insn r 0x0b,2,67,x14,x3,x9
.insn r 0x0b,2,67,x15,x3,x11
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v20,v20,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v21,v21,v3
vfmul.vf v2,v1,ft2
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v22,v22,v3
vfmul.vf v2,v1,ft3
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v23,v23,v3
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,65,x14,x0,x8
.insn r 0x0b,2,65,x15,x0,x10
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,67,x14,x1,x8
.insn r 0x0b,2,67,x15,x1,x10
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,69,x14,x2,x9
.insn r 0x0b,2,69,x15,x2,x11
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
.insn r 0x0b,2,67,x14,x3,x9
.insn r 0x0b,2,67,x15,x3,x11
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v24,v24,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v25,v25,v3
vfmul.vf v2,v1,ft2
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v26,v26,v3
vfmul.vf v2,v1,ft3
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v27,v27,v3
vsetivli zero,16,e8,m1,ta,ma
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
.insn r 0x0b,2,65,x12,x0,x4
.insn r 0x0b,2,65,x13,x0,x6
.insn r 0x0b,2,65,x14,x0,x8
.insn r 0x0b,2,65,x15,x0,x10
.insn r 0x0b,2,67,x12,x1,x4
.insn r 0x0b,2,67,x13,x1,x6
.insn r 0x0b,2,67,x14,x1,x8
.insn r 0x0b,2,67,x15,x1,x10
.insn r 0x0b,2,69,x12,x2,x5
.insn r 0x0b,2,69,x13,x2,x7
.insn r 0x0b,2,69,x14,x2,x9
.insn r 0x0b,2,69,x15,x2,x11
.insn r 0x0b,2,67,x12,x3,x5
.insn r 0x0b,2,67,x13,x3,x7
.insn r 0x0b,2,67,x14,x3,x9
.insn r 0x0b,2,67,x15,x3,x11
vsetivli zero,4,e32,m1,ta,ma
vle8.v v0,(a1)
addi a1,a1,4
vzext.vf4 v1,v0
vsll.vi v1,v1,23
vfmul.vf v2,v1,ft0
vfcvt.f.x.v v3,v12
vfmul.vv v3,v3,v2
vfadd.vv v28,v28,v3
vfmul.vf v2,v1,ft1
vfcvt.f.x.v v3,v13
vfmul.vv v3,v3,v2
vfadd.vv v29,v29,v3
vfmul.vf v2,v1,ft2
vfcvt.f.x.v v3,v14
vfmul.vv v3,v3,v2
vfadd.vv v30,v30,v3
vfmul.vf v2,v1,ft3
vfcvt.f.x.v v3,v15
vfmul.vv v3,v3,v2
vfadd.vv v31,v31,v3
addi a7,a7,-1
bnez a7,2b
vse32.v v16,(a4)
addi a4,a4,16
vse32.v v17,(a5)
addi a5,a5,16
vse32.v v18,(t5)
addi t5,t5,16
vse32.v v19,(t6)
addi t6,t6,16
vse32.v v20,(a4)
addi a4,a4,16
vse32.v v21,(a5)
addi a5,a5,16
vse32.v v22,(t5)
addi t5,t5,16
vse32.v v23,(t6)
addi t6,t6,16
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v25,(a5)
addi a5,a5,16
vse32.v v26,(t5)
addi t5,t5,16
vse32.v v27,(t6)
addi t6,t6,16
vse32.v v28,(a4)
addi a4,a4,16
vse32.v v29,(a5)
addi a5,a5,16
vse32.v v30,(t5)
addi t5,t5,16
vse32.v v31,(t6)
addi t6,t6,16
addi a6,a6,-1
bnez a6,1b
ret
