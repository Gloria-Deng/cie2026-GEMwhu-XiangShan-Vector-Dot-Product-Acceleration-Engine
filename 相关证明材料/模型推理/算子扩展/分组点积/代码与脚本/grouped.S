.option norvc
.option norelax
.text
.globl _start, OK, BAD
_start:
  li t0, 0x600
  csrw mstatus, t0
  li t0, 8
  csrw 0x744, t0
  la t0, trap
  csrw mtvec, t0
  la s0, scratch
  li s3, 0
  li a0, 1
  la t0, old1
  vl1re8.v v8, (t0)
  la t0, a1
  vl1re8.v v16, (t0)
  la t0, b1
  vl1re8.v v24, (t0)
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xb30c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff4
  bne t0, t1, BAD
checked1_0:
  lwu t0, 4(s0)
  li t1, 0x11227448
  bne t0, t1, BAD
checked1_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked1_2:
  lwu t0, 12(s0)
  li t1, 0x7fff01f0
  bne t0, t1, BAD
checked1_3:
  li a0, 2
  la t0, old2
  vl2re8.v v8, (t0)
  la t0, a2
  vl2re8.v v16, (t0)
  la t0, b2
  vl2re8.v v24, (t0)
  la t0, mask2
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xb10c2457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff4
  bne t0, t1, BAD
checked2_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked2_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked2_2:
  lwu t0, 12(s0)
  li t1, 0x7fff01f0
  bne t0, t1, BAD
checked2_3:
  lwu t0, 16(s0)
  li t1, 0x4aa0dbfa
  bne t0, t1, BAD
checked2_4:
  lwu t0, 20(s0)
  li t1, 0x9f5f1758
  bne t0, t1, BAD
checked2_5:
  lwu t0, 24(s0)
  li t1, 0x7fe67415
  bne t0, t1, BAD
checked2_6:
  lwu t0, 28(s0)
  li t1, 0x7dd7fd50
  bne t0, t1, BAD
checked2_7:
  li a0, 3
  la t0, old3
  vl1re8.v v8, (t0)
  la t0, a3
  vl1re8.v v16, (t0)
  la t0, b3
  vl1re8.v v24, (t0)
  la t0, mask3
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xb10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff4
  bne t0, t1, BAD
checked3_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked3_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked3_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked3_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked3_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked3_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked3_3:
  li a0, 4
  la t0, old4
  vl1re8.v v8, (t0)
  la t0, a4
  vl1re8.v v16, (t0)
  la t0, b4
  vl1re8.v v24, (t0)
  la t0, mask4
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff4
  bne t0, t1, BAD
checked4_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked4_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked4_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked4_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked4_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked4_3:
  li a0, 5
  la t0, old5
  vl1re8.v v8, (t0)
  la t0, a5
  vl1re8.v v16, (t0)
  la t0, b5
  vl1re8.v v24, (t0)
  la t0, mask5
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked5_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked5_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked5_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked5_3:
  li a0, 6
  la t0, old6
  vl1re8.v v8, (t0)
  la t0, a6
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xb3076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked6_0:
  lwu t0, 4(s0)
  li t1, 0x11227448
  bne t0, t1, BAD
checked6_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked6_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked6_3:
  li a0, 7
  la t0, old7
  vl2re8.v v8, (t0)
  la t0, a7
  vl2re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask7
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xb1076457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked7_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked7_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked7_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked7_3:
  lwu t0, 16(s0)
  li t1, 0xb3640ad4
  bne t0, t1, BAD
checked7_4:
  lwu t0, 20(s0)
  li t1, 0xe3b072e6
  bne t0, t1, BAD
checked7_5:
  lwu t0, 24(s0)
  li t1, 0x45943ff9
  bne t0, t1, BAD
checked7_6:
  lwu t0, 28(s0)
  li t1, 0x8e340455
  bne t0, t1, BAD
checked7_7:
  li a0, 8
  la t0, old8
  vl1re8.v v8, (t0)
  la t0, a8
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask8
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xb1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked8_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked8_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked8_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked8_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked8_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked8_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked8_3:
  li a0, 9
  la t0, old9
  vl1re8.v v8, (t0)
  la t0, a9
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask9
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked9_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked9_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked9_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked9_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked9_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked9_3:
  li a0, 10
  la t0, old10
  vl1re8.v v8, (t0)
  la t0, a10
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask10
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked10_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked10_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked10_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked10_3:
  li a0, 11
  la t0, old11
  vl1re8.v v8, (t0)
  la t0, a11
  vl1re8.v v16, (t0)
  la t0, b11
  vl1re8.v v24, (t0)
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xa30c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked11_0:
  lwu t0, 4(s0)
  li t1, 0x11237048
  bne t0, t1, BAD
checked11_1:
  lwu t0, 8(s0)
  li t1, 0x80010007
  bne t0, t1, BAD
checked11_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked11_3:
  li a0, 12
  la t0, old12
  vl2re8.v v8, (t0)
  la t0, a12
  vl2re8.v v16, (t0)
  la t0, b12
  vl2re8.v v24, (t0)
  la t0, mask12
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xa10c2457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked12_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked12_1:
  lwu t0, 8(s0)
  li t1, 0x80010007
  bne t0, t1, BAD
checked12_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked12_3:
  lwu t0, 16(s0)
  li t1, 0xe1ecfc0f
  bne t0, t1, BAD
checked12_4:
  lwu t0, 20(s0)
  li t1, 0xe0472c4d
  bne t0, t1, BAD
checked12_5:
  lwu t0, 24(s0)
  li t1, 0x07c59b70
  bne t0, t1, BAD
