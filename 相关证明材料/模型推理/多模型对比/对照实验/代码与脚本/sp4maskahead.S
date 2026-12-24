.text
.globl sparse4
sparse4:
vsetivli zero,4,e32,m1,ta,ma
li t1,0x38000000
addi t0,a1,2
vl2re8.v v2,(t0)
flw ft0,0(a3)
addi t0,a1,36
vl2re8.v v6,(t0)
flw ft1,4(a3)
addi t0,a1,70
vl2re8.v v20,(t0)
flw ft2,8(a3)
addi t0,a1,104
vl2re8.v v22,(t0)
flw ft3,12(a3)
1:
vmv.v.i v5,0
beqz a6,2f
vle32.v v5,(a4)
2:
ori zero,a0,641
vl4re8.v v16,(a0)
addi t0,a0,64
vl1re8.v v0,(t0)
addi a0,a0,80
vsetvli t0,zero,e8,m8,ta,mu
viota.m v24,v0
vmv.v.i v8,0
vrgather.vv v8,v16,v24,v0.t
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x4,x8,x2
.insn r 0x0b,2,19,x4,x9,x2
.insn r 0x0b,2,21,x4,x10,x2
.insn r 0x0b,2,23,x4,x11,x2
.insn r 0x0b,2,17,x4,x12,x3
.insn r 0x0b,2,19,x4,x13,x3
.insn r 0x0b,2,21,x4,x14,x3
.insn r 0x0b,2,23,x4,x15,x3
vsetivli zero,4,e32,m1,ta,ma
vle16.v v1,(a2)
addi a2,a2,8
vzext.vf2 v8,v1
vsll.vi v8,v8,13
vadd.vx v8,v8,t1
vfmul.vf v8,v8,ft0
vfcvt.f.x.v v4,v4
vfmul.vv v4,v4,v8
vfadd.vv v5,v5,v4
ori zero,a0,641
vl4re8.v v16,(a0)
addi t0,a0,64
vl1re8.v v0,(t0)
addi a0,a0,80
vsetvli t0,zero,e8,m8,ta,mu
viota.m v24,v0
vmv.v.i v8,0
vrgather.vv v8,v16,v24,v0.t
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x4,x8,x6
.insn r 0x0b,2,19,x4,x9,x6
.insn r 0x0b,2,21,x4,x10,x6
.insn r 0x0b,2,23,x4,x11,x6
.insn r 0x0b,2,17,x4,x12,x7
.insn r 0x0b,2,19,x4,x13,x7
.insn r 0x0b,2,21,x4,x14,x7
.insn r 0x0b,2,23,x4,x15,x7
vsetivli zero,4,e32,m1,ta,ma
vle16.v v1,(a2)
addi a2,a2,8
vzext.vf2 v8,v1
vsll.vi v8,v8,13
vadd.vx v8,v8,t1
vfmul.vf v8,v8,ft1
vfcvt.f.x.v v4,v4
vfmul.vv v4,v4,v8
vfadd.vv v5,v5,v4
ori zero,a0,641
vl4re8.v v16,(a0)
addi t0,a0,64
vl1re8.v v0,(t0)
addi a0,a0,80
vsetvli t0,zero,e8,m8,ta,mu
viota.m v24,v0
vmv.v.i v8,0
vrgather.vv v8,v16,v24,v0.t
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x4,x8,x20
.insn r 0x0b,2,19,x4,x9,x20
.insn r 0x0b,2,21,x4,x10,x20
.insn r 0x0b,2,23,x4,x11,x20
.insn r 0x0b,2,17,x4,x12,x21
.insn r 0x0b,2,19,x4,x13,x21
.insn r 0x0b,2,21,x4,x14,x21
.insn r 0x0b,2,23,x4,x15,x21
vsetivli zero,4,e32,m1,ta,ma
vle16.v v1,(a2)
addi a2,a2,8
vzext.vf2 v8,v1
vsll.vi v8,v8,13
vadd.vx v8,v8,t1
vfmul.vf v8,v8,ft2
vfcvt.f.x.v v4,v4
vfmul.vv v4,v4,v8
vfadd.vv v5,v5,v4
ori zero,a0,641
ori zero,a0,705
vl4re8.v v16,(a0)
addi t0,a0,64
vl1re8.v v0,(t0)
addi a0,a0,80
vsetvli t0,zero,e8,m8,ta,mu
viota.m v24,v0
vmv.v.i v8,0
vrgather.vv v8,v16,v24,v0.t
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x4,x8,x22
.insn r 0x0b,2,19,x4,x9,x22
.insn r 0x0b,2,21,x4,x10,x22
.insn r 0x0b,2,23,x4,x11,x22
.insn r 0x0b,2,17,x4,x12,x23
.insn r 0x0b,2,19,x4,x13,x23
.insn r 0x0b,2,21,x4,x14,x23
.insn r 0x0b,2,23,x4,x15,x23
vsetivli zero,4,e32,m1,ta,ma
vle16.v v1,(a2)
addi a2,a2,8
vzext.vf2 v8,v1
vsll.vi v8,v8,13
vadd.vx v8,v8,t1
vfmul.vf v8,v8,ft3
vfcvt.f.x.v v4,v4
vfmul.vv v4,v4,v8
vfadd.vv v5,v5,v4
vse32.v v5,(a4)
addi a4,a4,16
addi a5,a5,-4
bnez a5,1b
ret
.section .weights,"a",@progbits
.balign 64
.global x,lut,weights,reference
lut: .incbin "../gemwhu-final17/scales.bin"
weights: .incbin "sp4.bin"
x: .incbin "x.bin"
reference: .incbin "pruned.out"
