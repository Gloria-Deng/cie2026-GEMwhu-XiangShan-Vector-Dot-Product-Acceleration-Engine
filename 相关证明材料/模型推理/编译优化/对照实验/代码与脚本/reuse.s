	.text
	.attribute	4, 16
	.attribute	5, "rv64i2p1_m2p0_a2p1_f2p2_d2p2_c2p0_v1p0_zicsr2p0_zve32f1p0_zve32x1p0_zve64d1p0_zve64f1p0_zve64x1p0_zvl128b1p0_zvl32b1p0_zvl64b1p0"
	.file	"outer.c"
                                        # Start of file scope inline assembly
	.section	.text._start,"ax",@progbits
	.globl	_start
_start:
.Lpcrel_hi0:
	auipc	sp, %pcrel_hi(_compact_stack_top)
	addi	sp, sp, %pcrel_lo(.Lpcrel_hi0)
	lui	t0, 6
	addiw	t0, t0, 1536
	csrs	mstatus, t0
	call	timed23
	bnez	a0, bad23
	.p2align	2
	.globl	done23
done23:
	.word	107
	.globl	bad23
bad23:
	.word	107
	.text


                                        # End of file scope inline assembly
	.option	push
	.option	arch, +zifencei
	.globl	project23                       # -- Begin function project23
	.p2align	1
	.type	project23,@function
project23:                              # @project23
# %bb.0:
	li	a0, 0
.Lpcrel_hi1:
	auipc	a1, %pcrel_hi(input17)
	addi	a1, a1, %pcrel_lo(.Lpcrel_hi1)
	addi	a2, a1, 2
	lhu	a3, 0(a1)
	vl1r.v	v8, (a2)
	addi	a2, a1, 18
	vl1r.v	v9, (a2)
	slli	a3, a3, 2
.Lpcrel_hi2:
	auipc	a2, %pcrel_hi(scales)
	addi	a2, a2, %pcrel_lo(.Lpcrel_hi2)
	add	a3, a3, a2
	flw	fa5, 0(a3)
	addi	a3, a1, 36
	lhu	a4, 34(a1)
	vl1r.v	v10, (a3)
	addi	a3, a1, 52
	vl1r.v	v11, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	fa4, 0(a4)
	addi	a3, a1, 70
	lhu	a4, 68(a1)
	vl1r.v	v12, (a3)
	addi	a3, a1, 86
	vl1r.v	v13, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	fa3, 0(a4)
	addi	a3, a1, 104
	lhu	a4, 102(a1)
	vl1r.v	v14, (a3)
	addi	a3, a1, 120
	vl1r.v	v15, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	fa2, 0(a4)
	addi	a3, a1, 138
	lhu	a4, 136(a1)
	vl1r.v	v16, (a3)
	addi	a3, a1, 154
	vl1r.v	v17, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	fa1, 0(a4)
	addi	a3, a1, 172
	lhu	a4, 170(a1)
	vl1r.v	v18, (a3)
	addi	a3, a1, 188
	vl1r.v	v19, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	fa0, 0(a4)
	addi	a3, a1, 206
	lhu	a4, 204(a1)
	vl1r.v	v20, (a3)
	addi	a3, a1, 222
	vl1r.v	v21, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	ft0, 0(a4)
	addi	a3, a1, 240
	lhu	a4, 238(a1)
	vl1r.v	v22, (a3)
	addi	a3, a1, 256
	vl1r.v	v23, (a3)
	slli	a4, a4, 2
	add	a4, a4, a2
	flw	ft1, 0(a4)
	addi	a3, a1, 274
	lhu	a4, 272(a1)
	vl1r.v	v24, (a3)
	addi	a1, a1, 290
	vl1r.v	v25, (a1)
	slli	a4, a4, 2
	add	a2, a2, a4
	flw	ft2, 0(a2)
.Lpcrel_hi3:
	auipc	a1, %pcrel_hi(stripes+1024)
	addi	a1, a1, %pcrel_lo(.Lpcrel_hi3)
.Lpcrel_hi4:
	auipc	a2, %pcrel_hi(scores)
	addi	a2, a2, %pcrel_lo(.Lpcrel_hi4)
.Lpcrel_hi5:
	auipc	a3, %pcrel_hi(factors)
	addi	a3, a3, %pcrel_lo(.Lpcrel_hi5)
	fmv.w.x	ft3, zero
	li	a6, 576