checked12_6:
  lwu t0, 28(s0)
  li t1, 0x67ee962a
  bne t0, t1, BAD
checked12_7:
  li a0, 13
  la t0, old13
  vl1re8.v v8, (t0)
  la t0, a13
  vl1re8.v v16, (t0)
  la t0, b13
  vl1re8.v v24, (t0)
  la t0, mask13
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xa10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked13_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked13_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked13_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked13_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked13_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked13_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked13_3:
  li a0, 14
  la t0, old14
  vl1re8.v v8, (t0)
  la t0, a14
  vl1re8.v v16, (t0)
  la t0, b14
  vl1re8.v v24, (t0)
  la t0, mask14
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked14_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked14_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked14_1:
  lwu t0, 8(s0)
  li t1, 0x80010007
  bne t0, t1, BAD
checked14_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked14_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked14_3:
  li a0, 15
  la t0, old15
  vl1re8.v v8, (t0)
  la t0, a15
  vl1re8.v v16, (t0)
  la t0, b15
  vl1re8.v v24, (t0)
  la t0, mask15
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa10c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked15_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked15_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked15_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked15_3:
  li a0, 16
  la t0, old16
  vl1re8.v v8, (t0)
  la t0, a16
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4ffffffff
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xa3076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked16_0:
  lwu t0, 4(s0)
  li t1, 0x11242f46
  bne t0, t1, BAD
checked16_1:
  lwu t0, 8(s0)
  li t1, 0x8001fe07
  bne t0, t1, BAD
checked16_2:
  lwu t0, 12(s0)
  li t1, 0x8001f9f4
  bne t0, t1, BAD
checked16_3:
  li a0, 17
  la t0, old17
  vl2re8.v v8, (t0)
  la t0, a17
  vl2re8.v v16, (t0)
  li a4, 0x97c302b4ffffffff
  la t0, mask17
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xa1076457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked17_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked17_1:
  lwu t0, 8(s0)
  li t1, 0x8001fe07
  bne t0, t1, BAD
checked17_2:
  lwu t0, 12(s0)
  li t1, 0x8001f9f4
  bne t0, t1, BAD
checked17_3:
  lwu t0, 16(s0)
  li t1, 0x3b96fecf
  bne t0, t1, BAD
checked17_4:
  lwu t0, 20(s0)
  li t1, 0xba386f73
  bne t0, t1, BAD
checked17_5:
  lwu t0, 24(s0)
  li t1, 0x036fe846
  bne t0, t1, BAD
checked17_6:
  lwu t0, 28(s0)
  li t1, 0xc8e2deda
  bne t0, t1, BAD
checked17_7:
  li a0, 18
  la t0, old18
  vl1re8.v v8, (t0)
  la t0, a18
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4ffffffff
  la t0, mask18
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xa1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked18_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked18_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked18_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked18_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked18_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked18_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked18_3:
  li a0, 19
  la t0, old19
  vl1re8.v v8, (t0)
  la t0, a19
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4ffffffff
  la t0, mask19
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked19_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked19_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked19_1:
  lwu t0, 8(s0)
  li t1, 0x8001fe07
  bne t0, t1, BAD
checked19_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked19_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked19_3:
  li a0, 20
  la t0, old20
  vl1re8.v v8, (t0)
  la t0, a20
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4ffffffff
  la t0, mask20
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa1076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked20_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked20_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked20_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked20_3:
  li a0, 21
  la t0, old21
  vl1re8.v v8, (t0)
  la t0, a21
  vl1re8.v v16, (t0)
  la t0, b21
  vl1re8.v v24, (t0)
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xab0c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffbf4
  bne t0, t1, BAD
checked21_0:
  lwu t0, 4(s0)
  li t1, 0x1121f248
  bne t0, t1, BAD
checked21_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked21_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked21_3:
  li a0, 22
  la t0, old22
  vl2re8.v v8, (t0)
  la t0, a22
  vl2re8.v v16, (t0)
  la t0, b22
  vl2re8.v v24, (t0)
  la t0, mask22
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xa90c2457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffbf4
  bne t0, t1, BAD
checked22_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked22_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked22_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked22_3:
  lwu t0, 16(s0)
  li t1, 0xb9ee4ca5
  bne t0, t1, BAD
checked22_4:
  lwu t0, 20(s0)
  li t1, 0xa1dad933
  bne t0, t1, BAD
checked22_5:
  lwu t0, 24(s0)
  li t1, 0x04359cb6
  bne t0, t1, BAD
checked22_6:
  lwu t0, 28(s0)
  li t1, 0x69780d9e
  bne t0, t1, BAD
checked22_7:
  li a0, 23
  la t0, old23
  vl1re8.v v8, (t0)
  la t0, a23
  vl1re8.v v16, (t0)
  la t0, b23
  vl1re8.v v24, (t0)
  la t0, mask23
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xa90c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffbf4
  bne t0, t1, BAD
checked23_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked23_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked23_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked23_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked23_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked23_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked23_3:
  li a0, 24
  la t0, old24
  vl1re8.v v8, (t0)
  la t0, a24
  vl1re8.v v16, (t0)
  la t0, b24
  vl1re8.v v24, (t0)
  la t0, mask24
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa90c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffbf4
  bne t0, t1, BAD
checked24_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked24_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked24_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked24_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked24_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked24_3:
  li a0, 25
  la t0, old25
  vl1re8.v v8, (t0)
  la t0, a25
  vl1re8.v v16, (t0)
  la t0, b25
  vl1re8.v v24, (t0)
  la t0, mask25
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa90c2457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked25_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked25_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked25_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked25_3:
  li a0, 26
  la t0, old26
  vl1re8.v v8, (t0)
  la t0, a26
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xab076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffdf0
  bne t0, t1, BAD
