	.text
	.attribute	4, 16
	.attribute	5, "rv64i2p1_m2p0_a2p1_f2p2_d2p2_c2p0_v1p0_zicsr2p0_zve32f1p0_zve32x1p0_zve64d1p0_zve64f1p0_zve64x1p0_zvl128b1p0_zvl32b1p0_zvl64b1p0"
	.file	"pair48.c"
	.option	push
	.option	arch, +zifencei
	.globl	pack48                          # -- Begin function pack48
	.p2align	1
	.type	pack48,@function
pack48:                                 # @pack48
# %bb.0:
	addi	a4, a0, 3
	li	a5, 4
	bltu	a4, a5, .LBB0_19
# %bb.1:
	beqz	a1, .LBB0_19
# %bb.2:                                # %.preheader
	addi	sp, sp, -80
	sd	s0, 72(sp)                      # 8-byte Folded Spill
	sd	s1, 64(sp)                      # 8-byte Folded Spill
	sd	s2, 56(sp)                      # 8-byte Folded Spill
	sd	s3, 48(sp)                      # 8-byte Folded Spill
	sd	s4, 40(sp)                      # 8-byte Folded Spill
	sd	s5, 32(sp)                      # 8-byte Folded Spill
	sd	s6, 24(sp)                      # 8-byte Folded Spill
	sd	s7, 16(sp)                      # 8-byte Folded Spill
	sd	s8, 8(sp)                       # 8-byte Folded Spill
	li	t2, 0
	li	t1, 0
	srli	a6, a4, 2
	addi	t0, a3, 32
	li	a3, 80
	mul	a7, a1, a3
	li	t6, 18
	lui	a3, 210944
	fmv.w.x	fa5, a3
	lui	t4, 524288
	lui	t3, 229376
	li	t5, 31
	j	.LBB0_4
.LBB0_3:                                #   in Loop: Header=BB0_4 Depth=1
	addi	t1, t1, 1
	add	t0, t0, a7
	mv	t2, s4
	beq	t1, a6, .LBB0_18
.LBB0_4:                                # =>This Loop Header: Depth=1
                                        #     Child Loop BB0_6 Depth 2
                                        #       Child Loop BB0_10 Depth 3
	li	s5, 0
	addi	s4, t2, 4
	slli	s3, t1, 2
	mv	s2, t0
	j	.LBB0_6
.LBB0_5:                                #   in Loop: Header=BB0_6 Depth=2
	addi	s5, s5, 1
	addi	s2, s2, 80
	beq	s5, a1, .LBB0_3
.LBB0_6:                                #   Parent Loop BB0_4 Depth=1
                                        # =>  This Loop Header: Depth=2
                                        #       Child Loop BB0_10 Depth 3
	mv	s1, s2
	mv	s8, t2
	j	.LBB0_10
.LBB0_7:                                #   in Loop: Header=BB0_10 Depth=3
	lui	s6, 522240
.LBB0_8:                                #   in Loop: Header=BB0_10 Depth=3
	and	a4, s7, t4
	slli	a5, a5, 13
	or	a5, s6, a5
	or	a4, a4, a5
	fmv.w.x	fa4, a4
