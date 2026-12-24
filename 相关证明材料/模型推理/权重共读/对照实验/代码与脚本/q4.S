.text
.globl tile1
tile1:
vsetivli zero,4,e32,m1,ta,ma
vmv.v.i v24,0
li t6,9
1:
vl4re8.v v0,(a0)
addi t0,a1,2
vl2re8.v v4,(t0)
lw t1,4(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v16,v12
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v16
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
vl4re8.v v0,(a0)
addi t0,a1,2
vl2re8.v v4,(t0)
lw t1,4(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v16,v12
addi t0,a1,308
vl2re8.v v4,(t0)
lw t1,12(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v17,v12
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v16
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v17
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
vl4re8.v v0,(a0)
addi t0,a1,2
vl2re8.v v4,(t0)
lw t1,4(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v16,v12
addi t0,a1,308
vl2re8.v v4,(t0)
lw t1,12(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v17,v12
addi t0,a1,614
vl2re8.v v4,(t0)
lw t1,20(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v18,v12
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v16
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v17
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v18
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
vl4re8.v v0,(a0)
addi t0,a1,2
vl2re8.v v4,(t0)
lw t1,4(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v16,v12
addi t0,a1,308
vl2re8.v v4,(t0)
lw t1,12(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v17,v12
addi t0,a1,614
vl2re8.v v4,(t0)
lw t1,20(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v18,v12
addi t0,a1,920
vl2re8.v v4,(t0)
lw t1,28(a3)
vmv.s.x v8,t1
vmv.s.x v9,t1
vmv.s.x v10,t1
vmv.s.x v11,t1
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,1,x8,x0,x4
.insn r 0x0b,2,1,x9,x1,x4
.insn r 0x0b,2,1,x10,x2,x4
.insn r 0x0b,2,1,x11,x3,x4
.insn r 0x0b,2,3,x8,x0,x5
.insn r 0x0b,2,3,x9,x1,x5
.insn r 0x0b,2,3,x10,x2,x5
.insn r 0x0b,2,3,x11,x3,x5
vsetivli zero,4,e32,m1,ta,ma
vmv.x.s t0,v8
vmv.x.s t1,v9
vmv.x.s t2,v10
vmv.x.s t3,v11
vslide1down.vx v12,v12,t0
vslide1down.vx v12,v12,t1
vslide1down.vx v12,v12,t2
vslide1down.vx v12,v12,t3
vmv.v.v v19,v12
vle32.v v28,(a2)
flw ft0,0(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v16
vfmul.vv v30,v30,v29
vfadd.vv v24,v24,v30
flw ft0,8(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v17
vfmul.vv v30,v30,v29
vfadd.vv v25,v25,v30
flw ft0,16(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v18
vfmul.vv v30,v30,v29
vfadd.vv v26,v26,v30
flw ft0,24(a3)
vfmul.vf v29,v28,ft0
vfcvt.f.x.v v30,v19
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