checked26_0:
  lwu t0, 4(s0)
  li t1, 0x1121f248
  bne t0, t1, BAD
checked26_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked26_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked26_3:
  li a0, 27
  la t0, old27
  vl2re8.v v8, (t0)
  la t0, a27
  vl2re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask27
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xa9076457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffdf0
  bne t0, t1, BAD
checked27_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked27_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked27_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked27_3:
  lwu t0, 16(s0)
  li t1, 0xd82aeab5
  bne t0, t1, BAD
checked27_4:
  lwu t0, 20(s0)
  li t1, 0x5567f66b
  bne t0, t1, BAD
checked27_5:
  lwu t0, 24(s0)
  li t1, 0x030bc04d
  bne t0, t1, BAD
checked27_6:
  lwu t0, 28(s0)
  li t1, 0xe262c8be
  bne t0, t1, BAD
checked27_7:
  li a0, 28
  la t0, old28
  vl1re8.v v8, (t0)
  la t0, a28
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask28
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xa9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffdf0
  bne t0, t1, BAD
checked28_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked28_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked28_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked28_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked28_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked28_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked28_3:
  li a0, 29
  la t0, old29
  vl1re8.v v8, (t0)
  la t0, a29
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask29
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffdf0
  bne t0, t1, BAD
checked29_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked29_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked29_1:
  lwu t0, 8(s0)
  li t1, 0x7fff0007
  bne t0, t1, BAD
checked29_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked29_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked29_3:
  li a0, 30
  la t0, old30
  vl1re8.v v8, (t0)
  la t0, a30
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask30
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xa9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked30_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked30_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked30_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked30_3:
  li a0, 31
  la t0, old31
  vl1re8.v v8, (t0)
  la t0, a31
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  li t0, 4
  vsetvli zero, t0, e32, m1, tu, mu
  .insn 4, 0xbb076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked31_0:
  lwu t0, 4(s0)
  li t1, 0x1121f248
  bne t0, t1, BAD
checked31_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked31_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked31_3:
  li a0, 32
  la t0, old32
  vl2re8.v v8, (t0)
  la t0, a32
  vl2re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask32
  vl1re8.v v0, (t0)
  li t0, 7
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xb9076457
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked32_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked32_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked32_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked32_3:
  lwu t0, 16(s0)
  li t1, 0xb7098c00
  bne t0, t1, BAD
checked32_4:
  lwu t0, 20(s0)
  li t1, 0x8280e7c8
  bne t0, t1, BAD
checked32_5:
  lwu t0, 24(s0)
  li t1, 0x5e6d2a2c
  bne t0, t1, BAD
checked32_6:
  lwu t0, 28(s0)
  li t1, 0x48df36f8
  bne t0, t1, BAD
checked32_7:
  li a0, 33
  la t0, old33
  vl1re8.v v8, (t0)
  la t0, a33
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask33
  vl1re8.v v0, (t0)
  li t0, 1
  vsetvli zero, t0, e32, mf2, ta, ma
  .insn 4, 0xb9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked33_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked33_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked33_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  beq t0, t1, checked33_2
  li t1, 0xffffffff
  bne t0, t1, BAD
checked33_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked33_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked33_3:
  li a0, 34
  la t0, old34
  vl1re8.v v8, (t0)
  la t0, a34
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask34
  vl1re8.v v0, (t0)
  li t0, 3
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked34_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  beq t0, t1, checked34_1
  li t1, 0xffffffff
  bne t0, t1, BAD
checked34_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked34_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  beq t0, t1, checked34_3
  li t1, 0xffffffff
  bne t0, t1, BAD
checked34_3:
  li a0, 35
  la t0, old35
  vl1re8.v v8, (t0)
  la t0, a35
  vl1re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  la t0, mask35
  vl1re8.v v0, (t0)
  li t0, 0
  vsetvli zero, t0, e32, m1, ta, ma
  .insn 4, 0xb9076457
  vs1r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked35_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked35_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked35_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked35_3:
  li a0, 36
  la t0, old36
  vl2re8.v v16, (t0)
  la t0, b36
  vl2re8.v v24, (t0)
  li t0, 8
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xb30c2857
  vs2r.v v16, (s0)
  lwu t0, 0(s0)
  li t1, 0x00000003
  bne t0, t1, BAD
checked36_0:
  lwu t0, 4(s0)
  li t1, 0x11223c3b
  bne t0, t1, BAD
checked36_1:
  lwu t0, 8(s0)
  li t1, 0x8000008e
  bne t0, t1, BAD
checked36_2:
  lwu t0, 12(s0)
  li t1, 0x7fffc970
  bne t0, t1, BAD
checked36_3:
  lwu t0, 16(s0)
  li t1, 0xba4c312c
  bne t0, t1, BAD
checked36_4:
  lwu t0, 20(s0)
  li t1, 0x974da60c
  bne t0, t1, BAD
checked36_5:
  lwu t0, 24(s0)
  li t1, 0x453346b3
  bne t0, t1, BAD
checked36_6:
  lwu t0, 28(s0)
  li t1, 0x0d77359d
  bne t0, t1, BAD
checked36_7:
  li a0, 37
  la t0, old37
  vl2re8.v v24, (t0)
  la t0, a37
  vl2re8.v v16, (t0)
  la t0, mask37
  vl1re8.v v0, (t0)
  li t0, 6
  vsetvli zero, t0, e32, m2, tu, mu
  .insn 4, 0xa90c2c57
  vs2r.v v24, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffc03
  bne t0, t1, BAD
checked37_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked37_1:
  lwu t0, 8(s0)
  li t1, 0x7fffbc87
  bne t0, t1, BAD
