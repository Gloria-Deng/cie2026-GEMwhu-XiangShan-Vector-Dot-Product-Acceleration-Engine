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
la s8,tail64q
la s9,tail64d
addi a1,a1,256
li s10,0
1:
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v31,v0,fa3
vmv.x.s s11,v31
4:
beqz s11,5f
.option push
.option arch,+zbb
ctzw t0,s11
.option pop
addiw t1,s11,-1
and s11,s11,t1
add t2,s10,t0
slli t1,t2,4
add t1,t1,a5
vsetivli zero,4,e32,m1,ta,ma
vle32.v v8,(t1)
addi t4,t4,4
slli t0,t2,5
add s4,s9,t0
vle32.v v9,(s4)
vfmul.vf v9,v9,fa0
addi s4,s4,16
slli t0,t2,7
add s3,s8,t0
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
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(a3)
vmfge.vf v12,v0,fa3
vmv.x.s t0,v12
and s11,s11,t0
2:
addi t6,t6,4
3:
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

.section .weights,"a",@progbits
.balign 64
.global query
query: .incbin "query"
.balign 64
.global compact
compact: .incbin "compact"
.balign 64
.global before
before: .incbin "before"
.balign 64
.global bounds
bounds: .incbin "bounds"
.balign 64
.global sums
sums: .incbin "sums"
.balign 64
.global dx17
dx17: .incbin "dx17"
.balign 64
.global reference
reference: .incbin "reference"
.balign 64
.global tail64q
tail64q: .incbin "tail64q"
.balign 64
.global q8q
q8q: .incbin "/mnt/e/codexproject/gemwhu-final17/lane-order/linear48-weave4-f512-tail64/q8.q"
.balign 64
.global q8d
q8d: .incbin "/mnt/e/codexproject/gemwhu-final17/lane-order/linear48-weave4-f512-tail64/q8.d"
.balign 64
.global tail64d
tail64d: .incbin "/mnt/e/codexproject/gemwhu-final17/lane-order/linear48-weave4-f512-tail64/tail64.d"
.balign 64
.global logical17
logical17: .incbin "/mnt/e/codexproject/gemwhu-final17/lane-order/linear48-weave4-f512-tail64/logical.bin"
