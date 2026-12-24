.text
.globl four22
four22:
li a6,216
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
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x14
.insn r 0x0b,2,51,x8,x1,x14
.insn r 0x0b,2,53,x8,x2,x15
.insn r 0x0b,2,51,x8,x3,x15
.insn r 0x0b,2,53,x8,x4,x14
.insn r 0x0b,2,51,x8,x5,x14
.insn r 0x0b,2,53,x8,x6,x15
.insn r 0x0b,2,51,x8,x7,x15
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft0
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x16
.insn r 0x0b,2,51,x8,x1,x16
.insn r 0x0b,2,53,x8,x2,x17
.insn r 0x0b,2,51,x8,x3,x17
.insn r 0x0b,2,53,x8,x4,x16
.insn r 0x0b,2,51,x8,x5,x16
.insn r 0x0b,2,53,x8,x6,x17
.insn r 0x0b,2,51,x8,x7,x17
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft1
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x18
.insn r 0x0b,2,51,x8,x1,x18
.insn r 0x0b,2,53,x8,x2,x19
.insn r 0x0b,2,51,x8,x3,x19
.insn r 0x0b,2,53,x8,x4,x18
.insn r 0x0b,2,51,x8,x5,x18
.insn r 0x0b,2,53,x8,x6,x19
.insn r 0x0b,2,51,x8,x7,x19
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft2
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x20
.insn r 0x0b,2,51,x8,x1,x20
.insn r 0x0b,2,53,x8,x2,x21
.insn r 0x0b,2,51,x8,x3,x21
.insn r 0x0b,2,53,x8,x4,x20
.insn r 0x0b,2,51,x8,x5,x20
.insn r 0x0b,2,53,x8,x6,x21
.insn r 0x0b,2,51,x8,x7,x21
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft3
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x22
.insn r 0x0b,2,51,x8,x1,x22
.insn r 0x0b,2,53,x8,x2,x23
.insn r 0x0b,2,51,x8,x3,x23
.insn r 0x0b,2,53,x8,x4,x22
.insn r 0x0b,2,51,x8,x5,x22
.insn r 0x0b,2,53,x8,x6,x23
.insn r 0x0b,2,51,x8,x7,x23
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft4
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x24
.insn r 0x0b,2,51,x8,x1,x24
.insn r 0x0b,2,53,x8,x2,x25
.insn r 0x0b,2,51,x8,x3,x25
.insn r 0x0b,2,53,x8,x4,x24
.insn r 0x0b,2,51,x8,x5,x24
.insn r 0x0b,2,53,x8,x6,x25
.insn r 0x0b,2,51,x8,x7,x25
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft5
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x26
.insn r 0x0b,2,51,x8,x1,x26
.insn r 0x0b,2,53,x8,x2,x27
.insn r 0x0b,2,51,x8,x3,x27
.insn r 0x0b,2,53,x8,x4,x26
.insn r 0x0b,2,51,x8,x5,x26
.insn r 0x0b,2,53,x8,x6,x27
.insn r 0x0b,2,51,x8,x7,x27
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft6
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x28
.insn r 0x0b,2,51,x8,x1,x28
.insn r 0x0b,2,53,x8,x2,x29
.insn r 0x0b,2,51,x8,x3,x29
.insn r 0x0b,2,53,x8,x4,x28
.insn r 0x0b,2,51,x8,x5,x28
.insn r 0x0b,2,53,x8,x6,x29
.insn r 0x0b,2,51,x8,x7,x29
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft7
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
ori zero,a0,769
ori zero,a0,833
vl8re8.v v0,(a0)
addi a0,a0,128
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,49,x8,x0,x30
.insn r 0x0b,2,51,x8,x1,x30
.insn r 0x0b,2,53,x8,x2,x31
.insn r 0x0b,2,51,x8,x3,x31
.insn r 0x0b,2,53,x8,x4,x30
.insn r 0x0b,2,51,x8,x5,x30
.insn r 0x0b,2,53,x8,x6,x31
.insn r 0x0b,2,51,x8,x7,x31
vsetivli zero,4,e32,m1,ta,ma
vle8.v v5,(a1)
addi a1,a1,4
vzext.vf4 v6,v5
vadd.vi v6,v6,-1
vsll.vi v6,v6,23
vfmul.vf v6,v6,ft8
vfcvt.f.x.v v7,v8
vfmul.vv v7,v7,v6
vfadd.vv v13,v13,v7
vse32.v v13,(a4)
addi a4,a4,16
addi a6,a6,-1
bnez a6,1b
ret
.section .weights,"a",@progbits
.balign 64
.global weights
weights: .incbin "/mnt/e/codexproject/gemwhu-final22/mx48/both.bin"
.balign 64
.global powers
powers: .incbin "/mnt/e/codexproject/gemwhu-final22/mx48/exp.bin"
.balign 64
.global activation
activation: .incbin "/mnt/e/codexproject/gemwhu-final22/tuned/rv-x.bin"
.balign 64
.global dx
dx: .incbin "/mnt/e/codexproject/gemwhu-final22/tuned/rv-dx.bin"
.balign 64
.global expected
expected: .incbin "/mnt/e/codexproject/gemwhu-final22/tuned/rv-y.bin"