checked37_2:
  lwu t0, 12(s0)
  li t1, 0x8001b303
  bne t0, t1, BAD
checked37_3:
  lwu t0, 16(s0)
  li t1, 0x1f48b600
  bne t0, t1, BAD
checked37_4:
  lwu t0, 20(s0)
  li t1, 0x034c46ca
  bne t0, t1, BAD
checked37_5:
  lwu t0, 24(s0)
  li t1, 0x3cca79b8
  bne t0, t1, BAD
checked37_6:
  lwu t0, 28(s0)
  li t1, 0xb20eda04
  bne t0, t1, BAD
checked37_7:
  li a0, 38
  la t0, old38
  vl4re8.v v8, (t0)
  la t0, a38
  vl4re8.v v16, (t0)
  la t0, b38
  vl4re8.v v24, (t0)
  la t0, mask38
  vl1re8.v v0, (t0)
  li t0, 15
  vsetvli zero, t0, e32, m4, ta, mu
  .insn 4, 0xa10c2457
  vs4r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0x0003f7f4
  bne t0, t1, BAD
checked38_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked38_1:
  lwu t0, 8(s0)
  li t1, 0x80010007
  bne t0, t1, BAD
checked38_2:
  lwu t0, 12(s0)
  li t1, 0x8000fdf0
  bne t0, t1, BAD
checked38_3:
  lwu t0, 16(s0)
  li t1, 0x44ffa3b8
  bne t0, t1, BAD
checked38_4:
  lwu t0, 20(s0)
  li t1, 0xa0a9dc7a
  bne t0, t1, BAD
checked38_5:
  lwu t0, 24(s0)
  li t1, 0x2c8efb69
  bne t0, t1, BAD
checked38_6:
  lwu t0, 28(s0)
  li t1, 0xa4c33516
  bne t0, t1, BAD
checked38_7:
  lwu t0, 32(s0)
  li t1, 0xf781c1fa
  bne t0, t1, BAD
checked38_8:
  lwu t0, 36(s0)
  li t1, 0xc88f77c7
  bne t0, t1, BAD
checked38_9:
  lwu t0, 40(s0)
  li t1, 0x0571ea02
  bne t0, t1, BAD
checked38_10:
  lwu t0, 44(s0)
  li t1, 0xc1f306b4
  bne t0, t1, BAD
checked38_11:
  lwu t0, 48(s0)
  li t1, 0xc7a94177
  bne t0, t1, BAD
checked38_12:
  lwu t0, 52(s0)
  li t1, 0x0151f0bd
  bne t0, t1, BAD
checked38_13:
  lwu t0, 56(s0)
  li t1, 0x5843c31a
  bne t0, t1, BAD
checked38_14:
  lwu t0, 60(s0)
  li t1, 0x795f1e25
  beq t0, t1, checked38_15
  li t1, 0xffffffff
  bne t0, t1, BAD
checked38_15:
  li a0, 39
  la t0, old39
  vl8re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  li t0, 32
  vsetvli zero, t0, e32, m8, tu, mu
  .insn 4, 0xbb076857
  vs8r.v v16, (s0)
  lwu t0, 0(s0)
  li t1, 0xffffffc3
  bne t0, t1, BAD
checked39_0:
  lwu t0, 4(s0)
  li t1, 0x11223c3b
  bne t0, t1, BAD
checked39_1:
  lwu t0, 8(s0)
  li t1, 0x7fffff1c
  bne t0, t1, BAD
checked39_2:
  lwu t0, 12(s0)
  li t1, 0x800000c3
  bne t0, t1, BAD
checked39_3:
  lwu t0, 16(s0)
  li t1, 0xcb6b6c6b
  bne t0, t1, BAD
checked39_4:
  lwu t0, 20(s0)
  li t1, 0xa5ccd136
  bne t0, t1, BAD
checked39_5:
  lwu t0, 24(s0)
  li t1, 0x7d661388
  bne t0, t1, BAD
checked39_6:
  lwu t0, 28(s0)
  li t1, 0xab9c193a
  bne t0, t1, BAD
checked39_7:
  lwu t0, 32(s0)
  li t1, 0xeda4150e
  bne t0, t1, BAD
checked39_8:
  lwu t0, 36(s0)
  li t1, 0xf5689fa4
  bne t0, t1, BAD
checked39_9:
  lwu t0, 40(s0)
  li t1, 0xeff4fead
  bne t0, t1, BAD
checked39_10:
  lwu t0, 44(s0)
  li t1, 0x3850bda3
  bne t0, t1, BAD
checked39_11:
  lwu t0, 48(s0)
  li t1, 0x450ee793
  bne t0, t1, BAD
checked39_12:
  lwu t0, 52(s0)
  li t1, 0x83a16300
  bne t0, t1, BAD
checked39_13:
  lwu t0, 56(s0)
  li t1, 0x9a78cfd4
  bne t0, t1, BAD
checked39_14:
  lwu t0, 60(s0)
  li t1, 0xcf425dfe
  bne t0, t1, BAD
checked39_15:
  lwu t0, 64(s0)
  li t1, 0xfebddffa
  bne t0, t1, BAD
checked39_16:
  lwu t0, 68(s0)
  li t1, 0x3bbc73ce
  bne t0, t1, BAD
checked39_17:
  lwu t0, 72(s0)
  li t1, 0x7568ef7b
  bne t0, t1, BAD
checked39_18:
  lwu t0, 76(s0)
  li t1, 0xd97c24f8
  bne t0, t1, BAD
checked39_19:
  lwu t0, 80(s0)
  li t1, 0x929906a6
  bne t0, t1, BAD
checked39_20:
  lwu t0, 84(s0)
  li t1, 0xd3b519c2
  bne t0, t1, BAD
