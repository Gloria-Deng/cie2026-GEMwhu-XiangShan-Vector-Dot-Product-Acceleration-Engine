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
	addi	sp, sp, -992
	beqz	a1, .LBB1_18
# %bb.2:                                # %.preheader5
	li	t4, 0
	addi	t2, a2, 64
	li	a2, 80
	mul	a6, a1, a2
	addi	t0, a3, 18
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.i	v8, 0
	addi	a2, sp, 16
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	lui	a2, 12320
	addi	a2, a2, 256
	vmv.v.x	v8, a2
	addi	a2, sp, 192
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	lui	a2, 28768
	addi	a2, a2, 1284
	vmv.v.x	v8, a2
	addi	a2, sp, 176
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	vsetivli	zero, 8, e16, m1, ta, ma
	vid.v	v8
	vsll.vi	v8, v8, 2
	vadd.vi	v9, v8, -8
	addi	a2, sp, 144
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	vmv.v.i	v0, 12
	vadd.vi	v9, v8, 1
	addi	a2, sp, 112
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	vadd.vi	v9, v8, -7
	addi	a2, sp, 128
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	vadd.vi	v9, v8, 2
	addi	a2, sp, 96
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	vadd.vi	v9, v8, -6
	addi	a2, sp, 64
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	vadd.vi	v9, v8, 3
	addi	a2, sp, 80
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	addi	a2, sp, 160
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	vadd.vi	v3, v8, -5
	lui	a2, 45217
	addi	a2, a2, -1784
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.x	v8, a2
	addi	a2, sp, 48
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	lui	a2, 61665
	addi	a2, a2, -756
	vmv.v.x	v8, a2
	addi	a2, sp, 32
	vs1r.v	v8, (a2)                        # Unknown-size Folded Spill
	lui	a2, 210944
	fmv.w.x	fa5, a2
	li	a7, 3
	lui	t6, 524288
	lui	t1, 229376
	li	s2, 31
	mv	t3, a4
	mv	t5, a0
	j	.LBB1_5
.LBB1_3:                                #   in Loop: Header=BB1_5 Depth=1
	slli	a2, t4, 2
	add	a2, a2, a4
	vs1r.v	v9, (a2)
.LBB1_4:                                #   in Loop: Header=BB1_5 Depth=1
	addi	t4, t4, 4
	addi	t5, t5, -4
	add	t2, t2, a6
	addi	t3, t3, 16
	bgeu	t4, a0, .LBB1_24
.LBB1_5:                                # =>This Loop Header: Depth=1
                                        #     Child Loop BB1_9 Depth 2
                                        #     Child Loop BB1_17 Depth 2
	seqz	s3, t5
	add	s3, s3, t5
	mv	s5, t0
	mv	s0, t2
	mv	s4, a1
	addi	a2, sp, 16
	vl1r.v	v9, (a2)                        # Unknown-size Folded Reload
	j	.LBB1_9
.LBB1_6:                                #   in Loop: Header=BB1_9 Depth=2
	lui	s1, 522240
.LBB1_7:                                #   in Loop: Header=BB1_9 Depth=2
	and	a2, a3, t6
	slli	a5, a5, 13
	or	a5, a5, s1
	or	a2, a2, a5
	fmv.w.x	fa4, a2
.LBB1_8:                                #   in Loop: Header=BB1_9 Depth=2
	vl1re32.v	v9, (s0)
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	a2, sp, 944
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	addi	a2, sp, 912
	vl2r.v	v18, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v16, v18
	addi	a2, sp, 880
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 848
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 784
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 816
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 752
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 720
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 656
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 688
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 624
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 592
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 528
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 560
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 496
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 464
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 400
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 432
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 368
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 336
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 272
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 304
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 240
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	addi	a2, sp, 208
	vl2r.v	v16, (a2)                       # Unknown-size Folded Reload
	vadd.vv	v11, v11, v16
	vadd.vv	v11, v11, v20
	vadd.vv	v11, v11, v4
	vadd.vv	v11, v11, v6
	vadd.vv	v10, v11, v10
	vadd.vv	v10, v10, v12
	vadd.vv	v8, v10, v8
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v22
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa4
	vfmul.vv	v8, v9, v8
	addi	a2, sp, 976
	vl1r.v	v9, (a2)                        # Unknown-size Folded Reload
	vfadd.vv	v9, v9, v8
	addi	s4, s4, -1
	addi	s0, s0, 80
	addi	s5, s5, 34
	beqz	s4, .LBB1_15
