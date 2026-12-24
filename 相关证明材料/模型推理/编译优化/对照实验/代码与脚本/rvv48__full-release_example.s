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
	.option	push
	.option	arch, +zifencei
	.globl	reuse48                         # -- Begin function reuse48
	.p2align	1
	.type	reuse48,@function
reuse48:                                # @reuse48
# %bb.0:
	addi	sp, sp, -64
	sd	s0, 56(sp)                      # 8-byte Folded Spill
	sd	s1, 48(sp)                      # 8-byte Folded Spill
	sd	s2, 40(sp)                      # 8-byte Folded Spill
	addi	sp, sp, -1184
	bnez	a1, .LBB2_1
	j	.LBB2_17
.LBB2_1:
	lui	s1, 210944
	fmv.w.x	fa5, s1
	lui	a7, 524288
	lui	a6, 229376
	li	t0, 31
	mv	t6, a3
	mv	t1, a5
	mv	t5, a1
	j	.LBB2_5
.LBB2_2:                                #   in Loop: Header=BB2_5 Depth=1
	lui	t4, 522240
.LBB2_3:                                #   in Loop: Header=BB2_5 Depth=1
	and	s1, t2, a7
	slli	t3, t3, 13
	or	s0, t4, t3
	or	s0, s0, s1
	fmv.w.x	fa4, s0
.LBB2_4:                                #   in Loop: Header=BB2_5 Depth=1
	fsw	fa4, 0(t1)
	addi	t5, t5, -1
	addi	t1, t1, 4
	addi	t6, t6, 34
	beqz	t5, .LBB2_11
.LBB2_5:                                # =>This Inner Loop Header: Depth=1
	lbu	t3, 1(t6)
	lbu	t2, 0(t6)
	slli	s0, t3, 8
	or	s1, s0, t2
	slli	s0, s1, 48
	srai	t2, s0, 48
	slli	t3, t3, 57
	srli	s0, t3, 59
	andi	t3, s1, 1023
	beqz	s0, .LBB2_8
# %bb.6:                                #   in Loop: Header=BB2_5 Depth=1
	beq	s0, t0, .LBB2_2
# %bb.7:                                #   in Loop: Header=BB2_5 Depth=1
	slli	t4, s0, 23
	add	t4, t4, a6
	j	.LBB2_3
.LBB2_8:                                #   in Loop: Header=BB2_5 Depth=1
	fcvt.s.wu	fa4, t3
	bgez	t2, .LBB2_10
# %bb.9:                                #   in Loop: Header=BB2_5 Depth=1
	fneg.s	fa4, fa4
.LBB2_10:                               #   in Loop: Header=BB2_5 Depth=1
	fmul.s	fa4, fa4, fa5
	j	.LBB2_4
.LBB2_11:
	li	s1, 16
	bgeu	a0, s1, .LBB2_12
	j	.LBB2_18
.LBB2_12:
	bnez	a1, .LBB2_13
	j	.LBB2_19
.LBB2_13:                               # %.preheader
	li	t2, 0
	addi	a6, a2, 64
	li	s1, 320
	mul	a7, a1, s1
	addi	t0, a3, 18
	li	s1, 80
	mul	t1, a1, s1
	addi	t1, t1, 16
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	s1, 12320
	addi	s1, s1, 256
	vmv.v.x	v15, s1
	lui	s1, 28768
	addi	s1, s1, 1284
	vmv.v.x	v16, s1
	lui	s1, 45217
	addi	s1, s1, -1784
	vmv.v.x	v17, s1
	lui	s1, 61665
	addi	s1, s1, -756
	vmv.v.x	v18, s1
	li	s1, 16
	vmv.v.i	v8, 0
	addi	t3, sp, 32
	vs1r.v	v8, (t3)                        # Unknown-size Folded Spill
	vsetivli	zero, 8, e16, m1, ta, ma
	vid.v	v8
	vsll.vi	v23, v8, 2
	vadd.vi	v1, v23, -8
	vmv.v.i	v0, 12
	vadd.vi	v25, v23, 1
	vadd.vi	v27, v23, -7
	vadd.vi	v29, v23, 2
	vadd.vi	v31, v23, -6
	vadd.vi	v3, v23, 3
	vadd.vi	v5, v23, -5
	addi	t3, sp, 96
	vs1r.v	v15, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 80
	vs1r.v	v16, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 64
	vs1r.v	v17, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 48
	vs1r.v	v18, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 1184
	vs1r.v	v23, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 1136
	vs1r.v	v27, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 1120
	vs1r.v	v29, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 1152
	vs1r.v	v31, (t3)                       # Unknown-size Folded Spill
	addi	t3, sp, 1168
	vs1r.v	v3, (t3)                        # Unknown-size Folded Spill
	addi	t3, sp, 1104
	vs1r.v	v5, (t3)                        # Unknown-size Folded Spill