checked39_21:
  lwu t0, 88(s0)
  li t1, 0xae407d7a
  bne t0, t1, BAD
checked39_22:
  lwu t0, 92(s0)
  li t1, 0x36713fff
  bne t0, t1, BAD
checked39_23:
  lwu t0, 96(s0)
  li t1, 0x05f8ba43
  bne t0, t1, BAD
checked39_24:
  lwu t0, 100(s0)
  li t1, 0xe175c94c
  bne t0, t1, BAD
checked39_25:
  lwu t0, 104(s0)
  li t1, 0x1e485293
  bne t0, t1, BAD
checked39_26:
  lwu t0, 108(s0)
  li t1, 0xfb178ccc
  bne t0, t1, BAD
checked39_27:
  lwu t0, 112(s0)
  li t1, 0x7abbeb85
  bne t0, t1, BAD
checked39_28:
  lwu t0, 116(s0)
  li t1, 0x6d832e8c
  bne t0, t1, BAD
checked39_29:
  lwu t0, 120(s0)
  li t1, 0x5841279e
  bne t0, t1, BAD
checked39_30:
  lwu t0, 124(s0)
  li t1, 0x37c7f2c6
  bne t0, t1, BAD
checked39_31:
  li a0, 40
  la t0, old40
  vl2re8.v v8, (t0)
  la t0, a40
  vl2re8.v v16, (t0)
  la t0, b40
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e8, m2, tu, mu
  la s3, test40
  la s4, after40
test40:
  .insn 4, 0xb30c2457
  j BAD
after40:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked40_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked40_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked40_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked40_3:
  lwu t0, 16(s0)
  li t1, 0x988bd8a6
  bne t0, t1, BAD
checked40_4:
  lwu t0, 20(s0)
  li t1, 0xf99c7858
  bne t0, t1, BAD
checked40_5:
  lwu t0, 24(s0)
  li t1, 0x520a8bbe
  bne t0, t1, BAD
checked40_6:
  lwu t0, 28(s0)
  li t1, 0x9d4e97e9
  bne t0, t1, BAD
checked40_7:
  li a0, 41
  la t0, old41
  vl2re8.v v8, (t0)
  la t0, a41
  vl2re8.v v16, (t0)
  la t0, b41
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e16, m2, tu, mu
  la s3, test41
  la s4, after41
test41:
  .insn 4, 0xb30c2457
  j BAD
after41:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked41_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked41_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked41_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked41_3:
  lwu t0, 16(s0)
  li t1, 0x69ba689b
  bne t0, t1, BAD
checked41_4:
  lwu t0, 20(s0)
  li t1, 0x23d05011
  bne t0, t1, BAD
checked41_5:
  lwu t0, 24(s0)
  li t1, 0x305c1634
  bne t0, t1, BAD
checked41_6:
  lwu t0, 28(s0)
  li t1, 0x14ae8027
  bne t0, t1, BAD
checked41_7:
  li a0, 42
  la t0, old42
  vl2re8.v v8, (t0)
  la t0, a42
  vl2re8.v v16, (t0)
  la t0, b42
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e64, m2, tu, mu
  la s3, test42
  la s4, after42
test42:
  .insn 4, 0xb30c2457
  j BAD
after42:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked42_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked42_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked42_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked42_3:
  lwu t0, 16(s0)
  li t1, 0x868c5d01
  bne t0, t1, BAD
checked42_4:
  lwu t0, 20(s0)
  li t1, 0xe74086df
  bne t0, t1, BAD
checked42_5:
  lwu t0, 24(s0)
  li t1, 0x95fad222
  bne t0, t1, BAD
checked42_6:
  lwu t0, 28(s0)
  li t1, 0x7d53bbdd
  bne t0, t1, BAD
checked42_7:
  li a0, 43
  la t0, old43
  vl2re8.v v8, (t0)
  la t0, a43
  vl2re8.v v16, (t0)
  la t0, b43
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  li t0, 0x100
  vsetvl zero, zero, t0
  la s3, test43
  la s4, after43
test43:
  .insn 4, 0xb30c2457
  j BAD
after43:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked43_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked43_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked43_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked43_3:
  lwu t0, 16(s0)
  li t1, 0xab75a284
  bne t0, t1, BAD
checked43_4:
  lwu t0, 20(s0)
  li t1, 0x80b939ca
  bne t0, t1, BAD
checked43_5:
  lwu t0, 24(s0)
  li t1, 0xa8e56572
  bne t0, t1, BAD
checked43_6:
  lwu t0, 28(s0)
  li t1, 0xc57108e2
  bne t0, t1, BAD
checked43_7:
  li a0, 44
  la t0, old44
  vl2re8.v v8, (t0)
  la t0, a44
  vl2re8.v v16, (t0)
  la t0, b44
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  csrwi vstart, 1
  la s3, test44
  la s4, after44
test44:
  .insn 4, 0xb30c2457
  j BAD
after44:
  csrr t0, vstart
  li t1, 1
  bne t0, t1, BAD
  csrwi vstart, 0
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked44_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked44_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked44_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked44_3:
  lwu t0, 16(s0)
  li t1, 0x98f42230
  bne t0, t1, BAD
checked44_4:
  lwu t0, 20(s0)
  li t1, 0x42d43859
  bne t0, t1, BAD
checked44_5:
  lwu t0, 24(s0)
  li t1, 0xaf4884da
  bne t0, t1, BAD
checked44_6:
  lwu t0, 28(s0)
  li t1, 0xc547d482
  bne t0, t1, BAD
checked44_7:
  li a0, 45
  la t0, old45
  vl2re8.v v8, (t0)
  la t0, a45
  vl2re8.v v16, (t0)
  la t0, b45
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  csrwi vstart, 5
  la s3, test45
  la s4, after45
