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

.section .weights,"a",@progbits
.balign 64
.global count27
count27: .long 2
.balign 64
.global weights
weights: .incbin "stripe"
.balign 64
.global inputs
inputs: .incbin "input"
.balign 64
.global qkv_scale
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
