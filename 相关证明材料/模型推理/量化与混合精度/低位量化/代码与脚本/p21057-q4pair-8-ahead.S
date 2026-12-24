.text
.global four22
four22:
li a6,27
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
li a7,9
mv t0,a2
mv t1,a3
2:
vl4re8.v v4,(t0)
addi t0,t0,64
flw ft0,0(t1)
flw ft1,36(t1)
addi t1,t1,4
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v16,v16,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v17,v17,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v18,v18,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v19,v19,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v20,v20,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v21,v21,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v22,v22,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v23,v23,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v24,v24,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v25,v25,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v26,v26,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v27,v27,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v28,v28,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v29,v29,v15
ori zero,a0,769
ori zero,a0,833
vl4re8.v v0,(a0)
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,55,x12,x0,x4
.insn r 0x0b,2,57,x12,x1,x5
.insn r 0x0b,2,57,x12,x2,x6
.insn r 0x0b,2,57,x12,x3,x7
addi a0,a0,64
vl4re8.v v0,(a0)
.insn r 0x0b,2,55,x13,x0,x4
.insn r 0x0b,2,57,x13,x1,x5
.insn r 0x0b,2,57,x13,x2,x6
.insn r 0x0b,2,57,x13,x3,x7
vsetivli zero,8,e16,m1,ta,ma
vwadd.vv v8,v12,v13
addi a0,a0,64
vsetivli zero,4,e32,m1,ta,ma
vle8.v v10,(a1)
addi a1,a1,4
vzext.vf4 v11,v10
vadd.vi v11,v11,-1
vsll.vi v11,v11,23
vfmul.vf v14,v11,ft0
vfcvt.f.x.v v15,v8
vfmul.vv v15,v15,v14
vfadd.vv v30,v30,v15
vfmul.vf v14,v11,ft1
vfcvt.f.x.v v15,v9
vfmul.vv v15,v15,v14
vfadd.vv v31,v31,v15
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
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v25,(a5)
addi a5,a5,16
vse32.v v26,(a4)
addi a4,a4,16
vse32.v v27,(a5)
addi a5,a5,16
vse32.v v28,(a4)
addi a4,a4,16
vse32.v v29,(a5)
addi a5,a5,16
vse32.v v30,(a4)
addi a4,a4,16
vse32.v v31,(a5)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret
.section .weights,"a",@progbits
.global weights
.balign 64
weights: .incbin "/mnt/e/codexproject/gemwhu-final22/pair22/8-both.bin"
.global powers
.balign 64
powers: .incbin "/mnt/e/codexproject/gemwhu-final22/pair22/8-exp.bin"
.global activation
.balign 64
activation: .incbin "/mnt/e/codexproject/gemwhu-final22/mx48/batch21057/inputs.bin"
.global dx
.balign 64
dx: .incbin "/mnt/e/codexproject/gemwhu-final22/mx48/batch21057/scales.bin"
.global expected
.balign 64
expected: .incbin "/mnt/e/codexproject/gemwhu-final22/mx48/batch21057/ref.bin"
