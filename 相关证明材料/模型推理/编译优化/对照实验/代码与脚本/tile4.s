	.text
	.attribute	4, 16
	.attribute	5, "rv64i2p1_m2p0_a2p1_f2p2_d2p2_c2p0_v1p0_zicsr2p0_zve32f1p0_zve32x1p0_zve64d1p0_zve64f1p0_zve64x1p0_zvl128b1p0_zvl32b1p0_zvl64b1p0"
	.file	"project48.c"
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
	addi	sp, sp, -16
	sd	s0, 8(sp)                       # 8-byte Folded Spill
	sd	s1, 0(sp)                       # 8-byte Folded Spill
	beqz	a1, .LBB2_17
# %bb.1:
	lui	a6, 210944
	fmv.w.x	fa5, a6
	lui	a6, 524288
	lui	a7, 229376
	li	t0, 31
	mv	t1, a3
	mv	t2, a5
	mv	t3, a1
	j	.LBB2_5
.LBB2_2:                                #   in Loop: Header=BB2_5 Depth=1
	lui	t6, 522240
.LBB2_3:                                #   in Loop: Header=BB2_5 Depth=1
	and	s1, t4, a6
	slli	t5, t5, 13
	or	s0, t6, t5
	or	s0, s0, s1
	fmv.w.x	fa4, s0
.LBB2_4:                                #   in Loop: Header=BB2_5 Depth=1
	fsw	fa4, 0(t2)
	addi	t3, t3, -1
	addi	t2, t2, 4
	addi	t1, t1, 34
	beqz	t3, .LBB2_11
.LBB2_5:                                # =>This Inner Loop Header: Depth=1
	lbu	t5, 1(t1)
	lbu	t4, 0(t1)
	slli	s0, t5, 8
	or	s1, s0, t4
	slli	s0, s1, 48
	srai	t4, s0, 48
	slli	t5, t5, 57
	srli	t6, t5, 59
	andi	t5, s1, 1023
	beqz	t6, .LBB2_8
# %bb.6:                                #   in Loop: Header=BB2_5 Depth=1
	beq	t6, t0, .LBB2_2
# %bb.7:                                #   in Loop: Header=BB2_5 Depth=1
	slli	t6, t6, 23
	add	t6, t6, a7
	j	.LBB2_3
.LBB2_8:                                #   in Loop: Header=BB2_5 Depth=1
	fcvt.s.wu	fa4, t5
	bgez	t4, .LBB2_10
# %bb.9:                                #   in Loop: Header=BB2_5 Depth=1
	fneg.s	fa4, fa4
.LBB2_10:                               #   in Loop: Header=BB2_5 Depth=1
	fmul.s	fa4, fa4, fa5
	j	.LBB2_4
.LBB2_11:
	li	a6, 4
	bltu	a0, a6, .LBB2_18
# %bb.12:
	beqz	a1, .LBB2_19
# %bb.13:                               # %.preheader
	li	t2, 0
	li	a6, 80
	mul	a7, a1, a6
	addi	t0, a3, 2
	li	t3, 4
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	mv	t1, a2
.LBB2_14:                               # =>This Loop Header: Depth=1
                                        #     Child Loop BB2_15 Depth 2
	mv	a6, t3
	mv	t3, t0
	mv	t4, a5
	mv	t5, t1
	mv	t6, a1
	vmv1r.v	v9, v8
.LBB2_15:                               #   Parent Loop BB2_14 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	flw	fa5, 0(t4)
	addi	s0, t5, 64
	vl1re32.v	v10, (s0)
	#APP
	vl4r.v	v0, (t5)
	vl2r.v	v4, (t3)
	vsetivli	zero, 16, e8, m1, ta, ma
	.insn r 11, 2, 49, v11, v0, v4
	.insn r 11, 2, 51, v11, v1, v4
	.insn r 11, 2, 53, v11, v2, v5
	.insn r 11, 2, 51, v11, v3, v5
	#NO_APP
	vsetivli	zero, 4, e32, m1, ta, ma
	vfcvt.f.x.v	v11, v11
	vfmul.vf	v10, v10, fa5
	vfmul.vv	v10, v10, v11
	vfadd.vv	v9, v9, v10
	addi	t6, t6, -1
	addi	t5, t5, 80
	addi	t4, t4, 4
	addi	t3, t3, 34
	bnez	t6, .LBB2_15
# %bb.16:                               #   in Loop: Header=BB2_14 Depth=1
	slli	t2, t2, 2
	add	t2, t2, a4
	vs1r.v	v9, (t2)
	addi	t3, a6, 4
	add	t1, t1, a7
	mv	t2, a6
	bgeu	a0, t3, .LBB2_14
	j	.LBB2_21
.LBB2_17:
	li	a5, 4
	bgeu	a0, a5, .LBB2_19
.LBB2_18:
	li	a6, 0
	j	.LBB2_21
.LBB2_19:
	li	a7, 0
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	mv	a5, a4
.LBB2_20:                               # =>This Inner Loop Header: Depth=1
	vs1r.v	v8, (a5)
	addi	a6, a7, 4
	addi	s1, a7, 8
	addi	a5, a5, 16
	mv	a7, a6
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
	ld	s0, 8(sp)                       # 8-byte Folded Reload
	ld	s1, 0(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 16
	tail	project48
.LBB2_23:
	ld	s0, 8(sp)                       # 8-byte Folded Reload
	ld	s1, 0(sp)                       # 8-byte Folded Reload
	addi	sp, sp, 16
	ret
.Lfunc_end2:
	.size	reuse48, .Lfunc_end2-reuse48
                                        # -- End function
	.option	pop
	.ident	"Ubuntu clang version 18.1.3 (1ubuntu1)"
	.section	".note.GNU-stack","",@progbits
