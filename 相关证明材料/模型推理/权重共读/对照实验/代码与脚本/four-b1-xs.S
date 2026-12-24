.text
.balign 4
.global four18
four18:
vsetivli zero,4,e32,m1,ta,ma
li t2,64
flw ft0,0(a4)
flw ft1,4(a4)
flw ft2,8(a4)
flw ft3,12(a4)
flw ft4,16(a4)
flw ft5,20(a4)
flw ft6,24(a4)
flw ft7,28(a4)
flw ft8,32(a4)
flw ft9,36(a4)
flw ft10,40(a4)
flw ft11,44(a4)
flw fa0,48(a4)
flw fa1,52(a4)
flw fa2,56(a4)
flw fa3,60(a4)
flw fa4,64(a4)
flw fa5,68(a4)
addi t0,a3,2
vl2re8.v v12,(t0)
addi t0,a3,36
vl2re8.v v14,(t0)
addi t0,a3,70
vl2re8.v v16,(t0)
addi t0,a3,104
vl2re8.v v18,(t0)
addi t0,a3,138
vl2re8.v v20,(t0)
addi t0,a3,172
vl2re8.v v22,(t0)
addi t0,a3,206
vl2re8.v v24,(t0)
addi t0,a3,240
vl2re8.v v26,(t0)
addi t0,a3,274
vl2re8.v v28,(t0)
1:
vmv.v.i v9,0
ori zero,a0,513
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
vsetivli zero,16,e8,m1,ta,ma
.insn r 0x0b,2,25,x8,x0,x12
.insn r 0x0b,2,19,x8,x1,x12
.insn r 0x0b,2,21,x8,x2,x12
.insn r 0x0b,2,23,x8,x3,x12
.insn r 0x0b,2,17,x8,x4,x13
.insn r 0x0b,2,19,x8,x5,x13
.insn r 0x0b,2,21,x8,x6,x13
.insn r 0x0b,2,23,x8,x7,x13
vsetivli zero,4,e32,m1,ta,ma
vfmul.vf v10,v10,ft0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,ft2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,ft4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,ft6
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft7
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,ft8
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,308
vl2re8.v v30,(t0)
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft9
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,342
vl2re8.v v30,(t0)
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,ft10
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,376
vl2re8.v v30,(t0)
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,ft11
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,410
vl2re8.v v30,(t0)
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,fa0
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,444
vl2re8.v v30,(t0)
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,fa1
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,478
vl2re8.v v30,(t0)
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,fa2
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,512
vl2re8.v v30,(t0)
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,fa3
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,546
vl2re8.v v30,(t0)
vsetivli zero,8,e16,m1,ta,ma
vle16.v v0,(a1)
addi a1,a1,16
vfwcvt.f.f.v v10,v0
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v10,v10,fa4
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v10
vfadd.vv v9,v9,v8
ori zero,a0,513
addi t0,a3,580
vl2re8.v v30,(t0)
vl4re8.v v0,(a0)
addi a0,a0,64
vsetvli zero,t2,e8,m4,ta,ma
vand.vi v4,v0,-16
vsll.vi v0,v0,4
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
vfmul.vf v11,v11,fa5
vfcvt.f.x.v v8,v8
vfmul.vv v8,v8,v11
vfadd.vv v9,v9,v8
vse32.v v9,(a5)
addi a5,a5,16
addi a6,a6,-1
bnez a6,1b
ret

.section .weights,"a",@progbits
.balign 64
.global ins
ins: .incbin "four-b1-xs-ins"
.balign 64
.global factors
factors: .incbin "four-b1-xs-factors"
.balign 64
.global expected
expected: .incbin "four-b1-xs-expected"
.balign 64
.global packed
packed: .incbin "four-b1-xs-packed"
.balign 64
.global scales
scales: .incbin "four-b1-xs-scales"