test45:
  .insn 4, 0xb30c2457
  j BAD
after45:
  csrr t0, vstart
  li t1, 5
  bne t0, t1, BAD
  csrwi vstart, 0
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked45_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked45_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked45_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked45_3:
  lwu t0, 16(s0)
  li t1, 0xfab98385
  bne t0, t1, BAD
checked45_4:
  lwu t0, 20(s0)
  li t1, 0x3c313c42
  bne t0, t1, BAD
checked45_5:
  lwu t0, 24(s0)
  li t1, 0x80729761
  bne t0, t1, BAD
checked45_6:
  lwu t0, 28(s0)
  li t1, 0x29b12a11
  bne t0, t1, BAD
checked45_7:
  li a0, 46
  la t0, old46
  vl2re8.v v8, (t0)
  la t0, a46
  vl2re8.v v16, (t0)
  la t0, b46
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  la s3, test46
  la s4, after46
test46:
  .insn 4, 0xb30c24d7
  j BAD
after46:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked46_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked46_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked46_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked46_3:
  lwu t0, 16(s0)
  li t1, 0x946ae42a
  bne t0, t1, BAD
checked46_4:
  lwu t0, 20(s0)
  li t1, 0xed1b6e35
  bne t0, t1, BAD
checked46_5:
  lwu t0, 24(s0)
  li t1, 0xbe91dcee
  bne t0, t1, BAD
checked46_6:
  lwu t0, 28(s0)
  li t1, 0x9bf61ba8
  bne t0, t1, BAD
checked46_7:
  li a0, 47
  la t0, old47
  vl2re8.v v8, (t0)
  la t0, a47
  vl2re8.v v16, (t0)
  la t0, b47
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  la s3, test47
  la s4, after47
test47:
  .insn 4, 0xb31c2457
  j BAD
after47:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked47_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked47_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked47_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked47_3:
  lwu t0, 16(s0)
  li t1, 0xb3f58477
  bne t0, t1, BAD
checked47_4:
  lwu t0, 20(s0)
  li t1, 0xadaf41c8
  bne t0, t1, BAD
checked47_5:
  lwu t0, 24(s0)
  li t1, 0x634136fd
  bne t0, t1, BAD
checked47_6:
  lwu t0, 28(s0)
  li t1, 0x039ae783
  bne t0, t1, BAD
checked47_7:
  li a0, 48
  la t0, old48
  vl2re8.v v8, (t0)
  la t0, a48
  vl2re8.v v16, (t0)
  la t0, b48
  vl2re8.v v24, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  la s3, test48
  la s4, after48
test48:
  .insn 4, 0xb30ca457
  j BAD
after48:
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked48_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked48_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked48_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked48_3:
  lwu t0, 16(s0)
  li t1, 0x11602d93
  bne t0, t1, BAD
checked48_4:
  lwu t0, 20(s0)
  li t1, 0x6918163d
  bne t0, t1, BAD
checked48_5:
  lwu t0, 24(s0)
  li t1, 0xb849d55b
  bne t0, t1, BAD
checked48_6:
  lwu t0, 28(s0)
  li t1, 0xba678e5a
  bne t0, t1, BAD
checked48_7:
  li a0, 49
  la t0, old49
  vl2re8.v v8, (t0)
  la t0, a49
  vl2re8.v v16, (t0)
  la t0, b49
  vl2re8.v v24, (t0)
  la t0, mask49
  vl1re8.v v0, (t0)
  li t0, 5
  vsetvli zero, t0, e32, m2, tu, mu
  la s3, test49
  la s4, after49
test49:
  .insn 4, 0xb10c2057
  j BAD
after49:
  vsetivli zero, 4, e32, m1, tu, mu
  vs1r.v v0, (s0)
  lwu t0, 0(s0)
  li t1, 0xd3a69b6d
  bne t0, t1, BAD
checked49_0:
  lwu t0, 4(s0)
  li t1, 0x00000000
  bne t0, t1, BAD
checked49_1:
  lwu t0, 8(s0)
  li t1, 0x00000000
  bne t0, t1, BAD
checked49_2:
  lwu t0, 12(s0)
  li t1, 0x00000000
  bne t0, t1, BAD
checked49_3:
  li a0, 50
  la t0, old50
  vl2re8.v v8, (t0)
  la t0, a50
  vl2re8.v v16, (t0)
  li a4, 0x97c302b4fe807f03
  li t0, 4
  vsetvli zero, t0, e32, m2, tu, mu
  csrwi vstart, 1
  la s3, test50
  la s4, after50
test50:
  .insn 4, 0xb3076457
  j BAD
after50:
  csrr t0, vstart
  li t1, 1
  bne t0, t1, BAD
  csrwi vstart, 0
  vsetivli zero, 4, e32, m1, tu, mu
  vs2r.v v8, (s0)
  lwu t0, 0(s0)
  li t1, 0xfffffff0
  bne t0, t1, BAD
checked50_0:
  lwu t0, 4(s0)
  li t1, 0x11223344
  bne t0, t1, BAD
checked50_1:
  lwu t0, 8(s0)
  li t1, 0x80000007
  bne t0, t1, BAD
checked50_2:
  lwu t0, 12(s0)
  li t1, 0x7ffffff0
  bne t0, t1, BAD
checked50_3:
  lwu t0, 16(s0)
  li t1, 0xd39cca43
  bne t0, t1, BAD
checked50_4:
  lwu t0, 20(s0)
  li t1, 0x7facae8e
  bne t0, t1, BAD
checked50_5:
  lwu t0, 24(s0)
  li t1, 0x7f564429
  bne t0, t1, BAD
checked50_6:
  lwu t0, 28(s0)
  li t1, 0x13f1b99c
  bne t0, t1, BAD
