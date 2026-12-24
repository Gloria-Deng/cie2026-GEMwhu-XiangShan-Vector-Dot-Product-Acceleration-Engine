.text
.balign 4
.global screen17
screen17:
vsetivli zero,16,e32,m4,ta,ma
li t0,0xff800000
vmv.v.x v24,t0
vmv.v.i v28,0
li a6,0
li a7,1024
addi t1,a1,64
addi t2,a1,192
addi t3,a1,256
1:
vsetivli zero,16,e8,m1,ta,ma
vl4re32.v v8,(a0)
addi a0,a0,64
vl8re32.v v0,(a2)
vmv2r.v v12,v2
vmv2r.v v2,v4
vmv2r.v v4,v12
vsetivli zero,16,e32,m4,ta,ma
vse32.v v8,(a5)
vfcvt.f.x.v v8,v8
vfmul.vf v0,v0,fa0
vfmul.vv v8,v8,v0
vfmul.vf v4,v4,fa1
vfadd.vv v4,v8,v4
vfadd.vf v4,v4,fa2
vmflt.vv v0,v24,v8
vmerge.vxm v28,v28,a6,v0
vfmax.vv v24,v24,v8
vsetivli zero,4,e32,m1,ta,ma
vfredmax.vs v12,v4,v4
vfredmax.vs v13,v5,v5
vfredmax.vs v14,v6,v6
vfredmax.vs v15,v7,v7
vfmv.f.s ft0,v12
vfmv.f.s ft1,v13
vfmv.f.s ft2,v14
vfmv.f.s ft3,v15
fsw ft0,0(a3)
fsw ft1,4(a3)
fsw ft2,8(a3)
fsw ft3,12(a3)
addi a5,a5,64
addi a2,a2,128
addi a3,a3,16
addi a6,a6,4
bltu a6,a7,1b
vsetivli zero,16,e32,m4,ta,ma
vid.v v8
vsrl.vi v8,v8,2
vadd.vv v28,v28,v8
vsetivli zero,4,e32,m1,ta,ma
vmflt.vv v1,v24,v25
vmfeq.vv v2,v24,v25
vmsltu.vv v3,v29,v28
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v28,v28,v29,v0
vfmax.vv v24,v24,v25
vmflt.vv v1,v24,v26
vmfeq.vv v2,v24,v26
vmsltu.vv v3,v30,v28
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v28,v28,v30,v0
vfmax.vv v24,v24,v26
vmflt.vv v1,v24,v27
vmfeq.vv v2,v24,v27
vmsltu.vv v3,v31,v28
vmand.mm v0,v2,v3
vmor.mm v0,v0,v1
vmerge.vvm v28,v28,v31,v0
vfmax.vv v24,v24,v27
vse32.v v24,(a4)
addi a4,a4,16
vse32.v v28,(a4)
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
