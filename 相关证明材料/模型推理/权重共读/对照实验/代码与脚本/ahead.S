.text
.globl stream20
stream20:
vsetivli zero,4,e32,m1,ta,ma
li t0,0xff800000
vmv.v.x v11,t0
vmv.v.i v12,0
li a6,0
li a7,128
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
addi sp,sp,-16
sd s0,0(sp)
lw t0,4(a3)
lw t1,36(a3)
lw t3,68(a3)
lw t4,100(a3)
lw t5,132(a3)
lw t6,164(a3)
lw a1,196(a3)
lw s0,228(a3)
lw a3,260(a3)
1:
vmv.v.i v10,0
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,t0
vfmul.vf v9,v9,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,t3
vfmul.vf v9,v9,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,t4
vfmul.vf v9,v9,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,t5
vfmul.vf v9,v9,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,t6
vfmul.vf v9,v9,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,a1
vfmul.vf v9,v9,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,s0
vfmul.vf v9,v9,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vle32.v v9,(a2)
addi a2,a2,16
ori zero,a0,769
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vsrl.vi v4,v0,4
vand.vi v0,v0,15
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
vadd.vx v8,v8,a3
vfmul.vf v9,v9,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v9
vfadd.vv v10,v10,v8
vfredmax.vs v13,v10,v10
vfmv.f.s ft9,v13
fsw ft9,0(a5)
addi a5,a5,4
vmflt.vv v0,v11,v10
vmerge.vxm v12,v12,a6,v0
vfmax.vv v11,v11,v10
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
ld s0,0(sp)
addi sp,sp,16
ret

.section .weights,"a",@progbits
.global activation
.balign 64
activation: .incbin "activation"
.global params
.balign 64
params: .incbin "params"
.global expected
.balign 64
expected: .incbin "expected"
.global scales
.balign 64
scales: .incbin "scales"
.global weight
.balign 64
weight: .incbin "packed"