.LBB2_14:                               # =>This Loop Header: Depth=1
                                        #     Child Loop BB2_15 Depth 2
	mv	t3, s1
	mv	t4, t0
	mv	t5, a5
	mv	t6, a6
	mv	s2, a1
	addi	s0, sp, 32
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vmv1r.v	v9, v8
	addi	s0, sp, 800
	vs1r.v	v8, (s0)                        # Unknown-size Folded Spill
	addi	s0, sp, 832
	vs1r.v	v8, (s0)                        # Unknown-size Folded Spill
	addi	s0, sp, 816
	vs1r.v	v8, (s0)                        # Unknown-size Folded Spill
.LBB2_15:                               #   Parent Loop BB2_14 Depth=1
                                        # =>  This Inner Loop Header: Depth=2
	addi	s0, sp, 784
	vs1r.v	v9, (s0)                        # Unknown-size Folded Spill
	addi	s1, t4, -16
	vl1r.v	v10, (s1)
	vl1r.v	v11, (t4)
	flw	fa5, 0(t5)
	vsetivli	zero, 16, e8, m1, ta, ma
	vrgather.vv	v13, v10, v15
	vrgather.vv	v14, v10, v16
	vrgather.vv	v9, v10, v17
	vrgather.vv	v8, v10, v18
	vrgather.vv	v12, v11, v15
	vrgather.vv	v4, v11, v16
	addi	s1, t6, -64
	vl1r.v	v10, (s1)
	vrgather.vv	v24, v11, v17
	vrgather.vv	v15, v11, v18
	addi	s0, sp, 592
	vs1r.v	v15, (s0)                       # Unknown-size Folded Spill
	vl1re32.v	v11, (t6)
	addi	s0, sp, 752
	vs1r.v	v11, (s0)                       # Unknown-size Folded Spill
	vand.vi	v11, v10, 15
	vadd.vi	v11, v11, -8
	vsrl.vi	v10, v10, 4
	vadd.vi	v10, v10, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v20, v11
	vsext.vf2	v6, v13
	addi	s0, sp, 1072
	vs2r.v	v6, (s0)                        # Unknown-size Folded Spill
	vwmul.vv	v16, v20, v6
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v6, v16, v23
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v20, v16, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v20, v1, v0.t
	addi	s0, sp, 720
	vs2r.v	v6, (s0)                        # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v16, v25
	vrgatherei16.vv	v18, v20, v27, v0.t
	addi	s0, sp, 688
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v16, v29
	vrgatherei16.vv	v18, v20, v31, v0.t
	addi	s0, sp, 656
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v16, v3
	vrgatherei16.vv	v18, v20, v5, v0.t
	addi	s0, sp, 624
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v16, v10
	vsext.vf2	v10, v14
	addi	s0, sp, 1040
	vs2r.v	v10, (s0)                       # Unknown-size Folded Spill
	vwmul.vv	v20, v16, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v20, v10
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v20, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v20, v25
	vrgatherei16.vv	v18, v20, v29
	vrgatherei16.vv	v22, v20, v3
	vrgatherei16.vv	v14, v16, v1, v0.t
	addi	s0, sp, 560
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v16, v27, v0.t
	addi	s0, sp, 528
	vs2r.v	v10, (s0)                       # Unknown-size Folded Spill
	addi	s1, t6, -48
	vl1r.v	v10, (s1)
	vrgatherei16.vv	v18, v16, v31, v0.t
	addi	s0, sp, 496
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v16, v5, v0.t
	addi	s0, sp, 464
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v11, v10, 15
	vadd.vi	v11, v11, -8
	vsrl.vi	v10, v10, 4
	vadd.vi	v10, v10, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v14, v11
	vsext.vf2	v16, v9
	addi	s0, sp, 1008
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	vwmul.vv	v20, v14, v16
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v9, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v20, v9
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v20, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v20, v25
	vrgatherei16.vv	v22, v20, v29
	vrgatherei16.vv	v6, v20, v3
	vrgatherei16.vv	v14, v16, v1, v0.t
	addi	s0, sp, 432
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v16, v27, v0.t
	addi	s0, sp, 400
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v16, v31, v0.t
	addi	s0, sp, 368
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v6, v16, v5, v0.t
	addi	s0, sp, 336
	vs2r.v	v6, (s0)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v14, v10
	vsext.vf2	v10, v8
	addi	s0, sp, 976
	vs2r.v	v10, (s0)                       # Unknown-size Folded Spill
	vwmul.vv	v16, v14, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v16, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v16, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v16, v25
	vrgatherei16.vv	v18, v16, v29
	vrgatherei16.vv	v20, v16, v3
	vrgatherei16.vv	v14, v8, v1, v0.t
	addi	s0, sp, 304
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v27, v0.t
	addi	s0, sp, 272
	vs2r.v	v10, (s0)                       # Unknown-size Folded Spill
	addi	s1, t6, -32
	vl1r.v	v10, (s1)
	vrgatherei16.vv	v18, v8, v31, v0.t
	addi	s0, sp, 240
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v20, v8, v5, v0.t
	addi	s0, sp, 208
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	vsext.vf2	v8, v12
	addi	s0, sp, 944
	vs2r.v	v8, (s0)                        # Unknown-size Folded Spill
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v25
	vrgatherei16.vv	v20, v12, v29
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v2, v12, v10
	vrgatherei16.vv	v18, v8, v1, v0.t
	addi	s0, sp, 176
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v27, v0.t
	addi	s0, sp, 144
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v20, v8, v31, v0.t
	addi	s0, sp, 112
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v2, v8, v5, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	vsext.vf2	v10, v4
	addi	s0, sp, 912
	vs2r.v	v10, (s0)                       # Unknown-size Folded Spill
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v4, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v12, v25
	vrgatherei16.vv	v30, v12, v29
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v12, v10
	vrgatherei16.vv	v4, v8, v1, v0.t
	vrgatherei16.vv	v6, v8, v27, v0.t
	addi	s1, t6, -16
	vl1r.v	v10, (s1)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v8, v11, v0.t
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v8, v11, v0.t
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	vsext.vf2	v8, v24
	addi	s0, sp, 880
	vs2r.v	v8, (s0)                        # Unknown-size Folded Spill
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v26, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v7, v1
	vmv1r.v	v1, v25
	vrgatherei16.vv	v24, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v26, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v8, v10, v0.t
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v12, v16
	addi	s0, sp, 592
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vsext.vf2	v14, v8
	addi	s0, sp, 848
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1120
	vl1r.v	v16, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v8, v16
	addi	s0, sp, 1168
	vl1r.v	v21, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v8, v21
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 1152
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v12, v8, v0.t
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8, v0.t
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	s0, sp, 720
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	addi	s0, sp, 688
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 656
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 624
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 528
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 560
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 496
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 464
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 400
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 432
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 368
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 336
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 272
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 304
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 240
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 208
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 144
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 176
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 112
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v6
	addi	s0, sp, 800
	vl1r.v	v6, (s0)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	vadd.vv	v8, v8, v30
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v24
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vfcvt.f.x.v	v8, v8
	addi	s0, sp, 752
	vl1r.v	v9, (s0)                        # Unknown-size Folded Reload
	vfmul.vf	v9, v9, fa5
	vfmul.vv	v8, v9, v8
	add	s1, s1, t1
	addi	s0, s1, -64
	vl1r.v	v9, (s0)
	addi	s0, sp, 816
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vfadd.vv	v10, v10, v8
	vs1r.v	v10, (s0)                       # Unknown-size Folded Spill
	vl1re32.v	v8, (s1)
	addi	s0, sp, 752
	vs1r.v	v8, (s0)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v9, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v9, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v12, v8
	addi	s0, sp, 1072
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 720
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 688
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 656
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 624
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 1040
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 592
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 560
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -48
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 528
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 496
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 1008
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 464
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 432
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 400
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 368
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 976
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 336
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 304
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -32
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 272
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 240
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 944
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 208
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 176
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 144
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 112
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 912
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v4, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v12, v10
	vrgatherei16.vv	v4, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v2, v8, v10, v0.t
	addi	s1, s1, -16
	vl1r.v	v10, (s1)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v8, v11, v0.t
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v8, v11, v0.t
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 880
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v26, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v24, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v26, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v8, v10, v0.t
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v12, v16
	addi	s0, sp, 848
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1120
	vl1r.v	v16, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v8, v16
	addi	s0, sp, 1168
	vl1r.v	v21, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v8, v21
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 1152
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v12, v8, v0.t
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8, v0.t
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	s0, sp, 720
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	addi	s0, sp, 688
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 656
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 624
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 560
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 592
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 528
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 496
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 432
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 464
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 400
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 368
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 304
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 336
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 272
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 240
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 176
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 208
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 144
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 112
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v4
	vadd.vv	v8, v8, v30
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v24
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vfcvt.f.x.v	v8, v8
	addi	s0, sp, 752
	vl1r.v	v9, (s0)                        # Unknown-size Folded Reload
	vfmul.vf	v9, v9, fa5
	vfmul.vv	v8, v9, v8
	add	s1, s1, t1
	addi	s0, s1, -64
	vl1r.v	v9, (s0)
	addi	s0, sp, 832
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vfadd.vv	v10, v10, v8
	vs1r.v	v10, (s0)                       # Unknown-size Folded Spill
	vl1re32.v	v8, (s1)
	addi	s0, sp, 752
	vs1r.v	v8, (s0)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v9, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v9, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v12, v8
	addi	s0, sp, 1072
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 720
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 688
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 656
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 624
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 1040
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 592
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 560
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -48
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 528
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 496
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 1008
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 464
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 432
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 400
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 368
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 976
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 336
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 304
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -32
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 272
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 240
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 944
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 208
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 176
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 144
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 112
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 912
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v4, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v12, v10
	vrgatherei16.vv	v4, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v2, v8, v10, v0.t
	addi	s1, s1, -16
	vl1r.v	v10, (s1)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v8, v11, v0.t
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v8, v11, v0.t
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 880
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v26, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v24, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v26, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v8, v10, v0.t
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v12, v16
	addi	s0, sp, 848
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1120
	vl1r.v	v16, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v8, v16
	addi	s0, sp, 1168
	vl1r.v	v21, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v8, v21
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 1152
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v12, v8, v0.t
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8, v0.t
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	s0, sp, 720
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	addi	s0, sp, 688
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 656
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 624
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 560
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 592
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 528
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 496
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 432
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 464
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 400
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 368
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 304
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 336
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 272
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 240
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 176
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 208
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 144
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 112
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v4
	vadd.vv	v8, v8, v30
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v24
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vfcvt.f.x.v	v8, v8
	addi	s0, sp, 752
	vl1r.v	v9, (s0)                        # Unknown-size Folded Reload
	vfmul.vf	v9, v9, fa5
	vfmul.vv	v8, v9, v8
	add	s1, s1, t1
	addi	s0, s1, -64
	vl1r.v	v9, (s0)
	vfadd.vv	v6, v6, v8
	addi	s0, sp, 800
	vs1r.v	v6, (s0)                        # Unknown-size Folded Spill
	vl1re32.v	v6, (s1)
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v9, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v9, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v12, v8
	addi	s0, sp, 1072
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v12, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v12
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v12, v7, v0.t
	addi	s0, sp, 1072
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v8, v1
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 752
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v10, v0.t
	addi	s0, sp, 720
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10
	addi	s0, sp, 1104
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v12, v8, v0.t
	addi	s0, sp, 688
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 1040
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 1040
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 656
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -48
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 624
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 592
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 1008
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 1008
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 560
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 528
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 496
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 976
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v16, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	vrgatherei16.vv	v16, v8, v7, v0.t
	addi	s0, sp, 976
	vs2r.v	v16, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 464
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, s1, -32
	vl1r.v	v10, (s0)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v8, v11, v0.t
	addi	s0, sp, 432
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v11, v0.t
	addi	s0, sp, 400
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 944
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v18, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v12, v10
	vrgatherei16.vv	v18, v8, v7, v0.t
	addi	s0, sp, 944
	vs2r.v	v18, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v14, v8, v10, v0.t
	addi	s0, sp, 368
	vs2r.v	v14, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1152
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v10, v0.t
	addi	s0, sp, 336
	vs2r.v	v20, (s0)                       # Unknown-size Folded Spill
	addi	s0, sp, 1104
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v22, v8, v10, v0.t
	addi	s0, sp, 304
	vs2r.v	v22, (s0)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v8, v16
	addi	s0, sp, 912
	vl2r.v	v10, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v12, v8, v10
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v4, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v1
	addi	s0, sp, 1120
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v12, v10
	addi	s0, sp, 1168
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v12, v10
	vrgatherei16.vv	v4, v8, v7, v0.t
	addi	s0, sp, 1104
	vl1r.v	v5, (s0)                        # Unknown-size Folded Reload
	addi	s0, sp, 1136
	vl1r.v	v10, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v2, v8, v10, v0.t
	addi	s0, sp, 1168
	vl1r.v	v3, (s0)                        # Unknown-size Folded Reload
	addi	s1, s1, -16
	vl1r.v	v10, (s1)
	addi	s0, sp, 1152
	vl1r.v	v11, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v30, v8, v11, v0.t
	vl1r.v	v31, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v28, v8, v5, v0.t
	addi	s0, sp, 1120
	vl1r.v	v29, (s0)                       # Unknown-size Folded Reload
	vsetivli	zero, 16, e8, m1, ta, ma
	vand.vi	v8, v10, 15
	vadd.vi	v8, v8, -8
	vsrl.vi	v9, v10, 4
	vadd.vi	v16, v9, -8
	vsetvli	zero, zero, e16, m2, ta, ma
	vsext.vf2	v10, v8
	addi	s0, sp, 880
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	vwmul.vv	v12, v10, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	addi	s0, sp, 1184
	vl1r.v	v8, (s0)                        # Unknown-size Folded Reload
	vrgatherei16.vv	v26, v12, v8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v24, v12, v1
	vrgatherei16.vv	v22, v12, v29
	vrgatherei16.vv	v20, v12, v3
	vrgatherei16.vv	v26, v8, v7, v0.t
	addi	s0, sp, 1136
	vl1r.v	v27, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v24, v8, v27, v0.t
	vmv1r.v	v25, v1
	vmv1r.v	v1, v7
	vrgatherei16.vv	v22, v8, v31, v0.t
	addi	s0, sp, 1184
	vl1r.v	v23, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v20, v8, v5, v0.t
	vsetivli	zero, 16, e16, m2, ta, ma
	vsext.vf2	v12, v16
	addi	s0, sp, 848
	vl2r.v	v14, (s0)                       # Unknown-size Folded Reload
	vwmul.vv	v8, v12, v14
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v23
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v25
	vrgatherei16.vv	v10, v8, v29
	vrgatherei16.vv	v16, v8, v3
	vrgatherei16.vv	v18, v12, v7, v0.t
	vrgatherei16.vv	v14, v12, v27, v0.t
	addi	s0, sp, 96
	vl1r.v	v15, (s0)                       # Unknown-size Folded Reload
	vrgatherei16.vv	v10, v12, v31, v0.t
	vrgatherei16.vv	v16, v12, v5, v0.t
	addi	s0, sp, 64
	vl1r.v	v17, (s0)                       # Unknown-size Folded Reload
	vsetivli	zero, 4, e32, m1, ta, ma
	addi	s0, sp, 1072
	vl2r.v	v8, (s0)                        # Unknown-size Folded Reload
	addi	s0, sp, 752
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 720
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 688
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 656
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 1040
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 624
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 592
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 560
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 1008
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 528
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 496
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 464
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 976
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 432
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 400
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 368
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 944
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 336
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	addi	s0, sp, 304
	vl2r.v	v12, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v12
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v4
	vadd.vv	v8, v8, v30
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v24
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v18
	addi	s0, sp, 48
	vl1r.v	v18, (s0)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	addi	s0, sp, 80
	vl1r.v	v16, (s0)                       # Unknown-size Folded Reload
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v6, fa5
	vfmul.vv	v8, v9, v8
	addi	s0, sp, 784
	vl1r.v	v9, (s0)                        # Unknown-size Folded Reload
	vfadd.vv	v9, v9, v8
	addi	s2, s2, -1
	addi	t6, t6, 80
	addi	t5, t5, 4
	addi	t4, t4, 34
	beqz	s2, .LBB2_16
	j	.LBB2_15