.LBB1_9:                                #   Parent Loop BB1_5 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addi	a2, sp, 976
	vs1r.v	v9, (a2)                        # Unknown-size Folded Spill
	addi	a2, s0, -64
	addi	a5, s5, -16
	vl1r.v	v8, (a5)
	vl1r.v	v1, (s5)
	vsetivli	zero, 16, e8, m1, ta, ma
	vl1r.v	v9, (a2)
	addi	a2, sp, 192
	vl1r.v	v20, (a2)                       # Unknown-size Folded Reload
	vrgather.vv	v10, v8, v20
	addi	a2, sp, 176
	vl1r.v	v21, (a2)                       # Unknown-size Folded Reload
	vrgather.vv	v11, v8, v21
	vand.vi	v12, v9, 15
	vadd.vi	v12, v12, -8
	vsrl.vi	v9, v9, 4
	vadd.vi	v9, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v16, v10
	vsext.vf2	v18, v12
	vwmul.vv	v12, v18, v16
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	a2, sp, 160
	vl1r.v	v22, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	addi	a2, sp, 144
	vl1r.v	v28, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v16, v28, v0.t
	addi	a2, sp, 944
	vs2r.v	v24, (a2)                       # Unknown-size Folded Spill
	addi	a2, sp, 112
	vl1r.v	v23, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v23
	addi	a2, sp, 128
	vl1r.v	v29, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v16, v29, v0.t
	addi	a2, sp, 912
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	addi	a2, sp, 96
	vl1r.v	v30, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v30
	addi	a2, sp, 64
	vl1r.v	v2, (a2)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v16, v2, v0.t
	addi	a2, sp, 880
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	addi	a2, sp, 80
	vl1r.v	v31, (a2)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v31
	vrgatherei16.vv	v14, v16, v3, v0.t
	addi	a2, sp, 848
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v16, v11
	vsext.vf2	v10, v9
	vwmul.vv	v12, v10, v16
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v10, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v16, v28, v0.t
	addi	a2, sp, 816
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v23
	vrgatherei16.vv	v10, v16, v29, v0.t
	addi	a2, sp, 784
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v30
	vrgatherei16.vv	v10, v16, v2, v0.t
	addi	a2, sp, 752
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v31
	vrgatherei16.vv	v10, v16, v3, v0.t
	addi	a2, sp, 720
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	addi	a2, s0, -48
	vsetivli	zero, 16, e8, m1, ta, ma
	vl1r.v	v9, (a2)
	addi	a2, sp, 48
	vl1r.v	v24, (a2)                       # Unknown-size Folded Reload
	vrgather.vv	v10, v8, v24
	addi	a2, sp, 32
	vl1r.v	v25, (a2)                       # Unknown-size Folded Reload
	vrgather.vv	v16, v8, v25
	vand.vi	v8, v9, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v9, 4
	vadd.vi	v17, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v18, v10
	vsext.vf2	v10, v8
	vwmul.vv	v12, v10, v18
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v23
	vrgatherei16.vv	v14, v12, v30
	vrgatherei16.vv	v26, v12, v31
	vrgatherei16.vv	v18, v8, v28, v0.t
	addi	a2, sp, 688
	vs2r.v	v18, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29, v0.t
	addi	a2, sp, 656
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v2, v0.t
	addi	a2, sp, 624
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v3, v0.t
	addi	a2, sp, 592
	vs2r.v	v26, (a2)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	vsext.vf2	v10, v17
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v23
	vrgatherei16.vv	v14, v12, v30
	vrgatherei16.vv	v18, v12, v31
	vrgatherei16.vv	v16, v8, v28, v0.t
	addi	a2, sp, 560
	vs2r.v	v16, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29, v0.t
	addi	a2, sp, 528
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v2, v0.t
	addi	a2, sp, 496
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v3, v0.t
	addi	a2, sp, 464
	vs2r.v	v18, (a2)                       # Unknown-size Folded Spill
	addi	a2, s0, -32
	vsetivli	zero, 16, e8, m1, ta, ma
	vl1r.v	v8, (a2)
	vand.vi	v9, v8, 15
	vadd.vi	v9, v9, -8
	vsrl.vi	v8, v8, 4
	vadd.vi	v16, v8, -8
	vrgather.vv	v8, v1, v20
	vrgather.vv	v17, v1, v21
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	vsext.vf2	v18, v9
	vwmul.vv	v12, v18, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v23
	vrgatherei16.vv	v14, v12, v30
	vrgatherei16.vv	v20, v12, v31
	vrgatherei16.vv	v18, v8, v28, v0.t
	addi	a2, sp, 432
	vs2r.v	v18, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29, v0.t
	addi	a2, sp, 400
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v2, v0.t
	addi	a2, sp, 368
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v20, v8, v3, v0.t
	addi	a2, sp, 336
	vs2r.v	v20, (a2)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v17
	vsext.vf2	v10, v16
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v23
	vrgatherei16.vv	v14, v12, v30
	vrgatherei16.vv	v18, v12, v31
	vrgatherei16.vv	v16, v8, v28, v0.t
	addi	a2, sp, 304
	vs2r.v	v16, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29, v0.t
	addi	a2, sp, 272
	vs2r.v	v10, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v2, v0.t
	addi	a2, sp, 240
	vs2r.v	v14, (a2)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v3, v0.t
	addi	a2, sp, 208
	vs2r.v	v18, (a2)                       # Unknown-size Folded Spill
	addi	a2, s0, -16
	vsetivli	zero, 16, e8, m1, ta, ma
	vl1r.v	v8, (a2)
	vrgather.vv	v9, v1, v24
	vrgather.vv	v16, v1, v25
	vand.vi	v10, v8, 15
	vadd.vi	v10, v10, -8
	vsrl.vi	v8, v8, 4
	vadd.vi	v17, v8, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v18, v9
	vsext.vf2	v8, v10
	vwmul.vv	v12, v8, v18
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v4, v12, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v20, v12, v23
	vrgatherei16.vv	v6, v12, v30
	vrgatherei16.vv	v10, v12, v31
	vrgatherei16.vv	v4, v8, v28, v0.t
	vrgatherei16.vv	v20, v8, v29, v0.t
	vrgatherei16.vv	v6, v8, v2, v0.t
	vrgatherei16.vv	v10, v8, v3, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	vsext.vf2	v12, v17
	vwmul.vv	v24, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v8, v24, v22
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v24, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v12, v24, v23
	vrgatherei16.vv	v14, v24, v30
	vrgatherei16.vv	v22, v24, v31
	vrgatherei16.vv	v8, v16, v28, v0.t
	vrgatherei16.vv	v12, v16, v29, v0.t
	lbu	a5, -17(s5)
	lbu	a2, -18(s5)
	vrgatherei16.vv	v14, v16, v2, v0.t
	vrgatherei16.vv	v22, v16, v3, v0.t
	slli	s1, a5, 8
	or	a2, a2, s1
	slli	a3, a2, 48
	srai	a3, a3, 48
	slli	a5, a5, 57
	srli	s1, a5, 59
	andi	a5, a2, 1023
	beqz	s1, .LBB1_12
