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
	addi	sp, sp, -16
	li	a0, 21
	slli	a0, a0, 8
	sub	sp, sp, a0
	li	a0, 0
.Lpcrel_hi1:
	auipc	a1, %pcrel_hi(input17)
	addi	a1, a1, %pcrel_lo(.Lpcrel_hi1)
	addi	a2, a1, 2
	vl1r.v	v11, (a2)
	addi	a2, a1, 18
	vl1r.v	v13, (a2)
	lui	a2, 12320
	addi	a2, a2, 256
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.x	v8, a2
	vsetivli	zero, 16, e8, m1, ta, ma
	vrgather.vv	v9, v11, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v9
	lui	a2, 1
	addiw	a2, a2, 464
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	lui	a2, 28768
	addi	a2, a2, 1284
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.x	v9, a2
	vsetivli	zero, 16, e8, m1, ta, ma
	vrgather.vv	v10, v11, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v10
	lui	a2, 1
	addiw	a2, a2, 400
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	lui	a2, 45217
	addi	a2, a2, -1784
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.x	v10, a2
	vsetivli	zero, 16, e8, m1, ta, ma
	vrgather.vv	v12, v11, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v12
	lui	a2, 1
	addiw	a2, a2, 336
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	lui	a2, 61665
	addi	a2, a2, -756
	vsetivli	zero, 4, e32, m1, ta, ma
	vmv.v.x	v12, a2
	vsetivli	zero, 16, e8, m1, ta, ma
	vrgather.vv	v14, v11, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v14
	lui	a2, 1
	addiw	a2, a2, 272
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	lui	a2, 1
	addiw	a2, a2, 208
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	lui	a2, 1
	addiw	a2, a2, 144
	add	a2, a2, sp
	vs4r.v	v16, (a2)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a2, 0(a1)
	vsext.vf4	v16, v11
	lui	a3, 1
	addiw	a3, a3, 80
	add	a3, a3, sp
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a2, 2
.Lpcrel_hi2:
	auipc	a2, %pcrel_hi(scales)
	addi	a2, a2, %pcrel_lo(.Lpcrel_hi2)
	add	a3, a3, a2
	flw	fa5, 0(a3)
	addi	a3, a1, 36
	vl1r.v	v13, (a3)
	addi	a3, a1, 52
	vsext.vf4	v16, v11
	lui	a4, 1
	addiw	a4, a4, 16
	add	a4, a4, sp
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 2001
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1937
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1873
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1809
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1745
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1681
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 34(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1617
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	fa4, 0(a3)
	addi	a3, a1, 70
	vl1r.v	v13, (a3)
	addi	a3, a1, 86
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1553
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1489
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1425
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1361
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1297
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1233
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 1169
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 68(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1105
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	fa3, 0(a3)
	addi	a3, a1, 104
	vl1r.v	v13, (a3)
	addi	a3, a1, 120
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 1041
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 977
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 913
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 849
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 785
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 721
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 657
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 102(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 593
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	fa2, 0(a3)
	addi	a3, a1, 138
	vl1r.v	v13, (a3)
	addi	a3, a1, 154
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 529
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 465
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 401
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 337
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 273
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 209
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 2047
	addi	a3, a3, 145
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 136(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 81
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	fa1, 0(a3)
	addi	a3, a1, 172
	vl1r.v	v13, (a3)
	addi	a3, a1, 188
	vsext.vf4	v16, v11
	addi	a4, sp, 2047
	addi	a4, a4, 17
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 2000
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 1936
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 1872
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1808
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1744
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1680
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 170(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 1616
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	fa0, 0(a3)
	addi	a3, a1, 206
	vl1r.v	v13, (a3)
	addi	a3, a1, 222
	vsext.vf4	v16, v11
	addi	a4, sp, 1552
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 1488
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 1424
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 1360
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1296
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1232
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 1168
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 204(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 1104
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	ft0, 0(a3)
	addi	a3, a1, 240
	vl1r.v	v13, (a3)
	addi	a3, a1, 256
	vsext.vf4	v16, v11
	addi	a4, sp, 1040
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 976
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 912
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 848
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 784
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 720
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 656
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a3, 238(a1)
	vsext.vf4	v16, v11
	addi	a4, sp, 592
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a3, a3, 2
	add	a3, a3, a2
	flw	ft1, 0(a3)
	addi	a3, a1, 274
	vl1r.v	v13, (a3)
	addi	a3, a1, 290
	vsext.vf4	v16, v11
	addi	a4, sp, 528
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 464
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 400
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a4, sp, 336
	vs4r.v	v16, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v12
	vl1r.v	v13, (a3)
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 272
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v11, v13, v8
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v11
	addi	a3, sp, 208
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v8, v13, v9
	vsetvli	zero, zero, e32, m4, ta, ma
	vsext.vf4	v16, v8
	addi	a3, sp, 144
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v8, v13, v10
	vsetvli	zero, zero, e32, m4, ta, ma
	lhu	a1, 272(a1)
	vsext.vf4	v16, v8
	addi	a3, sp, 80
	vs4r.v	v16, (a3)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e8, m1, ta, ma
	vrgather.vv	v8, v13, v12
	vsetvli	zero, zero, e32, m4, ta, ma
	slli	a1, a1, 2
	add	a1, a1, a2
	flw	ft2, 0(a1)
.Lpcrel_hi3:
	auipc	a1, %pcrel_hi(stripes+1136)
	addi	a1, a1, %pcrel_lo(.Lpcrel_hi3)
.Lpcrel_hi4:
	auipc	a2, %pcrel_hi(scores)
	addi	a2, a2, %pcrel_lo(.Lpcrel_hi4)
.Lpcrel_hi5:
	auipc	a3, %pcrel_hi(factors)
	addi	a3, a3, %pcrel_lo(.Lpcrel_hi5)
	fmv.w.x	ft3, zero
	li	a6, 576
	vsext.vf4	v12, v8
	addi	a4, sp, 16
	vs4r.v	v12, (a4)                       # Unknown-size Folded Spill
.LBB0_1:                                # =>This Inner Loop Header: Depth=1
	addi	a5, a1, -1136
	vl1r.v	v8, (a5)
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v8
	lui	a4, 1
	addiw	a4, a4, 464
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e16, m1, ta, ma
	vid.v	v8
	vsll.vi	v17, v8, 2
	vsetvli	zero, zero, e32, m2, ta, ma
	vrgatherei16.vv	v18, v12, v17
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v1, v17, -8
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 1, e8, mf8, ta, ma
	vmv.v.i	v0, 12
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v28, v17, 1
	vsetvli	zero, zero, e32, m2, ta, ma
	vrgatherei16.vv	v14, v12, v28
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v10, v17, -7
	vsetvli	zero, zero, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v10, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v10
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v10, v17, 2
	vsetvli	zero, zero, e32, m2, ta, ma
	vrgatherei16.vv	v14, v12, v10
	vmv1r.v	v22, v10
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v10, v17, -6
	vsetvli	zero, zero, e32, m2, ta, mu
	vrgatherei16.vv	v14, v8, v10, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v16, v10
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v10, v17, 3
	vsetvli	zero, zero, e32, m2, ta, ma
	vrgatherei16.vv	v14, v12, v10
	vmv1r.v	v21, v10
	vsetvli	zero, zero, e16, m1, ta, ma
	vadd.vi	v29, v17, -5
	vsetvli	zero, zero, e32, m2, ta, mu
	addi	a5, a1, -1120
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v14, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 400
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v8, v17
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v24, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28
	vrgatherei16.vv	v10, v12, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a5, a1, -1104
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v14, v8, v21
	vrgatherei16.vv	v14, v12, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 336
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v17
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v22
	vrgatherei16.vv	v26, v12, v21
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a5, a1, -1088
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v14, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 272
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v17
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v22
	vrgatherei16.vv	v26, v12, v21
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a5, a1, -1072
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v14, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 208
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v17
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v22
	vrgatherei16.vv	v26, v12, v21
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a5, a1, -1056
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v14, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 144
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v17
	vmv1r.v	v5, v17
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v2, v12, v22
	vmv1r.v	v27, v22
	vrgatherei16.vv	v30, v12, v21
	vmv1r.v	v26, v21
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v17, v20
	vrgatherei16.vv	v10, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a5, a1, -1040
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v2, v8, v16, v0.t
	vmv1r.v	v3, v16
	vrgatherei16.vv	v30, v8, v29, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 80
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v5
	vmv1r.v	v31, v5
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v12, v28
	vrgatherei16.vv	v20, v12, v27
	vrgatherei16.vv	v18, v12, v26
	vrgatherei16.vv	v24, v8, v1, v0.t
	vrgatherei16.vv	v22, v8, v17, v0.t
	vmv1r.v	v23, v17
	addi	a5, a1, -1024
	vl1r.v	v10, (a5)
	vrgatherei16.vv	v20, v8, v16, v0.t
	vrgatherei16.vv	v18, v8, v29, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	lui	a4, 1
	addiw	a4, a4, 16
	add	a4, a4, sp
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v4, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v4, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v4, v28
	vmv1r.v	v6, v27
	vrgatherei16.vv	v14, v4, v27
	vmv1r.v	v25, v26
	vrgatherei16.vv	v12, v4, v26
	vrgatherei16.vv	v16, v8, v1, v0.t
	vrgatherei16.vv	v10, v8, v23, v0.t
	vrgatherei16.vv	v14, v8, v3, v0.t
	vrgatherei16.vv	v12, v8, v29, v0.t
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl2r.v	v8, (a4)                        # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v4, (a4)                        # Unknown-size Folded Reload
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v26, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v26
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v26, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v30
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v24
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	add	a5, a3, a0
	vl1re32.v	v9, (a5)
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v12
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa5
	addi	a4, a1, -1008
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	vfadd.vf	v8, v8, ft3
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 2001
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v16, v1
	vrgatherei16.vv	v18, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28
	vmv1r.v	v18, v23
	vrgatherei16.vv	v10, v12, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v22, v6
	vrgatherei16.vv	v10, v8, v6
	vrgatherei16.vv	v10, v12, v3, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -992
	vl1r.v	v10, (a4)
	vmv1r.v	v19, v25
	vrgatherei16.vv	v14, v8, v25
	vrgatherei16.vv	v14, v12, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1937
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v21, v1
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v10, v8, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v6
	vrgatherei16.vv	v24, v12, v19
	addi	a4, a1, -976
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v3, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v29
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1873
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v6
	vrgatherei16.vv	v26, v12, v19
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -960
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v3, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v1, v3
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1809
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vmv1r.v	v3, v31
	vrgatherei16.vv	v24, v12, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v6
	vrgatherei16.vv	v26, v12, v19
	vrgatherei16.vv	v24, v8, v21, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -944
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1745
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v31
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v28
	vrgatherei16.vv	v14, v12, v6
	vrgatherei16.vv	v26, v12, v19
	vmv1r.v	v23, v19
	vrgatherei16.vv	v24, v8, v21, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v31, v18
	addi	a4, a1, -928
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v29, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1681
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v26, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v28
	vrgatherei16.vv	v10, v12, v6
	vrgatherei16.vv	v8, v12, v23
	vmv1r.v	v4, v23
	vrgatherei16.vv	v26, v16, v21, v0.t
	vmv1r.v	v2, v26
	vmv1r.v	v5, v21
	vrgatherei16.vv	v14, v16, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -912
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v1, v0.t
	vrgatherei16.vv	v8, v16, v29, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 2047
	addi	a4, a4, 1617
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v28
	vmv1r.v	v23, v28
	vrgatherei16.vv	v28, v12, v6
	vrgatherei16.vv	v18, v12, v4
	vmv1r.v	v21, v4
	vmv1r.v	v20, v5
	vrgatherei16.vv	v16, v24, v5, v0.t
	vmv1r.v	v17, v31
	vrgatherei16.vv	v14, v24, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -896
	vl1r.v	v9, (a4)
	vrgatherei16.vv	v28, v24, v1, v0.t
	vmv1r.v	v11, v30
	vrgatherei16.vv	v18, v24, v30, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 2047
	addi	a4, a4, 1553
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v23
	vmv1r.v	v29, v23
	vrgatherei16.vv	v26, v4, v22
	vrgatherei16.vv	v30, v4, v21
	vrgatherei16.vv	v24, v12, v20, v0.t
	vmv1r.v	v23, v20
	vrgatherei16.vv	v6, v12, v17, v0.t
	vmv1r.v	v19, v17
	vrgatherei16.vv	v26, v12, v1, v0.t
	vmv1r.v	v4, v1
	vrgatherei16.vv	v30, v12, v11, v0.t
	vmv1r.v	v31, v11
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v2
	vadd.vv	v9, v9, v10
	vadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 16
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa4
	addi	a4, a1, -880
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1489
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v8, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v1, v20
	vrgatherei16.vv	v16, v12, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v16, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29
	vmv1r.v	v28, v19
	vrgatherei16.vv	v10, v12, v19, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v19, v22
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -864
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v21
	vrgatherei16.vv	v14, v12, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1425
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v22, v12, v21
	addi	a4, a1, -848
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1361
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v24, v12, v21
	vmv1r.v	v18, v21
	vrgatherei16.vv	v22, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -832
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1297
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v24, v12, v21
	vrgatherei16.vv	v22, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -816
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1233
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v19
	vmv1r.v	v21, v19
	vmv1r.v	v20, v18
	vrgatherei16.vv	v18, v12, v20
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -800
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 1169
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v26, v12, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v21
	vmv1r.v	v22, v21
	vrgatherei16.vv	v8, v12, v20
	vmv1r.v	v30, v20
	vrgatherei16.vv	v26, v16, v1, v0.t
	vmv1r.v	v20, v26
	vrgatherei16.vv	v14, v16, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -784
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v8, v16, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 2047
	addi	a4, a4, 1105
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v3
	vmv1r.v	v21, v3
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v2, v12, v22
	vrgatherei16.vv	v18, v12, v30
	vmv1r.v	v23, v30
	vrgatherei16.vv	v16, v24, v1, v0.t
	vrgatherei16.vv	v14, v24, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -768
	vl1r.v	v9, (a4)
	vmv1r.v	v11, v4
	vrgatherei16.vv	v2, v24, v4, v0.t
	vmv1r.v	v17, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 2047
	addi	a4, a4, 1041
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v29
	vrgatherei16.vv	v26, v4, v22
	vrgatherei16.vv	v30, v4, v23
	vrgatherei16.vv	v24, v12, v1, v0.t
	vrgatherei16.vv	v6, v12, v28, v0.t
	vrgatherei16.vv	v26, v12, v11, v0.t
	vmv1r.v	v4, v11
	vrgatherei16.vv	v30, v12, v17, v0.t
	vmv1r.v	v31, v17
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v20
	vadd.vv	v9, v9, v10
	vadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 32
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa3
	addi	a4, a1, -752
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 977
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29
	vrgatherei16.vv	v10, v12, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v22
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -736
	vl1r.v	v10, (a4)
	vmv1r.v	v19, v23
	vrgatherei16.vv	v14, v8, v23
	vrgatherei16.vv	v14, v12, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 913
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v22, v12, v19
	addi	a4, a1, -720
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 849
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v19
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -704
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 785
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v19
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v28
	addi	a4, a1, -688
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 721
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vmv1r.v	v22, v20
	vmv1r.v	v20, v19
	vrgatherei16.vv	v18, v12, v20
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v24, v1
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -672
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 657
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v8, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v22
	vrgatherei16.vv	v18, v12, v20
	vmv1r.v	v1, v20
	vrgatherei16.vv	v8, v16, v24, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v8, (a4)                        # Unknown-size Folded Spill
	vmv1r.v	v20, v24
	vrgatherei16.vv	v14, v16, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -656
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v18, v16, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 2047
	addi	a4, a4, 593
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v29
	vmv1r.v	v23, v29
	vrgatherei16.vv	v28, v12, v22
	vrgatherei16.vv	v18, v12, v1
	vmv1r.v	v8, v1
	vrgatherei16.vv	v16, v24, v20, v0.t
	vmv1r.v	v17, v30
	vrgatherei16.vv	v2, v24, v30, v0.t
	addi	a4, a1, -640
	vl1r.v	v9, (a4)
	vmv1r.v	v11, v4
	vrgatherei16.vv	v28, v24, v4, v0.t
	vmv1r.v	v1, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 2047
	addi	a4, a4, 529
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v23
	vmv1r.v	v29, v23
	vrgatherei16.vv	v26, v4, v22
	vmv1r.v	v3, v22
	vrgatherei16.vv	v30, v4, v8
	vmv1r.v	v5, v8
	vrgatherei16.vv	v24, v12, v20, v0.t
	vrgatherei16.vv	v6, v12, v17, v0.t
	vmv1r.v	v23, v17
	vrgatherei16.vv	v26, v12, v11, v0.t
	vmv1r.v	v4, v11
	vrgatherei16.vv	v30, v12, v1, v0.t
	vmv1r.v	v31, v1
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v10
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v9, v10
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 48
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa2
	addi	a4, a1, -624
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 465
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v16, v20
	vrgatherei16.vv	v18, v12, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v17, v29
	vrgatherei16.vv	v10, v8, v29
	vmv1r.v	v18, v23
	vrgatherei16.vv	v10, v12, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v22
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -608
	vl1r.v	v10, (a4)
	vmv1r.v	v19, v5
	vrgatherei16.vv	v14, v8, v5
	vrgatherei16.vv	v14, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 401
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v22, v12, v5
	addi	a4, a1, -592
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 337
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v5
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -576
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 273
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v5
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v18
	addi	a4, a1, -560
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 209
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v21
	vmv1r.v	v18, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v21, v29
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vmv1r.v	v22, v20
	vmv1r.v	v20, v5
	vrgatherei16.vv	v26, v12, v5
	vrgatherei16.vv	v24, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v23, v16
	vrgatherei16.vv	v10, v8, v30, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -544
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v26, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2047
	addi	a4, a4, 145
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v26, v12, v18
	vmv1r.v	v24, v18
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v22
	vrgatherei16.vv	v8, v12, v5
	vmv1r.v	v1, v5
	vrgatherei16.vv	v26, v16, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v26, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v5, v23
	vrgatherei16.vv	v14, v16, v30, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -528
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v8, v16, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vs2r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 2047
	addi	a4, a4, 81
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v24
	vmv1r.v	v20, v24
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v29
	vmv1r.v	v23, v29
	vrgatherei16.vv	v28, v12, v22
	vrgatherei16.vv	v18, v12, v1
	vmv1r.v	v21, v1
	vrgatherei16.vv	v16, v24, v5, v0.t
	vmv1r.v	v8, v5
	vmv1r.v	v17, v30
	vrgatherei16.vv	v2, v24, v30, v0.t
	addi	a4, a1, -512
	vl1r.v	v9, (a4)
	vmv1r.v	v1, v4
	vrgatherei16.vv	v28, v24, v4, v0.t
	vmv1r.v	v11, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 2047
	addi	a4, a4, 17
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v23
	vrgatherei16.vv	v26, v4, v22
	vmv1r.v	v29, v22
	vrgatherei16.vv	v30, v4, v21
	vmv1r.v	v22, v8
	vrgatherei16.vv	v24, v12, v8, v0.t
	vrgatherei16.vv	v6, v12, v17, v0.t
	vmv1r.v	v19, v17
	vrgatherei16.vv	v26, v12, v1, v0.t
	vmv1r.v	v4, v1
	vrgatherei16.vv	v30, v12, v11, v0.t
	vmv1r.v	v31, v11
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v10
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v9, v10
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 64
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa1
	addi	a4, a1, -496
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 2000
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v8, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v1, v22
	vrgatherei16.vv	v16, v12, v22, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v16, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v16, v23
	vrgatherei16.vv	v10, v8, v23
	vmv1r.v	v28, v19
	vrgatherei16.vv	v10, v12, v19, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v19, v29
	vrgatherei16.vv	v10, v8, v29
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -480
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v21
	vrgatherei16.vv	v14, v12, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1936
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v16
	vmv1r.v	v29, v16
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v22, v12, v21
	addi	a4, a1, -464
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1872
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v16
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v24, v12, v21
	vmv1r.v	v18, v21
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -448
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1808
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v16
	vrgatherei16.vv	v14, v12, v19
	vrgatherei16.vv	v24, v12, v21
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -432
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1744
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v20
	vmv1r.v	v23, v20
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v16
	vrgatherei16.vv	v14, v12, v19
	vmv1r.v	v21, v19
	vmv1r.v	v20, v18
	vrgatherei16.vv	v18, v12, v20
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -416
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1680
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v26, v12, v23
	vmv1r.v	v25, v23
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v21
	vmv1r.v	v22, v21
	vrgatherei16.vv	v8, v12, v20
	vmv1r.v	v30, v20
	vrgatherei16.vv	v26, v16, v1, v0.t
	vmv1r.v	v20, v26
	vrgatherei16.vv	v14, v16, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -400
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v8, v16, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 1616
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v23
	vmv1r.v	v21, v23
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v2, v12, v22
	vrgatherei16.vv	v18, v12, v30
	vmv1r.v	v23, v30
	vrgatherei16.vv	v16, v24, v1, v0.t
	vrgatherei16.vv	v14, v24, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -384
	vl1r.v	v9, (a4)
	vmv1r.v	v11, v4
	vrgatherei16.vv	v2, v24, v4, v0.t
	vmv1r.v	v17, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 1552
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v29
	vrgatherei16.vv	v26, v4, v22
	vrgatherei16.vv	v30, v4, v23
	vrgatherei16.vv	v24, v12, v1, v0.t
	vrgatherei16.vv	v6, v12, v28, v0.t
	vrgatherei16.vv	v26, v12, v11, v0.t
	vmv1r.v	v4, v11
	vrgatherei16.vv	v30, v12, v17, v0.t
	vmv1r.v	v31, v17
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v20
	vadd.vv	v9, v9, v10
	vadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 80
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, fa0
	addi	a4, a1, -368
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1488
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v29
	vrgatherei16.vv	v10, v12, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v22
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -352
	vl1r.v	v10, (a4)
	vmv1r.v	v19, v23
	vrgatherei16.vv	v14, v8, v23
	vrgatherei16.vv	v14, v12, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1424
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v22, v12, v19
	addi	a4, a1, -336
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1360
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v19
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -320
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1296
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v19
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v28
	addi	a4, a1, -304
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1232
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vmv1r.v	v22, v20
	vmv1r.v	v20, v19
	vrgatherei16.vv	v18, v12, v20
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v24, v1
	vrgatherei16.vv	v10, v8, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -288
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v17, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 1168
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v8, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v22
	vrgatherei16.vv	v18, v12, v20
	vmv1r.v	v1, v20
	vrgatherei16.vv	v8, v16, v24, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v8, (a4)                        # Unknown-size Folded Spill
	vmv1r.v	v20, v24
	vrgatherei16.vv	v14, v16, v28, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -272
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v18, v16, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 1104
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v29
	vmv1r.v	v23, v29
	vrgatherei16.vv	v28, v12, v22
	vrgatherei16.vv	v18, v12, v1
	vmv1r.v	v8, v1
	vrgatherei16.vv	v16, v24, v20, v0.t
	vmv1r.v	v17, v30
	vrgatherei16.vv	v2, v24, v30, v0.t
	addi	a4, a1, -256
	vl1r.v	v9, (a4)
	vmv1r.v	v11, v4
	vrgatherei16.vv	v28, v24, v4, v0.t
	vmv1r.v	v1, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 1040
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v23
	vmv1r.v	v29, v23
	vrgatherei16.vv	v26, v4, v22
	vmv1r.v	v3, v22
	vrgatherei16.vv	v30, v4, v8
	vmv1r.v	v5, v8
	vrgatherei16.vv	v24, v12, v20, v0.t
	vrgatherei16.vv	v6, v12, v17, v0.t
	vmv1r.v	v23, v17
	vrgatherei16.vv	v26, v12, v11, v0.t
	vmv1r.v	v4, v11
	vrgatherei16.vv	v30, v12, v1, v0.t
	vmv1r.v	v31, v1
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v10
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v9, v10
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 96
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, ft0
	addi	a4, a1, -240
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 976
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v8, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v16, v20
	vrgatherei16.vv	v18, v12, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v17, v29
	vrgatherei16.vv	v10, v8, v29
	vmv1r.v	v18, v23
	vrgatherei16.vv	v10, v12, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v22
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -224
	vl1r.v	v10, (a4)
	vmv1r.v	v19, v5
	vrgatherei16.vv	v14, v8, v5
	vrgatherei16.vv	v14, v12, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 912
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v22, v12, v5
	addi	a4, a1, -208
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v22, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 848
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v5
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -192
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 784
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v22, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v20
	vrgatherei16.vv	v24, v12, v5
	vrgatherei16.vv	v22, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v18
	addi	a4, a1, -176
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 720
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vmv1r.v	v23, v29
	vrgatherei16.vv	v14, v12, v20
	vmv1r.v	v22, v20
	vmv1r.v	v20, v5
	vrgatherei16.vv	v18, v12, v5
	vrgatherei16.vv	v24, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v24, v16
	vrgatherei16.vv	v10, v8, v30, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -160
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v18, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 656
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v8, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v16, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v14, v12, v29
	vrgatherei16.vv	v10, v12, v22
	vrgatherei16.vv	v18, v12, v5
	vmv1r.v	v1, v5
	vrgatherei16.vv	v8, v16, v24, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v8, (a4)                        # Unknown-size Folded Spill
	vmv1r.v	v20, v24
	vrgatherei16.vv	v14, v16, v30, v0.t
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -144
	vl1r.v	v12, (a4)
	vrgatherei16.vv	v10, v16, v4, v0.t
	vrgatherei16.vv	v18, v16, v31, v0.t
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v16, v12
	addi	a4, sp, 592
	vl4r.v	v12, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v12, v16, v12
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v2, v12, v29
	vrgatherei16.vv	v28, v12, v22
	vrgatherei16.vv	v18, v12, v5
	vmv1r.v	v8, v5
	vrgatherei16.vv	v16, v24, v20, v0.t
	vmv1r.v	v17, v30
	vrgatherei16.vv	v2, v24, v30, v0.t
	addi	a4, a1, -128
	vl1r.v	v9, (a4)
	vmv1r.v	v1, v4
	vrgatherei16.vv	v28, v24, v4, v0.t
	vmv1r.v	v11, v31
	vrgatherei16.vv	v18, v24, v31, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v9
	addi	a4, sp, 528
	vl4r.v	v24, (a4)                       # Unknown-size Folded Reload
	vmul.vv	v4, v12, v24
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v24, v4, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v4, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v4, v23
	vmv1r.v	v29, v23
	vrgatherei16.vv	v26, v4, v22
	vrgatherei16.vv	v30, v4, v8
	vmv1r.v	v4, v8
	vrgatherei16.vv	v24, v12, v20, v0.t
	vrgatherei16.vv	v6, v12, v17, v0.t
	vmv1r.v	v23, v17
	vrgatherei16.vv	v26, v12, v1, v0.t
	vmv1r.v	v19, v1
	vrgatherei16.vv	v30, v12, v11, v0.t
	vmv1r.v	v5, v11
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v14, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v12, v14
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 560
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v12, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v9, v9, v12
	vadd.vv	v9, v9, v10
	lui	a4, 1
	addiw	a4, a4, 528
	add	a4, a4, sp
	vl2r.v	v10, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v9, v10
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v24
	addi	a4, a5, 112
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v26
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, ft1
	addi	a4, a1, -112
	vl1r.v	v10, (a4)
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vs1r.v	v8, (a4)                        # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 464
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vmv1r.v	v6, v21
	vrgatherei16.vv	v16, v8, v21
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v12, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vmv1r.v	v1, v20
	vrgatherei16.vv	v16, v12, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vs2r.v	v16, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v30, v29
	vrgatherei16.vv	v10, v8, v29
	vmv1r.v	v16, v23
	vrgatherei16.vv	v10, v12, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v22
	vrgatherei16.vv	v10, v12, v19, v0.t
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -96
	vl1r.v	v10, (a4)
	vmv1r.v	v17, v4
	vrgatherei16.vv	v14, v8, v4
	vrgatherei16.vv	v14, v12, v5, v0.t
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 400
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v20, v12, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v20, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vs2r.v	v20, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v10, v8, v23, v0.t
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v14, v12, v22
	vmv1r.v	v31, v22
	vrgatherei16.vv	v20, v12, v4
	addi	a4, a1, -80
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v19, v0.t
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v20, v8, v5, v0.t
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vs2r.v	v20, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 336
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v20, v12, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v22
	vrgatherei16.vv	v22, v12, v4
	vmv1r.v	v4, v1
	vrgatherei16.vv	v20, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vs2r.v	v20, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -64
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v19, v0.t
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v20, v19
	vmv1r.v	v1, v5
	vrgatherei16.vv	v22, v8, v5, v0.t
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vs2r.v	v22, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 272
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v18, v12, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v31
	vrgatherei16.vv	v24, v12, v17
	vmv1r.v	v23, v17
	vrgatherei16.vv	v18, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vs2r.v	v18, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v16, v0.t
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v18, v16
	addi	a4, a1, -48
	vl1r.v	v10, (a4)
	vmv1r.v	v22, v20
	vrgatherei16.vv	v14, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v5, v0.t
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vmv1r.v	v19, v5
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 208
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v10, v12, v29
	vrgatherei16.vv	v14, v12, v31
	vrgatherei16.vv	v24, v12, v23
	vmv1r.v	v1, v4
	vrgatherei16.vv	v16, v8, v4, v0.t
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vs2r.v	v16, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v10, v8, v18, v0.t
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vs2r.v	v10, (a4)                       # Unknown-size Folded Spill
	addi	a4, a1, -32
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v14, v8, v20, v0.t
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vs2r.v	v14, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v24, v8, v5, v0.t
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vs2r.v	v24, (a4)                       # Unknown-size Folded Spill
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 144
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v12, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v16, v12, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v12, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v4, v12, v29
	vrgatherei16.vv	v2, v12, v31
	vrgatherei16.vv	v28, v12, v23
	vrgatherei16.vv	v16, v8, v1, v0.t
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vs2r.v	v16, (a4)                       # Unknown-size Folded Spill
	vrgatherei16.vv	v4, v8, v18, v0.t
	vmv1r.v	v5, v18
	addi	a4, a1, -16
	vl1r.v	v10, (a4)
	vrgatherei16.vv	v2, v8, v20, v0.t
	vrgatherei16.vv	v28, v8, v19, v0.t
	vmv1r.v	v29, v19
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v12, v10
	addi	a4, sp, 80
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v24, v12, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v20, v24, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v8, v24, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v18, v24, v30
	vrgatherei16.vv	v16, v24, v31
	vrgatherei16.vv	v14, v24, v23
	vrgatherei16.vv	v20, v8, v1, v0.t
	vrgatherei16.vv	v18, v8, v5, v0.t
	vl1r.v	v10, (a1)
	vrgatherei16.vv	v16, v8, v22, v0.t
	vrgatherei16.vv	v14, v8, v29, v0.t
	vsetivli	zero, 16, e32, m4, ta, ma
	vsext.vf4	v24, v10
	addi	a4, sp, 16
	vl4r.v	v8, (a4)                        # Unknown-size Folded Reload
	vmul.vv	v8, v24, v8
	vsetivli	zero, 8, e32, m2, ta, ma
	vrgatherei16.vv	v12, v8, v6
	vsetivli	zero, 8, e32, m4, ta, ma
	vslidedown.vi	v24, v8, 8
	vsetivli	zero, 8, e32, m2, ta, mu
	vrgatherei16.vv	v6, v8, v30
	vrgatherei16.vv	v10, v8, v31
	vrgatherei16.vv	v30, v8, v23
	vrgatherei16.vv	v12, v24, v1, v0.t
	vrgatherei16.vv	v6, v24, v5, v0.t
	vrgatherei16.vv	v10, v24, v22, v0.t
	vrgatherei16.vv	v30, v24, v29, v0.t
	vsetivli	zero, 4, e32, m1, ta, ma
	lui	a4, 1
	addiw	a4, a4, 1232
	add	a4, a4, sp
	vl2r.v	v8, (a4)                        # Unknown-size Folded Reload
	lui	a4, 1
	addiw	a4, a4, 1200
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1168
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1136
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1072
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1104
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1040
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 1008
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 944
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 976
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 912
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 880
	add	a4, a4, sp
	vl2r.v	v24, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v24
	lui	a4, 1
	addiw	a4, a4, 816
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 848
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 784
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 752
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 688
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 720
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 656
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	lui	a4, 1
	addiw	a4, a4, 624
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v4
	lui	a4, 1
	addiw	a4, a4, 592
	add	a4, a4, sp
	vl2r.v	v22, (a4)                       # Unknown-size Folded Reload
	vadd.vv	v8, v8, v22
	vadd.vv	v8, v8, v2
	vadd.vv	v8, v8, v28
	vadd.vv	v8, v8, v18
	vadd.vv	v8, v8, v20
	vadd.vv	v8, v8, v16
	vadd.vv	v8, v8, v14
	vadd.vv	v8, v8, v6
	vadd.vv	v8, v8, v12
	addi	a4, a5, 128
	vl1re32.v	v9, (a4)
	vadd.vv	v8, v8, v10
	vadd.vv	v8, v8, v30
	vfcvt.f.x.v	v8, v8
	vfmul.vf	v9, v9, ft2
	vfmul.vv	v8, v9, v8
	lui	a4, 1
	addiw	a4, a4, 1264
	add	a4, a4, sp
	vl1r.v	v9, (a4)                        # Unknown-size Folded Reload
	vfadd.vv	v8, v9, v8
	vs1r.v	v8, (a2)
	addi	a0, a0, 144
	addi	a2, a2, 16
	addi	a1, a1, 1152
	beq	a0, a6, .LBB0_2
	j	.LBB0_1
.LBB0_2:
	li	a0, 21
	slli	a0, a0, 8
	add	sp, sp, a0
	addi	sp, sp, 16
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
