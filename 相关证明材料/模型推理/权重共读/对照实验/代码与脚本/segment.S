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

.section .weights,"a",@progbits
.balign 64
.global weights,scales,activations,width
weights: .incbin "/mnt/e/codexproject/gemwhu-final17/wide.weights"
scales: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
width: .word 0
activations: .space 1224