# %bb.10:                               #   in Loop: Header=BB1_9 Depth=2
	beq	s1, s2, .LBB1_6
# %bb.11:                               #   in Loop: Header=BB1_9 Depth=2
	slli	s1, s1, 23
	add	s1, s1, t1
	j	.LBB1_7
.LBB1_12:                               #   in Loop: Header=BB1_9 Depth=2
	fcvt.s.wu	fa4, a5
	bgez	a3, .LBB1_14
# %bb.13:                               #   in Loop: Header=BB1_9 Depth=2
	fneg.s	fa4, fa4
.LBB1_14:                               #   in Loop: Header=BB1_9 Depth=2
	fmul.s	fa4, fa4, fa5
	j	.LBB1_8
.LBB1_15:                               #   in Loop: Header=BB1_5 Depth=1
	sub	a2, a0, t4
	bltu	a7, a2, .LBB1_3
# %bb.16:                               # %.preheader3
                                        #   in Loop: Header=BB1_5 Depth=1
	li	a2, 0
	mv	a3, t3
.LBB1_17:                               #   Parent Loop BB1_5 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	vsetivli	zero, 1, e32, m1, ta, ma
	vslidedown.vx	v8, v9, a2
	vse32.v	v8, (a3)
	addi	a2, a2, 1
	addi	a3, a3, 4
	bne	s3, a2, .LBB1_17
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
	addi	sp, sp, 992
	ld	s0, 56(sp)                      # 8-byte Folded Reload
	ld	s1, 48(sp)                      # 8-byte Folded Reload
	ld	s2, 40(sp)                      # 8-byte Folded Reload
	ld	s3, 32(sp)                      # 8-byte Folded Reload
	ld	s4, 24(sp)                      # 8-byte Folded Reload
	ld	s5, 16(sp)                      # 8-byte Folded Reload
	addi	sp, sp, 64
.LBB1_25:
	ret
.Lfunc_end1:
	.size	project48, .Lfunc_end1-project48
                                        # -- End function
	.option	pop
	.ident	"Ubuntu clang version 18.1.3 (1ubuntu1)"
	.section	".note.GNU-stack","",@progbits
