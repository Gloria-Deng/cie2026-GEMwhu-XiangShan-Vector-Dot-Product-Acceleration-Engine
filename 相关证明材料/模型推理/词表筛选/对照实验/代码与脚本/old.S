.text
.balign 4
.global screen17
screen17:
vsetivli zero,8,e32,m2,ta,ma
li t0,0xff800000
vmv.v.x v28,t0
vmv.v.i v30,0
li a6,0
li a7,1024
li t4,0
addi t0,a1,64
addi t1,a1,192
addi t2,a1,256
addi t3,a1,320
1:
vsetivli zero,16,e8,m1,ta,ma
vl4re32.v v8,(a0)
addi a0,a0,64
vsetivli zero,8,e32,m2,ta,ma
vse32.v v8,(a5)
vl4re32.v v0,(a2)
vfcvt.f.x.v v8,v8
vfmul.vf v0,v0,fa0
vfmul.vv v6,v8,v0
vfmul.vf v2,v2,fa1
vfadd.vv v2,v6,v2
vfadd.vf v2,v2,fa2
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,a6
vmflt.vv v0,v28,v6
vmerge.vvm v30,v30,v4,v0
vfmax.vv v28,v28,v6
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v4,v2,v2
vfredmax.vs v5,v3,v3
vfmv.f.s ft0,v4
vfmv.f.s ft1,v5
fsw ft0,0(a3)
fsw ft1,4(a3)
addi a5,a5,32
addi a2,a2,64
addi a3,a3,8
addi a6,a6,2
vsetivli zero,8,e32,m2,ta,ma
vse32.v v10,(a5)
vl4re32.v v0,(a2)
vfcvt.f.x.v v10,v10
vfmul.vf v0,v0,fa0
vfmul.vv v6,v10,v0
vfmul.vf v2,v2,fa1
vfadd.vv v2,v6,v2
vfadd.vf v2,v2,fa2
vid.v v4
vsrl.vi v4,v4,2
vadd.vx v4,v4,a6
vmflt.vv v0,v28,v6
vmerge.vvm v30,v30,v4,v0
vfmax.vv v28,v28,v6
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v4,v2,v2
vfredmax.vs v5,v3,v3
vfmv.f.s ft0,v4
vfmv.f.s ft1,v5
fsw ft0,0(a3)
fsw ft1,4(a3)
addi a5,a5,32
addi a2,a2,64
addi a3,a3,8
addi a6,a6,2
bltu a6,a7,1b
vmflt.vv v1,v28,v29
vmfeq.vv v2,v28,v29
vmsltu.vv v3,v31,v30
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v9,v30,v31,v0
vfmax.vv v11,v29,v28
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v9,(a4)
li a0,0
ret

.section .weights,"a",@progbits
.balign 64
.global codes
codes: .incbin "sums"
.balign 64
.global compact
compact: .incbin "input"
.balign 64
.global meta
meta: .incbin "metadata"
.balign 64
.global factors
factors: .incbin "factors"
.balign 64
.global expected
expected: .incbin "expected"