.LBB0_9:                                #   in Loop: Header=BB0_10 Depth=3
	fsw	fa4, 32(s1)
	lbu	a4, 2(a3)
	lbu	a5, 6(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -32(s1)
	lbu	a4, 3(a3)
	lbu	a5, 7(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -31(s1)
	lbu	a4, 4(a3)
	lbu	a5, 8(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -30(s1)
	lbu	a4, 5(a3)
	lbu	a5, 9(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -29(s1)
	lbu	a4, 10(a3)
	lbu	a5, 14(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -16(s1)
	lbu	a4, 11(a3)
	lbu	a5, 15(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -15(s1)
	lbu	a4, 12(a3)
	lbu	a5, 16(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -14(s1)
	lbu	a4, 13(a3)
	lbu	a5, 17(a3)
	andi	a4, a4, 15
	slli	a5, a5, 4
	or	a4, a4, a5
	sb	a4, -13(s1)
	lbu	a4, 2(a3)
	lbu	a5, 6(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 0(s1)
	lbu	a4, 3(a3)
	lbu	a5, 7(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 1(s1)
	lbu	a4, 4(a3)
	lbu	a5, 8(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 2(s1)
	lbu	a4, 5(a3)
	lbu	a5, 9(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 3(s1)
	lbu	a4, 10(a3)
	lbu	a5, 14(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 16(s1)
	lbu	a4, 11(a3)
	lbu	a5, 15(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 17(s1)
	lbu	a4, 12(a3)
	lbu	a5, 16(a3)
	srli	a4, a4, 4
	andi	a5, a5, 240
	or	a4, a4, a5
	sb	a4, 18(s1)
	lbu	a4, 13(a3)
	lbu	a3, 17(a3)
	srli	a4, a4, 4
	andi	a3, a3, 240
	or	a3, a3, a4
	sb	a3, 19(s1)
	addi	s8, s8, 1
	addi	s1, s1, 4
	beq	s8, s4, .LBB0_5
.LBB0_10:                               #   Parent Loop BB0_4 Depth=1
                                        #     Parent Loop BB0_6 Depth=2
                                        # =>    This Inner Loop Header: Depth=3
	mv	a3, s8
	bltu	s8, a0, .LBB0_12
# %bb.11:                               #   in Loop: Header=BB0_10 Depth=3
	mv	a3, s3
.LBB0_12:                               #   in Loop: Header=BB0_10 Depth=3
	mul	a3, a3, a1
	add	a3, a3, s5
	mul	a3, a3, t6
	add	a3, a3, a2
	lbu	s0, 1(a3)
	lbu	a5, 0(a3)
	slli	a4, s0, 8
	or	a5, a5, a4
	slli	a4, a5, 48
	srai	s7, a4, 48
	slli	a4, s0, 57
	srli	a4, a4, 59
	andi	a5, a5, 1023
	beqz	a4, .LBB0_15
# %bb.13:                               #   in Loop: Header=BB0_10 Depth=3
	beq	a4, t5, .LBB0_7
# %bb.14:                               #   in Loop: Header=BB0_10 Depth=3
	slli	a4, a4, 23
	add	s6, a4, t3
	j	.LBB0_8
.LBB0_15:                               #   in Loop: Header=BB0_10 Depth=3
	fcvt.s.wu	fa4, a5
	bgez	s7, .LBB0_17
# %bb.16:                               #   in Loop: Header=BB0_10 Depth=3
	fneg.s	fa4, fa4
.LBB0_17:                               #   in Loop: Header=BB0_10 Depth=3
	fmul.s	fa4, fa4, fa5
	j	.LBB0_9
.LBB0_18:
	ld	s0, 72(sp)                      # 8-byte Folded Reload
	ld	s1, 64(sp)                      # 8-byte Folded Reload
	ld	s2, 56(sp)                      # 8-byte Folded Reload
	ld	s3, 48(sp)                      # 8-byte Folded Reload
	ld	s4, 40(sp)                      # 8-byte Folded Reload
	ld	s5, 32(sp)                      # 8-byte Folded Reload
	ld	s6, 24(sp)                      # 8-byte Folded Reload
	ld	s7, 16(sp)                      # 8-byte Folded Reload
	ld	s8, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 80
.LBB0_19:
	ret
.Lfunc_end0:
	.size	pack48, .Lfunc_end0-pack48
                                        # -- End function
	.option	pop
	.option	push
	.option	arch, +zifencei
	.globl	project48                       # -- Begin function project48
	.p2align	1
	.type	project48,@function
project48:                              # @project48
# %bb.0:
	beqz	a0, .LBB1_25
# %bb.1:
	addi	sp, sp, -64
	sd	s0, 56(sp)                      # 8-byte Folded Spill
	sd	s1, 48(sp)                      # 8-byte Folded Spill
	sd	s2, 40(sp)                      # 8-byte Folded Spill
	sd	s3, 32(sp)                      # 8-byte Folded Spill
	sd	s4, 24(sp)                      # 8-byte Folded Spill
	sd	s5, 16(sp)                      # 8-byte Folded Spill
	sd	s6, 8(sp)                       # 8-byte Folded Spill
	beqz	a1, .LBB1_18
# %bb.2:                                # %.preheader5
	li	t2, 0
	li	a5, 80
	mul	a6, a1, a5
	addi	t0, a3, 2
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	lui	a3, 210944
	fmv.w.x	fa5, a3
	li	a7, 3
	lui	t5, 524288
	lui	t1, 229376
	li	t6, 31
	mv	t3, a4
	mv	t4, a0
	j	.LBB1_5
.LBB1_3:                                #   in Loop: Header=BB1_5 Depth=1
	slli	a3, t2, 2
	add	a3, a3, a4
	vs1r.v	v9, (a3)
.LBB1_4:                                #   in Loop: Header=BB1_5 Depth=1
	addi	t2, t2, 4
	addi	t4, t4, -4
	add	a2, a2, a6
	addi	t3, t3, 16
	bgeu	t2, a0, .LBB1_24
.LBB1_5:                                # =>This Loop Header: Depth=1
                                        #     Child Loop BB1_9 Depth 2
                                        #     Child Loop BB1_17 Depth 2
	seqz	s2, t4
	add	s2, s2, t4
	mv	a5, t0
	mv	s0, a2
	mv	s6, a1
	vmv1r.v	v9, v8
	j	.LBB1_9
.LBB1_6:                                #   in Loop: Header=BB1_9 Depth=2
	lui	s4, 522240
.LBB1_7:                                #   in Loop: Header=BB1_9 Depth=2
	and	a3, s5, t5
	or	a3, a3, s4
	slli	s3, s3, 13
	or	a3, a3, s3
	fmv.w.x	fa4, a3
.LBB1_8:                                #   in Loop: Header=BB1_9 Depth=2
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v11, v11
	vfmul.vf	v10, v10, fa4
	vfmul.vv	v10, v10, v11
	vfadd.vv	v9, v9, v10
	addi	s6, s6, -1
	addi	s0, s0, 80
	addi	a5, a5, 34
	beqz	s6, .LBB1_15
.LBB1_9:                                #   Parent Loop BB1_5 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addi	a3, s0, 64
	vl1re32.v	v10, (a3)
	#APP
	vl4r.v	v0, (s0)
	vl2r.v	v4, (a5)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v11, v0, v4
	.insn r 11, 2, 51, v11, v1, v4
	.insn r 11, 2, 53, v11, v2, v5
	.insn r 11, 2, 51, v11, v3, v5
	#NO_APP
	lb	s1, -1(a5)
	lbu	s3, -2(a5)
	slli	a3, s1, 8
	or	s5, a3, s3
	slli	a3, s1, 57
	srli	a3, a3, 59
	andi	s3, s5, 1023
	beqz	a3, .LBB1_12
# %bb.10:                               #   in Loop: Header=BB1_9 Depth=2
	beq	a3, t6, .LBB1_6
# %bb.11:                               #   in Loop: Header=BB1_9 Depth=2
	slli	a3, a3, 23
	add	s4, a3, t1
	j	.LBB1_7
.LBB1_12:                               #   in Loop: Header=BB1_9 Depth=2
	fcvt.s.wu	fa4, s3
	bgez	s5, .LBB1_14
# %bb.13:                               #   in Loop: Header=BB1_9 Depth=2
	fneg.s	fa4, fa4
.LBB1_14:                               #   in Loop: Header=BB1_9 Depth=2
	fmul.s	fa4, fa4, fa5
	j	.LBB1_8
.LBB1_15:                               #   in Loop: Header=BB1_5 Depth=1
	sub	a3, a0, t2
	bltu	a7, a3, .LBB1_3
# %bb.16:                               # %.preheader3
                                        #   in Loop: Header=BB1_5 Depth=1
	li	a3, 0
	mv	a5, t3
.LBB1_17:                               #   Parent Loop BB1_5 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	vsetivli	zero, 1, e32, m1, ta, ma
	vslidedown.vx	v10, v9, a3
	vse32.v	v10, (a5)
	addi	a3, a3, 1
	addi	a5, a5, 4
	bne	s2, a3, .LBB1_17
	j	.LBB1_4
.LBB1_18:                               # %.preheader1
	li	a2, 3
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	mv	s0, a4
	mv	s1, a0
	j	.LBB1_21
.LBB1_19:                               #   in Loop: Header=BB1_21 Depth=1
	slli	a3, a1, 2
	add	a3, a3, a4
	vs1r.v	v8, (a3)
.LBB1_20:                               #   in Loop: Header=BB1_21 Depth=1
	addi	a1, a1, 4
	addi	s1, s1, -4
	addi	s0, s0, 16
	bgeu	a1, a0, .LBB1_24
.LBB1_21:                               # =>This Loop Header: Depth=1
                                        #     Child Loop BB1_23 Depth 2
	sub	a3, a0, a1
	bltu	a2, a3, .LBB1_19
# %bb.22:                               #   in Loop: Header=BB1_21 Depth=1
	seqz	a5, s1
	add	a5, a5, s1
	mv	a3, s0
.LBB1_23:                               #   Parent Loop BB1_21 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	sw	zero, 0(a3)
	addi	a5, a5, -1
	addi	a3, a3, 4
	bnez	a5, .LBB1_23
	j	.LBB1_20
.LBB1_24:
	ld	s0, 56(sp)                      # 8-byte Folded Reload
	ld	s1, 48(sp)                      # 8-byte Folded Reload
	ld	s2, 40(sp)                      # 8-byte Folded Reload
	ld	s3, 32(sp)                      # 8-byte Folded Reload
	ld	s4, 24(sp)                      # 8-byte Folded Reload
	ld	s5, 16(sp)                      # 8-byte Folded Reload
	ld	s6, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 64
.LBB1_25:
	ret
.Lfunc_end1:
	.size	project48, .Lfunc_end1-project48
                                        # -- End function
	.option	pop
	.option	push
	.option	arch, +zifencei
	.globl	reuse48                         # -- Begin function reuse48
	.p2align	1
	.type	reuse48,@function
reuse48:                                # @reuse48
# %bb.0:
	addi	sp, sp, -32
	sd	s0, 24(sp)                      # 8-byte Folded Spill
	sd	s1, 16(sp)                      # 8-byte Folded Spill
	sd	s2, 8(sp)                       # 8-byte Folded Spill
	beqz	a1, .LBB2_17
# %bb.1:
	lui	s0, 210944
	fmv.w.x	fa5, s0
	lui	a7, 524288
	lui	a6, 229376
	li	t0, 31
	mv	t6, a3
	mv	t1, a5
	mv	t2, a1
	j	.LBB2_5
.LBB2_2:                                #   in Loop: Header=BB2_5 Depth=1
	lui	t5, 522240
.LBB2_3:                                #   in Loop: Header=BB2_5 Depth=1
	and	s1, t3, a7
	slli	t4, t4, 13
	or	s0, t5, t4
	or	s0, s0, s1
	fmv.w.x	fa4, s0
.LBB2_4:                                #   in Loop: Header=BB2_5 Depth=1
	fsw	fa4, 0(t1)
	addi	t2, t2, -1
	addi	t1, t1, 4
	addi	t6, t6, 34
	beqz	t2, .LBB2_11
.LBB2_5:                                # =>This Inner Loop Header: Depth=1
	lbu	t4, 1(t6)
	lbu	t3, 0(t6)
	slli	s1, t4, 8
	or	s0, s1, t3
	slli	s1, s0, 48
	srai	t3, s1, 48
	slli	t4, t4, 57
	srli	t5, t4, 59
	andi	t4, s0, 1023
	beqz	t5, .LBB2_8
# %bb.6:                                #   in Loop: Header=BB2_5 Depth=1
	beq	t5, t0, .LBB2_2
# %bb.7:                                #   in Loop: Header=BB2_5 Depth=1
	slli	t5, t5, 23
	add	t5, t5, a6
	j	.LBB2_3
.LBB2_8:                                #   in Loop: Header=BB2_5 Depth=1
	fcvt.s.wu	fa4, t4
	bgez	t3, .LBB2_10
# %bb.9:                                #   in Loop: Header=BB2_5 Depth=1
	fneg.s	fa4, fa4
.LBB2_10:                               #   in Loop: Header=BB2_5 Depth=1
	fmul.s	fa4, fa4, fa5
	j	.LBB2_4
.LBB2_11:
	li	s0, 16
	bltu	a0, s0, .LBB2_18
# %bb.12:
	beqz	a1, .LBB2_19
# %bb.13:                               # %.preheader
	li	a7, 0
	addi	t0, a2, 64
	li	s0, 80
	mul	t1, a1, s0
	addi	t2, a3, 18
	addi	t3, t1, 64
	li	s0, 16
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
.LBB2_14:                               # =>This Loop Header: Depth=1
                                        #     Child Loop BB2_15 Depth 2
	mv	a6, s0
	srli	s0, a7, 2
	mul	t4, t1, s0
	add	t4, t4, t0
	mv	t5, t2
	mv	t6, a5
	mv	s2, a1
	vmv1r.v	v9, v8
	vmv1r.v	v10, v8
	vmv1r.v	v11, v8
	vmv1r.v	v12, v8
.LBB2_15:                               #   Parent Loop BB2_14 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addi	s1, t5, -16
	vl1r.v	v13, (s1)
	vl1r.v	v14, (t5)
	flw	fa5, 0(t6)
	vl1re32.v	v15, (t4)
	addi	s0, t4, -64
	#APP
	vl4r.v	v0, (s0)
	vl2r.v	v4, (s1)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v16, v0, v4
	.insn r 11, 2, 51, v16, v1, v4
	.insn r 11, 2, 53, v16, v2, v5
	.insn r 11, 2, 51, v16, v3, v5
	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v16, v16
	vfmul.vf	v15, v15, fa5
	vfmul.vv	v15, v15, v16
	vfadd.vv	v12, v12, v15
	add	s0, s0, t3
	vl1re32.v	v15, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v16, v0, v13
	.insn r 11, 2, 51, v16, v1, v13
	.insn r 11, 2, 53, v16, v2, v14
	.insn r 11, 2, 51, v16, v3, v14
	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v16, v16
	vfmul.vf	v15, v15, fa5
	vfmul.vv	v15, v15, v16
	vfadd.vv	v11, v11, v15
	add	s0, s0, t3
	vl1re32.v	v15, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v16, v0, v13
	.insn r 11, 2, 51, v16, v1, v13
	.insn r 11, 2, 53, v16, v2, v14
	.insn r 11, 2, 51, v16, v3, v14
	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v16, v16
	vfmul.vf	v15, v15, fa5
	vfmul.vv	v15, v15, v16
	vfadd.vv	v10, v10, v15
	add	s0, s0, t3
	vl1re32.v	v15, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v16, v0, v13
	.insn r 11, 2, 51, v16, v1, v13
	.insn r 11, 2, 53, v16, v2, v14
	.insn r 11, 2, 51, v16, v3, v14
	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v13, v16
	vfmul.vf	v14, v15, fa5
	vfmul.vv	v13, v14, v13
	vfadd.vv	v9, v9, v13
	addi	s2, s2, -1
	addi	t4, t4, 80
	addi	t6, t6, 4
	addi	t5, t5, 34
	bnez	s2, .LBB2_15
# %bb.16:                               #   in Loop: Header=BB2_14 Depth=1
	slli	s1, a7, 2
	add	s0, a4, s1
	vs1r.v	v12, (s0)
	addi	s1, s0, 16
	vs1r.v	v11, (s1)
	addi	s1, s0, 32
	vs1r.v	v10, (s1)
	addi	s1, s0, 48
	vs1r.v	v9, (s1)
	addi	s0, a6, 16
	addi	a7, a7, 16
	bgeu	a0, s0, .LBB2_14
	j	.LBB2_21
.LBB2_17:
	li	a5, 16
	bgeu	a0, a5, .LBB2_19
.LBB2_18:
	li	a6, 0
	j	.LBB2_21
.LBB2_19:
	li	s0, 0
	vsetivli	zero, 16, e32, m4, ta, ma
	vmv.v.i	v8, 0
	mv	a5, a4
.LBB2_20:                               # =>This Inner Loop Header: Depth=1
	vs4r.v	v8, (a5)
	addi	a6, s0, 16
	addi	s1, s0, 32
	addi	a5, a5, 64
	mv	s0, a6
	bgeu	a0, s1, .LBB2_20
.LBB2_21:
	bgeu	a6, a0, .LBB2_23
# %bb.22:
	sub	a0, a0, a6
	srli	a5, a6, 2
	li	s1, 80
	mul	s1, a1, s1
	mul	a5, a5, s1
	add	a2, a2, a5
	slli	a6, a6, 2
	add	a4, a4, a6
	ld	s0, 24(sp)                      # 8-byte Folded Reload
	ld	s1, 16(sp)                      # 8-byte Folded Reload
	ld	s2, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 32
	tail	project48
.LBB2_23:
	ld	s0, 24(sp)                      # 8-byte Folded Reload
	ld	s1, 16(sp)                      # 8-byte Folded Reload
	ld	s2, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 32
	ret
.Lfunc_end2:
	.size	reuse48, .Lfunc_end2-reuse48
                                        # -- End function
	.option	pop
	.option	push
	.option	arch, +zifencei
	.globl	pair48                          # -- Begin function pair48
	.p2align	1
	.type	pair48,@function
pair48:                                 # @pair48
# %bb.0:
	addi	sp, sp, -80
	sd	ra, 72(sp)                      # 8-byte Folded Spill
	sd	s0, 64(sp)                      # 8-byte Folded Spill
	sd	s1, 56(sp)                      # 8-byte Folded Spill
	sd	s2, 48(sp)                      # 8-byte Folded Spill
	sd	s3, 40(sp)                      # 8-byte Folded Spill
	sd	s4, 32(sp)                      # 8-byte Folded Spill
	sd	s5, 24(sp)                      # 8-byte Folded Spill
	sd	s6, 16(sp)                      # 8-byte Folded Spill
	sd	s7, 8(sp)                       # 8-byte Folded Spill
	mv	s3, a6
	mv	s2, a4
	beqz	a1, .LBB3_25
# %bb.1:                                # %.preheader2
	addi	a4, a7, 40
	lui	s1, 210944
	fmv.w.x	fa5, s1
	lui	t0, 524288
	lui	a6, 229376
	li	t1, 31
	mv	t6, s2
	mv	s0, a3
	mv	t2, a1
	j	.LBB3_5
.LBB3_2:                                #   in Loop: Header=BB3_5 Depth=1
	lui	t5, 522240
.LBB3_3:                                #   in Loop: Header=BB3_5 Depth=1
	and	t3, t3, t0
	slli	t4, t4, 13
	or	s1, t5, t4
	or	s1, t3, s1
	fmv.w.x	fa4, s1
.LBB3_4:                                #   in Loop: Header=BB3_5 Depth=1
	fsw	fa4, 28(a4)
	lbu	t4, 3(s0)
	lbu	t3, 2(s0)
	lbu	t5, 4(s0)
	lbu	s1, 5(s0)
	slli	t4, t4, 8
	or	t3, t4, t3
	slli	t5, t5, 16
	slli	s1, s1, 24
	or	s1, s1, t5
	or	t3, s1, t3
	lbu	t5, 7(s0)
	lbu	t4, 6(s0)
	lbu	s4, 8(s0)
	lbu	s1, 9(s0)
	slli	t5, t5, 8
	or	t4, t5, t4
	slli	s4, s4, 16
	slli	s1, s1, 24
	or	s1, s1, s4
	or	s1, s1, t4
	sw	s1, -36(a4)
	sw	t3, -40(a4)
	lbu	t3, 3(t6)
	lbu	t4, 2(t6)
	lbu	t5, 5(t6)
	lbu	s4, 4(t6)
	lbu	s1, 8(t6)
	lbu	s5, 9(t6)
	lbu	s6, 6(t6)
	lbu	s7, 7(t6)
	sb	s1, -26(a4)
	sb	s5, -25(a4)
	sb	s6, -28(a4)
	sb	s7, -27(a4)
	sb	s4, -30(a4)
	sb	t5, -29(a4)
	sb	t4, -32(a4)
	sb	t3, -31(a4)
	lbu	t4, 11(s0)
	lbu	t3, 10(s0)
	lbu	t5, 12(s0)
	lbu	s1, 13(s0)
	slli	t4, t4, 8
	or	t3, t4, t3
	slli	t5, t5, 16
	slli	s1, s1, 24
	or	s1, s1, t5
	or	t3, s1, t3
	lbu	t5, 15(s0)
	lbu	t4, 14(s0)
	lbu	s4, 16(s0)
	lbu	s1, 17(s0)
	slli	t5, t5, 8
	or	t4, t5, t4
	slli	s4, s4, 16
	slli	s1, s1, 24
	or	s1, s1, s4
	or	s1, s1, t4
	sw	s1, -20(a4)
	sw	t3, -24(a4)
	lbu	t3, 11(t6)
	lbu	t4, 10(t6)
	lbu	t5, 13(t6)
	lbu	s4, 12(t6)
	lbu	s1, 16(t6)
	lbu	s5, 17(t6)
	lbu	s6, 14(t6)
	lbu	s7, 15(t6)
	sb	s1, -10(a4)
	sb	s5, -9(a4)
	sb	s6, -12(a4)
	sb	s7, -11(a4)
	sb	s4, -14(a4)
	sb	t5, -13(a4)
	sb	t4, -16(a4)
	sb	t3, -15(a4)
	lbu	t4, 19(s0)
	lbu	t3, 18(s0)
	lbu	t5, 20(s0)
	lbu	s1, 21(s0)
	slli	t4, t4, 8
	or	t3, t4, t3
	slli	t5, t5, 16
	slli	s1, s1, 24
	or	s1, s1, t5
	or	t3, s1, t3
	lbu	t5, 23(s0)
	lbu	t4, 22(s0)
	lbu	s4, 24(s0)
	lbu	s1, 25(s0)
	slli	t5, t5, 8
	or	t4, t5, t4
	slli	s4, s4, 16
	slli	s1, s1, 24
	or	s1, s1, s4
	or	s1, s1, t4
	sw	s1, -4(a4)
	sw	t3, -8(a4)
	lbu	t3, 19(t6)
	lbu	t4, 18(t6)
	lbu	t5, 21(t6)
	lbu	s4, 20(t6)
	lbu	s1, 24(t6)
	lbu	s5, 25(t6)
	lbu	s6, 22(t6)
	lbu	s7, 23(t6)
	sb	s1, 6(a4)
	sb	s5, 7(a4)
	sb	s6, 4(a4)
	sb	s7, 5(a4)
	sb	s4, 2(a4)
	sb	t5, 3(a4)
	sb	t4, 0(a4)
	sb	t3, 1(a4)
	lbu	t4, 27(s0)
	lbu	t3, 26(s0)
	lbu	t5, 28(s0)
	lbu	s1, 29(s0)
	slli	t4, t4, 8
	or	t3, t4, t3
	slli	t5, t5, 16
	slli	s1, s1, 24
	or	s1, s1, t5
	or	t3, s1, t3
	lbu	t5, 31(s0)
	lbu	t4, 30(s0)
	lbu	s4, 32(s0)
	lbu	s1, 33(s0)
	slli	t5, t5, 8
	or	t4, t5, t4
	slli	s4, s4, 16
	slli	s1, s1, 24
	or	s1, s1, s4
	or	s1, s1, t4
	sw	s1, 12(a4)
	sw	t3, 8(a4)
	lbu	t3, 27(t6)
	lbu	t4, 26(t6)
	lbu	t5, 29(t6)
	lbu	s4, 28(t6)
	lbu	s1, 32(t6)
	lbu	s5, 33(t6)
	lbu	s6, 30(t6)
	lbu	s7, 31(t6)
	sb	s1, 22(a4)
	sb	s5, 23(a4)
	sb	s6, 20(a4)
	sb	s7, 21(a4)
	sb	s4, 18(a4)
	sb	t5, 19(a4)
	sb	t4, 16(a4)
	sb	t3, 17(a4)
	addi	t2, t2, -1
	addi	a4, a4, 72
	addi	s0, s0, 34
	addi	t6, t6, 34
	beqz	t2, .LBB3_19
.LBB3_5:                                # =>This Inner Loop Header: Depth=1
	lbu	t4, 1(s0)
	lbu	t3, 0(s0)
	slli	s1, t4, 8
	or	s4, s1, t3
	slli	s1, s4, 48
	srai	t3, s1, 48
	slli	t4, t4, 57
	srli	t5, t4, 59
	andi	t4, s4, 1023
	beqz	t5, .LBB3_8
# %bb.6:                                #   in Loop: Header=BB3_5 Depth=1
	bne	t5, t1, .LBB3_11
# %bb.7:                                #   in Loop: Header=BB3_5 Depth=1
	lui	t5, 522240
	j	.LBB3_12
.LBB3_8:                                #   in Loop: Header=BB3_5 Depth=1
	fcvt.s.wu	fa4, t4
	bgez	t3, .LBB3_10
# %bb.9:                                #   in Loop: Header=BB3_5 Depth=1
	fneg.s	fa4, fa4
.LBB3_10:                               #   in Loop: Header=BB3_5 Depth=1
	fmul.s	fa4, fa4, fa5
	j	.LBB3_13
.LBB3_11:                               #   in Loop: Header=BB3_5 Depth=1
	slli	t5, t5, 23
	add	t5, t5, a6
.LBB3_12:                               #   in Loop: Header=BB3_5 Depth=1
	and	t3, t3, t0
	slli	t4, t4, 13
	or	s1, t5, t4
	or	s1, t3, s1
	fmv.w.x	fa4, s1
.LBB3_13:                               #   in Loop: Header=BB3_5 Depth=1
	fsw	fa4, 24(a4)
	lbu	t4, 1(t6)
	lbu	t3, 0(t6)
	slli	s1, t4, 8
	or	s4, s1, t3
	slli	s1, s4, 48
	srai	t3, s1, 48
	slli	t4, t4, 57
	srli	t5, t4, 59
	andi	t4, s4, 1023
	beqz	t5, .LBB3_16
# %bb.14:                               #   in Loop: Header=BB3_5 Depth=1
	beq	t5, t1, .LBB3_2
# %bb.15:                               #   in Loop: Header=BB3_5 Depth=1
	slli	t5, t5, 23
	add	t5, t5, a6
	j	.LBB3_3
.LBB3_16:                               #   in Loop: Header=BB3_5 Depth=1
	fcvt.s.wu	fa4, t4
	bgez	t3, .LBB3_18
# %bb.17:                               #   in Loop: Header=BB3_5 Depth=1
	fneg.s	fa4, fa4
.LBB3_18:                               #   in Loop: Header=BB3_5 Depth=1
	fmul.s	fa4, fa4, fa5
	j	.LBB3_4
.LBB3_19:
	li	a4, 32
	bltu	a0, a4, .LBB3_26
# %bb.20:
	beqz	a1, .LBB3_27
# %bb.21:                               # %.preheader
	li	t1, 0
	addi	a6, a2, 64
	li	a4, 80
	mul	t0, a1, a4
	addi	a7, a7, 48
	addi	t5, t0, 64
	li	a4, 32
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	lui	t3, 1048568
	lui	t4, 8
.LBB3_22:                               # =>This Loop Header: Depth=1
                                        #     Child Loop BB3_23 Depth 2
	mv	t2, a4
	srli	a4, t1, 2
	mul	s1, t0, a4
	add	s1, s1, a6
	mv	a4, a7
	mv	t6, a1
	vmv1r.v	v9, v8
	vmv1r.v	v11, v8
	vmv1r.v	v13, v8
	vmv1r.v	v15, v8
	vmv1r.v	v17, v8
	vmv1r.v	v19, v8
	vmv1r.v	v21, v8
	vmv1r.v	v23, v8
	vmv1r.v	v10, v8
	vmv1r.v	v12, v8
	vmv1r.v	v14, v8
	vmv1r.v	v16, v8
	vmv1r.v	v18, v8
	vmv1r.v	v20, v8
	vmv1r.v	v22, v8
	vmv1r.v	v24, v8
.LBB3_23:                               #   Parent Loop BB3_22 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addi	s0, a4, -48
	vl1r.v	v25, (s0)
	addi	s0, a4, -32
	vl1r.v	v26, (s0)
	addi	s0, a4, -16
	vl1r.v	v27, (s0)
	vl1r.v	v28, (a4)
	flw	fa4, 16(a4)
	flw	fa5, 20(a4)
	vl1re32.v	v29, (s1)
	addi	s0, s1, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v23, v23, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v24, v24, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v21, v21, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v22, v22, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v19, v19, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v20, v20, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v17, v17, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v18, v18, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v15, v15, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v16, v16, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v13, v13, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v14, v14, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v2, v30
	vmseq.vx	v0, v2, t3
	vmerge.vxm	v30, v2, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v0, v30, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v30, v30
	vfmul.vf	v31, v29, fa4
	vfmul.vv	v30, v31, v30
	vfadd.vv	v11, v11, v30
	vfcvt.f.x.v	v30, v0
	vfmul.vf	v29, v29, fa5
	vfmul.vv	v29, v29, v30
	vfadd.vv	v12, v12, v29
	add	s0, s0, t5
	vl1re32.v	v29, (s0)
	addi	s0, s0, -64
	#APP
	vl4r.v	v0, (s0)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 55, v30, v0, v25
	.insn r 11, 2, 57, v30, v1, v26
	.insn r 11, 2, 57, v30, v2, v27
	.insn r 11, 2, 57, v30, v3, v28
	#NO_APP
	vsetivli	zero, 8, e32, m2, ta, ma
	vsext.vf2	v26, v30
	vmseq.vx	v0, v26, t3
	vmerge.vxm	v26, v26, t4, v0
	vsetivli	zero, 4, e32, m2, ta, ma
	vslidedown.vi	v30, v26, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v25, v26
	vfmul.vf	v26, v29, fa4
	vfmul.vv	v25, v26, v25
	vfadd.vv	v9, v9, v25
	vfcvt.f.x.v	v25, v30
	vfmul.vf	v26, v29, fa5
	vfmul.vv	v25, v26, v25
	vfadd.vv	v10, v10, v25
	addi	t6, t6, -1
	addi	s1, s1, 80
	addi	a4, a4, 72
	bnez	t6, .LBB3_23
# %bb.24:                               #   in Loop: Header=BB3_22 Depth=1
	slli	a4, t1, 2
	add	s1, a5, a4
	add	s0, s3, a4
	vs1r.v	v23, (s1)
	vs1r.v	v24, (s0)
	addi	a4, s1, 16
	vs1r.v	v21, (a4)
	addi	a4, s0, 16
	vs1r.v	v22, (a4)
	addi	a4, s1, 32
	vs1r.v	v19, (a4)
	addi	a4, s0, 32
	vs1r.v	v20, (a4)
	addi	a4, s1, 48
	vs1r.v	v17, (a4)
	addi	a4, s0, 48
	vs1r.v	v18, (a4)
	addi	a4, s1, 64
	vs1r.v	v15, (a4)
	addi	a4, s0, 64
	vs1r.v	v16, (a4)
	addi	a4, s1, 80
	vs1r.v	v13, (a4)
	addi	a4, s0, 80
	vs1r.v	v14, (a4)
	addi	a4, s1, 96
	vs1r.v	v11, (a4)
	addi	a4, s0, 96
	vs1r.v	v12, (a4)
	addi	a4, s1, 112
	vs1r.v	v9, (a4)
	addi	a4, s0, 112
	vs1r.v	v10, (a4)
	addi	a4, t2, 32
	addi	t1, t1, 32
	bgeu	a0, a4, .LBB3_22
	j	.LBB3_29
.LBB3_25:
	li	a4, 32
	bgeu	a0, a4, .LBB3_27
.LBB3_26:
	li	t2, 0
	j	.LBB3_29
.LBB3_27:
	li	a7, 0
	li	a6, 0
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
.LBB3_28:                               # =>This Inner Loop Header: Depth=1
	add	s1, a5, a7
	add	s0, s3, a7
	vs1r.v	v8, (s1)
	vs1r.v	v8, (s0)
	addi	a4, s1, 16
	vs1r.v	v8, (a4)
	addi	a4, s0, 16
	vs1r.v	v8, (a4)
	addi	a4, s1, 32
	vs1r.v	v8, (a4)
	addi	a4, s0, 32
	vs1r.v	v8, (a4)
	addi	a4, s1, 48
	vs1r.v	v8, (a4)
	addi	a4, s0, 48
	vs1r.v	v8, (a4)
	addi	a4, s1, 64
	vs1r.v	v8, (a4)
	addi	a4, s0, 64
	vs1r.v	v8, (a4)
	addi	a4, s1, 80
	vs1r.v	v8, (a4)
	addi	a4, s0, 80
	vs1r.v	v8, (a4)
	addi	a4, s1, 96
	vs1r.v	v8, (a4)
	addi	a4, s0, 96
	vs1r.v	v8, (a4)
	addi	a4, s1, 112
	vs1r.v	v8, (a4)
	addi	a4, s0, 112
	vs1r.v	v8, (a4)
	addi	t2, a6, 32
	addi	a4, a6, 64
	addi	a7, a7, 128
	mv	a6, t2
	bgeu	a0, a4, .LBB3_28
.LBB3_29:
	bgeu	t2, a0, .LBB3_31
# %bb.30:
	sub	s4, a0, t2
	srli	a0, t2, 2
	li	a4, 80
	mul	a4, a1, a4
	mul	s1, a0, a4
	add	s5, a2, s1
	slli	s1, t2, 2
	add	a4, a5, s1
	mv	a0, s4
	mv	s0, a1
	mv	a2, s5
	call	project48
	add	a4, s3, s1
	mv	a0, s4
	mv	a1, s0
	mv	a2, s5
	mv	a3, s2
	ld	ra, 72(sp)                      # 8-byte Folded Reload
	ld	s0, 64(sp)                      # 8-byte Folded Reload
	ld	s1, 56(sp)                      # 8-byte Folded Reload
	ld	s2, 48(sp)                      # 8-byte Folded Reload
	ld	s3, 40(sp)                      # 8-byte Folded Reload
	ld	s4, 32(sp)                      # 8-byte Folded Reload
	ld	s5, 24(sp)                      # 8-byte Folded Reload
	ld	s6, 16(sp)                      # 8-byte Folded Reload
	ld	s7, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 80
	tail	project48
.LBB3_31:
	ld	ra, 72(sp)                      # 8-byte Folded Reload
	ld	s0, 64(sp)                      # 8-byte Folded Reload
	ld	s1, 56(sp)                      # 8-byte Folded Reload
	ld	s2, 48(sp)                      # 8-byte Folded Reload
	ld	s3, 40(sp)                      # 8-byte Folded Reload
	ld	s4, 32(sp)                      # 8-byte Folded Reload
	ld	s5, 24(sp)                      # 8-byte Folded Reload
	ld	s6, 16(sp)                      # 8-byte Folded Reload
	ld	s7, 8(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 80
	ret
.Lfunc_end3:
	.size	pair48, .Lfunc_end3-pair48
                                        # -- End function
	.option	pop
	.ident	"Ubuntu clang version 18.1.3 (1ubuntu1)"
	.section	".note.GNU-stack","",@progbits