.LBB2_16:                               #   in Loop: Header=BB2_14 Depth=1
	slli	t2, t2, 2
	add	t2, t2, a4
	addi	t4, sp, 816
	vl1r.v	v8, (t4)                        # Unknown-size Folded Reload
	vs1r.v	v8, (t2)
	addi	s1, t2, 16
	addi	t4, sp, 832
	vl1r.v	v8, (t4)                        # Unknown-size Folded Reload
	vs1r.v	v8, (s1)
	addi	s1, t2, 32
	addi	t4, sp, 800
	vl1r.v	v8, (t4)                        # Unknown-size Folded Reload
	vs1r.v	v8, (s1)
	addi	s1, t2, 48
	vs1r.v	v9, (s1)
	addi	s1, t3, 16
	add	a6, a6, a7
	mv	t2, t3
	bltu	a0, s1, .LBB2_21
	j	.LBB2_14
.LBB2_17:
	li	a5, 16
	bgeu	a0, a5, .LBB2_19
.LBB2_18:
	li	t3, 0
	j	.LBB2_21
.LBB2_19:
	li	s1, 0
	vsetivli	zero, 16, e32, m4, ta, ma
	vmv.v.i	v8, 0
	mv	a5, a4
.LBB2_20:                               # =>This Inner Loop Header: Depth=1
	vs4r.v	v8, (a5)
	addi	t3, s1, 16
	addi	s0, s1, 32
	addi	a5, a5, 64
	mv	s1, t3
	bgeu	a0, s0, .LBB2_20
.LBB2_21:
	bgeu	t3, a0, .LBB2_23
# %bb.22:
	sub	a0, a0, t3
	srli	a5, t3, 2
	li	s1, 80
	mul	s1, a1, s1
	mul	a5, a5, s1
	add	a2, a2, a5
	slli	t3, t3, 2
	add	a4, a4, t3
	addi	sp, sp, 1184
	ld	s0, 56(sp)                      # 8-byte Folded Reload
	ld	s1, 48(sp)                      # 8-byte Folded Reload
	ld	s2, 40(sp)                      # 8-byte Folded Reload
	addi	sp, sp, 64
	tail	project48
.LBB2_23:
	addi	sp, sp, 1184
	ld	s0, 56(sp)                      # 8-byte Folded Reload
	ld	s1, 48(sp)                      # 8-byte Folded Reload
	ld	s2, 40(sp)                      # 8-byte Folded Reload
	addi	sp, sp, 64
	ret
.Lfunc_end2:
	.size	reuse48, .Lfunc_end2-reuse48
                                        # -- End function
	.option	pop
	.ident	"Ubuntu clang version 18.1.3 (1ubuntu1)"
	.section	".note.GNU-stack","",@progbits
