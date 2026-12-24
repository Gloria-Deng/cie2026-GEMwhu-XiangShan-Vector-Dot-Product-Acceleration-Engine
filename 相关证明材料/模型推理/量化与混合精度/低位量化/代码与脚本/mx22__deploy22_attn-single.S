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