checked50_7:
  li a0, 0
  la t0, tohost
  li t1, 1
  sd t1, 0(t0)
OK:
  .insn 4, 0x0000006b
  j OK
BAD:
  la t0, tohost
  slli t1, a0, 1
  ori t1, t1, 1
  sd t1, 0(t0)
BAD_TRAP:
  .insn 4, 0x0000006b
  j BAD_TRAP
.balign 4
trap:
  csrr t0, mepc
  la t1, OK
  beq t0, t1, completion
  la t1, BAD_TRAP
  beq t0, t1, completion
  bne t0, s3, BAD
  csrr t0, mcause
  li t1, 2
  bne t0, t1, BAD
  csrw mepc, s4
  li s3, 0
  mret
completion: j completion
.data
.balign 16
scratch: .zero 128
old1: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a1: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b1: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask1: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old2: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x4aa0dbfa, 0x9f5f2b7a, 0x7fe6944a, 0x7dd7fd50
a2: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x15a7ac33, 0xb0046628, 0x6d09838a, 0x32eebab4
b2: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x0e7f8124, 0xa54c9dbe, 0x4b961270, 0x713619ec
mask2: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old3: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a3: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b3: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask3: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old4: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a4: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b4: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask4: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old5: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a5: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b5: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask5: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old6: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a6: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b6: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask6: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old7: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xb3640ad4, 0xe3b00cfb, 0x45944ace, 0x8e340455
a7: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x32fd76dd, 0xa9a2708f, 0xb26d554c, 0xdfd3f878
b7: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x02db78bb, 0x2280be82, 0x5bdc32ef, 0x76cf6f5b
mask7: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old8: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a8: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b8: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask8: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old9: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a9: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b9: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask9: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old10: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a10: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b10: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask10: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old11: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a11: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b11: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask11: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old12: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xe1ecfc0f, 0xe045f8cc, 0x07c3f7d9, 0x67ee962a
a12: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xd6f0f624, 0x0fbe753c, 0x5cf2e0a1, 0x3ac49acf
b12: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x7b9ae2b2, 0x84befdb8, 0x9e22d1eb, 0x4ee79b5b
mask12: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old13: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a13: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b13: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask13: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old14: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a14: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b14: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask14: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old15: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a15: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b15: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask15: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old16: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a16: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b16: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask16: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old17: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x3b96fecf, 0xba372ab9, 0x036daf81, 0xc8e2deda
a17: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x13e47f36, 0x36d12817, 0x37acff59, 0xd7effecd
b17: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0xc38ba123, 0xd641b277, 0x15069c04, 0x72768597
mask17: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old18: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a18: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b18: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask18: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old19: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a19: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b19: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask19: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old20: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a20: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b20: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask20: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old21: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a21: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b21: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask21: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old22: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xb9ee4ca5, 0xa1dabe47, 0x0435c52a, 0x69780d9e
a22: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x36a45456, 0x62249b98, 0xe830d2c3, 0x6d207828
b22: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x5f50d412, 0xa1122e2f, 0xd5d2ae78, 0x588dbe97
mask22: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old23: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a23: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b23: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask23: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old24: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a24: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b24: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask24: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old25: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a25: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b25: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask25: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old26: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a26: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b26: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask26: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old27: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xd82aeab5, 0x55675303, 0x030b396d, 0xe262c8be
a27: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xf4dbadd8, 0x5f7c0fe7, 0x6fd7595d, 0x8efc8188
b27: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0xe46a0bf8, 0x6bce3cf4, 0xd4bfc26c, 0xd2de3834
mask27: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old28: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a28: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b28: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask28: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old29: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a29: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b29: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask29: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old30: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a30: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b30: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask30: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old31: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a31: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b31: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask31: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old32: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xb7098c00, 0x8280a882, 0x5e6d5e3e, 0x48df36f8
a32: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x392b8aca, 0x4a03831f, 0x42932989, 0xc40c0d32
b32: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x7da98a56, 0xec8b713a, 0xdc99d582, 0x6f31b73c
mask32: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old33: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a33: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b33: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask33: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old34: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a34: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b34: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask34: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old35: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0
a35: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f
b35: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080
mask35: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old36: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xba4c21b1, 0x974dd89d, 0x45335fc5, 0x0d775141
a36: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xba4c21b1, 0x974dd89d, 0x45335fc5, 0x0d775141
b36: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x01986091, 0xded14168, 0x32fad258, 0x7e03cdb4
mask36: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old37: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x1f48b600, 0x034bc4ac, 0x3cca79b8, 0xb20eda04
a37: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xc097acc3, 0xf3ff4a6e, 0xfcfc8824, 0xe6a30bf4
b37: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x1f48b600, 0x034bc4ac, 0x3cca79b8, 0xb20eda04
mask37: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old38: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x44ffa3b8, 0xa0a8af3b, 0x2c8e6ca1, 0xa4c33516, 0xf78106f2, 0xc88ec850, 0x0571ea02, 0xc1f206ca, 0xc7a84238, 0x0151f0bd, 0x5843c31a, 0x795f1e25
a38: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x664cde9d, 0xd9a1b607, 0xef945adf, 0x7ef38ce6, 0x736292f5, 0x5f344159, 0xae907ce1, 0x56748a72, 0x2d90ea3a, 0xba66c80c, 0xdf5bd317, 0x24115482
b38: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x6da87e3b, 0xc13e8762, 0x341bb810, 0x59ed35b3, 0x84292062, 0x6bf221e1, 0x9db40182, 0xc44dd857, 0xffa37630, 0x736004a6, 0xaf467017, 0x0af50204
mask38: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old39: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xcb6b6bdb, 0xa5ccd054, 0x7d65da37, 0xab9bf040, 0xeda3f056, 0xf5688e47, 0xeff55177, 0x3850994b, 0x450e9f4f, 0x83a176ff, 0x9a790864, 0xcf4254bc, 0xfebdd613, 0x3bbc8c34, 0x7568c32a, 0xd97bee06, 0x9298e26b, 0xd3b4f898, 0xae406a10, 0x3670f9f9, 0x05f9239c, 0xe175ae4f, 0x1e484de7, 0xfb17666a, 0x7abbdb95, 0x6d834a8c, 0x5840da8a, 0x37c838db
a39: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xcb6b6bdb, 0xa5ccd054, 0x7d65da37, 0xab9bf040, 0xeda3f056, 0xf5688e47, 0xeff55177, 0x3850994b, 0x450e9f4f, 0x83a176ff, 0x9a790864, 0xcf4254bc, 0xfebdd613, 0x3bbc8c34, 0x7568c32a, 0xd97bee06, 0x9298e26b, 0xd3b4f898, 0xae406a10, 0x3670f9f9, 0x05f9239c, 0xe175ae4f, 0x1e484de7, 0xfb17666a, 0x7abbdb95, 0x6d834a8c, 0x5840da8a, 0x37c838db
b39: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x70f9dad2, 0x9046a40e, 0x26d09093, 0x8a822aaa, 0x044404af, 0x26e1e4e1, 0x76cf3b4c, 0x1d8107eb, 0x4b36cf19, 0x8918a14a, 0xac9abfd5, 0x91dcade9, 0x6d1ddce9, 0x6f85a396, 0x6395ea8a, 0x79676aa1, 0x5d6d5a56, 0x2e607142, 0x9866204d, 0xbeba313a, 0xe51e36dc, 0xbb08eca5, 0x7017f3fb, 0x5b3772d1, 0x90664857, 0x1bb27b98, 0xfbb07fed, 0x4287e221
mask39: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old40: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x988bd8a6, 0xf99c7858, 0x520a8bbe, 0x9d4e97e9
a40: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x2ef56671, 0xd4358c5b, 0x5e807ef9, 0xd5798e0f
b40: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x0fc40046, 0xd3082431, 0x8962b9d3, 0x7f587d5c
mask40: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old41: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x69ba689b, 0x23d05011, 0x305c1634, 0x14ae8027
a41: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xad244c9c, 0xc3df6326, 0xaad0f039, 0xcebcbb88
b41: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x8439dc8a, 0x5f61117c, 0x3e463260, 0x1846737f
mask41: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old42: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x868c5d01, 0xe74086df, 0x95fad222, 0x7d53bbdd
a42: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xf52cc1d4, 0x47e44ca4, 0xefef17d6, 0xe0606bfe
b42: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x6f96da76, 0xfce86d05, 0x528d6d47, 0xff8cd4cc
mask42: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old43: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xab75a284, 0x80b939ca, 0xa8e56572, 0xc57108e2
a43: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xbb0915ba, 0x1e87a32e, 0xb08607ed, 0x45230037
b43: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x7aa123e2, 0x7c12e085, 0x6e98a208, 0x7c35f79f
mask43: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old44: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x98f42230, 0x42d43859, 0xaf4884da, 0xc547d482
a44: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xd26abbd9, 0x4ccdc6fd, 0xcb4955f8, 0xdffa8538
b44: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x069c4fac, 0xdc29906d, 0xda9d9463, 0xde28736a
mask44: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old45: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xfab98385, 0x3c313c42, 0x80729761, 0x29b12a11
a45: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x40f94470, 0x47eaf115, 0xaf5d78b5, 0xd689653b
b45: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x7e03db98, 0x8443eee6, 0x6aed690b, 0xb991c2ad
mask45: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old46: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x946ae42a, 0xed1b6e35, 0xbe91dcee, 0x9bf61ba8
a46: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x2c114b28, 0x7ef7a7cd, 0xe7a3eefc, 0x9d545721
b46: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0xb0f95740, 0xe24f93ef, 0x34023d2c, 0x4891ef15
mask46: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old47: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xb3f58477, 0xadaf41c8, 0x634136fd, 0x039ae783
a47: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xf4fe7c9b, 0xc5429f54, 0x55e4e084, 0x2b91668f
b47: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x71fed71a, 0xc2b58f61, 0x1f291a4a, 0xa619fe3d
mask47: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old48: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x11602d93, 0x6918163d, 0xb849d55b, 0xba678e5a
a48: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xd9c5abee, 0x9c271d3b, 0xa4f33cca, 0xdfd92548
b48: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x2eade4e1, 0x78ff60ec, 0xb632ff03, 0xc9ed32e3
mask48: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old49: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0x5b81dfe5, 0xb8735117, 0x85a9263b, 0xe164e141
a49: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0xa53cbc65, 0x55a462d5, 0x5e7ba9a8, 0xa6274541
b49: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0xd9586511, 0x2eebfdfe, 0x49cd5ec8, 0x3ae18d23
mask49: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
old50: .word 0xfffffff0, 0x11223344, 0x80000007, 0x7ffffff0, 0xd39cca43, 0x7facae8e, 0x7f564429, 0x13f1b99c
a50: .word 0xffffffff, 0x80fe7f01, 0x80808080, 0x7f7f7f7f, 0x8e1ee3a2, 0x65e45e16, 0x1a83815f, 0xf645b695
b50: .word 0xffffffff, 0xfe807f03, 0xff01ff01, 0x80808080, 0x9ea1b637, 0x32662faa, 0x9a76fad5, 0x431693cb
mask50: .word 0xd3a69b6d, 0x00000000, 0x00000000, 0x00000000
.section .tohost,"aw",@progbits
.balign 64
.globl tohost, fromhost
tohost: .dword 0
fromhost: .dword 0