.LBB0_1:                                # =>This Inner Loop Header: Depth=1
	addi	a5, a1, -1024
	#APP
	vl8r.v	v0, (a5)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v26, v0, v8
	.insn r 11, 2, 19, v26, v1, v8
	.insn r 11, 2, 21, v26, v2, v8
	.insn r 11, 2, 23, v26, v3, v8
	.insn r 11, 2, 17, v26, v4, v9
	.insn r 11, 2, 19, v26, v5, v9
	.insn r 11, 2, 21, v26, v6, v9
	.insn r 11, 2, 23, v26, v7, v9

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	add	a5, a3, a0
	vl1re32.v	v27, (a5)
	vfcvt.f.x.v	v26, v26
	vfmul.vf	v27, v27, fa5
	vfmul.vv	v26, v27, v26
	vfadd.vf	v26, v26, ft3
	addi	a4, a1, -896
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v10
	.insn r 11, 2, 19, v27, v1, v10
	.insn r 11, 2, 21, v27, v2, v10
	.insn r 11, 2, 23, v27, v3, v10
	.insn r 11, 2, 17, v27, v4, v11
	.insn r 11, 2, 19, v27, v5, v11
	.insn r 11, 2, 21, v27, v6, v11
	.insn r 11, 2, 23, v27, v7, v11

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 16
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, fa4
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -768
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v12
	.insn r 11, 2, 19, v27, v1, v12
	.insn r 11, 2, 21, v27, v2, v12
	.insn r 11, 2, 23, v27, v3, v12
	.insn r 11, 2, 17, v27, v4, v13
	.insn r 11, 2, 19, v27, v5, v13
	.insn r 11, 2, 21, v27, v6, v13
	.insn r 11, 2, 23, v27, v7, v13

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 32
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, fa3
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -640
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v14
	.insn r 11, 2, 19, v27, v1, v14
	.insn r 11, 2, 21, v27, v2, v14
	.insn r 11, 2, 23, v27, v3, v14
	.insn r 11, 2, 17, v27, v4, v15
	.insn r 11, 2, 19, v27, v5, v15
	.insn r 11, 2, 21, v27, v6, v15
	.insn r 11, 2, 23, v27, v7, v15

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 48
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, fa2
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -512
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v16
	.insn r 11, 2, 19, v27, v1, v16
	.insn r 11, 2, 21, v27, v2, v16
	.insn r 11, 2, 23, v27, v3, v16
	.insn r 11, 2, 17, v27, v4, v17
	.insn r 11, 2, 19, v27, v5, v17
	.insn r 11, 2, 21, v27, v6, v17
	.insn r 11, 2, 23, v27, v7, v17

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 64
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, fa1
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -384
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v18
	.insn r 11, 2, 19, v27, v1, v18
	.insn r 11, 2, 21, v27, v2, v18
	.insn r 11, 2, 23, v27, v3, v18
	.insn r 11, 2, 17, v27, v4, v19
	.insn r 11, 2, 19, v27, v5, v19
	.insn r 11, 2, 21, v27, v6, v19
	.insn r 11, 2, 23, v27, v7, v19

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 80
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, fa0
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -256
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v20
	.insn r 11, 2, 19, v27, v1, v20
	.insn r 11, 2, 21, v27, v2, v20
	.insn r 11, 2, 23, v27, v3, v20
	.insn r 11, 2, 17, v27, v4, v21
	.insn r 11, 2, 19, v27, v5, v21
	.insn r 11, 2, 21, v27, v6, v21
	.insn r 11, 2, 23, v27, v7, v21

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 96
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, ft0
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	addi	a4, a1, -128
	#APP
	vl8r.v	v0, (a4)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v22
	.insn r 11, 2, 19, v27, v1, v22
	.insn r 11, 2, 21, v27, v2, v22
	.insn r 11, 2, 23, v27, v3, v22
	.insn r 11, 2, 17, v27, v4, v23
	.insn r 11, 2, 19, v27, v5, v23
	.insn r 11, 2, 21, v27, v6, v23
	.insn r 11, 2, 23, v27, v7, v23

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 112
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, ft1
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	#APP
	vl8r.v	v0, (a1)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 25, v27, v0, v24
	.insn r 11, 2, 19, v27, v1, v24
	.insn r 11, 2, 21, v27, v2, v24
	.insn r 11, 2, 23, v27, v3, v24
	.insn r 11, 2, 17, v27, v4, v25
	.insn r 11, 2, 19, v27, v5, v25
	.insn r 11, 2, 21, v27, v6, v25
	.insn r 11, 2, 23, v27, v7, v25

	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a4, a5, 128
	vl1re32.v	v28, (a4)
	vfcvt.f.x.v	v27, v27
	vfmul.vf	v28, v28, ft2
	vfmul.vv	v27, v28, v27
	vfadd.vv	v26, v26, v27
	vs1r.v	v26, (a2)
	addi	a0, a0, 144
	addi	a2, a2, 16
	addi	a1, a1, 1152
	bne	a0, a6, .LBB0_1
# %bb.2:
	ret
.Lfunc_end0:
	.size	project23, .Lfunc_end0-project23
                                        # -- End function
	.option	pop
	.type	scores,@object                  # @scores
	.bss
	.globl	scores
	.p2align	4, 0x0
scores:
	.zero	64
	.size	scores, 64

	.ident	"Ubuntu clang version 18.1.3 (1ubuntu1)"
	.section	".note.GNU-stack","",@progbits
