
radius17-refactor/f32_dot.elf:     file format elf64-littleriscv


Disassembly of section .text:

0000000080000000 <_start>:
    80000000:	000062b7          	lui	t0,0x6
    80000004:	6002829b          	addiw	t0,t0,1536 # 6600 <_start-0x7fff9a00>
    80000008:	30029073          	csrw	mstatus,t0
    8000000c:	00800293          	li	t0,8
    80000010:	74429073          	csrw	0x744,t0
    80000014:	00001297          	auipc	t0,0x1
    80000018:	4a428293          	addi	t0,t0,1188 # 800014b8 <BAD>
    8000001c:	30529073          	csrw	mtvec,t0
    80000020:	00b36117          	auipc	sp,0xb36
    80000024:	0f010113          	addi	sp,sp,240 # 80b36110 <_compact_stack_top>
    80000028:	00001097          	auipc	ra,0x1
    8000002c:	49a080e7          	jalr	1178(ra) # 800014c2 <run>
    80000030:	0000006f          	j	80000030 <_start+0x30>

0000000080000034 <dense_embed20>:
    80000034:	00159713          	slli	a4,a1,0x1
    80000038:	00b1d797          	auipc	a5,0xb1d
    8000003c:	40878793          	addi	a5,a5,1032 # 80b1d440 <token_to_row17>
    80000040:	97ba                	add	a5,a5,a4
    80000042:	0007d783          	lhu	a5,0(a5)
    80000046:	00635f17          	auipc	t5,0x635
    8000004a:	dfaf0f13          	addi	t5,t5,-518 # 80634e40 <embeddings>
    8000004e:	4e01                	li	t3,0
    80000050:	0027d71b          	srliw	a4,a5,0x2
    80000054:	00371e93          	slli	t4,a4,0x3
    80000058:	9eba                	add	t4,t4,a4
    8000005a:	8b8d                	andi	a5,a5,3
    8000005c:	0e8a                	slli	t4,t4,0x2
    8000005e:	9ebe                	add	t4,t4,a5
    80000060:	0e8a                	slli	t4,t4,0x2
    80000062:	00371f93          	slli	t6,a4,0x3
    80000066:	0027981b          	slliw	a6,a5,0x2
    8000006a:	9efa                	add	t4,t4,t5
    8000006c:	9fba                	add	t6,t6,a4
    8000006e:	00084337          	lui	t1,0x84
    80000072:	02000893          	li	a7,32
    80000076:	42a5                	li	t0,9
    80000078:	01cf85b3          	add	a1,t6,t3
    8000007c:	000ea707          	flw	fa4,0(t4)
    80000080:	059e                	slli	a1,a1,0x7
    80000082:	95fa                	add	a1,a1,t5
    80000084:	862a                	mv	a2,a0
    80000086:	4701                	li	a4,0
    80000088:	4027569b          	sraiw	a3,a4,0x2
    8000008c:	00377793          	andi	a5,a4,3
    80000090:	0046969b          	slliw	a3,a3,0x4
    80000094:	010787bb          	addw	a5,a5,a6
    80000098:	9fb5                	addw	a5,a5,a3
    8000009a:	1782                	slli	a5,a5,0x20
    8000009c:	9381                	srli	a5,a5,0x20
    8000009e:	97ae                	add	a5,a5,a1
    800000a0:	979a                	add	a5,a5,t1
    800000a2:	78078783          	lb	a5,1920(a5)
    800000a6:	2705                	addiw	a4,a4,1
    800000a8:	0611                	addi	a2,a2,4
    800000aa:	d007f7d3          	fcvt.s.w	fa5,a5
    800000ae:	10e7f7d3          	fmul.s	fa5,fa5,fa4
    800000b2:	fef62e27          	fsw	fa5,-4(a2)
    800000b6:	fd1719e3          	bne	a4,a7,80000088 <dense_embed20+0x54>
    800000ba:	2e05                	addiw	t3,t3,1
    800000bc:	0ec1                	addi	t4,t4,16
    800000be:	08050513          	addi	a0,a0,128
    800000c2:	fa5e1be3          	bne	t3,t0,80000078 <dense_embed20+0x44>
    800000c6:	8082                	ret

00000000800000c8 <finish>:
    800000c8:	4501                	li	a0,0
    800000ca:	0001                	nop

00000000800000cc <OK_TRAP>:
    800000cc:	0000006b          	.word	0x0000006b
	...

00000000800000d2 <quantize.constprop.0>:
    800000d2:	00004797          	auipc	a5,0x4
    800000d6:	22e7a587          	flw	fa1,558(a5) # 80004300 <layers+0x150>
    800000da:	00004797          	auipc	a5,0x4
    800000de:	2367a607          	flw	fa2,566(a5) # 80004310 <layers+0x160>
    800000e2:	00004797          	auipc	a5,0x4
    800000e6:	2227a087          	flw	ft1,546(a5) # 80004304 <layers+0x154>
    800000ea:	00004797          	auipc	a5,0x4
    800000ee:	21e7a007          	flw	ft0,542(a5) # 80004308 <layers+0x158>
    800000f2:	00004797          	auipc	a5,0x4
    800000f6:	21a7a507          	flw	fa0,538(a5) # 8000430c <layers+0x15c>
    800000fa:	8595                	srai	a1,a1,0x5
    800000fc:	cd00f057          	vsetivli	zero,1,e32,m1,ta,ma
    80000100:	f00006d3          	fmv.w.x	fa3,zero
    80000104:	059e                	slli	a1,a1,0x7
    80000106:	1141                	addi	sp,sp,-16
    80000108:	6fa1                	lui	t6,0x8
    8000010a:	6f05                	lui	t5,0x1
    8000010c:	420060d7          	vmv.s.x	v1,zero
    80000110:	00b50e33          	add	t3,a0,a1
    80000114:	e422                	sd	s0,8(sp)
    80000116:	c00f8f93          	addi	t6,t6,-1024 # 7c00 <_start-0x7fff8400>
    8000011a:	1f7d                	addi	t5,t5,-1 # fff <_start-0x7ffff001>
    8000011c:	00004597          	auipc	a1,0x4
    80000120:	51e58593          	addi	a1,a1,1310 # 8000463a <activation+0x2>
    80000124:	02000793          	li	a5,32
    80000128:	6ea1                	lui	t4,0x8
    8000012a:	ff0008b7          	lui	a7,0xff000
    8000012e:	710003b7          	lui	t2,0x71000
    80000132:	078002b7          	lui	t0,0x7800
    80000136:	0537f057          	vsetvli	zero,a5,e32,m8,ta,mu
    8000013a:	02056407          	vle32.v	v8,(a0)
    8000013e:	66a1                	lui	a3,0x8
    80000140:	f0000753          	fmv.w.x	fa4,zero
    80000144:	08050513          	addi	a0,a0,128
    80000148:	e0068693          	addi	a3,a3,-512 # 7e00 <_start-0x7fff8200>
    8000014c:	2a841857          	vfabs.v	v16,v8
    80000150:	1f009857          	vfredmax.vs	v16,v16,v1
    80000154:	430017d7          	vfmv.f.s	fa5,v16
    80000158:	18b7f7d3          	fdiv.s	fa5,fa5,fa1
    8000015c:	e0078653          	fmv.x.w	a2,fa5
    80000160:	20f7a7d3          	fabs.s	fa5,fa5
    80000164:	f0060153          	fmv.w.x	ft2,a2
    80000168:	0006071b          	sext.w	a4,a2
    8000016c:	0017181b          	slliw	a6,a4,0x1
    80000170:	a0d12453          	feq.s	s0,ft2,fa3
    80000174:	0107571b          	srliw	a4,a4,0x10
    80000178:	01187333          	and	t1,a6,a7
    8000017c:	e019                	bnez	s0,80000182 <quantize.constprop.0+0xb0>
    8000017e:	1820f753          	fdiv.s	fa4,ft1,ft2
    80000182:	01d77733          	and	a4,a4,t4
    80000186:	0308ed63          	bltu	a7,a6,800001c0 <quantize.constprop.0+0xee>
    8000018a:	1007f7d3          	fmul.s	fa5,fa5,ft0
    8000018e:	869a                	mv	a3,t1
    80000190:	10a7f7d3          	fmul.s	fa5,fa5,fa0
    80000194:	00737463          	bgeu	t1,t2,8000019c <quantize.constprop.0+0xca>
    80000198:	710006b7          	lui	a3,0x71000
    8000019c:	0016d69b          	srliw	a3,a3,0x1
    800001a0:	9696                	add	a3,a3,t0
    800001a2:	f0068153          	fmv.w.x	ft2,a3
    800001a6:	0027f7d3          	fadd.s	fa5,fa5,ft2
    800001aa:	e00786d3          	fmv.x.w	a3,fa5
    800001ae:	00d6d61b          	srliw	a2,a3,0xd
    800001b2:	01f67633          	and	a2,a2,t6
    800001b6:	00df76b3          	and	a3,t5,a3
    800001ba:	9eb1                	addw	a3,a3,a2
    800001bc:	16c2                	slli	a3,a3,0x30
    800001be:	92c1                	srli	a3,a3,0x30
    800001c0:	92875457          	vfmul.vf	v8,v8,fa4
    800001c4:	8f55                	or	a4,a4,a3
    800001c6:	fee59f23          	sh	a4,-2(a1)
    800001ca:	2a841857          	vfabs.v	v16,v8
    800001ce:	6e86d157          	vmflt.vf	v2,v8,fa3
    800001d2:	4b039457          	vfcvt.rtz.x.f.v	v8,v16
    800001d6:	4a819c57          	vfcvt.f.x.v	v24,v8
    800001da:	0b0c1857          	vfsub.vv	v16,v16,v24
    800001de:	7f065057          	vmfge.vf	v0,v16,fa2
    800001e2:	0080b457          	vadd.vi	v8,v8,1,v0.t
    800001e6:	9e203057          	vmv1r.v	v0,v2
    800001ea:	0e804857          	vneg.v	v16,v8
    800001ee:	5c880457          	vmerge.vvm	v8,v8,v16,v0
    800001f2:	0ca07057          	vsetvli	zero,zero,e16,m4,ta,ma
    800001f6:	b2804457          	vncvt.x.x.w	v8,v8
    800001fa:	0c107057          	vsetvli	zero,zero,e8,m2,ta,ma
    800001fe:	b2804457          	vncvt.x.x.w	v8,v8
    80000202:	02058427          	vse8.v	v8,(a1)
    80000206:	02258593          	addi	a1,a1,34
    8000020a:	f3c516e3          	bne	a0,t3,80000136 <quantize.constprop.0+0x64>
    8000020e:	6422                	ld	s0,8(sp)
    80000210:	0141                	addi	sp,sp,16
    80000212:	8082                	ret

0000000080000214 <rms_norm.constprop.0>:
    80000214:	f20007d3          	fmv.d.x	fa5,zero
    80000218:	4701                	li	a4,0
    8000021a:	12000813          	li	a6,288
    8000021e:	11f00613          	li	a2,287
    80000222:	40e807b3          	sub	a5,a6,a4
    80000226:	00271693          	slli	a3,a4,0x2
    8000022a:	0c77f7d7          	vsetvli	a5,a5,e8,mf2,ta,ma
    8000022e:	96aa                	add	a3,a3,a0
    80000230:	0206e107          	vle32.v	v2,(a3)
    80000234:	cd80f057          	vsetivli	zero,1,e64,m1,ta,ma
    80000238:	4207d0d7          	vfmv.s.f	v1,fa5
    8000023c:	0d17f057          	vsetvli	zero,a5,e32,m2,ta,ma
    80000240:	973e                	add	a4,a4,a5
    80000242:	92211157          	vfmul.vv	v2,v2,v2
    80000246:	ce209157          	vfwredosum.vs	v2,v2,v1
    8000024a:	cd807057          	vsetivli	zero,0,e64,m1,ta,ma
    8000024e:	422017d7          	vfmv.f.s	fa5,v2
    80000252:	fce678e3          	bgeu	a2,a4,80000222 <rms_norm.constprop.0+0xe>
    80000256:	00004797          	auipc	a5,0x4
    8000025a:	0ea7b687          	fld	fa3,234(a5) # 80004340 <layers+0x190>
    8000025e:	00004797          	auipc	a5,0x4
    80000262:	0ea7b707          	fld	fa4,234(a5) # 80004348 <layers+0x198>
    80000266:	4681                	li	a3,0
    80000268:	1ad7f7d3          	fdiv.d	fa5,fa5,fa3
    8000026c:	00007317          	auipc	t1,0x7
    80000270:	80c30313          	addi	t1,t1,-2036 # 80006a78 <normalized>
    80000274:	12000893          	li	a7,288
    80000278:	11f00813          	li	a6,287
    8000027c:	02e7f7d3          	fadd.d	fa5,fa5,fa4
    80000280:	5a07f7d3          	fsqrt.d	fa5,fa5
    80000284:	4017f7d3          	fcvt.s.d	fa5,fa5
    80000288:	00269713          	slli	a4,a3,0x2
    8000028c:	40d887b3          	sub	a5,a7,a3
    80000290:	0d17f7d7          	vsetvli	a5,a5,e32,m2,ta,ma
    80000294:	00e50633          	add	a2,a0,a4
    80000298:	02066107          	vle32.v	v2,(a2)
    8000029c:	00e58633          	add	a2,a1,a4
    800002a0:	02066207          	vle32.v	v4,(a2)
    800002a4:	971a                	add	a4,a4,t1
    800002a6:	96be                	add	a3,a3,a5
    800002a8:	8227d157          	vfdiv.vf	v2,v2,fa5
    800002ac:	92221157          	vfmul.vv	v2,v2,v4
    800002b0:	02076127          	vse32.v	v2,(a4)
    800002b4:	fcd87ae3          	bgeu	a6,a3,80000288 <rms_norm.constprop.0+0x74>
    800002b8:	8082                	ret

00000000800002ba <select_radius17.constprop.0>:
    800002ba:	7145                	addi	sp,sp,-464
    800002bc:	aea2                	fsd	fs0,344(sp)
    800002be:	f2000453          	fmv.d.x	fs0,zero
    800002c2:	aaa6                	fsd	fs1,336(sp)
    800002c4:	00498837          	lui	a6,0x498
    800002c8:	228404d3          	fmv.d	fs1,fs0
    800002cc:	00499f37          	lui	t5,0x499
    800002d0:	e3a2                	sd	s0,448(sp)
    800002d2:	e786                	sd	ra,456(sp)
    800002d4:	ff26                	sd	s1,440(sp)
    800002d6:	fb4a                	sd	s2,432(sp)
    800002d8:	f74e                	sd	s3,424(sp)
    800002da:	f352                	sd	s4,416(sp)
    800002dc:	ef56                	sd	s5,408(sp)
    800002de:	eb5a                	sd	s6,400(sp)
    800002e0:	e75e                	sd	s7,392(sp)
    800002e2:	e362                	sd	s8,384(sp)
    800002e4:	fee6                	sd	s9,376(sp)
    800002e6:	faea                	sd	s10,368(sp)
    800002e8:	f6ee                	sd	s11,360(sp)
    800002ea:	a6ca                	fsd	fs2,328(sp)
    800002ec:	02010e93          	addi	t4,sp,32
    800002f0:	78080813          	addi	a6,a6,1920 # 498780 <_start-0x7fb67880>
    800002f4:	c00f0f13          	addi	t5,t5,-1024 # 498c00 <_start-0x7fb67400>
    800002f8:	00004897          	auipc	a7,0x4
    800002fc:	34088893          	addi	a7,a7,832 # 80004638 <activation>
    80000300:	006b7e17          	auipc	t3,0x6b7
    80000304:	344e0e13          	addi	t3,t3,836 # 806b7644 <embeddings+0x82804>
    80000308:	00635417          	auipc	s0,0x635
    8000030c:	b3840413          	addi	s0,s0,-1224 # 80634e40 <embeddings>
    80000310:	00addf97          	auipc	t6,0xadd
    80000314:	130f8f93          	addi	t6,t6,304 # 80add440 <ggml_table_f32_f16>
    80000318:	02000313          	li	t1,32
    8000031c:	4701                	li	a4,0
    8000031e:	4601                	li	a2,0
    80000320:	4581                	li	a1,0
    80000322:	0007079b          	sext.w	a5,a4
    80000326:	4027d69b          	sraiw	a3,a5,0x2
    8000032a:	8b8d                	andi	a5,a5,3
    8000032c:	0046969b          	slliw	a3,a3,0x4
    80000330:	2791                	addiw	a5,a5,4
    80000332:	9fb5                	addw	a5,a5,a3
    80000334:	1782                	slli	a5,a5,0x20
    80000336:	9381                	srli	a5,a5,0x20
    80000338:	97c2                	add	a5,a5,a6
    8000033a:	00e886b3          	add	a3,a7,a4
    8000033e:	97a2                	add	a5,a5,s0
    80000340:	00268683          	lb	a3,2(a3) # 71000002 <_start-0xefffffe>
    80000344:	00078783          	lb	a5,0(a5)
    80000348:	0705                	addi	a4,a4,1
    8000034a:	02d6853b          	mulw	a0,a3,a3
    8000034e:	02d787bb          	mulw	a5,a5,a3
    80000352:	9e29                	addw	a2,a2,a0
    80000354:	9dbd                	addw	a1,a1,a5
    80000356:	fc6716e3          	bne	a4,t1,80000322 <select_radius17.constprop.0+0x68>
    8000035a:	0008d783          	lhu	a5,0(a7)
    8000035e:	000e2787          	flw	fa5,0(t3)
    80000362:	d20585d3          	fcvt.d.w	fa1,a1
    80000366:	078a                	slli	a5,a5,0x2
    80000368:	97fe                	add	a5,a5,t6
    8000036a:	0007a607          	flw	fa2,0(a5)
    8000036e:	420787d3          	fcvt.d.s	fa5,fa5
    80000372:	d20606d3          	fcvt.d.w	fa3,a2
    80000376:	42060753          	fcvt.d.s	fa4,fa2
    8000037a:	00cea027          	fsw	fa2,0(t4) # 8000 <_start-0x7fff8000>
    8000037e:	08080813          	addi	a6,a6,128
    80000382:	12e7f7d3          	fmul.d	fa5,fa5,fa4
    80000386:	12e77753          	fmul.d	fa4,fa4,fa4
    8000038a:	02288893          	addi	a7,a7,34
    8000038e:	020e8e93          	addi	t4,t4,32
    80000392:	0e41                	addi	t3,t3,16
    80000394:	12b7f7d3          	fmul.d	fa5,fa5,fa1
    80000398:	12e6f753          	fmul.d	fa4,fa3,fa4
    8000039c:	02f4f4d3          	fadd.d	fs1,fs1,fa5
    800003a0:	02e47453          	fadd.d	fs0,fs0,fa4
    800003a4:	f7e81ce3          	bne	a6,t5,8000031c <select_radius17.constprop.0+0x62>
    800003a8:	5a047453          	fsqrt.d	fs0,fs0
    800003ac:	00004997          	auipc	s3,0x4
    800003b0:	f689a983          	lw	s3,-152(s3) # 80004314 <layers+0x164>
    800003b4:	00004797          	auipc	a5,0x4
    800003b8:	f9c7b907          	fld	fs2,-100(a5) # 80004350 <layers+0x1a0>
    800003bc:	6aa1                	lui	s5,0x8
    800003be:	000844b7          	lui	s1,0x84
    800003c2:	d00a8a93          	addi	s5,s5,-768 # 7d00 <_start-0x7fff8300>
    800003c6:	78048493          	addi	s1,s1,1920 # 84780 <_start-0x7ff7b880>
    800003ca:	00b34d17          	auipc	s10,0xb34
    800003ce:	036d0d13          	addi	s10,s10,54 # 80b34400 <ends17>
    800003d2:	00b34c97          	auipc	s9,0xb34
    800003d6:	06ec8c93          	addi	s9,s9,110 # 80b34440 <radii17>
    800003da:	4d81                	li	s11,0
    800003dc:	00b2dc17          	auipc	s8,0xb2d
    800003e0:	a64c0c13          	addi	s8,s8,-1436 # 80b2ce40 <row_to_token17>
    800003e4:	4b91                	li	s7,4
    800003e6:	4a45                	li	s4,17
    800003e8:	002dd91b          	srliw	s2,s11,0x2
    800003ec:	000d5b03          	lhu	s6,0(s10)
    800003f0:	00391613          	slli	a2,s2,0x3
    800003f4:	964a                	add	a2,a2,s2
    800003f6:	00761513          	slli	a0,a2,0x7
    800003fa:	9526                	add	a0,a0,s1
    800003fc:	0612                	slli	a2,a2,0x4
    800003fe:	002b579b          	srliw	a5,s6,0x2
    80000402:	870a                	mv	a4,sp
    80000404:	1014                	addi	a3,sp,32
    80000406:	9522                	add	a0,a0,s0
    80000408:	9622                	add	a2,a2,s0
    8000040a:	412787bb          	subw	a5,a5,s2
    8000040e:	00004597          	auipc	a1,0x4
    80000412:	22a58593          	addi	a1,a1,554 # 80004638 <activation>
    80000416:	00001097          	auipc	ra,0x1
    8000041a:	21a080e7          	jalr	538(ra) # 80001630 <range17>
    8000041e:	000b0d9b          	sext.w	s11,s6
    80000422:	868a                	mv	a3,sp
    80000424:	4701                	li	a4,0
    80000426:	4a9c                	lw	a5,16(a3)
    80000428:	0006a787          	flw	fa5,0(a3)
    8000042c:	f0098753          	fmv.w.x	fa4,s3
    80000430:	012787bb          	addw	a5,a5,s2
    80000434:	0027979b          	slliw	a5,a5,0x2
    80000438:	9fb9                	addw	a5,a5,a4
    8000043a:	02079613          	slli	a2,a5,0x20
    8000043e:	01f65793          	srli	a5,a2,0x1f
    80000442:	a0f71653          	flt.s	a2,fa4,fa5
    80000446:	97e2                	add	a5,a5,s8
    80000448:	0007d783          	lhu	a5,0(a5)
    8000044c:	e611                	bnez	a2,80000458 <select_radius17.constprop.0+0x19e>
    8000044e:	a0f72653          	feq.s	a2,fa4,fa5
    80000452:	c611                	beqz	a2,8000045e <select_radius17.constprop.0+0x1a4>
    80000454:	0157d563          	bge	a5,s5,8000045e <select_radius17.constprop.0+0x1a4>
    80000458:	e00789d3          	fmv.x.w	s3,fa5
    8000045c:	8abe                	mv	s5,a5
    8000045e:	2705                	addiw	a4,a4,1
    80000460:	0691                	addi	a3,a3,4
    80000462:	fd7712e3          	bne	a4,s7,80000426 <select_radius17.constprop.0+0x16c>
    80000466:	00b35797          	auipc	a5,0xb35
    8000046a:	81678793          	addi	a5,a5,-2026 # 80b34c7c <radii17+0x83c>
    8000046e:	05978263          	beq	a5,s9,800004b2 <select_radius17.constprop.0+0x1f8>
    80000472:	f00006d3          	fmv.w.x	fa3,zero
    80000476:	8766                	mv	a4,s9
    80000478:	4781                	li	a5,0
    8000047a:	00072787          	flw	fa5,0(a4)
    8000047e:	a0f686d3          	fle.s	a3,fa3,fa5
    80000482:	c685                	beqz	a3,800004aa <select_radius17.constprop.0+0x1f0>
    80000484:	d2078753          	fcvt.d.w	fa4,a5
    80000488:	420787d3          	fcvt.d.s	fa5,fa5
    8000048c:	13277753          	fmul.d	fa4,fa4,fs2
    80000490:	1287f7d3          	fmul.d	fa5,fa5,fs0
    80000494:	12977753          	fmul.d	fa4,fa4,fs1
    80000498:	02f777d3          	fadd.d	fa5,fa4,fa5
    8000049c:	f0098753          	fmv.w.x	fa4,s3
    800004a0:	42070753          	fcvt.d.s	fa4,fa4
    800004a4:	a2f706d3          	fle.d	a3,fa4,fa5
    800004a8:	ee8d                	bnez	a3,800004e2 <select_radius17.constprop.0+0x228>
    800004aa:	2785                	addiw	a5,a5,1
    800004ac:	0711                	addi	a4,a4,4
    800004ae:	fd4796e3          	bne	a5,s4,8000047a <select_radius17.constprop.0+0x1c0>
    800004b2:	60be                	ld	ra,456(sp)
    800004b4:	641e                	ld	s0,448(sp)
    800004b6:	1982                	slli	s3,s3,0x20
    800004b8:	020b1593          	slli	a1,s6,0x20
    800004bc:	013ae533          	or	a0,s5,s3
    800004c0:	74fa                	ld	s1,440(sp)
    800004c2:	795a                	ld	s2,432(sp)
    800004c4:	79ba                	ld	s3,424(sp)
    800004c6:	7a1a                	ld	s4,416(sp)
    800004c8:	6afa                	ld	s5,408(sp)
    800004ca:	6b5a                	ld	s6,400(sp)
    800004cc:	6bba                	ld	s7,392(sp)
    800004ce:	6c1a                	ld	s8,384(sp)
    800004d0:	7cf6                	ld	s9,376(sp)
    800004d2:	7d56                	ld	s10,368(sp)
    800004d4:	7db6                	ld	s11,360(sp)
    800004d6:	2476                	fld	fs0,344(sp)
    800004d8:	24d6                	fld	fs1,336(sp)
    800004da:	2936                	fld	fs2,328(sp)
    800004dc:	9181                	srli	a1,a1,0x20
    800004de:	6179                	addi	sp,sp,464
    800004e0:	8082                	ret
    800004e2:	0d09                	addi	s10,s10,2
    800004e4:	044c8c93          	addi	s9,s9,68
    800004e8:	b701                	j	800003e8 <select_radius17.constprop.0+0x12e>

00000000800004ea <forward_layers.constprop.0.isra.0>:
    800004ea:	00351793          	slli	a5,a0,0x3
    800004ee:	97aa                	add	a5,a5,a0
    800004f0:	d5010113          	addi	sp,sp,-688
    800004f4:	2405869b          	addiw	a3,a1,576
    800004f8:	079e                	slli	a5,a5,0x7
    800004fa:	40b0073b          	negw	a4,a1
    800004fe:	e9be                	sd	a5,208(sp)
    80000500:	0016979b          	slliw	a5,a3,0x1
    80000504:	e1be                	sd	a5,192(sp)
    80000506:	0017179b          	slliw	a5,a4,0x1
    8000050a:	e5be                	sd	a5,200(sp)
    8000050c:	ffe5879b          	addiw	a5,a1,-2
    80000510:	fd3e                	sd	a5,184(sp)
    80000512:	00259793          	slli	a5,a1,0x2
    80000516:	f93e                	sd	a5,176(sp)
    80000518:	00004797          	auipc	a5,0x4
    8000051c:	c9878793          	addi	a5,a5,-872 # 800041b0 <layers>
    80000520:	e03e                	sd	a5,0(sp)
    80000522:	22913827          	fsd	fs1,560(sp)
    80000526:	00004797          	auipc	a5,0x4
    8000052a:	df27a487          	flw	fs1,-526(a5) # 80004318 <layers+0x168>
    8000052e:	22813c27          	fsd	fs0,568(sp)
    80000532:	cc0877d7          	vsetivli	a5,16,e8,m1,ta,ma
    80000536:	edbe                	sd	a5,216(sp)
    80000538:	23213427          	fsd	fs2,552(sp)
    8000053c:	00004797          	auipc	a5,0x4
    80000540:	de07a407          	flw	fs0,-544(a5) # 8000431c <layers+0x16c>
    80000544:	00004797          	auipc	a5,0x4
    80000548:	e147b907          	fld	fs2,-492(a5) # 80004358 <layers+0x1a8>
    8000054c:	29313423          	sd	s3,648(sp)
    80000550:	25913c23          	sd	s9,600(sp)
    80000554:	25a13823          	sd	s10,592(sp)
    80000558:	ec2e                	sd	a1,24(sp)
    8000055a:	2a113423          	sd	ra,680(sp)
    8000055e:	2a813023          	sd	s0,672(sp)
    80000562:	28913c23          	sd	s1,664(sp)
    80000566:	29213823          	sd	s2,656(sp)
    8000056a:	29413023          	sd	s4,640(sp)
    8000056e:	27513c23          	sd	s5,632(sp)
    80000572:	27613823          	sd	s6,624(sp)
    80000576:	27713423          	sd	s7,616(sp)
    8000057a:	27813023          	sd	s8,608(sp)
    8000057e:	25b13423          	sd	s11,584(sp)
    80000582:	23313027          	fsd	fs3,544(sp)
    80000586:	21413c27          	fsd	fs4,536(sp)
    8000058a:	e4aa                	sd	a0,72(sp)
    8000058c:	4d01                	li	s10,0
    8000058e:	00024597          	auipc	a1,0x24
    80000592:	0b258593          	addi	a1,a1,178 # 80024640 <layer0_attn_norm>
    80000596:	0001f997          	auipc	s3,0x1f
    8000059a:	d8298993          	addi	s3,s3,-638 # 8001f318 <keys>
    8000059e:	00004c97          	auipc	s9,0x4
    800005a2:	3cac8c93          	addi	s9,s9,970 # 80004968 <scores>
    800005a6:	6a62                	ld	s4,24(sp)
    800005a8:	00007797          	auipc	a5,0x7
    800005ac:	95078793          	addi	a5,a5,-1712 # 80006ef8 <qkv_input>
    800005b0:	00015417          	auipc	s0,0x15
    800005b4:	46840413          	addi	s0,s0,1128 # 80015a18 <x>
    800005b8:	00007917          	auipc	s2,0x7
    800005bc:	dc090913          	addi	s2,s2,-576 # 80007378 <qkv_input+0x480>
    800005c0:	8b3e                	mv	s6,a5
    800005c2:	f83e                	sd	a5,48(sp)
    800005c4:	8c22                	mv	s8,s0
    800005c6:	8bbe                	mv	s7,a5
    800005c8:	8aca                	mv	s5,s2
    800005ca:	4481                	li	s1,0
    800005cc:	00004d97          	auipc	s11,0x4
    800005d0:	1a0d8d93          	addi	s11,s11,416 # 8000476c <activation+0x134>
    800005d4:	8562                	mv	a0,s8
    800005d6:	00000097          	auipc	ra,0x0
    800005da:	c3e080e7          	jalr	-962(ra) # 80000214 <rms_norm.constprop.0>
    800005de:	12000593          	li	a1,288
    800005e2:	00006517          	auipc	a0,0x6
    800005e6:	49650513          	addi	a0,a0,1174 # 80006a78 <normalized>
    800005ea:	00000097          	auipc	ra,0x0
    800005ee:	ae8080e7          	jalr	-1304(ra) # 800000d2 <quantize.constprop.0>
    800005f2:	4811                	li	a6,4
    800005f4:	030a0e63          	beq	s4,a6,80000630 <forward_layers.constprop.0.isra.0+0x146>
    800005f8:	86da                	mv	a3,s6
    800005fa:	00004617          	auipc	a2,0x4
    800005fe:	03e60613          	addi	a2,a2,62 # 80004638 <activation>
    80000602:	13200713          	li	a4,306
    80000606:	0c3777d7          	vsetvli	a5,a4,e8,m8,ta,ma
    8000060a:	02060407          	vle8.v	v8,(a2)
    8000060e:	8f1d                	sub	a4,a4,a5
    80000610:	963e                	add	a2,a2,a5
    80000612:	02068427          	vse8.v	v8,(a3)
    80000616:	96be                	add	a3,a3,a5
    80000618:	f77d                	bnez	a4,80000606 <forward_layers.constprop.0.isra.0+0x11c>
    8000061a:	0485                	addi	s1,s1,1
    8000061c:	480c0c13          	addi	s8,s8,1152
    80000620:	132b0b13          	addi	s6,s6,306
    80000624:	0a89                	addi	s5,s5,2
    80000626:	049a0563          	beq	s4,s1,80000670 <forward_layers.constprop.0.isra.0+0x186>
    8000062a:	6782                	ld	a5,0(sp)
    8000062c:	638c                	ld	a1,0(a5)
    8000062e:	b75d                	j	800005d4 <forward_layers.constprop.0.isra.0+0xea>
    80000630:	77c2                	ld	a5,48(sp)
    80000632:	00549713          	slli	a4,s1,0x5
    80000636:	86d6                	mv	a3,s5
    80000638:	973e                	add	a4,a4,a5
    8000063a:	00004797          	auipc	a5,0x4
    8000063e:	00078793          	mv	a5,a5
    80000642:	ffe7d603          	lhu	a2,-2(a5) # 80004638 <activation>
    80000646:	00c69023          	sh	a2,0(a3)
    8000064a:	22878007          	vl2r.v	v0,(a5)
    8000064e:	22870027          	vs2r.v	v0,(a4)
    80000652:	02278793          	addi	a5,a5,34
    80000656:	06a1                	addi	a3,a3,8
    80000658:	08070713          	addi	a4,a4,128
    8000065c:	ffb793e3          	bne	a5,s11,80000642 <forward_layers.constprop.0.isra.0+0x158>
    80000660:	0485                	addi	s1,s1,1
    80000662:	480c0c13          	addi	s8,s8,1152
    80000666:	132b0b13          	addi	s6,s6,306
    8000066a:	0a89                	addi	s5,s5,2
    8000066c:	fa9a1fe3          	bne	s4,s1,8000062a <forward_layers.constprop.0.isra.0+0x140>
    80000670:	6702                	ld	a4,0(sp)
    80000672:	4789                	li	a5,2
    80000674:	6b08                	ld	a0,16(a4)
    80000676:	776a                	ld	a4,184(sp)
    80000678:	0ce7f4e3          	bgeu	a5,a4,80000f40 <forward_layers.constprop.0.isra.0+0xa56>
    8000067c:	1a94                	addi	a3,sp,368
    8000067e:	00007617          	auipc	a2,0x7
    80000682:	9ac60613          	addi	a2,a2,-1620 # 8000702a <qkv_input+0x132>
    80000686:	00007717          	auipc	a4,0x7
    8000068a:	87270713          	addi	a4,a4,-1934 # 80006ef8 <qkv_input>
    8000068e:	00075783          	lhu	a5,0(a4)
    80000692:	00add597          	auipc	a1,0xadd
    80000696:	dae58593          	addi	a1,a1,-594 # 80add440 <ggml_table_f32_f16>
    8000069a:	02270713          	addi	a4,a4,34
    8000069e:	078a                	slli	a5,a5,0x2
    800006a0:	97ae                	add	a5,a5,a1
    800006a2:	0007a787          	flw	fa5,0(a5)
    800006a6:	0691                	addi	a3,a3,4
    800006a8:	fef6ae27          	fsw	fa5,-4(a3)
    800006ac:	fec711e3          	bne	a4,a2,8000068e <forward_layers.constprop.0.isra.0+0x1a4>
    800006b0:	0003d637          	lui	a2,0x3d
    800006b4:	c0060613          	addi	a2,a2,-1024 # 3cc00 <_start-0x7ffc3400>
    800006b8:	962a                	add	a2,a2,a0
    800006ba:	4801                	li	a6,0
    800006bc:	36000793          	li	a5,864
    800006c0:	00008717          	auipc	a4,0x8
    800006c4:	b5870713          	addi	a4,a4,-1192 # 80008218 <qkv>
    800006c8:	1a94                	addi	a3,sp,368
    800006ca:	00007597          	auipc	a1,0x7
    800006ce:	82e58593          	addi	a1,a1,-2002 # 80006ef8 <qkv_input>
    800006d2:	00001097          	auipc	ra,0x1
    800006d6:	616080e7          	jalr	1558(ra) # 80001ce8 <stripe9>
    800006da:	6785                	lui	a5,0x1
    800006dc:	d8078793          	addi	a5,a5,-640 # d80 <_start-0x7ffff280>
    800006e0:	02fd07b3          	mul	a5,s10,a5
    800006e4:	0001a617          	auipc	a2,0x1a
    800006e8:	b3460613          	addi	a2,a2,-1228 # 8001a218 <values>
    800006ec:	36000713          	li	a4,864
    800006f0:	6c26                	ld	s8,72(sp)
    800006f2:	68ee                	ld	a7,216(sp)
    800006f4:	f1a2                	sd	s0,224(sp)
    800006f6:	009c06b3          	add	a3,s8,s1
    800006fa:	f536                	sd	a3,168(sp)
    800006fc:	00007697          	auipc	a3,0x7
    80000700:	c7c68693          	addi	a3,a3,-900 # 80007378 <qkv_input+0x480>
    80000704:	f036                	sd	a3,32(sp)
    80000706:	97b2                	add	a5,a5,a2
    80000708:	e0be                	sd	a5,64(sp)
    8000070a:	02ed07b3          	mul	a5,s10,a4
    8000070e:	66ce                	ld	a3,208(sp)
    80000710:	844a                	mv	s0,s2
    80000712:	e802                	sd	zero,16(sp)
    80000714:	f436                	sd	a3,40(sp)
    80000716:	00008697          	auipc	a3,0x8
    8000071a:	b0268693          	addi	a3,a3,-1278 # 80008218 <qkv>
    8000071e:	e436                	sd	a3,8(sp)
    80000720:	00015697          	auipc	a3,0x15
    80000724:	2f868693          	addi	a3,a3,760 # 80015a18 <x>
    80000728:	00004497          	auipc	s1,0x4
    8000072c:	c3848493          	addi	s1,s1,-968 # 80004360 <__exp2f_data>
    80000730:	8936                	mv	s2,a3
    80000732:	fc3e                	sd	a5,56(sp)
    80000734:	f5ea                	sd	s10,232(sp)
    80000736:	67a2                	ld	a5,8(sp)
    80000738:	000c0f9b          	sext.w	t6,s8
    8000073c:	4f42                	lw	t5,16(sp)
    8000073e:	48078593          	addi	a1,a5,1152
    80000742:	080f8763          	beqz	t6,800007d0 <forward_layers.constprop.0.isra.0+0x2e6>
    80000746:	001c161b          	slliw	a2,s8,0x1
    8000074a:	0186063b          	addw	a2,a2,s8
    8000074e:	0046161b          	slliw	a2,a2,0x4
    80000752:	060a                	slli	a2,a2,0x2
    80000754:	00add797          	auipc	a5,0xadd
    80000758:	aac78793          	addi	a5,a5,-1364 # 80add200 <rope_table>
    8000075c:	6522                	ld	a0,8(sp)
    8000075e:	963e                	add	a2,a2,a5
    80000760:	0c060693          	addi	a3,a2,192
    80000764:	8732                	mv	a4,a2
    80000766:	87aa                	mv	a5,a0
    80000768:	00072687          	flw	fa3,0(a4)
    8000076c:	00472607          	flw	fa2,4(a4)
    80000770:	0007a707          	flw	fa4,0(a5)
    80000774:	0047a587          	flw	fa1,4(a5)
    80000778:	4807a787          	flw	fa5,1152(a5)
    8000077c:	4847a087          	flw	ft1,1156(a5)
    80000780:	10e6f053          	fmul.s	ft0,fa3,fa4
    80000784:	10b67153          	fmul.s	ft2,fa2,fa1
    80000788:	10f6f553          	fmul.s	fa0,fa3,fa5
    8000078c:	10e67753          	fmul.s	fa4,fa2,fa4
    80000790:	10b6f5d3          	fmul.s	fa1,fa3,fa1
    80000794:	10f677d3          	fmul.s	fa5,fa2,fa5
    80000798:	1016f6d3          	fmul.s	fa3,fa3,ft1
    8000079c:	10167653          	fmul.s	fa2,fa2,ft1
    800007a0:	08207053          	fsub.s	ft0,ft0,ft2
    800007a4:	00b77753          	fadd.s	fa4,fa4,fa1
    800007a8:	0721                	addi	a4,a4,8
    800007aa:	00d7f7d3          	fadd.s	fa5,fa5,fa3
    800007ae:	08c57653          	fsub.s	fa2,fa0,fa2
    800007b2:	0007a027          	fsw	ft0,0(a5)
    800007b6:	00e7a227          	fsw	fa4,4(a5)
    800007ba:	07a1                	addi	a5,a5,8
    800007bc:	46f7ae27          	fsw	fa5,1148(a5)
    800007c0:	46c7ac27          	fsw	fa2,1144(a5)
    800007c4:	fae692e3          	bne	a3,a4,80000768 <forward_layers.constprop.0.isra.0+0x27e>
    800007c8:	0c050513          	addi	a0,a0,192
    800007cc:	f8b51ce3          	bne	a0,a1,80000764 <forward_layers.constprop.0.isra.0+0x27a>
    800007d0:	67a2                	ld	a5,8(sp)
    800007d2:	6e85                	lui	t4,0x1
    800007d4:	900e8e93          	addi	t4,t4,-1792 # 900 <_start-0x7ffff700>
    800007d8:	6706                	ld	a4,64(sp)
    800007da:	9ebe                	add	t4,t4,a5
    800007dc:	77a2                	ld	a5,40(sp)
    800007de:	4281                	li	t0,0
    800007e0:	4601                	li	a2,0
    800007e2:	00e783b3          	add	t2,a5,a4
    800007e6:	77e2                	ld	a5,56(sp)
    800007e8:	03000e13          	li	t3,48
    800007ec:	4331                	li	t1,12
    800007ee:	00fc0a33          	add	s4,s8,a5
    800007f2:	02f00813          	li	a6,47
    800007f6:	12000a93          	li	s5,288
    800007fa:	4701                	li	a4,0
    800007fc:	005a0533          	add	a0,s4,t0
    80000800:	00e607b3          	add	a5,a2,a4
    80000804:	40ee06b3          	sub	a3,t3,a4
    80000808:	078a                	slli	a5,a5,0x2
    8000080a:	0c06f6d7          	vsetvli	a3,a3,e8,m1,ta,ma
    8000080e:	97ae                	add	a5,a5,a1
    80000810:	0207e207          	vle32.v	v4,(a5)
    80000814:	00171793          	slli	a5,a4,0x1
    80000818:	97ba                	add	a5,a5,a4
    8000081a:	97aa                	add	a5,a5,a0
    8000081c:	078a                	slli	a5,a5,0x2
    8000081e:	97ce                	add	a5,a5,s3
    80000820:	0a67e227          	vsse32.v	v4,(a5),t1
    80000824:	9736                	add	a4,a4,a3
    80000826:	fce87de3          	bgeu	a6,a4,80000800 <forward_layers.constprop.0.isra.0+0x316>
    8000082a:	869e                	mv	a3,t2
    8000082c:	8576                	mv	a0,t4
    8000082e:	0c000713          	li	a4,192
    80000832:	0c3777d7          	vsetvli	a5,a4,e8,m8,ta,ma
    80000836:	02050407          	vle8.v	v8,(a0)
    8000083a:	8f1d                	sub	a4,a4,a5
    8000083c:	953e                	add	a0,a0,a5
    8000083e:	02068427          	vse8.v	v8,(a3)
    80000842:	96be                	add	a3,a3,a5
    80000844:	f77d                	bnez	a4,80000832 <forward_layers.constprop.0.isra.0+0x348>
    80000846:	03060613          	addi	a2,a2,48
    8000084a:	0c038393          	addi	t2,t2,192 # 710000c0 <_start-0xeffff40>
    8000084e:	0c0e8e93          	addi	t4,t4,192
    80000852:	09028293          	addi	t0,t0,144 # 7800090 <_start-0x787fff70>
    80000856:	fb5612e3          	bne	a2,s5,800007fa <forward_layers.constprop.0.isra.0+0x310>
    8000085a:	66a6                	ld	a3,72(sp)
    8000085c:	6286                	ld	t0,64(sp)
    8000085e:	001c0d13          	addi	s10,s8,1
    80000862:	01e68f3b          	addw	t5,a3,t5
    80000866:	020f1713          	slli	a4,t5,0x20
    8000086a:	01e75793          	srli	a5,a4,0x1e
    8000086e:	00004717          	auipc	a4,0x4
    80000872:	0fe70713          	addi	a4,a4,254 # 8000496c <scores+0x4>
    80000876:	97ba                	add	a5,a5,a4
    80000878:	6722                	ld	a4,8(sp)
    8000087a:	00006e97          	auipc	t4,0x6
    8000087e:	d7ee8e93          	addi	t4,t4,-642 # 800065f8 <attention>
    80000882:	4b81                	li	s7,0
    80000884:	0c070813          	addi	a6,a4,192
    80000888:	6742                	ld	a4,16(sp)
    8000088a:	001c0d9b          	addiw	s11,s8,1
    8000088e:	8e76                	mv	t3,t4
    80000890:	00d70c33          	add	s8,a4,a3
    80000894:	86ea                	mv	a3,s10
    80000896:	875e                	mv	a4,s7
    80000898:	8d3e                	mv	s10,a5
    8000089a:	8ec6                	mv	t4,a7
    8000089c:	4b7d                	li	s6,31
    8000089e:	88e2                	mv	a7,s8
    800008a0:	02f00a93          	li	s5,47
    800008a4:	00004a17          	auipc	s4,0x4
    800008a8:	bf4a0a13          	addi	s4,s4,-1036 # 80004498 <__exp2f_data+0x138>
    800008ac:	8316                	mv	t1,t0
    800008ae:	8bc2                	mv	s7,a6
    800008b0:	8c22                	mv	s8,s0
    800008b2:	87b6                	mv	a5,a3
    800008b4:	76e2                	ld	a3,56(sp)
    800008b6:	00371813          	slli	a6,a4,0x3
    800008ba:	983a                	add	a6,a6,a4
    800008bc:	0812                	slli	a6,a6,0x4
    800008be:	00171513          	slli	a0,a4,0x1
    800008c2:	9836                	add	a6,a6,a3
    800008c4:	66a2                	ld	a3,8(sp)
    800008c6:	953a                	add	a0,a0,a4
    800008c8:	051a                	slli	a0,a0,0x6
    800008ca:	9536                	add	a0,a0,a3
    800008cc:	4581                	li	a1,0
    800008ce:	40b78633          	sub	a2,a5,a1
    800008d2:	0d267657          	vsetvli	a2,a2,e32,m4,ta,ma
    800008d6:	010582b3          	add	t0,a1,a6
    800008da:	5e003457          	vmv.v.i	v8,0
    800008de:	028a                	slli	t0,t0,0x2
    800008e0:	92ce                	add	t0,t0,s3
    800008e2:	86aa                	mv	a3,a0
    800008e4:	0202e207          	vle32.v	v4,(t0)
    800008e8:	0006a787          	flw	fa5,0(a3)
    800008ec:	0691                	addi	a3,a3,4
    800008ee:	02b1                	addi	t0,t0,12
    800008f0:	9247d257          	vfmul.vf	v4,v4,fa5
    800008f4:	02821457          	vfadd.vv	v8,v8,v4
    800008f8:	fedb96e3          	bne	s7,a3,800008e4 <forward_layers.constprop.0.isra.0+0x3fa>
    800008fc:	9284d457          	vfmul.vf	v8,v8,fs1
    80000900:	00259693          	slli	a3,a1,0x2
    80000904:	96e6                	add	a3,a3,s9
    80000906:	95b2                	add	a1,a1,a2
    80000908:	0206e427          	vse32.v	v8,(a3)
    8000090c:	fcb8f1e3          	bgeu	a7,a1,800008ce <forward_layers.constprop.0.isra.0+0x3e4>
    80000910:	5a0fcf63          	bltz	t6,80000ece <forward_layers.constprop.0.isra.0+0x9e4>
    80000914:	00004697          	auipc	a3,0x4
    80000918:	a006a987          	flw	fs3,-1536(a3) # 80004314 <layers+0x164>
    8000091c:	00004617          	auipc	a2,0x4
    80000920:	04c60613          	addi	a2,a2,76 # 80004968 <scores>
    80000924:	4681                	li	a3,0
    80000926:	00062787          	flw	fa5,0(a2)
    8000092a:	2685                	addiw	a3,a3,1
    8000092c:	0611                	addi	a2,a2,4
    8000092e:	293799d3          	fmax.s	fs3,fa5,fs3
    80000932:	fedfdae3          	bge	t6,a3,80000926 <forward_layers.constprop.0.isra.0+0x43c>
    80000936:	e8ca                	sd	s2,80(sp)
    80000938:	4401                	li	s0,0
    8000093a:	896e                	mv	s2,s11
    8000093c:	ec9a                	sd	t1,88(sp)
    8000093e:	f0de                	sd	s7,96(sp)
    80000940:	f4f2                	sd	t3,104(sp)
    80000942:	f8ba                	sd	a4,112(sp)
    80000944:	fcfe                	sd	t6,120(sp)
    80000946:	e16a                	sd	s10,128(sp)
    80000948:	e562                	sd	s8,136(sp)
    8000094a:	e93e                	sd	a5,144(sp)
    8000094c:	ed7a                	sd	t5,152(sp)
    8000094e:	f146                	sd	a7,160(sp)
    80000950:	8df6                	mv	s11,t4
    80000952:	4089073b          	subw	a4,s2,s0
    80000956:	00241793          	slli	a5,s0,0x2
    8000095a:	0d177bd7          	vsetvli	s7,a4,e32,m2,ta,ma
    8000095e:	97e6                	add	a5,a5,s9
    80000960:	0207e107          	vle32.v	v2,(a5)
    80000964:	9e29d157          	vfrsub.vf	v2,v2,fs3
    80000968:	762450d7          	vmfgt.vf	v1,v2,fs0
    8000096c:	4218a657          	vfirst.m	a2,v1
    80000970:	4e064463          	bltz	a2,80000e58 <forward_layers.constprop.0.isra.0+0x96e>
    80000974:	008b8533          	add	a0,s7,s0
    80000978:	00251613          	slli	a2,a0,0x2
    8000097c:	8d3e                	mv	s10,a5
    8000097e:	01960c33          	add	s8,a2,s9
    80000982:	00a47f63          	bgeu	s0,a0,800009a0 <forward_layers.constprop.0.isra.0+0x4b6>
    80000986:	000d2507          	flw	fa0,0(s10)
    8000098a:	0d11                	addi	s10,s10,4
    8000098c:	09357553          	fsub.s	fa0,fa0,fs3
    80000990:	00003097          	auipc	ra,0x3
    80000994:	6c2080e7          	jalr	1730(ra) # 80004052 <expf>
    80000998:	fead2e27          	fsw	fa0,-4(s10)
    8000099c:	ffac15e3          	bne	s8,s10,80000986 <forward_layers.constprop.0.isra.0+0x49c>
    800009a0:	008b843b          	addw	s0,s7,s0
    800009a4:	fb2447e3          	blt	s0,s2,80000952 <forward_layers.constprop.0.isra.0+0x468>
    800009a8:	8eee                	mv	t4,s11
    800009aa:	6366                	ld	t1,88(sp)
    800009ac:	8dca                	mv	s11,s2
    800009ae:	7b86                	ld	s7,96(sp)
    800009b0:	7e26                	ld	t3,104(sp)
    800009b2:	7746                	ld	a4,112(sp)
    800009b4:	7fe6                	ld	t6,120(sp)
    800009b6:	6d0a                	ld	s10,128(sp)
    800009b8:	6c2a                	ld	s8,136(sp)
    800009ba:	67ca                	ld	a5,144(sp)
    800009bc:	6f6a                	ld	t5,152(sp)
    800009be:	788a                	ld	a7,160(sp)
    800009c0:	6946                	ld	s2,80(sp)
    800009c2:	f00007d3          	fmv.w.x	fa5,zero
    800009c6:	00004697          	auipc	a3,0x4
    800009ca:	fa268693          	addi	a3,a3,-94 # 80004968 <scores>
    800009ce:	0006a707          	flw	fa4,0(a3)
    800009d2:	0691                	addi	a3,a3,4
    800009d4:	00e7f7d3          	fadd.s	fa5,fa5,fa4
    800009d8:	fedd1be3          	bne	s10,a3,800009ce <forward_layers.constprop.0.isra.0+0x4e4>
    800009dc:	4581                	li	a1,0
    800009de:	40bd86bb          	subw	a3,s11,a1
    800009e2:	00259613          	slli	a2,a1,0x2
    800009e6:	0d26f6d7          	vsetvli	a3,a3,e32,m4,ta,ma
    800009ea:	9666                	add	a2,a2,s9
    800009ec:	02066207          	vle32.v	v4,(a2)
    800009f0:	9db5                	addw	a1,a1,a3
    800009f2:	8247d257          	vfdiv.vf	v4,v4,fa5
    800009f6:	02066227          	vse32.v	v4,(a2)
    800009fa:	ffb5c2e3          	blt	a1,s11,800009de <forward_layers.constprop.0.isra.0+0x4f4>
    800009fe:	0d2ef057          	vsetvli	zero,t4,e32,m4,ta,ma
    80000a02:	5e003857          	vmv.v.i	v16,0
    80000a06:	869a                	mv	a3,t1
    80000a08:	00004597          	auipc	a1,0x4
    80000a0c:	f6058593          	addi	a1,a1,-160 # 80004968 <scores>
    80000a10:	9f01ba57          	vmv4r.v	v20,v16
    80000a14:	9f01bc57          	vmv4r.v	v24,v16
    80000a18:	4601                	li	a2,0
    80000a1a:	04068813          	addi	a6,a3,64
    80000a1e:	08068513          	addi	a0,a3,128
    80000a22:	0206e207          	vle32.v	v4,(a3)
    80000a26:	02086607          	vle32.v	v12,(a6)
    80000a2a:	02056407          	vle32.v	v8,(a0)
    80000a2e:	0005a787          	flw	fa5,0(a1)
    80000a32:	2605                	addiw	a2,a2,1
    80000a34:	0591                	addi	a1,a1,4
    80000a36:	9247d257          	vfmul.vf	v4,v4,fa5
    80000a3a:	92c7d657          	vfmul.vf	v12,v12,fa5
    80000a3e:	9287d457          	vfmul.vf	v8,v8,fa5
    80000a42:	48068693          	addi	a3,a3,1152
    80000a46:	03021857          	vfadd.vv	v16,v16,v4
    80000a4a:	03861c57          	vfadd.vv	v24,v24,v12
    80000a4e:	03441a57          	vfadd.vv	v20,v20,v8
    80000a52:	fccf54e3          	bge	t5,a2,80000a1a <forward_layers.constprop.0.isra.0+0x530>
    80000a56:	0d2ef057          	vsetvli	zero,t4,e32,m4,ta,ma
    80000a5a:	020e6827          	vse32.v	v16,(t3)
    80000a5e:	040e0613          	addi	a2,t3,64
    80000a62:	080e0693          	addi	a3,t3,128
    80000a66:	0705                	addi	a4,a4,1
    80000a68:	0c0b8b93          	addi	s7,s7,192
    80000a6c:	0c030313          	addi	t1,t1,192
    80000a70:	02066c27          	vse32.v	v24,(a2)
    80000a74:	0c0e0e13          	addi	t3,t3,192
    80000a78:	0206ea27          	vse32.v	v20,(a3)
    80000a7c:	4699                	li	a3,6
    80000a7e:	e2d71be3          	bne	a4,a3,800008b4 <forward_layers.constprop.0.isra.0+0x3ca>
    80000a82:	12000593          	li	a1,288
    80000a86:	00006517          	auipc	a0,0x6
    80000a8a:	b7250513          	addi	a0,a0,-1166 # 800065f8 <attention>
    80000a8e:	8d3e                	mv	s10,a5
    80000a90:	e8f6                	sd	t4,80(sp)
    80000a92:	fffff097          	auipc	ra,0xfffff
    80000a96:	640080e7          	jalr	1600(ra) # 800000d2 <quantize.constprop.0>
    80000a9a:	6762                	ld	a4,24(sp)
    80000a9c:	4791                	li	a5,4
    80000a9e:	68c6                	ld	a7,80(sp)
    80000aa0:	8462                	mv	s0,s8
    80000aa2:	42f70f63          	beq	a4,a5,80000ee0 <forward_layers.constprop.0.isra.0+0x9f6>
    80000aa6:	6782                	ld	a5,0(sp)
    80000aa8:	00004a97          	auipc	s5,0x4
    80000aac:	b90a8a93          	addi	s5,s5,-1136 # 80004638 <activation>
    80000ab0:	8756                	mv	a4,s5
    80000ab2:	6f88                	ld	a0,24(a5)
    80000ab4:	1a94                	addi	a3,sp,368
    80000ab6:	00004a17          	auipc	s4,0x4
    80000aba:	cb4a0a13          	addi	s4,s4,-844 # 8000476a <activation+0x132>
    80000abe:	00075783          	lhu	a5,0(a4)
    80000ac2:	00add617          	auipc	a2,0xadd
    80000ac6:	97e60613          	addi	a2,a2,-1666 # 80add440 <ggml_table_f32_f16>
    80000aca:	02270713          	addi	a4,a4,34
    80000ace:	078a                	slli	a5,a5,0x2
    80000ad0:	97b2                	add	a5,a5,a2
    80000ad2:	0007a787          	flw	fa5,0(a5)
    80000ad6:	0691                	addi	a3,a3,4
    80000ad8:	fef6ae27          	fsw	fa5,-4(a3)
    80000adc:	feea11e3          	bne	s4,a4,80000abe <forward_layers.constprop.0.isra.0+0x5d4>
    80000ae0:	6651                	lui	a2,0x14
    80000ae2:	40060613          	addi	a2,a2,1024 # 14400 <_start-0x7ffebc00>
    80000ae6:	12000793          	li	a5,288
    80000aea:	00005717          	auipc	a4,0x5
    80000aee:	68e70713          	addi	a4,a4,1678 # 80006178 <projected>
    80000af2:	962a                	add	a2,a2,a0
    80000af4:	4801                	li	a6,0
    80000af6:	1a94                	addi	a3,sp,368
    80000af8:	00004597          	auipc	a1,0x4
    80000afc:	b4058593          	addi	a1,a1,-1216 # 80004638 <activation>
    80000b00:	e8c6                	sd	a7,80(sp)
    80000b02:	00001097          	auipc	ra,0x1
    80000b06:	1e6080e7          	jalr	486(ra) # 80001ce8 <stripe9>
    80000b0a:	68c6                	ld	a7,80(sp)
    80000b0c:	00005317          	auipc	t1,0x5
    80000b10:	66c30313          	addi	t1,t1,1644 # 80006178 <projected>
    80000b14:	874a                	mv	a4,s2
    80000b16:	879a                	mv	a5,t1
    80000b18:	00006b97          	auipc	s7,0x6
    80000b1c:	ae0b8b93          	addi	s7,s7,-1312 # 800065f8 <attention>
    80000b20:	00072787          	flw	fa5,0(a4)
    80000b24:	0007a707          	flw	fa4,0(a5)
    80000b28:	0791                	addi	a5,a5,4
    80000b2a:	0711                	addi	a4,a4,4
    80000b2c:	00e7f7d3          	fadd.s	fa5,fa5,fa4
    80000b30:	fef72e27          	fsw	fa5,-4(a4)
    80000b34:	fefb96e3          	bne	s7,a5,80000b20 <forward_layers.constprop.0.isra.0+0x636>
    80000b38:	6b02                	ld	s6,0(sp)
    80000b3a:	854a                	mv	a0,s2
    80000b3c:	ec9a                	sd	t1,88(sp)
    80000b3e:	008b3583          	ld	a1,8(s6)
    80000b42:	e8c6                	sd	a7,80(sp)
    80000b44:	fffff097          	auipc	ra,0xfffff
    80000b48:	6d0080e7          	jalr	1744(ra) # 80000214 <rms_norm.constprop.0>
    80000b4c:	00006517          	auipc	a0,0x6
    80000b50:	f2c50513          	addi	a0,a0,-212 # 80006a78 <normalized>
    80000b54:	12000593          	li	a1,288
    80000b58:	fffff097          	auipc	ra,0xfffff
    80000b5c:	57a080e7          	jalr	1402(ra) # 800000d2 <quantize.constprop.0>
    80000b60:	020b3503          	ld	a0,32(s6)
    80000b64:	6366                	ld	t1,88(sp)
    80000b66:	68c6                	ld	a7,80(sp)
    80000b68:	1a94                	addi	a3,sp,368
    80000b6a:	00004717          	auipc	a4,0x4
    80000b6e:	ace70713          	addi	a4,a4,-1330 # 80004638 <activation>
    80000b72:	00075783          	lhu	a5,0(a4)
    80000b76:	00add617          	auipc	a2,0xadd
    80000b7a:	8ca60613          	addi	a2,a2,-1846 # 80add440 <ggml_table_f32_f16>
    80000b7e:	02270713          	addi	a4,a4,34
    80000b82:	078a                	slli	a5,a5,0x2
    80000b84:	97b2                	add	a5,a5,a2
    80000b86:	0007a787          	flw	fa5,0(a5)
    80000b8a:	0691                	addi	a3,a3,4
    80000b8c:	fef6ae27          	fsw	fa5,-4(a3)
    80000b90:	feea11e3          	bne	s4,a4,80000b72 <forward_layers.constprop.0.isra.0+0x688>
    80000b94:	00036637          	lui	a2,0x36
    80000b98:	962a                	add	a2,a2,a0
    80000b9a:	30000793          	li	a5,768
    80000b9e:	00005717          	auipc	a4,0x5
    80000ba2:	9da70713          	addi	a4,a4,-1574 # 80005578 <gate>
    80000ba6:	1a94                	addi	a3,sp,368
    80000ba8:	4801                	li	a6,0
    80000baa:	00004597          	auipc	a1,0x4
    80000bae:	a8e58593          	addi	a1,a1,-1394 # 80004638 <activation>
    80000bb2:	ec9a                	sd	t1,88(sp)
    80000bb4:	e8c6                	sd	a7,80(sp)
    80000bb6:	00001097          	auipc	ra,0x1
    80000bba:	132080e7          	jalr	306(ra) # 80001ce8 <stripe9>
    80000bbe:	6782                	ld	a5,0(sp)
    80000bc0:	6366                	ld	t1,88(sp)
    80000bc2:	68c6                	ld	a7,80(sp)
    80000bc4:	7788                	ld	a0,40(a5)
    80000bc6:	1a94                	addi	a3,sp,368
    80000bc8:	00004717          	auipc	a4,0x4
    80000bcc:	a7070713          	addi	a4,a4,-1424 # 80004638 <activation>
    80000bd0:	00075783          	lhu	a5,0(a4)
    80000bd4:	00add617          	auipc	a2,0xadd
    80000bd8:	86c60613          	addi	a2,a2,-1940 # 80add440 <ggml_table_f32_f16>
    80000bdc:	02270713          	addi	a4,a4,34
    80000be0:	078a                	slli	a5,a5,0x2
    80000be2:	97b2                	add	a5,a5,a2
    80000be4:	0007a787          	flw	fa5,0(a5)
    80000be8:	0691                	addi	a3,a3,4
    80000bea:	fef6ae27          	fsw	fa5,-4(a3)
    80000bee:	feea11e3          	bne	s4,a4,80000bd0 <forward_layers.constprop.0.isra.0+0x6e6>
    80000bf2:	00036637          	lui	a2,0x36
    80000bf6:	962a                	add	a2,a2,a0
    80000bf8:	30000793          	li	a5,768
    80000bfc:	4801                	li	a6,0
    80000bfe:	00004717          	auipc	a4,0x4
    80000c02:	d7a70713          	addi	a4,a4,-646 # 80004978 <up>
    80000c06:	1a94                	addi	a3,sp,368
    80000c08:	00004597          	auipc	a1,0x4
    80000c0c:	a3058593          	addi	a1,a1,-1488 # 80004638 <activation>
    80000c10:	ec9a                	sd	t1,88(sp)
    80000c12:	f4c6                	sd	a7,104(sp)
    80000c14:	00001097          	auipc	ra,0x1
    80000c18:	0d4080e7          	jalr	212(ra) # 80001ce8 <stripe9>
    80000c1c:	4601                	li	a2,0
    80000c1e:	6366                	ld	t1,88(sp)
    80000c20:	e8d6                	sd	s5,80(sp)
    80000c22:	f0ea                	sd	s10,96(sp)
    80000c24:	00003797          	auipc	a5,0x3
    80000c28:	6e07aa07          	flw	fs4,1760(a5) # 80004304 <layers+0x154>
    80000c2c:	78a6                	ld	a7,104(sp)
    80000c2e:	00005b17          	auipc	s6,0x5
    80000c32:	94ab0b13          	addi	s6,s6,-1718 # 80005578 <gate>
    80000c36:	00003c17          	auipc	s8,0x3
    80000c3a:	72ac0c13          	addi	s8,s8,1834 # 80004360 <__exp2f_data>
    80000c3e:	00004d97          	auipc	s11,0x4
    80000c42:	d3ad8d93          	addi	s11,s11,-710 # 80004978 <up>
    80000c46:	8ab2                	mv	s5,a2
    80000c48:	eca2                	sd	s0,88(sp)
    80000c4a:	8d4a                	mv	s10,s2
    80000c4c:	a861                	j	80000ce4 <forward_layers.constprop.0.isra.0+0x7fa>
    80000c4e:	120c3707          	fld	fa4,288(s8)
    80000c52:	128c3787          	fld	fa5,296(s8)
    80000c56:	4a861e57          	vfwcvt.f.f.v	v28,v8
    80000c5a:	0da07057          	vsetvli	zero,zero,e64,m4,ta,ma
    80000c5e:	5e075857          	vfmv.v.f	v16,fa4
    80000c62:	22f797d3          	fneg.d	fa5,fa5
    80000c66:	00004617          	auipc	a2,0x4
    80000c6a:	83260613          	addi	a2,a2,-1998 # 80004498 <__exp2f_data+0x138>
    80000c6e:	2214                	fld	fa3,0(a2)
    80000c70:	b3c7d857          	vfmacc.vf	v16,fa5,v28
    80000c74:	96ee                	add	a3,a3,s11
    80000c76:	0206e507          	vle32.v	v10,(a3)
    80000c7a:	46fd                	li	a3,31
    80000c7c:	5e06da57          	vfmv.v.f	v20,fa3
    80000c80:	5e095257          	vfmv.v.f	v4,fs2
    80000c84:	0b075657          	vfsub.vf	v12,v16,fa4
    80000c88:	2706cc57          	vand.vx	v24,v16,a3
    80000c8c:	130c3607          	fld	fa2,304(s8)
    80000c90:	140c3687          	fld	fa3,320(s8)
    80000c94:	bbc7d657          	vfmsac.vf	v12,fa5,v28
    80000c98:	9781bc57          	vsll.vi	v24,v24,3
    80000c9c:	02f00693          	li	a3,47
    80000ca0:	9706c857          	vsll.vx	v16,v16,a3
    80000ca4:	078c7c07          	vluxei64.v	v24,(s8),v24
    80000ca8:	b2c65a57          	vfmacc.vf	v20,fa2,v12
    80000cac:	b2c6d257          	vfmacc.vf	v4,fa3,v12
    80000cb0:	92c61657          	vfmul.vv	v12,v12,v12
    80000cb4:	03880857          	vadd.vv	v16,v24,v16
    80000cb8:	b2ca1257          	vfmacc.vv	v4,v20,v12
    80000cbc:	92481257          	vfmul.vv	v4,v4,v16
    80000cc0:	0d107057          	vsetvli	zero,zero,e32,m2,ta,ma
    80000cc4:	4a4a1157          	vfncvt.f.f.w	v2,v4
    80000cc8:	022a5157          	vfadd.vf	v2,v2,fs4
    80000ccc:	862a5157          	vfrdiv.vf	v2,v2,fs4
    80000cd0:	92811157          	vfmul.vv	v2,v8,v2
    80000cd4:	92251157          	vfmul.vv	v2,v2,v10
    80000cd8:	02076127          	vse32.v	v2,(a4)
    80000cdc:	2ff00793          	li	a5,767
    80000ce0:	0957c363          	blt	a5,s5,80000d66 <forward_layers.constprop.0.isra.0+0x87c>
    80000ce4:	30000793          	li	a5,768
    80000ce8:	415787bb          	subw	a5,a5,s5
    80000cec:	002a9693          	slli	a3,s5,0x2
    80000cf0:	0d17f7d7          	vsetvli	a5,a5,e32,m2,ta,ma
    80000cf4:	01668733          	add	a4,a3,s6
    80000cf8:	02076407          	vle32.v	v8,(a4)
    80000cfc:	8656                	mv	a2,s5
    80000cfe:	01578abb          	addw	s5,a5,s5
    80000d02:	2a841157          	vfabs.v	v2,v8
    80000d06:	76245157          	vmfgt.vf	v2,v2,fs0
    80000d0a:	4228a5d7          	vfirst.m	a1,v2
    80000d0e:	f405c0e3          	bltz	a1,80000c4e <forward_layers.constprop.0.isra.0+0x764>
    80000d12:	97b2                	add	a5,a5,a2
    80000d14:	fcf674e3          	bgeu	a2,a5,80000cdc <forward_layers.constprop.0.isra.0+0x7f2>
    80000d18:	01b68933          	add	s2,a3,s11
    80000d1c:	078a                	slli	a5,a5,0x2
    80000d1e:	844a                	mv	s0,s2
    80000d20:	01678a33          	add	s4,a5,s6
    80000d24:	f49a                	sd	t1,104(sp)
    80000d26:	f8c6                	sd	a7,112(sp)
    80000d28:	893a                	mv	s2,a4
    80000d2a:	00092987          	flw	fs3,0(s2)
    80000d2e:	0911                	addi	s2,s2,4
    80000d30:	0411                	addi	s0,s0,4
    80000d32:	21399553          	fneg.s	fa0,fs3
    80000d36:	00003097          	auipc	ra,0x3
    80000d3a:	31c080e7          	jalr	796(ra) # 80004052 <expf>
    80000d3e:	014577d3          	fadd.s	fa5,fa0,fs4
    80000d42:	ffc42707          	flw	fa4,-4(s0)
    80000d46:	18fa77d3          	fdiv.s	fa5,fs4,fa5
    80000d4a:	1137f7d3          	fmul.s	fa5,fa5,fs3
    80000d4e:	10e7f7d3          	fmul.s	fa5,fa5,fa4
    80000d52:	fef92e27          	fsw	fa5,-4(s2)
    80000d56:	fd2a1ae3          	bne	s4,s2,80000d2a <forward_layers.constprop.0.isra.0+0x840>
    80000d5a:	2ff00793          	li	a5,767
    80000d5e:	7326                	ld	t1,104(sp)
    80000d60:	78c6                	ld	a7,112(sp)
    80000d62:	f957d1e3          	bge	a5,s5,80000ce4 <forward_layers.constprop.0.isra.0+0x7fa>
    80000d66:	30000593          	li	a1,768
    80000d6a:	00005517          	auipc	a0,0x5
    80000d6e:	80e50513          	addi	a0,a0,-2034 # 80005578 <gate>
    80000d72:	6ac6                	ld	s5,80(sp)
    80000d74:	6466                	ld	s0,88(sp)
    80000d76:	896a                	mv	s2,s10
    80000d78:	f89a                	sd	t1,112(sp)
    80000d7a:	f4c6                	sd	a7,104(sp)
    80000d7c:	7d06                	ld	s10,96(sp)
    80000d7e:	fffff097          	auipc	ra,0xfffff
    80000d82:	354080e7          	jalr	852(ra) # 800000d2 <quantize.constprop.0>
    80000d86:	6782                	ld	a5,0(sp)
    80000d88:	7346                	ld	t1,112(sp)
    80000d8a:	78a6                	ld	a7,104(sp)
    80000d8c:	0307bc03          	ld	s8,48(a5)
    80000d90:	00036637          	lui	a2,0x36
    80000d94:	4b01                	li	s6,0
    80000d96:	9662                	add	a2,a2,s8
    80000d98:	6a05                	lui	s4,0x1
    80000d9a:	e8ca                	sd	s2,80(sp)
    80000d9c:	f0a2                	sd	s0,96(sp)
    80000d9e:	8956                	mv	s2,s5
    80000da0:	19010d93          	addi	s11,sp,400
    80000da4:	8ae2                	mv	s5,s8
    80000da6:	200a0a13          	addi	s4,s4,512 # 1200 <_start-0x7fffee00>
    80000daa:	8c5a                	mv	s8,s6
    80000dac:	ec9a                	sd	t1,88(sp)
    80000dae:	8432                	mv	s0,a2
    80000db0:	8b46                	mv	s6,a7
    80000db2:	1a98                	addi	a4,sp,368
    80000db4:	86ca                	mv	a3,s2
    80000db6:	0006d783          	lhu	a5,0(a3)
    80000dba:	00adc617          	auipc	a2,0xadc
    80000dbe:	68660613          	addi	a2,a2,1670 # 80add440 <ggml_table_f32_f16>
    80000dc2:	0711                	addi	a4,a4,4
    80000dc4:	078a                	slli	a5,a5,0x2
    80000dc6:	97b2                	add	a5,a5,a2
    80000dc8:	0007a787          	flw	fa5,0(a5)
    80000dcc:	02268693          	addi	a3,a3,34
    80000dd0:	fef72e27          	fsw	fa5,-4(a4)
    80000dd4:	feed91e3          	bne	s11,a4,80000db6 <forward_layers.constprop.0.isra.0+0x8cc>
    80000dd8:	8862                	mv	a6,s8
    80000dda:	12000793          	li	a5,288
    80000dde:	8622                	mv	a2,s0
    80000de0:	85ca                	mv	a1,s2
    80000de2:	8556                	mv	a0,s5
    80000de4:	00005717          	auipc	a4,0x5
    80000de8:	39470713          	addi	a4,a4,916 # 80006178 <projected>
    80000dec:	1a94                	addi	a3,sp,368
    80000dee:	00001097          	auipc	ra,0x1
    80000df2:	ba8080e7          	jalr	-1112(ra) # 80001996 <stripe8>
    80000df6:	67c9                	lui	a5,0x12
    80000df8:	9abe                	add	s5,s5,a5
    80000dfa:	2c21                	addiw	s8,s8,8
    80000dfc:	47e1                	li	a5,24
    80000dfe:	11090913          	addi	s2,s2,272
    80000e02:	9452                	add	s0,s0,s4
    80000e04:	fafc17e3          	bne	s8,a5,80000db2 <forward_layers.constprop.0.isra.0+0x8c8>
    80000e08:	6946                	ld	s2,80(sp)
    80000e0a:	6366                	ld	t1,88(sp)
    80000e0c:	7406                	ld	s0,96(sp)
    80000e0e:	88da                	mv	a7,s6
    80000e10:	87ca                	mv	a5,s2
    80000e12:	0007a787          	flw	fa5,0(a5) # 12000 <_start-0x7ffee000>
    80000e16:	00032707          	flw	fa4,0(t1)
    80000e1a:	0311                	addi	t1,t1,4
    80000e1c:	0791                	addi	a5,a5,4
    80000e1e:	00e7f7d3          	fadd.s	fa5,fa5,fa4
    80000e22:	fef7ae27          	fsw	fa5,-4(a5)
    80000e26:	fe6b96e3          	bne	s7,t1,80000e12 <forward_layers.constprop.0.isra.0+0x928>
    80000e2a:	6742                	ld	a4,16(sp)
    80000e2c:	6785                	lui	a5,0x1
    80000e2e:	d8078793          	addi	a5,a5,-640 # d80 <_start-0x7ffff280>
    80000e32:	0705                	addi	a4,a4,1
    80000e34:	e83a                	sd	a4,16(sp)
    80000e36:	7722                	ld	a4,40(sp)
    80000e38:	48090913          	addi	s2,s2,1152
    80000e3c:	48070713          	addi	a4,a4,1152
    80000e40:	f43a                	sd	a4,40(sp)
    80000e42:	7702                	ld	a4,32(sp)
    80000e44:	0709                	addi	a4,a4,2
    80000e46:	f03a                	sd	a4,32(sp)
    80000e48:	6722                	ld	a4,8(sp)
    80000e4a:	97ba                	add	a5,a5,a4
    80000e4c:	e43e                	sd	a5,8(sp)
    80000e4e:	77aa                	ld	a5,168(sp)
    80000e50:	0da78663          	beq	a5,s10,80000f1c <forward_layers.constprop.0.isra.0+0xa32>
    80000e54:	8c6a                	mv	s8,s10
    80000e56:	b0c5                	j	80000736 <forward_layers.constprop.0.isra.0+0x24c>
    80000e58:	1204b707          	fld	fa4,288(s1)
    80000e5c:	1284b787          	fld	fa5,296(s1)
    80000e60:	4a261c57          	vfwcvt.f.f.v	v24,v2
    80000e64:	0da07057          	vsetvli	zero,zero,e64,m4,ta,ma
    80000e68:	5e075657          	vfmv.v.f	v12,fa4
    80000e6c:	22f797d3          	fneg.d	fa5,fa5
    80000e70:	000a3687          	fld	fa3,0(s4)
    80000e74:	5e095257          	vfmv.v.f	v4,fs2
    80000e78:	b387d657          	vfmacc.vf	v12,fa5,v24
    80000e7c:	5e06da57          	vfmv.v.f	v20,fa3
    80000e80:	1304b607          	fld	fa2,304(s1)
    80000e84:	1404b687          	fld	fa3,320(s1)
    80000e88:	008b843b          	addw	s0,s7,s0
    80000e8c:	0ac75457          	vfsub.vf	v8,v12,fa4
    80000e90:	26cb4857          	vand.vx	v16,v12,s6
    80000e94:	96cac657          	vsll.vx	v12,v12,s5
    80000e98:	bb87d457          	vfmsac.vf	v8,fa5,v24
    80000e9c:	9701b857          	vsll.vi	v16,v16,3
    80000ea0:	0704f807          	vluxei64.v	v16,(s1),v16
    80000ea4:	b2865a57          	vfmacc.vf	v20,fa2,v8
    80000ea8:	b286d257          	vfmacc.vf	v4,fa3,v8
    80000eac:	92841457          	vfmul.vv	v8,v8,v8
    80000eb0:	03060657          	vadd.vv	v12,v16,v12
    80000eb4:	b28a1257          	vfmacc.vv	v4,v20,v8
    80000eb8:	92461257          	vfmul.vv	v4,v4,v12
    80000ebc:	0d107057          	vsetvli	zero,zero,e32,m2,ta,ma
    80000ec0:	4a4a1257          	vfncvt.f.f.w	v4,v4
    80000ec4:	0207e227          	vse32.v	v4,(a5)
    80000ec8:	a92445e3          	blt	s0,s2,80000952 <forward_layers.constprop.0.isra.0+0x468>
    80000ecc:	bcf1                	j	800009a8 <forward_layers.constprop.0.isra.0+0x4be>
    80000ece:	0d2ef057          	vsetvli	zero,t4,e32,m4,ta,ma
    80000ed2:	5e003857          	vmv.v.i	v16,0
    80000ed6:	9f01ba57          	vmv4r.v	v20,v16
    80000eda:	9f01bc57          	vmv4r.v	v24,v16
    80000ede:	bea5                	j	80000a56 <forward_layers.constprop.0.isra.0+0x56c>
    80000ee0:	67c2                	ld	a5,16(sp)
    80000ee2:	7682                	ld	a3,32(sp)
    80000ee4:	00004617          	auipc	a2,0x4
    80000ee8:	88860613          	addi	a2,a2,-1912 # 8000476c <activation+0x134>
    80000eec:	00579713          	slli	a4,a5,0x5
    80000ef0:	77c2                	ld	a5,48(sp)
    80000ef2:	973e                	add	a4,a4,a5
    80000ef4:	00003797          	auipc	a5,0x3
    80000ef8:	74678793          	addi	a5,a5,1862 # 8000463a <activation+0x2>
    80000efc:	ffe7d583          	lhu	a1,-2(a5)
    80000f00:	00b69023          	sh	a1,0(a3)
    80000f04:	22878007          	vl2r.v	v0,(a5)
    80000f08:	22870027          	vs2r.v	v0,(a4)
    80000f0c:	02278793          	addi	a5,a5,34
    80000f10:	06a1                	addi	a3,a3,8
    80000f12:	08070713          	addi	a4,a4,128
    80000f16:	fef613e3          	bne	a2,a5,80000efc <forward_layers.constprop.0.isra.0+0xa12>
    80000f1a:	bf01                	j	80000e2a <forward_layers.constprop.0.isra.0+0x940>
    80000f1c:	6762                	ld	a4,24(sp)
    80000f1e:	4791                	li	a5,4
    80000f20:	8922                	mv	s2,s0
    80000f22:	7d2e                	ld	s10,232(sp)
    80000f24:	740e                	ld	s0,224(sp)
    80000f26:	10f70e63          	beq	a4,a5,80001042 <forward_layers.constprop.0.isra.0+0xb58>
    80000f2a:	6702                	ld	a4,0(sp)
    80000f2c:	4795                	li	a5,5
    80000f2e:	03870713          	addi	a4,a4,56
    80000f32:	e03a                	sd	a4,0(sp)
    80000f34:	0cfd0063          	beq	s10,a5,80000ff4 <forward_layers.constprop.0.isra.0+0xb0a>
    80000f38:	630c                	ld	a1,0(a4)
    80000f3a:	0d05                	addi	s10,s10,1
    80000f3c:	e6aff06f          	j	800005a6 <forward_layers.constprop.0.isra.0+0xbc>
    80000f40:	660e                	ld	a2,192(sp)
    80000f42:	17010813          	addi	a6,sp,368
    80000f46:	00006597          	auipc	a1,0x6
    80000f4a:	fb258593          	addi	a1,a1,-78 # 80006ef8 <qkv_input>
    80000f4e:	4681                	li	a3,0
    80000f50:	4f11                	li	t5,4
    80000f52:	02400e93          	li	t4,36
    80000f56:	67ae                	ld	a5,200(sp)
    80000f58:	832e                	mv	t1,a1
    80000f5a:	88c2                	mv	a7,a6
    80000f5c:	00f6073b          	addw	a4,a2,a5
    80000f60:	a01d                	j	80000f86 <forward_layers.constprop.0.isra.0+0xa9c>
    80000f62:	00035783          	lhu	a5,0(t1)
    80000f66:	078a                	slli	a5,a5,0x2
    80000f68:	00adce17          	auipc	t3,0xadc
    80000f6c:	4d8e0e13          	addi	t3,t3,1240 # 80add440 <ggml_table_f32_f16>
    80000f70:	97f2                	add	a5,a5,t3
    80000f72:	0007a787          	flw	fa5,0(a5)
    80000f76:	2709                	addiw	a4,a4,2
    80000f78:	13230313          	addi	t1,t1,306
    80000f7c:	00f8a027          	fsw	fa5,0(a7)
    80000f80:	0891                	addi	a7,a7,4
    80000f82:	00c70a63          	beq	a4,a2,80000f96 <forward_layers.constprop.0.isra.0+0xaac>
    80000f86:	67e2                	ld	a5,24(sp)
    80000f88:	fde79de3          	bne	a5,t5,80000f62 <forward_layers.constprop.0.isra.0+0xa78>
    80000f8c:	017707b3          	add	a5,a4,s7
    80000f90:	0007d783          	lhu	a5,0(a5)
    80000f94:	bfc9                	j	80000f66 <forward_layers.constprop.0.isra.0+0xa7c>
    80000f96:	77ca                	ld	a5,176(sp)
    80000f98:	2691                	addiw	a3,a3,4
    80000f9a:	0087061b          	addiw	a2,a4,8
    80000f9e:	983e                	add	a6,a6,a5
    80000fa0:	02258593          	addi	a1,a1,34
    80000fa4:	fbd699e3          	bne	a3,t4,80000f56 <forward_layers.constprop.0.isra.0+0xa6c>
    80000fa8:	6762                	ld	a4,24(sp)
    80000faa:	4791                	li	a5,4
    80000fac:	00002817          	auipc	a6,0x2
    80000fb0:	eda80813          	addi	a6,a6,-294 # 80002e86 <prefill4>
    80000fb4:	00f70d63          	beq	a4,a5,80000fce <forward_layers.constprop.0.isra.0+0xae4>
    80000fb8:	478d                	li	a5,3
    80000fba:	00001817          	auipc	a6,0x1
    80000fbe:	0de80813          	addi	a6,a6,222 # 80002098 <prefill2>
    80000fc2:	00f71663          	bne	a4,a5,80000fce <forward_layers.constprop.0.isra.0+0xae4>
    80000fc6:	00001817          	auipc	a6,0x1
    80000fca:	6b480813          	addi	a6,a6,1716 # 8000267a <prefill3>
    80000fce:	0003d637          	lui	a2,0x3d
    80000fd2:	c0060613          	addi	a2,a2,-1024 # 3cc00 <_start-0x7ffc3400>
    80000fd6:	962a                	add	a2,a2,a0
    80000fd8:	36000793          	li	a5,864
    80000fdc:	00007717          	auipc	a4,0x7
    80000fe0:	23c70713          	addi	a4,a4,572 # 80008218 <qkv>
    80000fe4:	1a94                	addi	a3,sp,368
    80000fe6:	00006597          	auipc	a1,0x6
    80000fea:	f1258593          	addi	a1,a1,-238 # 80006ef8 <qkv_input>
    80000fee:	9802                	jalr	a6
    80000ff0:	eeaff06f          	j	800006da <forward_layers.constprop.0.isra.0+0x1f0>
    80000ff4:	2a813083          	ld	ra,680(sp)
    80000ff8:	2a013403          	ld	s0,672(sp)
    80000ffc:	29813483          	ld	s1,664(sp)
    80001000:	29013903          	ld	s2,656(sp)
    80001004:	28813983          	ld	s3,648(sp)
    80001008:	28013a03          	ld	s4,640(sp)
    8000100c:	27813a83          	ld	s5,632(sp)
    80001010:	27013b03          	ld	s6,624(sp)
    80001014:	26813b83          	ld	s7,616(sp)
    80001018:	26013c03          	ld	s8,608(sp)
    8000101c:	25813c83          	ld	s9,600(sp)
    80001020:	25013d03          	ld	s10,592(sp)
    80001024:	24813d83          	ld	s11,584(sp)
    80001028:	23813407          	fld	fs0,568(sp)
    8000102c:	23013487          	fld	fs1,560(sp)
    80001030:	22813907          	fld	fs2,552(sp)
    80001034:	22013987          	fld	fs3,544(sp)
    80001038:	21813a07          	fld	fs4,536(sp)
    8000103c:	2b010113          	addi	sp,sp,688
    80001040:	8082                	ret
    80001042:	6782                	ld	a5,0(sp)
    80001044:	21513827          	fsd	fs5,528(sp)
    80001048:	21613427          	fsd	fs6,520(sp)
    8000104c:	6f88                	ld	a0,24(a5)
    8000104e:	1a8c                	addi	a1,sp,368
    80001050:	00006717          	auipc	a4,0x6
    80001054:	33070713          	addi	a4,a4,816 # 80007380 <qkv_input+0x488>
    80001058:	4601                	li	a2,0
    8000105a:	02400313          	li	t1,36
    8000105e:	ff870693          	addi	a3,a4,-8
    80001062:	882e                	mv	a6,a1
    80001064:	0006d783          	lhu	a5,0(a3)
    80001068:	00adc497          	auipc	s1,0xadc
    8000106c:	3d848493          	addi	s1,s1,984 # 80add440 <ggml_table_f32_f16>
    80001070:	0689                	addi	a3,a3,2
    80001072:	078a                	slli	a5,a5,0x2
    80001074:	97a6                	add	a5,a5,s1
    80001076:	0007a787          	flw	fa5,0(a5)
    8000107a:	0811                	addi	a6,a6,4
    8000107c:	fef82e27          	fsw	fa5,-4(a6)
    80001080:	fed712e3          	bne	a4,a3,80001064 <forward_layers.constprop.0.isra.0+0xb7a>
    80001084:	2611                	addiw	a2,a2,4
    80001086:	05c1                	addi	a1,a1,16
    80001088:	0721                	addi	a4,a4,8
    8000108a:	fc661ae3          	bne	a2,t1,8000105e <forward_layers.constprop.0.isra.0+0xb74>
    8000108e:	6651                	lui	a2,0x14
    80001090:	40060613          	addi	a2,a2,1024 # 14400 <_start-0x7ffebc00>
    80001094:	962a                	add	a2,a2,a0
    80001096:	12000793          	li	a5,288
    8000109a:	00007717          	auipc	a4,0x7
    8000109e:	17e70713          	addi	a4,a4,382 # 80008218 <qkv>
    800010a2:	1a94                	addi	a3,sp,368
    800010a4:	00006597          	auipc	a1,0x6
    800010a8:	e5458593          	addi	a1,a1,-428 # 80006ef8 <qkv_input>
    800010ac:	00002097          	auipc	ra,0x2
    800010b0:	dda080e7          	jalr	-550(ra) # 80002e86 <prefill4>
    800010b4:	7a42                	ld	s4,48(sp)
    800010b6:	00007b17          	auipc	s6,0x7
    800010ba:	162b0b13          	addi	s6,s6,354 # 80008218 <qkv>
    800010be:	00015517          	auipc	a0,0x15
    800010c2:	95a50513          	addi	a0,a0,-1702 # 80015a18 <x>
    800010c6:	4a81                	li	s5,0
    800010c8:	00003c17          	auipc	s8,0x3
    800010cc:	6a4c0c13          	addi	s8,s8,1700 # 8000476c <activation+0x134>
    800010d0:	4b91                	li	s7,4
    800010d2:	875a                	mv	a4,s6
    800010d4:	87aa                	mv	a5,a0
    800010d6:	48050493          	addi	s1,a0,1152
    800010da:	0007a787          	flw	fa5,0(a5)
    800010de:	00072707          	flw	fa4,0(a4)
    800010e2:	0791                	addi	a5,a5,4
    800010e4:	0711                	addi	a4,a4,4
    800010e6:	00e7f7d3          	fadd.s	fa5,fa5,fa4
    800010ea:	fef7ae27          	fsw	fa5,-4(a5)
    800010ee:	fef496e3          	bne	s1,a5,800010da <forward_layers.constprop.0.isra.0+0xbf0>
    800010f2:	6782                	ld	a5,0(sp)
    800010f4:	678c                	ld	a1,8(a5)
    800010f6:	fffff097          	auipc	ra,0xfffff
    800010fa:	11e080e7          	jalr	286(ra) # 80000214 <rms_norm.constprop.0>
    800010fe:	12000593          	li	a1,288
    80001102:	00006517          	auipc	a0,0x6
    80001106:	97650513          	addi	a0,a0,-1674 # 80006a78 <normalized>
    8000110a:	fffff097          	auipc	ra,0xfffff
    8000110e:	fc8080e7          	jalr	-56(ra) # 800000d2 <quantize.constprop.0>
    80001112:	86d2                	mv	a3,s4
    80001114:	874a                	mv	a4,s2
    80001116:	00003797          	auipc	a5,0x3
    8000111a:	52478793          	addi	a5,a5,1316 # 8000463a <activation+0x2>
    8000111e:	ffe7d603          	lhu	a2,-2(a5)
    80001122:	00c71023          	sh	a2,0(a4)
    80001126:	22878007          	vl2r.v	v0,(a5)
    8000112a:	22868027          	vs2r.v	v0,(a3)
    8000112e:	02278793          	addi	a5,a5,34
    80001132:	0721                	addi	a4,a4,8
    80001134:	08068693          	addi	a3,a3,128
    80001138:	fefc13e3          	bne	s8,a5,8000111e <forward_layers.constprop.0.isra.0+0xc34>
    8000113c:	2a85                	addiw	s5,s5,1
    8000113e:	0909                	addi	s2,s2,2
    80001140:	020a0a13          	addi	s4,s4,32
    80001144:	480b0b13          	addi	s6,s6,1152
    80001148:	017a8463          	beq	s5,s7,80001150 <forward_layers.constprop.0.isra.0+0xc66>
    8000114c:	8526                	mv	a0,s1
    8000114e:	b751                	j	800010d2 <forward_layers.constprop.0.isra.0+0xbe8>
    80001150:	6902                	ld	s2,0(sp)
    80001152:	00003797          	auipc	a5,0x3
    80001156:	1ca7ab07          	flw	fs6,458(a5) # 8000431c <layers+0x16c>
    8000115a:	00003797          	auipc	a5,0x3
    8000115e:	1fe7ba87          	fld	fs5,510(a5) # 80004358 <layers+0x1a8>
    80001162:	02093c03          	ld	s8,32(s2)
    80001166:	00003797          	auipc	a5,0x3
    8000116a:	19e7a987          	flw	fs3,414(a5) # 80004304 <layers+0x154>
    8000116e:	00036bb7          	lui	s7,0x36
    80001172:	4a81                	li	s5,0
    80001174:	4b01                	li	s6,0
    80001176:	1a8c                	addi	a1,sp,368
    80001178:	00006717          	auipc	a4,0x6
    8000117c:	20870713          	addi	a4,a4,520 # 80007380 <qkv_input+0x488>
    80001180:	4601                	li	a2,0
    80001182:	02400813          	li	a6,36
    80001186:	ff870693          	addi	a3,a4,-8
    8000118a:	852e                	mv	a0,a1
    8000118c:	0006d783          	lhu	a5,0(a3)
    80001190:	00adc497          	auipc	s1,0xadc
    80001194:	2b048493          	addi	s1,s1,688 # 80add440 <ggml_table_f32_f16>
    80001198:	0689                	addi	a3,a3,2
    8000119a:	078a                	slli	a5,a5,0x2
    8000119c:	97a6                	add	a5,a5,s1
    8000119e:	0007a787          	flw	fa5,0(a5)
    800011a2:	0511                	addi	a0,a0,4
    800011a4:	fef52e27          	fsw	fa5,-4(a0)
    800011a8:	fed712e3          	bne	a4,a3,8000118c <forward_layers.constprop.0.isra.0+0xca2>
    800011ac:	2611                	addiw	a2,a2,4
    800011ae:	05c1                	addi	a1,a1,16
    800011b0:	0721                	addi	a4,a4,8
    800011b2:	fd061ae3          	bne	a2,a6,80001186 <forward_layers.constprop.0.isra.0+0xc9c>
    800011b6:	00007717          	auipc	a4,0x7
    800011ba:	06270713          	addi	a4,a4,98 # 80008218 <qkv>
    800011be:	017c0633          	add	a2,s8,s7
    800011c2:	00006597          	auipc	a1,0x6
    800011c6:	d3658593          	addi	a1,a1,-714 # 80006ef8 <qkv_input>
    800011ca:	015c0533          	add	a0,s8,s5
    800011ce:	10000793          	li	a5,256
    800011d2:	1a94                	addi	a3,sp,368
    800011d4:	00002097          	auipc	ra,0x2
    800011d8:	cb2080e7          	jalr	-846(ra) # 80002e86 <prefill4>
    800011dc:	02893503          	ld	a0,40(s2)
    800011e0:	1a8c                	addi	a1,sp,368
    800011e2:	00006717          	auipc	a4,0x6
    800011e6:	19e70713          	addi	a4,a4,414 # 80007380 <qkv_input+0x488>
    800011ea:	4601                	li	a2,0
    800011ec:	02400893          	li	a7,36
    800011f0:	ff870693          	addi	a3,a4,-8
    800011f4:	882e                	mv	a6,a1
    800011f6:	0006d783          	lhu	a5,0(a3)
    800011fa:	00adc497          	auipc	s1,0xadc
    800011fe:	24648493          	addi	s1,s1,582 # 80add440 <ggml_table_f32_f16>
    80001202:	0689                	addi	a3,a3,2
    80001204:	078a                	slli	a5,a5,0x2
    80001206:	97a6                	add	a5,a5,s1
    80001208:	0007a787          	flw	fa5,0(a5)
    8000120c:	0811                	addi	a6,a6,4
    8000120e:	fef82e27          	fsw	fa5,-4(a6)
    80001212:	fed712e3          	bne	a4,a3,800011f6 <forward_layers.constprop.0.isra.0+0xd0c>
    80001216:	2611                	addiw	a2,a2,4
    80001218:	05c1                	addi	a1,a1,16
    8000121a:	0721                	addi	a4,a4,8
    8000121c:	fd161ae3          	bne	a2,a7,800011f0 <forward_layers.constprop.0.isra.0+0xd06>
    80001220:	10000793          	li	a5,256
    80001224:	01750633          	add	a2,a0,s7
    80001228:	00008717          	auipc	a4,0x8
    8000122c:	ff070713          	addi	a4,a4,-16 # 80009218 <qkv+0x1000>
    80001230:	1a94                	addi	a3,sp,368
    80001232:	9556                	add	a0,a0,s5
    80001234:	00006597          	auipc	a1,0x6
    80001238:	cc458593          	addi	a1,a1,-828 # 80006ef8 <qkv_input>
    8000123c:	00002097          	auipc	ra,0x2
    80001240:	c4a080e7          	jalr	-950(ra) # 80002e86 <prefill4>
    80001244:	4781                	li	a5,0
    80001246:	0f010d93          	addi	s11,sp,240
    8000124a:	00004a17          	auipc	s4,0x4
    8000124e:	32ea0a13          	addi	s4,s4,814 # 80005578 <gate>
    80001252:	e822                	sd	s0,16(sp)
    80001254:	843e                	mv	s0,a5
    80001256:	87ca                	mv	a5,s2
    80001258:	00007497          	auipc	s1,0x7
    8000125c:	fc048493          	addi	s1,s1,-64 # 80008218 <qkv>
    80001260:	8952                	mv	s2,s4
    80001262:	e45e                	sd	s7,8(sp)
    80001264:	8a6e                	mv	s4,s11
    80001266:	8dbe                	mv	s11,a5
    80001268:	6785                	lui	a5,0x1
    8000126a:	00f488b3          	add	a7,s1,a5
    8000126e:	4581                	li	a1,0
    80001270:	f452                	sd	s4,40(sp)
    80001272:	f862                	sd	s8,48(sp)
    80001274:	fc6a                	sd	s10,56(sp)
    80001276:	e0ee                	sd	s11,64(sp)
    80001278:	8d5a                	mv	s10,s6
    8000127a:	8dd6                	mv	s11,s5
    8000127c:	00003b97          	auipc	s7,0x3
    80001280:	0e4b8b93          	addi	s7,s7,228 # 80004360 <__exp2f_data>
    80001284:	f04a                	sd	s2,32(sp)
    80001286:	8a2e                	mv	s4,a1
    80001288:	8c22                	mv	s8,s0
    8000128a:	8b26                	mv	s6,s1
    8000128c:	8ac6                	mv	s5,a7
    8000128e:	a861                	j	80001326 <forward_layers.constprop.0.isra.0+0xe3c>
    80001290:	120bb707          	fld	fa4,288(s7)
    80001294:	128bb787          	fld	fa5,296(s7)
    80001298:	4ac61e57          	vfwcvt.f.f.v	v28,v12
    8000129c:	0da07057          	vsetvli	zero,zero,e64,m4,ta,ma
    800012a0:	5e075857          	vfmv.v.f	v16,fa4
    800012a4:	22f797d3          	fneg.d	fa5,fa5
    800012a8:	00003617          	auipc	a2,0x3
    800012ac:	1f060613          	addi	a2,a2,496 # 80004498 <__exp2f_data+0x138>
    800012b0:	2214                	fld	fa3,0(a2)
    800012b2:	b3c7d857          	vfmacc.vf	v16,fa5,v28
    800012b6:	96d6                	add	a3,a3,s5
    800012b8:	0206e707          	vle32.v	v14,(a3)
    800012bc:	46fd                	li	a3,31
    800012be:	5e06da57          	vfmv.v.f	v20,fa3
    800012c2:	5e0ad257          	vfmv.v.f	v4,fs5
    800012c6:	0b075457          	vfsub.vf	v8,v16,fa4
    800012ca:	2706cc57          	vand.vx	v24,v16,a3
    800012ce:	130bb607          	fld	fa2,304(s7)
    800012d2:	140bb687          	fld	fa3,320(s7)
    800012d6:	bbc7d457          	vfmsac.vf	v8,fa5,v28
    800012da:	9781bc57          	vsll.vi	v24,v24,3
    800012de:	02f00693          	li	a3,47
    800012e2:	9706c857          	vsll.vx	v16,v16,a3
    800012e6:	078bfc07          	vluxei64.v	v24,(s7),v24
    800012ea:	b2865a57          	vfmacc.vf	v20,fa2,v8
    800012ee:	b286d257          	vfmacc.vf	v4,fa3,v8
    800012f2:	92841457          	vfmul.vv	v8,v8,v8
    800012f6:	03880857          	vadd.vv	v16,v24,v16
    800012fa:	b28a1257          	vfmacc.vv	v4,v20,v8
    800012fe:	92481257          	vfmul.vv	v4,v4,v16
    80001302:	0d107057          	vsetvli	zero,zero,e32,m2,ta,ma
    80001306:	4a4a1157          	vfncvt.f.f.w	v2,v4
    8000130a:	0229d157          	vfadd.vf	v2,v2,fs3
    8000130e:	8629d157          	vfrdiv.vf	v2,v2,fs3
    80001312:	92c11157          	vfmul.vv	v2,v12,v2
    80001316:	92271157          	vfmul.vv	v2,v2,v14
    8000131a:	02076127          	vse32.v	v2,(a4)
    8000131e:	0ff00793          	li	a5,255
    80001322:	0747cf63          	blt	a5,s4,800013a0 <forward_layers.constprop.0.isra.0+0xeb6>
    80001326:	10000793          	li	a5,256
    8000132a:	414787bb          	subw	a5,a5,s4
    8000132e:	002a1693          	slli	a3,s4,0x2
    80001332:	0d17f7d7          	vsetvli	a5,a5,e32,m2,ta,ma
    80001336:	00db0733          	add	a4,s6,a3
    8000133a:	02076607          	vle32.v	v12,(a4)
    8000133e:	8652                	mv	a2,s4
    80001340:	01478a3b          	addw	s4,a5,s4
    80001344:	2ac61157          	vfabs.v	v2,v12
    80001348:	762b5157          	vmfgt.vf	v2,v2,fs6
    8000134c:	4228a5d7          	vfirst.m	a1,v2
    80001350:	f405c0e3          	bltz	a1,80001290 <forward_layers.constprop.0.isra.0+0xda6>
    80001354:	97b2                	add	a5,a5,a2
    80001356:	fcf674e3          	bgeu	a2,a5,8000131e <forward_layers.constprop.0.isra.0+0xe34>
    8000135a:	00da8933          	add	s2,s5,a3
    8000135e:	078a                	slli	a5,a5,0x2
    80001360:	84ca                	mv	s1,s2
    80001362:	01678433          	add	s0,a5,s6
    80001366:	893a                	mv	s2,a4
    80001368:	00092a07          	flw	fs4,0(s2)
    8000136c:	0911                	addi	s2,s2,4
    8000136e:	0491                	addi	s1,s1,4
    80001370:	214a1553          	fneg.s	fa0,fs4
    80001374:	00003097          	auipc	ra,0x3
    80001378:	cde080e7          	jalr	-802(ra) # 80004052 <expf>
    8000137c:	013577d3          	fadd.s	fa5,fa0,fs3
    80001380:	ffc4a707          	flw	fa4,-4(s1)
    80001384:	18f9f7d3          	fdiv.s	fa5,fs3,fa5
    80001388:	1147f7d3          	fmul.s	fa5,fa5,fs4
    8000138c:	10e7f7d3          	fmul.s	fa5,fa5,fa4
    80001390:	fef92e27          	fsw	fa5,-4(s2)
    80001394:	fd241ae3          	bne	s0,s2,80001368 <forward_layers.constprop.0.isra.0+0xe7e>
    80001398:	0ff00793          	li	a5,255
    8000139c:	f947d5e3          	bge	a5,s4,80001326 <forward_layers.constprop.0.isra.0+0xe3c>
    800013a0:	7902                	ld	s2,32(sp)
    800013a2:	7a22                	ld	s4,40(sp)
    800013a4:	84da                	mv	s1,s6
    800013a6:	10000593          	li	a1,256
    800013aa:	8526                	mv	a0,s1
    800013ac:	8462                	mv	s0,s8
    800013ae:	8aee                	mv	s5,s11
    800013b0:	7c42                	ld	s8,48(sp)
    800013b2:	6d86                	ld	s11,64(sp)
    800013b4:	8b6a                	mv	s6,s10
    800013b6:	7d62                	ld	s10,56(sp)
    800013b8:	fffff097          	auipc	ra,0xfffff
    800013bc:	d1a080e7          	jalr	-742(ra) # 800000d2 <quantize.constprop.0>
    800013c0:	85ca                	mv	a1,s2
    800013c2:	8852                	mv	a6,s4
    800013c4:	00003697          	auipc	a3,0x3
    800013c8:	27668693          	addi	a3,a3,630 # 8000463a <activation+0x2>
    800013cc:	ccb87057          	vsetivli	zero,16,e16,m8,ta,ma
    800013d0:	0206d407          	vle16.v	v8,(a3)
    800013d4:	ffe6d783          	lhu	a5,-2(a3)
    800013d8:	00adc717          	auipc	a4,0xadc
    800013dc:	06870713          	addi	a4,a4,104 # 80add440 <ggml_table_f32_f16>
    800013e0:	02268693          	addi	a3,a3,34
    800013e4:	078a                	slli	a5,a5,0x2
    800013e6:	97ba                	add	a5,a5,a4
    800013e8:	0007a787          	flw	fa5,0(a5) # 1000 <_start-0x7ffff000>
    800013ec:	0205d427          	vse16.v	v8,(a1)
    800013f0:	00003797          	auipc	a5,0x3
    800013f4:	35a78793          	addi	a5,a5,858 # 8000474a <activation+0x112>
    800013f8:	08058593          	addi	a1,a1,128
    800013fc:	0841                	addi	a6,a6,16
    800013fe:	fef82827          	fsw	fa5,-16(a6)
    80001402:	fcd797e3          	bne	a5,a3,800013d0 <forward_layers.constprop.0.isra.0+0xee6>
    80001406:	4691                	li	a3,4
    80001408:	2405                	addiw	s0,s0,1
    8000140a:	9a36                	add	s4,s4,a3
    8000140c:	02090913          	addi	s2,s2,32
    80001410:	40048493          	addi	s1,s1,1024
    80001414:	e4d41ae3          	bne	s0,a3,80001268 <forward_layers.constprop.0.isra.0+0xd7e>
    80001418:	405b571b          	sraiw	a4,s6,0x5
    8000141c:	0037179b          	slliw	a5,a4,0x3
    80001420:	030db503          	ld	a0,48(s11)
    80001424:	9fb9                	addw	a5,a5,a4
    80001426:	0067979b          	slliw	a5,a5,0x6
    8000142a:	00036637          	lui	a2,0x36
    8000142e:	9e3d                	addw	a2,a2,a5
    80001430:	962a                	add	a2,a2,a0
    80001432:	87da                	mv	a5,s6
    80001434:	9556                	add	a0,a0,s5
    80001436:	00009717          	auipc	a4,0x9
    8000143a:	de270713          	addi	a4,a4,-542 # 8000a218 <qkv+0x2000>
    8000143e:	1994                	addi	a3,sp,240
    80001440:	00004597          	auipc	a1,0x4
    80001444:	13858593          	addi	a1,a1,312 # 80005578 <gate>
    80001448:	6ba2                	ld	s7,8(sp)
    8000144a:	6442                	ld	s0,16(sp)
    8000144c:	00002097          	auipc	ra,0x2
    80001450:	396080e7          	jalr	918(ra) # 800037e2 <shared_down20>
    80001454:	6785                	lui	a5,0x1
    80001456:	66c9                	lui	a3,0x12
    80001458:	20078793          	addi	a5,a5,512 # 1200 <_start-0x7fffee00>
    8000145c:	100b0b1b          	addiw	s6,s6,256
    80001460:	30000713          	li	a4,768
    80001464:	896e                	mv	s2,s11
    80001466:	9ab6                	add	s5,s5,a3
    80001468:	9bbe                	add	s7,s7,a5
    8000146a:	d0eb16e3          	bne	s6,a4,80001176 <forward_layers.constprop.0.isra.0+0xc8c>
    8000146e:	00009597          	auipc	a1,0x9
    80001472:	daa58593          	addi	a1,a1,-598 # 8000a218 <qkv+0x2000>
    80001476:	4601                	li	a2,0
    80001478:	48000513          	li	a0,1152
    8000147c:	87a2                	mv	a5,s0
    8000147e:	48040693          	addi	a3,s0,1152
    80001482:	872e                	mv	a4,a1
    80001484:	0007a787          	flw	fa5,0(a5)
    80001488:	00072707          	flw	fa4,0(a4)
    8000148c:	0791                	addi	a5,a5,4
    8000148e:	0711                	addi	a4,a4,4
    80001490:	00e7f7d3          	fadd.s	fa5,fa5,fa4
    80001494:	fef7ae27          	fsw	fa5,-4(a5)
    80001498:	fef696e3          	bne	a3,a5,80001484 <forward_layers.constprop.0.isra.0+0xf9a>
    8000149c:	1206061b          	addiw	a2,a2,288 # 36120 <_start-0x7ffc9ee0>
    800014a0:	48058593          	addi	a1,a1,1152
    800014a4:	00a60463          	beq	a2,a0,800014ac <forward_layers.constprop.0.isra.0+0xfc2>
    800014a8:	8436                	mv	s0,a3
    800014aa:	bfc9                	j	8000147c <forward_layers.constprop.0.isra.0+0xf92>
    800014ac:	21013a87          	fld	fs5,528(sp)
    800014b0:	20813b07          	fld	fs6,520(sp)
    800014b4:	bc9d                	j	80000f2a <forward_layers.constprop.0.isra.0+0xa40>
	...

00000000800014b8 <BAD>:
    800014b8:	4505                	li	a0,1
    800014ba:	0001                	nop

00000000800014bc <BAD_TRAP>:
    800014bc:	0000006b          	.word	0x0000006b
	...

00000000800014c2 <run>:
    800014c2:	00adc597          	auipc	a1,0xadc
    800014c6:	cfe5a583          	lw	a1,-770(a1) # 80add1c0 <prompt_tokens>
    800014ca:	715d                	addi	sp,sp,-80
    800014cc:	00014517          	auipc	a0,0x14
    800014d0:	54c50513          	addi	a0,a0,1356 # 80015a18 <x>
    800014d4:	e486                	sd	ra,72(sp)
    800014d6:	fc26                	sd	s1,56(sp)
    800014d8:	e0a2                	sd	s0,64(sp)
    800014da:	f84a                	sd	s2,48(sp)
    800014dc:	f44e                	sd	s3,40(sp)
    800014de:	f052                	sd	s4,32(sp)
    800014e0:	fffff097          	auipc	ra,0xfffff
    800014e4:	b54080e7          	jalr	-1196(ra) # 80000034 <dense_embed20>
    800014e8:	4585                	li	a1,1
    800014ea:	4501                	li	a0,0
    800014ec:	fffff097          	auipc	ra,0xfffff
    800014f0:	ffe080e7          	jalr	-2(ra) # 800004ea <forward_layers.constprop.0.isra.0>
    800014f4:	00b33597          	auipc	a1,0xb33
    800014f8:	78c58593          	addi	a1,a1,1932 # 80b34c80 <output_norm>
    800014fc:	00014517          	auipc	a0,0x14
    80001500:	51c50513          	addi	a0,a0,1308 # 80015a18 <x>
    80001504:	fffff097          	auipc	ra,0xfffff
    80001508:	d10080e7          	jalr	-752(ra) # 80000214 <rms_norm.constprop.0>
    8000150c:	12000593          	li	a1,288
    80001510:	00005517          	auipc	a0,0x5
    80001514:	56850513          	addi	a0,a0,1384 # 80006a78 <normalized>
    80001518:	fffff097          	auipc	ra,0xfffff
    8000151c:	bba080e7          	jalr	-1094(ra) # 800000d2 <quantize.constprop.0>
    80001520:	fffff097          	auipc	ra,0xfffff
    80001524:	d9a080e7          	jalr	-614(ra) # 800002ba <select_radius17.constprop.0>
    80001528:	4685                	li	a3,1
    8000152a:	02069713          	slli	a4,a3,0x20
    8000152e:	00003497          	auipc	s1,0x3
    80001532:	0da48493          	addi	s1,s1,218 # 80004608 <compact_result>
    80001536:	9736                	add	a4,a4,a3
    80001538:	02055613          	srli	a2,a0,0x20
    8000153c:	0005079b          	sext.w	a5,a0
    80001540:	e098                	sd	a4,0(s1)
    80001542:	c02a                	sw	a0,0(sp)
    80001544:	c42e                	sw	a1,8(sp)
    80001546:	c232                	sw	a2,4(sp)
    80001548:	c8dc                	sw	a5,20(s1)
    8000154a:	e494                	sd	a3,8(s1)
    8000154c:	4709                	li	a4,2
    8000154e:	08e78163          	beq	a5,a4,800015d0 <run+0x10e>
    80001552:	8436                	mv	s0,a3
    80001554:	89ba                	mv	s3,a4
    80001556:	8926                	mv	s2,s1
    80001558:	4a0d                	li	s4,3
    8000155a:	85be                	mv	a1,a5
    8000155c:	00014517          	auipc	a0,0x14
    80001560:	4bc50513          	addi	a0,a0,1212 # 80015a18 <x>
    80001564:	fffff097          	auipc	ra,0xfffff
    80001568:	ad0080e7          	jalr	-1328(ra) # 80000034 <dense_embed20>
    8000156c:	8522                	mv	a0,s0
    8000156e:	4585                	li	a1,1
    80001570:	fffff097          	auipc	ra,0xfffff
    80001574:	f7a080e7          	jalr	-134(ra) # 800004ea <forward_layers.constprop.0.isra.0>
    80001578:	00b33597          	auipc	a1,0xb33
    8000157c:	70858593          	addi	a1,a1,1800 # 80b34c80 <output_norm>
    80001580:	00014517          	auipc	a0,0x14
    80001584:	49850513          	addi	a0,a0,1176 # 80015a18 <x>
    80001588:	fffff097          	auipc	ra,0xfffff
    8000158c:	c8c080e7          	jalr	-884(ra) # 80000214 <rms_norm.constprop.0>
    80001590:	12000593          	li	a1,288
    80001594:	00005517          	auipc	a0,0x5
    80001598:	4e450513          	addi	a0,a0,1252 # 80006a78 <normalized>
    8000159c:	fffff097          	auipc	ra,0xfffff
    800015a0:	b36080e7          	jalr	-1226(ra) # 800000d2 <quantize.constprop.0>
    800015a4:	fffff097          	auipc	ra,0xfffff
    800015a8:	d16080e7          	jalr	-746(ra) # 800002ba <select_radius17.constprop.0>
    800015ac:	0005079b          	sext.w	a5,a0
    800015b0:	0014071b          	addiw	a4,s0,1
    800015b4:	02055693          	srli	a3,a0,0x20
    800015b8:	00f92c23          	sw	a5,24(s2)
    800015bc:	c82a                	sw	a0,16(sp)
    800015be:	cc2e                	sw	a1,24(sp)
    800015c0:	ca36                	sw	a3,20(sp)
    800015c2:	c098                	sw	a4,0(s1)
    800015c4:	01378663          	beq	a5,s3,800015d0 <run+0x10e>
    800015c8:	0911                	addi	s2,s2,4
    800015ca:	4409                	li	s0,2
    800015cc:	f94717e3          	bne	a4,s4,8000155a <run+0x98>
    800015d0:	00003797          	auipc	a5,0x3
    800015d4:	0447a783          	lw	a5,68(a5) # 80004614 <compact_result+0xc>
    800015d8:	00003697          	auipc	a3,0x3
    800015dc:	0306a683          	lw	a3,48(a3) # 80004608 <compact_result>
    800015e0:	470d                	li	a4,3
    800015e2:	40f007bb          	negw	a5,a5
    800015e6:	c89c                	sw	a5,16(s1)
    800015e8:	04e69063          	bne	a3,a4,80001628 <run+0x166>
    800015ec:	00003717          	auipc	a4,0x3
    800015f0:	03072703          	lw	a4,48(a4) # 8000461c <compact_result+0x14>
    800015f4:	6789                	lui	a5,0x2
    800015f6:	34e78793          	addi	a5,a5,846 # 234e <_start-0x7fffdcb2>
    800015fa:	02f71763          	bne	a4,a5,80001628 <run+0x166>
    800015fe:	00003717          	auipc	a4,0x3
    80001602:	02272703          	lw	a4,34(a4) # 80004620 <compact_result+0x18>
    80001606:	6785                	lui	a5,0x1
    80001608:	9c578793          	addi	a5,a5,-1595 # 9c5 <_start-0x7ffff63b>
    8000160c:	00f71e63          	bne	a4,a5,80001628 <run+0x166>
    80001610:	00003717          	auipc	a4,0x3
    80001614:	01472703          	lw	a4,20(a4) # 80004624 <compact_result+0x1c>
    80001618:	10700793          	li	a5,263
    8000161c:	00f71663          	bne	a4,a5,80001628 <run+0x166>
    80001620:	fffff097          	auipc	ra,0xfffff
    80001624:	aa8080e7          	jalr	-1368(ra) # 800000c8 <finish>
    80001628:	00000097          	auipc	ra,0x0
    8000162c:	e90080e7          	jalr	-368(ra) # 800014b8 <BAD>

0000000080001630 <range17>:
    80001630:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001634:	1ff0029b          	addiw	t0,zero,511
    80001638:	02de                	slli	t0,t0,0x17
    8000163a:	5e02c5d7          	vmv.v.x	v11,t0
    8000163e:	5e003657          	vmv.v.i	v12,0
    80001642:	4801                	li	a6,0
    80001644:	88be                	mv	a7,a5
    80001646:	04000393          	li	t2,64
    8000164a:	00258293          	addi	t0,a1,2
    8000164e:	0006a007          	flw	ft0,0(a3)
    80001652:	22828707          	vl2r.v	v14,(t0)
    80001656:	02458293          	addi	t0,a1,36
    8000165a:	0206a087          	flw	ft1,32(a3)
    8000165e:	22828807          	vl2r.v	v16,(t0)
    80001662:	04658293          	addi	t0,a1,70
    80001666:	0406a107          	flw	ft2,64(a3)
    8000166a:	22828907          	vl2r.v	v18,(t0)
    8000166e:	06858293          	addi	t0,a1,104
    80001672:	0606a187          	flw	ft3,96(a3)
    80001676:	22828a07          	vl2r.v	v20,(t0)
    8000167a:	08a58293          	addi	t0,a1,138
    8000167e:	0806a207          	flw	ft4,128(a3)
    80001682:	22828b07          	vl2r.v	v22,(t0)
    80001686:	0ac58293          	addi	t0,a1,172
    8000168a:	0a06a287          	flw	ft5,160(a3)
    8000168e:	22828c07          	vl2r.v	v24,(t0)
    80001692:	0ce58293          	addi	t0,a1,206
    80001696:	0c06a307          	flw	ft6,192(a3)
    8000169a:	22828d07          	vl2r.v	v26,(t0)
    8000169e:	0f058293          	addi	t0,a1,240
    800016a2:	0e06a387          	flw	ft7,224(a3)
    800016a6:	22828e07          	vl2r.v	v28,(t0)
    800016aa:	11258293          	addi	t0,a1,274
    800016ae:	1006ae07          	flw	ft8,256(a3)
    800016b2:	22828f07          	vl2r.v	v30,(t0)
    800016b6:	5e003557          	vmv.v.i	v10,0
    800016ba:	02066487          	vle32.v	v9,(a2)
    800016be:	0641                	addi	a2,a2,16
    800016c0:	30156013          	ori	zero,a0,769
    800016c4:	34156013          	ori	zero,a0,833
    800016c8:	e2850007          	vl8r.v	v0,(a0)
    800016cc:	08050513          	addi	a0,a0,128
    800016d0:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800016d4:	32e0240b          	.insn	4, 0x32e0240b
    800016d8:	26e0a40b          	.insn	4, 0x26e0a40b
    800016dc:	2ae1240b          	.insn	4, 0x2ae1240b
    800016e0:	2ee1a40b          	.insn	4, 0x2ee1a40b
    800016e4:	22f2240b          	.insn	4, 0x22f2240b
    800016e8:	26f2a40b          	.insn	4, 0x26f2a40b
    800016ec:	2af3240b          	.insn	4, 0x2af3240b
    800016f0:	2ef3a40b          	.insn	4, 0x2ef3a40b
    800016f4:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800016f8:	929054d7          	vfmul.vf	v9,v9,ft0
    800016fc:	4a819457          	vfcvt.f.x.v	v8,v8
    80001700:	92849457          	vfmul.vv	v8,v8,v9
    80001704:	02a41557          	vfadd.vv	v10,v10,v8
    80001708:	02066487          	vle32.v	v9,(a2)
    8000170c:	0641                	addi	a2,a2,16
    8000170e:	30156013          	ori	zero,a0,769
    80001712:	34156013          	ori	zero,a0,833
    80001716:	e2850007          	vl8r.v	v0,(a0)
    8000171a:	08050513          	addi	a0,a0,128
    8000171e:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001722:	3300240b          	.insn	4, 0x3300240b
    80001726:	2700a40b          	.insn	4, 0x2700a40b
    8000172a:	2b01240b          	.insn	4, 0x2b01240b
    8000172e:	2f01a40b          	.insn	4, 0x2f01a40b
    80001732:	2312240b          	.insn	4, 0x2312240b
    80001736:	2712a40b          	.insn	4, 0x2712a40b
    8000173a:	2b13240b          	.insn	4, 0x2b13240b
    8000173e:	2f13a40b          	.insn	4, 0x2f13a40b
    80001742:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001746:	9290d4d7          	vfmul.vf	v9,v9,ft1
    8000174a:	4a819457          	vfcvt.f.x.v	v8,v8
    8000174e:	92849457          	vfmul.vv	v8,v8,v9
    80001752:	02a41557          	vfadd.vv	v10,v10,v8
    80001756:	02066487          	vle32.v	v9,(a2)
    8000175a:	0641                	addi	a2,a2,16
    8000175c:	30156013          	ori	zero,a0,769
    80001760:	34156013          	ori	zero,a0,833
    80001764:	e2850007          	vl8r.v	v0,(a0)
    80001768:	08050513          	addi	a0,a0,128
    8000176c:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001770:	3320240b          	.insn	4, 0x3320240b
    80001774:	2720a40b          	.insn	4, 0x2720a40b
    80001778:	2b21240b          	.insn	4, 0x2b21240b
    8000177c:	2f21a40b          	.insn	4, 0x2f21a40b
    80001780:	2332240b          	.insn	4, 0x2332240b
    80001784:	2732a40b          	.insn	4, 0x2732a40b
    80001788:	2b33240b          	.insn	4, 0x2b33240b
    8000178c:	2f33a40b          	.insn	4, 0x2f33a40b
    80001790:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001794:	929154d7          	vfmul.vf	v9,v9,ft2
    80001798:	4a819457          	vfcvt.f.x.v	v8,v8
    8000179c:	92849457          	vfmul.vv	v8,v8,v9
    800017a0:	02a41557          	vfadd.vv	v10,v10,v8
    800017a4:	02066487          	vle32.v	v9,(a2)
    800017a8:	0641                	addi	a2,a2,16
    800017aa:	30156013          	ori	zero,a0,769
    800017ae:	34156013          	ori	zero,a0,833
    800017b2:	e2850007          	vl8r.v	v0,(a0)
    800017b6:	08050513          	addi	a0,a0,128
    800017ba:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800017be:	3340240b          	.insn	4, 0x3340240b
    800017c2:	2740a40b          	.insn	4, 0x2740a40b
    800017c6:	2b41240b          	.insn	4, 0x2b41240b
    800017ca:	2f41a40b          	.insn	4, 0x2f41a40b
    800017ce:	2352240b          	.insn	4, 0x2352240b
    800017d2:	2752a40b          	.insn	4, 0x2752a40b
    800017d6:	2b53240b          	.insn	4, 0x2b53240b
    800017da:	2f53a40b          	.insn	4, 0x2f53a40b
    800017de:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800017e2:	9291d4d7          	vfmul.vf	v9,v9,ft3
    800017e6:	4a819457          	vfcvt.f.x.v	v8,v8
    800017ea:	92849457          	vfmul.vv	v8,v8,v9
    800017ee:	02a41557          	vfadd.vv	v10,v10,v8
    800017f2:	02066487          	vle32.v	v9,(a2)
    800017f6:	0641                	addi	a2,a2,16
    800017f8:	30156013          	ori	zero,a0,769
    800017fc:	34156013          	ori	zero,a0,833
    80001800:	e2850007          	vl8r.v	v0,(a0)
    80001804:	08050513          	addi	a0,a0,128
    80001808:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000180c:	3360240b          	.insn	4, 0x3360240b
    80001810:	2760a40b          	.insn	4, 0x2760a40b
    80001814:	2b61240b          	.insn	4, 0x2b61240b
    80001818:	2f61a40b          	.insn	4, 0x2f61a40b
    8000181c:	2372240b          	.insn	4, 0x2372240b
    80001820:	2772a40b          	.insn	4, 0x2772a40b
    80001824:	2b73240b          	.insn	4, 0x2b73240b
    80001828:	2f73a40b          	.insn	4, 0x2f73a40b
    8000182c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001830:	929254d7          	vfmul.vf	v9,v9,ft4
    80001834:	4a819457          	vfcvt.f.x.v	v8,v8
    80001838:	92849457          	vfmul.vv	v8,v8,v9
    8000183c:	02a41557          	vfadd.vv	v10,v10,v8
    80001840:	02066487          	vle32.v	v9,(a2)
    80001844:	0641                	addi	a2,a2,16
    80001846:	30156013          	ori	zero,a0,769
    8000184a:	34156013          	ori	zero,a0,833
    8000184e:	e2850007          	vl8r.v	v0,(a0)
    80001852:	08050513          	addi	a0,a0,128
    80001856:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000185a:	3380240b          	.insn	4, 0x3380240b
    8000185e:	2780a40b          	.insn	4, 0x2780a40b
    80001862:	2b81240b          	.insn	4, 0x2b81240b
    80001866:	2f81a40b          	.insn	4, 0x2f81a40b
    8000186a:	2392240b          	.insn	4, 0x2392240b
    8000186e:	2792a40b          	.insn	4, 0x2792a40b
    80001872:	2b93240b          	.insn	4, 0x2b93240b
    80001876:	2f93a40b          	.insn	4, 0x2f93a40b
    8000187a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000187e:	9292d4d7          	vfmul.vf	v9,v9,ft5
    80001882:	4a819457          	vfcvt.f.x.v	v8,v8
    80001886:	92849457          	vfmul.vv	v8,v8,v9
    8000188a:	02a41557          	vfadd.vv	v10,v10,v8
    8000188e:	02066487          	vle32.v	v9,(a2)
    80001892:	0641                	addi	a2,a2,16
    80001894:	30156013          	ori	zero,a0,769
    80001898:	34156013          	ori	zero,a0,833
    8000189c:	e2850007          	vl8r.v	v0,(a0)
    800018a0:	08050513          	addi	a0,a0,128
    800018a4:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800018a8:	33a0240b          	.insn	4, 0x33a0240b
    800018ac:	27a0a40b          	.insn	4, 0x27a0a40b
    800018b0:	2ba1240b          	.insn	4, 0x2ba1240b
    800018b4:	2fa1a40b          	.insn	4, 0x2fa1a40b
    800018b8:	23b2240b          	.insn	4, 0x23b2240b
    800018bc:	27b2a40b          	.insn	4, 0x27b2a40b
    800018c0:	2bb3240b          	.insn	4, 0x2bb3240b
    800018c4:	2fb3a40b          	.insn	4, 0x2fb3a40b
    800018c8:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800018cc:	929354d7          	vfmul.vf	v9,v9,ft6
    800018d0:	4a819457          	vfcvt.f.x.v	v8,v8
    800018d4:	92849457          	vfmul.vv	v8,v8,v9
    800018d8:	02a41557          	vfadd.vv	v10,v10,v8
    800018dc:	02066487          	vle32.v	v9,(a2)
    800018e0:	0641                	addi	a2,a2,16
    800018e2:	30156013          	ori	zero,a0,769
    800018e6:	34156013          	ori	zero,a0,833
    800018ea:	e2850007          	vl8r.v	v0,(a0)
    800018ee:	08050513          	addi	a0,a0,128
    800018f2:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800018f6:	33c0240b          	.insn	4, 0x33c0240b
    800018fa:	27c0a40b          	.insn	4, 0x27c0a40b
    800018fe:	2bc1240b          	.insn	4, 0x2bc1240b
    80001902:	2fc1a40b          	.insn	4, 0x2fc1a40b
    80001906:	23d2240b          	.insn	4, 0x23d2240b
    8000190a:	27d2a40b          	.insn	4, 0x27d2a40b
    8000190e:	2bd3240b          	.insn	4, 0x2bd3240b
    80001912:	2fd3a40b          	.insn	4, 0x2fd3a40b
    80001916:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000191a:	9293d4d7          	vfmul.vf	v9,v9,ft7
    8000191e:	4a819457          	vfcvt.f.x.v	v8,v8
    80001922:	92849457          	vfmul.vv	v8,v8,v9
    80001926:	02a41557          	vfadd.vv	v10,v10,v8
    8000192a:	02066487          	vle32.v	v9,(a2)
    8000192e:	0641                	addi	a2,a2,16
    80001930:	30156013          	ori	zero,a0,769
    80001934:	34156013          	ori	zero,a0,833
    80001938:	e2850007          	vl8r.v	v0,(a0)
    8000193c:	08050513          	addi	a0,a0,128
    80001940:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001944:	33e0240b          	.insn	4, 0x33e0240b
    80001948:	27e0a40b          	.insn	4, 0x27e0a40b
    8000194c:	2be1240b          	.insn	4, 0x2be1240b
    80001950:	2fe1a40b          	.insn	4, 0x2fe1a40b
    80001954:	23f2240b          	.insn	4, 0x23f2240b
    80001958:	27f2a40b          	.insn	4, 0x27f2a40b
    8000195c:	2bf3240b          	.insn	4, 0x2bf3240b
    80001960:	2ff3a40b          	.insn	4, 0x2ff3a40b
    80001964:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001968:	929e54d7          	vfmul.vf	v9,v9,ft8
    8000196c:	4a819457          	vfcvt.f.x.v	v8,v8
    80001970:	92849457          	vfmul.vv	v8,v8,v9
    80001974:	02a41557          	vfadd.vv	v10,v10,v8
    80001978:	6eb51057          	vmflt.vv	v0,v11,v10
    8000197c:	5cc84657          	vmerge.vxm	v12,v12,a6,v0
    80001980:	1ab515d7          	vfmax.vv	v11,v11,v10
    80001984:	0805                	addi	a6,a6,1
    80001986:	d31868e3          	bltu	a6,a7,800016b6 <range17+0x86>
    8000198a:	020765a7          	vse32.v	v11,(a4)
    8000198e:	0741                	addi	a4,a4,16
    80001990:	02076627          	vse32.v	v12,(a4)
    80001994:	8082                	ret

0000000080001996 <stripe8>:
    80001996:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000199a:	38000337          	lui	t1,0x38000
    8000199e:	00258293          	addi	t0,a1,2
    800019a2:	22828707          	vl2r.v	v14,(t0)
    800019a6:	0006a007          	flw	ft0,0(a3)
    800019aa:	02458293          	addi	t0,a1,36
    800019ae:	22828807          	vl2r.v	v16,(t0)
    800019b2:	0046a087          	flw	ft1,4(a3)
    800019b6:	04658293          	addi	t0,a1,70
    800019ba:	22828907          	vl2r.v	v18,(t0)
    800019be:	0086a107          	flw	ft2,8(a3)
    800019c2:	06858293          	addi	t0,a1,104
    800019c6:	22828a07          	vl2r.v	v20,(t0)
    800019ca:	00c6a187          	flw	ft3,12(a3)
    800019ce:	08a58293          	addi	t0,a1,138
    800019d2:	22828b07          	vl2r.v	v22,(t0)
    800019d6:	0106a207          	flw	ft4,16(a3)
    800019da:	0ac58293          	addi	t0,a1,172
    800019de:	22828c07          	vl2r.v	v24,(t0)
    800019e2:	0146a287          	flw	ft5,20(a3)
    800019e6:	0ce58293          	addi	t0,a1,206
    800019ea:	22828d07          	vl2r.v	v26,(t0)
    800019ee:	0186a307          	flw	ft6,24(a3)
    800019f2:	0f058293          	addi	t0,a1,240
    800019f6:	22828e07          	vl2r.v	v28,(t0)
    800019fa:	01c6a387          	flw	ft7,28(a3)
    800019fe:	5e003557          	vmv.v.i	v10,0
    80001a02:	00080463          	beqz	a6,80001a0a <stripe8+0x74>
    80001a06:	02076507          	vle32.v	v10,(a4)
    80001a0a:	30156013          	ori	zero,a0,769
    80001a0e:	34156013          	ori	zero,a0,833
    80001a12:	e2850007          	vl8r.v	v0,(a0)
    80001a16:	08050513          	addi	a0,a0,128
    80001a1a:	02065687          	vle16.v	v13,(a2)
    80001a1e:	0621                	addi	a2,a2,8
    80001a20:	4ad324d7          	vzext.vf2	v9,v13
    80001a24:	9696b4d7          	vsll.vi	v9,v9,13
    80001a28:	029344d7          	vadd.vx	v9,v9,t1
    80001a2c:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001a30:	32e0240b          	.insn	4, 0x32e0240b
    80001a34:	26e0a40b          	.insn	4, 0x26e0a40b
    80001a38:	2ae1240b          	.insn	4, 0x2ae1240b
    80001a3c:	2ee1a40b          	.insn	4, 0x2ee1a40b
    80001a40:	22f2240b          	.insn	4, 0x22f2240b
    80001a44:	26f2a40b          	.insn	4, 0x26f2a40b
    80001a48:	2af3240b          	.insn	4, 0x2af3240b
    80001a4c:	2ef3a40b          	.insn	4, 0x2ef3a40b
    80001a50:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001a54:	929054d7          	vfmul.vf	v9,v9,ft0
    80001a58:	4a819457          	vfcvt.f.x.v	v8,v8
    80001a5c:	92849457          	vfmul.vv	v8,v8,v9
    80001a60:	02a41557          	vfadd.vv	v10,v10,v8
    80001a64:	30156013          	ori	zero,a0,769
    80001a68:	34156013          	ori	zero,a0,833
    80001a6c:	e2850007          	vl8r.v	v0,(a0)
    80001a70:	08050513          	addi	a0,a0,128
    80001a74:	02065687          	vle16.v	v13,(a2)
    80001a78:	0621                	addi	a2,a2,8
    80001a7a:	4ad324d7          	vzext.vf2	v9,v13
    80001a7e:	9696b4d7          	vsll.vi	v9,v9,13
    80001a82:	029344d7          	vadd.vx	v9,v9,t1
    80001a86:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001a8a:	3300240b          	.insn	4, 0x3300240b
    80001a8e:	2700a40b          	.insn	4, 0x2700a40b
    80001a92:	2b01240b          	.insn	4, 0x2b01240b
    80001a96:	2f01a40b          	.insn	4, 0x2f01a40b
    80001a9a:	2312240b          	.insn	4, 0x2312240b
    80001a9e:	2712a40b          	.insn	4, 0x2712a40b
    80001aa2:	2b13240b          	.insn	4, 0x2b13240b
    80001aa6:	2f13a40b          	.insn	4, 0x2f13a40b
    80001aaa:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001aae:	9290d4d7          	vfmul.vf	v9,v9,ft1
    80001ab2:	4a819457          	vfcvt.f.x.v	v8,v8
    80001ab6:	92849457          	vfmul.vv	v8,v8,v9
    80001aba:	02a41557          	vfadd.vv	v10,v10,v8
    80001abe:	30156013          	ori	zero,a0,769
    80001ac2:	34156013          	ori	zero,a0,833
    80001ac6:	e2850007          	vl8r.v	v0,(a0)
    80001aca:	08050513          	addi	a0,a0,128
    80001ace:	02065687          	vle16.v	v13,(a2)
    80001ad2:	0621                	addi	a2,a2,8
    80001ad4:	4ad324d7          	vzext.vf2	v9,v13
    80001ad8:	9696b4d7          	vsll.vi	v9,v9,13
    80001adc:	029344d7          	vadd.vx	v9,v9,t1
    80001ae0:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001ae4:	3320240b          	.insn	4, 0x3320240b
    80001ae8:	2720a40b          	.insn	4, 0x2720a40b
    80001aec:	2b21240b          	.insn	4, 0x2b21240b
    80001af0:	2f21a40b          	.insn	4, 0x2f21a40b
    80001af4:	2332240b          	.insn	4, 0x2332240b
    80001af8:	2732a40b          	.insn	4, 0x2732a40b
    80001afc:	2b33240b          	.insn	4, 0x2b33240b
    80001b00:	2f33a40b          	.insn	4, 0x2f33a40b
    80001b04:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001b08:	929154d7          	vfmul.vf	v9,v9,ft2
    80001b0c:	4a819457          	vfcvt.f.x.v	v8,v8
    80001b10:	92849457          	vfmul.vv	v8,v8,v9
    80001b14:	02a41557          	vfadd.vv	v10,v10,v8
    80001b18:	30156013          	ori	zero,a0,769
    80001b1c:	34156013          	ori	zero,a0,833
    80001b20:	e2850007          	vl8r.v	v0,(a0)
    80001b24:	08050513          	addi	a0,a0,128
    80001b28:	02065687          	vle16.v	v13,(a2)
    80001b2c:	0621                	addi	a2,a2,8
    80001b2e:	4ad324d7          	vzext.vf2	v9,v13
    80001b32:	9696b4d7          	vsll.vi	v9,v9,13
    80001b36:	029344d7          	vadd.vx	v9,v9,t1
    80001b3a:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001b3e:	3340240b          	.insn	4, 0x3340240b
    80001b42:	2740a40b          	.insn	4, 0x2740a40b
    80001b46:	2b41240b          	.insn	4, 0x2b41240b
    80001b4a:	2f41a40b          	.insn	4, 0x2f41a40b
    80001b4e:	2352240b          	.insn	4, 0x2352240b
    80001b52:	2752a40b          	.insn	4, 0x2752a40b
    80001b56:	2b53240b          	.insn	4, 0x2b53240b
    80001b5a:	2f53a40b          	.insn	4, 0x2f53a40b
    80001b5e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001b62:	9291d4d7          	vfmul.vf	v9,v9,ft3
    80001b66:	4a819457          	vfcvt.f.x.v	v8,v8
    80001b6a:	92849457          	vfmul.vv	v8,v8,v9
    80001b6e:	02a41557          	vfadd.vv	v10,v10,v8
    80001b72:	30156013          	ori	zero,a0,769
    80001b76:	34156013          	ori	zero,a0,833
    80001b7a:	e2850007          	vl8r.v	v0,(a0)
    80001b7e:	08050513          	addi	a0,a0,128
    80001b82:	02065687          	vle16.v	v13,(a2)
    80001b86:	0621                	addi	a2,a2,8
    80001b88:	4ad324d7          	vzext.vf2	v9,v13
    80001b8c:	9696b4d7          	vsll.vi	v9,v9,13
    80001b90:	029344d7          	vadd.vx	v9,v9,t1
    80001b94:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001b98:	3360240b          	.insn	4, 0x3360240b
    80001b9c:	2760a40b          	.insn	4, 0x2760a40b
    80001ba0:	2b61240b          	.insn	4, 0x2b61240b
    80001ba4:	2f61a40b          	.insn	4, 0x2f61a40b
    80001ba8:	2372240b          	.insn	4, 0x2372240b
    80001bac:	2772a40b          	.insn	4, 0x2772a40b
    80001bb0:	2b73240b          	.insn	4, 0x2b73240b
    80001bb4:	2f73a40b          	.insn	4, 0x2f73a40b
    80001bb8:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001bbc:	929254d7          	vfmul.vf	v9,v9,ft4
    80001bc0:	4a819457          	vfcvt.f.x.v	v8,v8
    80001bc4:	92849457          	vfmul.vv	v8,v8,v9
    80001bc8:	02a41557          	vfadd.vv	v10,v10,v8
    80001bcc:	30156013          	ori	zero,a0,769
    80001bd0:	34156013          	ori	zero,a0,833
    80001bd4:	e2850007          	vl8r.v	v0,(a0)
    80001bd8:	08050513          	addi	a0,a0,128
    80001bdc:	02065687          	vle16.v	v13,(a2)
    80001be0:	0621                	addi	a2,a2,8
    80001be2:	4ad324d7          	vzext.vf2	v9,v13
    80001be6:	9696b4d7          	vsll.vi	v9,v9,13
    80001bea:	029344d7          	vadd.vx	v9,v9,t1
    80001bee:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001bf2:	3380240b          	.insn	4, 0x3380240b
    80001bf6:	2780a40b          	.insn	4, 0x2780a40b
    80001bfa:	2b81240b          	.insn	4, 0x2b81240b
    80001bfe:	2f81a40b          	.insn	4, 0x2f81a40b
    80001c02:	2392240b          	.insn	4, 0x2392240b
    80001c06:	2792a40b          	.insn	4, 0x2792a40b
    80001c0a:	2b93240b          	.insn	4, 0x2b93240b
    80001c0e:	2f93a40b          	.insn	4, 0x2f93a40b
    80001c12:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001c16:	9292d4d7          	vfmul.vf	v9,v9,ft5
    80001c1a:	4a819457          	vfcvt.f.x.v	v8,v8
    80001c1e:	92849457          	vfmul.vv	v8,v8,v9
    80001c22:	02a41557          	vfadd.vv	v10,v10,v8
    80001c26:	30156013          	ori	zero,a0,769
    80001c2a:	34156013          	ori	zero,a0,833
    80001c2e:	e2850007          	vl8r.v	v0,(a0)
    80001c32:	08050513          	addi	a0,a0,128
    80001c36:	02065687          	vle16.v	v13,(a2)
    80001c3a:	0621                	addi	a2,a2,8
    80001c3c:	4ad324d7          	vzext.vf2	v9,v13
    80001c40:	9696b4d7          	vsll.vi	v9,v9,13
    80001c44:	029344d7          	vadd.vx	v9,v9,t1
    80001c48:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001c4c:	33a0240b          	.insn	4, 0x33a0240b
    80001c50:	27a0a40b          	.insn	4, 0x27a0a40b
    80001c54:	2ba1240b          	.insn	4, 0x2ba1240b
    80001c58:	2fa1a40b          	.insn	4, 0x2fa1a40b
    80001c5c:	23b2240b          	.insn	4, 0x23b2240b
    80001c60:	27b2a40b          	.insn	4, 0x27b2a40b
    80001c64:	2bb3240b          	.insn	4, 0x2bb3240b
    80001c68:	2fb3a40b          	.insn	4, 0x2fb3a40b
    80001c6c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001c70:	929354d7          	vfmul.vf	v9,v9,ft6
    80001c74:	4a819457          	vfcvt.f.x.v	v8,v8
    80001c78:	92849457          	vfmul.vv	v8,v8,v9
    80001c7c:	02a41557          	vfadd.vv	v10,v10,v8
    80001c80:	30156013          	ori	zero,a0,769
    80001c84:	34156013          	ori	zero,a0,833
    80001c88:	e2850007          	vl8r.v	v0,(a0)
    80001c8c:	08050513          	addi	a0,a0,128
    80001c90:	02065687          	vle16.v	v13,(a2)
    80001c94:	0621                	addi	a2,a2,8
    80001c96:	4ad324d7          	vzext.vf2	v9,v13
    80001c9a:	9696b4d7          	vsll.vi	v9,v9,13
    80001c9e:	029344d7          	vadd.vx	v9,v9,t1
    80001ca2:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001ca6:	33c0240b          	.insn	4, 0x33c0240b
    80001caa:	27c0a40b          	.insn	4, 0x27c0a40b
    80001cae:	2bc1240b          	.insn	4, 0x2bc1240b
    80001cb2:	2fc1a40b          	.insn	4, 0x2fc1a40b
    80001cb6:	23d2240b          	.insn	4, 0x23d2240b
    80001cba:	27d2a40b          	.insn	4, 0x27d2a40b
    80001cbe:	2bd3240b          	.insn	4, 0x2bd3240b
    80001cc2:	2fd3a40b          	.insn	4, 0x2fd3a40b
    80001cc6:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001cca:	9293d4d7          	vfmul.vf	v9,v9,ft7
    80001cce:	4a819457          	vfcvt.f.x.v	v8,v8
    80001cd2:	92849457          	vfmul.vv	v8,v8,v9
    80001cd6:	02a41557          	vfadd.vv	v10,v10,v8
    80001cda:	02076527          	vse32.v	v10,(a4)
    80001cde:	0741                	addi	a4,a4,16
    80001ce0:	17f1                	addi	a5,a5,-4
    80001ce2:	d0079ee3          	bnez	a5,800019fe <stripe8+0x68>
    80001ce6:	8082                	ret

0000000080001ce8 <stripe9>:
    80001ce8:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001cec:	38000337          	lui	t1,0x38000
    80001cf0:	00258293          	addi	t0,a1,2
    80001cf4:	22828707          	vl2r.v	v14,(t0)
    80001cf8:	0006a007          	flw	ft0,0(a3)
    80001cfc:	02458293          	addi	t0,a1,36
    80001d00:	22828807          	vl2r.v	v16,(t0)
    80001d04:	0046a087          	flw	ft1,4(a3)
    80001d08:	04658293          	addi	t0,a1,70
    80001d0c:	22828907          	vl2r.v	v18,(t0)
    80001d10:	0086a107          	flw	ft2,8(a3)
    80001d14:	06858293          	addi	t0,a1,104
    80001d18:	22828a07          	vl2r.v	v20,(t0)
    80001d1c:	00c6a187          	flw	ft3,12(a3)
    80001d20:	08a58293          	addi	t0,a1,138
    80001d24:	22828b07          	vl2r.v	v22,(t0)
    80001d28:	0106a207          	flw	ft4,16(a3)
    80001d2c:	0ac58293          	addi	t0,a1,172
    80001d30:	22828c07          	vl2r.v	v24,(t0)
    80001d34:	0146a287          	flw	ft5,20(a3)
    80001d38:	0ce58293          	addi	t0,a1,206
    80001d3c:	22828d07          	vl2r.v	v26,(t0)
    80001d40:	0186a307          	flw	ft6,24(a3)
    80001d44:	0f058293          	addi	t0,a1,240
    80001d48:	22828e07          	vl2r.v	v28,(t0)
    80001d4c:	01c6a387          	flw	ft7,28(a3)
    80001d50:	11258293          	addi	t0,a1,274
    80001d54:	22828f07          	vl2r.v	v30,(t0)
    80001d58:	0206ae07          	flw	ft8,32(a3)
    80001d5c:	5e003557          	vmv.v.i	v10,0
    80001d60:	30156013          	ori	zero,a0,769
    80001d64:	34156013          	ori	zero,a0,833
    80001d68:	e2850007          	vl8r.v	v0,(a0)
    80001d6c:	08050513          	addi	a0,a0,128
    80001d70:	02065687          	vle16.v	v13,(a2)
    80001d74:	0621                	addi	a2,a2,8
    80001d76:	4ad324d7          	vzext.vf2	v9,v13
    80001d7a:	9696b4d7          	vsll.vi	v9,v9,13
    80001d7e:	029344d7          	vadd.vx	v9,v9,t1
    80001d82:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001d86:	32e0240b          	.insn	4, 0x32e0240b
    80001d8a:	26e0a40b          	.insn	4, 0x26e0a40b
    80001d8e:	2ae1240b          	.insn	4, 0x2ae1240b
    80001d92:	2ee1a40b          	.insn	4, 0x2ee1a40b
    80001d96:	22f2240b          	.insn	4, 0x22f2240b
    80001d9a:	26f2a40b          	.insn	4, 0x26f2a40b
    80001d9e:	2af3240b          	.insn	4, 0x2af3240b
    80001da2:	2ef3a40b          	.insn	4, 0x2ef3a40b
    80001da6:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001daa:	929054d7          	vfmul.vf	v9,v9,ft0
    80001dae:	4a819457          	vfcvt.f.x.v	v8,v8
    80001db2:	92849457          	vfmul.vv	v8,v8,v9
    80001db6:	02a41557          	vfadd.vv	v10,v10,v8
    80001dba:	30156013          	ori	zero,a0,769
    80001dbe:	34156013          	ori	zero,a0,833
    80001dc2:	e2850007          	vl8r.v	v0,(a0)
    80001dc6:	08050513          	addi	a0,a0,128
    80001dca:	02065687          	vle16.v	v13,(a2)
    80001dce:	0621                	addi	a2,a2,8
    80001dd0:	4ad324d7          	vzext.vf2	v9,v13
    80001dd4:	9696b4d7          	vsll.vi	v9,v9,13
    80001dd8:	029344d7          	vadd.vx	v9,v9,t1
    80001ddc:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001de0:	3300240b          	.insn	4, 0x3300240b
    80001de4:	2700a40b          	.insn	4, 0x2700a40b
    80001de8:	2b01240b          	.insn	4, 0x2b01240b
    80001dec:	2f01a40b          	.insn	4, 0x2f01a40b
    80001df0:	2312240b          	.insn	4, 0x2312240b
    80001df4:	2712a40b          	.insn	4, 0x2712a40b
    80001df8:	2b13240b          	.insn	4, 0x2b13240b
    80001dfc:	2f13a40b          	.insn	4, 0x2f13a40b
    80001e00:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001e04:	9290d4d7          	vfmul.vf	v9,v9,ft1
    80001e08:	4a819457          	vfcvt.f.x.v	v8,v8
    80001e0c:	92849457          	vfmul.vv	v8,v8,v9
    80001e10:	02a41557          	vfadd.vv	v10,v10,v8
    80001e14:	30156013          	ori	zero,a0,769
    80001e18:	34156013          	ori	zero,a0,833
    80001e1c:	e2850007          	vl8r.v	v0,(a0)
    80001e20:	08050513          	addi	a0,a0,128
    80001e24:	02065687          	vle16.v	v13,(a2)
    80001e28:	0621                	addi	a2,a2,8
    80001e2a:	4ad324d7          	vzext.vf2	v9,v13
    80001e2e:	9696b4d7          	vsll.vi	v9,v9,13
    80001e32:	029344d7          	vadd.vx	v9,v9,t1
    80001e36:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001e3a:	3320240b          	.insn	4, 0x3320240b
    80001e3e:	2720a40b          	.insn	4, 0x2720a40b
    80001e42:	2b21240b          	.insn	4, 0x2b21240b
    80001e46:	2f21a40b          	.insn	4, 0x2f21a40b
    80001e4a:	2332240b          	.insn	4, 0x2332240b
    80001e4e:	2732a40b          	.insn	4, 0x2732a40b
    80001e52:	2b33240b          	.insn	4, 0x2b33240b
    80001e56:	2f33a40b          	.insn	4, 0x2f33a40b
    80001e5a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001e5e:	929154d7          	vfmul.vf	v9,v9,ft2
    80001e62:	4a819457          	vfcvt.f.x.v	v8,v8
    80001e66:	92849457          	vfmul.vv	v8,v8,v9
    80001e6a:	02a41557          	vfadd.vv	v10,v10,v8
    80001e6e:	30156013          	ori	zero,a0,769
    80001e72:	34156013          	ori	zero,a0,833
    80001e76:	e2850007          	vl8r.v	v0,(a0)
    80001e7a:	08050513          	addi	a0,a0,128
    80001e7e:	02065687          	vle16.v	v13,(a2)
    80001e82:	0621                	addi	a2,a2,8
    80001e84:	4ad324d7          	vzext.vf2	v9,v13
    80001e88:	9696b4d7          	vsll.vi	v9,v9,13
    80001e8c:	029344d7          	vadd.vx	v9,v9,t1
    80001e90:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001e94:	3340240b          	.insn	4, 0x3340240b
    80001e98:	2740a40b          	.insn	4, 0x2740a40b
    80001e9c:	2b41240b          	.insn	4, 0x2b41240b
    80001ea0:	2f41a40b          	.insn	4, 0x2f41a40b
    80001ea4:	2352240b          	.insn	4, 0x2352240b
    80001ea8:	2752a40b          	.insn	4, 0x2752a40b
    80001eac:	2b53240b          	.insn	4, 0x2b53240b
    80001eb0:	2f53a40b          	.insn	4, 0x2f53a40b
    80001eb4:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001eb8:	9291d4d7          	vfmul.vf	v9,v9,ft3
    80001ebc:	4a819457          	vfcvt.f.x.v	v8,v8
    80001ec0:	92849457          	vfmul.vv	v8,v8,v9
    80001ec4:	02a41557          	vfadd.vv	v10,v10,v8
    80001ec8:	30156013          	ori	zero,a0,769
    80001ecc:	34156013          	ori	zero,a0,833
    80001ed0:	e2850007          	vl8r.v	v0,(a0)
    80001ed4:	08050513          	addi	a0,a0,128
    80001ed8:	02065687          	vle16.v	v13,(a2)
    80001edc:	0621                	addi	a2,a2,8
    80001ede:	4ad324d7          	vzext.vf2	v9,v13
    80001ee2:	9696b4d7          	vsll.vi	v9,v9,13
    80001ee6:	029344d7          	vadd.vx	v9,v9,t1
    80001eea:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001eee:	3360240b          	.insn	4, 0x3360240b
    80001ef2:	2760a40b          	.insn	4, 0x2760a40b
    80001ef6:	2b61240b          	.insn	4, 0x2b61240b
    80001efa:	2f61a40b          	.insn	4, 0x2f61a40b
    80001efe:	2372240b          	.insn	4, 0x2372240b
    80001f02:	2772a40b          	.insn	4, 0x2772a40b
    80001f06:	2b73240b          	.insn	4, 0x2b73240b
    80001f0a:	2f73a40b          	.insn	4, 0x2f73a40b
    80001f0e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001f12:	929254d7          	vfmul.vf	v9,v9,ft4
    80001f16:	4a819457          	vfcvt.f.x.v	v8,v8
    80001f1a:	92849457          	vfmul.vv	v8,v8,v9
    80001f1e:	02a41557          	vfadd.vv	v10,v10,v8
    80001f22:	30156013          	ori	zero,a0,769
    80001f26:	34156013          	ori	zero,a0,833
    80001f2a:	e2850007          	vl8r.v	v0,(a0)
    80001f2e:	08050513          	addi	a0,a0,128
    80001f32:	02065687          	vle16.v	v13,(a2)
    80001f36:	0621                	addi	a2,a2,8
    80001f38:	4ad324d7          	vzext.vf2	v9,v13
    80001f3c:	9696b4d7          	vsll.vi	v9,v9,13
    80001f40:	029344d7          	vadd.vx	v9,v9,t1
    80001f44:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001f48:	3380240b          	.insn	4, 0x3380240b
    80001f4c:	2780a40b          	.insn	4, 0x2780a40b
    80001f50:	2b81240b          	.insn	4, 0x2b81240b
    80001f54:	2f81a40b          	.insn	4, 0x2f81a40b
    80001f58:	2392240b          	.insn	4, 0x2392240b
    80001f5c:	2792a40b          	.insn	4, 0x2792a40b
    80001f60:	2b93240b          	.insn	4, 0x2b93240b
    80001f64:	2f93a40b          	.insn	4, 0x2f93a40b
    80001f68:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001f6c:	9292d4d7          	vfmul.vf	v9,v9,ft5
    80001f70:	4a819457          	vfcvt.f.x.v	v8,v8
    80001f74:	92849457          	vfmul.vv	v8,v8,v9
    80001f78:	02a41557          	vfadd.vv	v10,v10,v8
    80001f7c:	30156013          	ori	zero,a0,769
    80001f80:	34156013          	ori	zero,a0,833
    80001f84:	e2850007          	vl8r.v	v0,(a0)
    80001f88:	08050513          	addi	a0,a0,128
    80001f8c:	02065687          	vle16.v	v13,(a2)
    80001f90:	0621                	addi	a2,a2,8
    80001f92:	4ad324d7          	vzext.vf2	v9,v13
    80001f96:	9696b4d7          	vsll.vi	v9,v9,13
    80001f9a:	029344d7          	vadd.vx	v9,v9,t1
    80001f9e:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001fa2:	33a0240b          	.insn	4, 0x33a0240b
    80001fa6:	27a0a40b          	.insn	4, 0x27a0a40b
    80001faa:	2ba1240b          	.insn	4, 0x2ba1240b
    80001fae:	2fa1a40b          	.insn	4, 0x2fa1a40b
    80001fb2:	23b2240b          	.insn	4, 0x23b2240b
    80001fb6:	27b2a40b          	.insn	4, 0x27b2a40b
    80001fba:	2bb3240b          	.insn	4, 0x2bb3240b
    80001fbe:	2fb3a40b          	.insn	4, 0x2fb3a40b
    80001fc2:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80001fc6:	929354d7          	vfmul.vf	v9,v9,ft6
    80001fca:	4a819457          	vfcvt.f.x.v	v8,v8
    80001fce:	92849457          	vfmul.vv	v8,v8,v9
    80001fd2:	02a41557          	vfadd.vv	v10,v10,v8
    80001fd6:	30156013          	ori	zero,a0,769
    80001fda:	34156013          	ori	zero,a0,833
    80001fde:	e2850007          	vl8r.v	v0,(a0)
    80001fe2:	08050513          	addi	a0,a0,128
    80001fe6:	02065687          	vle16.v	v13,(a2)
    80001fea:	0621                	addi	a2,a2,8
    80001fec:	4ad324d7          	vzext.vf2	v9,v13
    80001ff0:	9696b4d7          	vsll.vi	v9,v9,13
    80001ff4:	029344d7          	vadd.vx	v9,v9,t1
    80001ff8:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80001ffc:	33c0240b          	.insn	4, 0x33c0240b
    80002000:	27c0a40b          	.insn	4, 0x27c0a40b
    80002004:	2bc1240b          	.insn	4, 0x2bc1240b
    80002008:	2fc1a40b          	.insn	4, 0x2fc1a40b
    8000200c:	23d2240b          	.insn	4, 0x23d2240b
    80002010:	27d2a40b          	.insn	4, 0x27d2a40b
    80002014:	2bd3240b          	.insn	4, 0x2bd3240b
    80002018:	2fd3a40b          	.insn	4, 0x2fd3a40b
    8000201c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002020:	9293d4d7          	vfmul.vf	v9,v9,ft7
    80002024:	4a819457          	vfcvt.f.x.v	v8,v8
    80002028:	92849457          	vfmul.vv	v8,v8,v9
    8000202c:	02a41557          	vfadd.vv	v10,v10,v8
    80002030:	30156013          	ori	zero,a0,769
    80002034:	34156013          	ori	zero,a0,833
    80002038:	e2850007          	vl8r.v	v0,(a0)
    8000203c:	08050513          	addi	a0,a0,128
    80002040:	02065687          	vle16.v	v13,(a2)
    80002044:	0621                	addi	a2,a2,8
    80002046:	4ad324d7          	vzext.vf2	v9,v13
    8000204a:	9696b4d7          	vsll.vi	v9,v9,13
    8000204e:	029344d7          	vadd.vx	v9,v9,t1
    80002052:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002056:	33e0240b          	.insn	4, 0x33e0240b
    8000205a:	27e0a40b          	.insn	4, 0x27e0a40b
    8000205e:	2be1240b          	.insn	4, 0x2be1240b
    80002062:	2fe1a40b          	.insn	4, 0x2fe1a40b
    80002066:	23f2240b          	.insn	4, 0x23f2240b
    8000206a:	27f2a40b          	.insn	4, 0x27f2a40b
    8000206e:	2bf3240b          	.insn	4, 0x2bf3240b
    80002072:	2ff3a40b          	.insn	4, 0x2ff3a40b
    80002076:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000207a:	929e54d7          	vfmul.vf	v9,v9,ft8
    8000207e:	4a819457          	vfcvt.f.x.v	v8,v8
    80002082:	92849457          	vfmul.vv	v8,v8,v9
    80002086:	02a41557          	vfadd.vv	v10,v10,v8
    8000208a:	02076527          	vse32.v	v10,(a4)
    8000208e:	0741                	addi	a4,a4,16
    80002090:	17f1                	addi	a5,a5,-4
    80002092:	cc0795e3          	bnez	a5,80001d5c <stripe9+0x74>
    80002096:	8082                	ret

0000000080002098 <prefill2>:
    80002098:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000209c:	38000337          	lui	t1,0x38000
    800020a0:	00279393          	slli	t2,a5,0x2
    800020a4:	0027de13          	srli	t3,a5,0x2
    800020a8:	007707b3          	add	a5,a4,t2
    800020ac:	0006a007          	flw	ft0,0(a3)
    800020b0:	00258293          	addi	t0,a1,2
    800020b4:	22828d07          	vl2r.v	v26,(t0)
    800020b8:	0046a087          	flw	ft1,4(a3)
    800020bc:	13458293          	addi	t0,a1,308
    800020c0:	22828e07          	vl2r.v	v28,(t0)
    800020c4:	0086a107          	flw	ft2,8(a3)
    800020c8:	02458293          	addi	t0,a1,36
    800020cc:	22828f07          	vl2r.v	v30,(t0)
    800020d0:	00c6a187          	flw	ft3,12(a3)
    800020d4:	0106a207          	flw	ft4,16(a3)
    800020d8:	0146a287          	flw	ft5,20(a3)
    800020dc:	0186a307          	flw	ft6,24(a3)
    800020e0:	01c6a387          	flw	ft7,28(a3)
    800020e4:	0206ae07          	flw	ft8,32(a3)
    800020e8:	0246ae87          	flw	ft9,36(a3)
    800020ec:	0286af07          	flw	ft10,40(a3)
    800020f0:	02c6af87          	flw	ft11,44(a3)
    800020f4:	0306a507          	flw	fa0,48(a3)
    800020f8:	0346a587          	flw	fa1,52(a3)
    800020fc:	0386a607          	flw	fa2,56(a3)
    80002100:	03c6a687          	flw	fa3,60(a3)
    80002104:	0406a707          	flw	fa4,64(a3)
    80002108:	0446a787          	flw	fa5,68(a3)
    8000210c:	5e003657          	vmv.v.i	v12,0
    80002110:	5e0036d7          	vmv.v.i	v13,0
    80002114:	30156013          	ori	zero,a0,769
    80002118:	34156013          	ori	zero,a0,833
    8000211c:	e2850007          	vl8r.v	v0,(a0)
    80002120:	08050513          	addi	a0,a0,128
    80002124:	02065887          	vle16.v	v17,(a2)
    80002128:	0621                	addi	a2,a2,8
    8000212a:	4b132857          	vzext.vf2	v16,v17
    8000212e:	9706b857          	vsll.vi	v16,v16,13
    80002132:	03034857          	vadd.vx	v16,v16,t1
    80002136:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000213a:	33a0240b          	.insn	4, 0x33a0240b
    8000213e:	33c0248b          	.insn	4, 0x33c0248b
    80002142:	27a0a40b          	.insn	4, 0x27a0a40b
    80002146:	27c0a48b          	.insn	4, 0x27c0a48b
    8000214a:	2ba1240b          	.insn	4, 0x2ba1240b
    8000214e:	2bc1248b          	.insn	4, 0x2bc1248b
    80002152:	2fa1a40b          	.insn	4, 0x2fa1a40b
    80002156:	2fc1a48b          	.insn	4, 0x2fc1a48b
    8000215a:	23b2240b          	.insn	4, 0x23b2240b
    8000215e:	23d2248b          	.insn	4, 0x23d2248b
    80002162:	27b2a40b          	.insn	4, 0x27b2a40b
    80002166:	27d2a48b          	.insn	4, 0x27d2a48b
    8000216a:	2bb3240b          	.insn	4, 0x2bb3240b
    8000216e:	2bd3248b          	.insn	4, 0x2bd3248b
    80002172:	2fb3a40b          	.insn	4, 0x2fb3a40b
    80002176:	2fd3a48b          	.insn	4, 0x2fd3a48b
    8000217a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000217e:	930058d7          	vfmul.vf	v17,v16,ft0
    80002182:	4a819457          	vfcvt.f.x.v	v8,v8
    80002186:	92889457          	vfmul.vv	v8,v8,v17
    8000218a:	02c41657          	vfadd.vv	v12,v12,v8
    8000218e:	9300d8d7          	vfmul.vf	v17,v16,ft1
    80002192:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002196:	929894d7          	vfmul.vv	v9,v9,v17
    8000219a:	02d496d7          	vfadd.vv	v13,v13,v9
    8000219e:	30156013          	ori	zero,a0,769
    800021a2:	34156013          	ori	zero,a0,833
    800021a6:	e2850007          	vl8r.v	v0,(a0)
    800021aa:	08050513          	addi	a0,a0,128
    800021ae:	02065887          	vle16.v	v17,(a2)
    800021b2:	0621                	addi	a2,a2,8
    800021b4:	4b132857          	vzext.vf2	v16,v17
    800021b8:	9706b857          	vsll.vi	v16,v16,13
    800021bc:	03034857          	vadd.vx	v16,v16,t1
    800021c0:	15658293          	addi	t0,a1,342
    800021c4:	22828a07          	vl2r.v	v20,(t0)
    800021c8:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800021cc:	33e0240b          	.insn	4, 0x33e0240b
    800021d0:	3340248b          	.insn	4, 0x3340248b
    800021d4:	27e0a40b          	.insn	4, 0x27e0a40b
    800021d8:	2740a48b          	.insn	4, 0x2740a48b
    800021dc:	2be1240b          	.insn	4, 0x2be1240b
    800021e0:	2b41248b          	.insn	4, 0x2b41248b
    800021e4:	2fe1a40b          	.insn	4, 0x2fe1a40b
    800021e8:	2f41a48b          	.insn	4, 0x2f41a48b
    800021ec:	23f2240b          	.insn	4, 0x23f2240b
    800021f0:	2352248b          	.insn	4, 0x2352248b
    800021f4:	27f2a40b          	.insn	4, 0x27f2a40b
    800021f8:	2752a48b          	.insn	4, 0x2752a48b
    800021fc:	2bf3240b          	.insn	4, 0x2bf3240b
    80002200:	2b53248b          	.insn	4, 0x2b53248b
    80002204:	2ff3a40b          	.insn	4, 0x2ff3a40b
    80002208:	2f53a48b          	.insn	4, 0x2f53a48b
    8000220c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002210:	930158d7          	vfmul.vf	v17,v16,ft2
    80002214:	4a819457          	vfcvt.f.x.v	v8,v8
    80002218:	92889457          	vfmul.vv	v8,v8,v17
    8000221c:	02c41657          	vfadd.vv	v12,v12,v8
    80002220:	9301d8d7          	vfmul.vf	v17,v16,ft3
    80002224:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002228:	929894d7          	vfmul.vv	v9,v9,v17
    8000222c:	02d496d7          	vfadd.vv	v13,v13,v9
    80002230:	30156013          	ori	zero,a0,769
    80002234:	34156013          	ori	zero,a0,833
    80002238:	e2850007          	vl8r.v	v0,(a0)
    8000223c:	08050513          	addi	a0,a0,128
    80002240:	02065887          	vle16.v	v17,(a2)
    80002244:	0621                	addi	a2,a2,8
    80002246:	4b132857          	vzext.vf2	v16,v17
    8000224a:	9706b857          	vsll.vi	v16,v16,13
    8000224e:	03034857          	vadd.vx	v16,v16,t1
    80002252:	04658293          	addi	t0,a1,70
    80002256:	22828907          	vl2r.v	v18,(t0)
    8000225a:	17858293          	addi	t0,a1,376
    8000225e:	22828a07          	vl2r.v	v20,(t0)
    80002262:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002266:	3320240b          	.insn	4, 0x3320240b
    8000226a:	3340248b          	.insn	4, 0x3340248b
    8000226e:	2720a40b          	.insn	4, 0x2720a40b
    80002272:	2740a48b          	.insn	4, 0x2740a48b
    80002276:	2b21240b          	.insn	4, 0x2b21240b
    8000227a:	2b41248b          	.insn	4, 0x2b41248b
    8000227e:	2f21a40b          	.insn	4, 0x2f21a40b
    80002282:	2f41a48b          	.insn	4, 0x2f41a48b
    80002286:	2332240b          	.insn	4, 0x2332240b
    8000228a:	2352248b          	.insn	4, 0x2352248b
    8000228e:	2732a40b          	.insn	4, 0x2732a40b
    80002292:	2752a48b          	.insn	4, 0x2752a48b
    80002296:	2b33240b          	.insn	4, 0x2b33240b
    8000229a:	2b53248b          	.insn	4, 0x2b53248b
    8000229e:	2f33a40b          	.insn	4, 0x2f33a40b
    800022a2:	2f53a48b          	.insn	4, 0x2f53a48b
    800022a6:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800022aa:	930258d7          	vfmul.vf	v17,v16,ft4
    800022ae:	4a819457          	vfcvt.f.x.v	v8,v8
    800022b2:	92889457          	vfmul.vv	v8,v8,v17
    800022b6:	02c41657          	vfadd.vv	v12,v12,v8
    800022ba:	9302d8d7          	vfmul.vf	v17,v16,ft5
    800022be:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800022c2:	929894d7          	vfmul.vv	v9,v9,v17
    800022c6:	02d496d7          	vfadd.vv	v13,v13,v9
    800022ca:	30156013          	ori	zero,a0,769
    800022ce:	34156013          	ori	zero,a0,833
    800022d2:	e2850007          	vl8r.v	v0,(a0)
    800022d6:	08050513          	addi	a0,a0,128
    800022da:	02065887          	vle16.v	v17,(a2)
    800022de:	0621                	addi	a2,a2,8
    800022e0:	4b132857          	vzext.vf2	v16,v17
    800022e4:	9706b857          	vsll.vi	v16,v16,13
    800022e8:	03034857          	vadd.vx	v16,v16,t1
    800022ec:	06858293          	addi	t0,a1,104
    800022f0:	22828907          	vl2r.v	v18,(t0)
    800022f4:	19a58293          	addi	t0,a1,410
    800022f8:	22828a07          	vl2r.v	v20,(t0)
    800022fc:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002300:	3320240b          	.insn	4, 0x3320240b
    80002304:	3340248b          	.insn	4, 0x3340248b
    80002308:	2720a40b          	.insn	4, 0x2720a40b
    8000230c:	2740a48b          	.insn	4, 0x2740a48b
    80002310:	2b21240b          	.insn	4, 0x2b21240b
    80002314:	2b41248b          	.insn	4, 0x2b41248b
    80002318:	2f21a40b          	.insn	4, 0x2f21a40b
    8000231c:	2f41a48b          	.insn	4, 0x2f41a48b
    80002320:	2332240b          	.insn	4, 0x2332240b
    80002324:	2352248b          	.insn	4, 0x2352248b
    80002328:	2732a40b          	.insn	4, 0x2732a40b
    8000232c:	2752a48b          	.insn	4, 0x2752a48b
    80002330:	2b33240b          	.insn	4, 0x2b33240b
    80002334:	2b53248b          	.insn	4, 0x2b53248b
    80002338:	2f33a40b          	.insn	4, 0x2f33a40b
    8000233c:	2f53a48b          	.insn	4, 0x2f53a48b
    80002340:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002344:	930358d7          	vfmul.vf	v17,v16,ft6
    80002348:	4a819457          	vfcvt.f.x.v	v8,v8
    8000234c:	92889457          	vfmul.vv	v8,v8,v17
    80002350:	02c41657          	vfadd.vv	v12,v12,v8
    80002354:	9303d8d7          	vfmul.vf	v17,v16,ft7
    80002358:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000235c:	929894d7          	vfmul.vv	v9,v9,v17
    80002360:	02d496d7          	vfadd.vv	v13,v13,v9
    80002364:	30156013          	ori	zero,a0,769
    80002368:	34156013          	ori	zero,a0,833
    8000236c:	e2850007          	vl8r.v	v0,(a0)
    80002370:	08050513          	addi	a0,a0,128
    80002374:	02065887          	vle16.v	v17,(a2)
    80002378:	0621                	addi	a2,a2,8
    8000237a:	4b132857          	vzext.vf2	v16,v17
    8000237e:	9706b857          	vsll.vi	v16,v16,13
    80002382:	03034857          	vadd.vx	v16,v16,t1
    80002386:	08a58293          	addi	t0,a1,138
    8000238a:	22828907          	vl2r.v	v18,(t0)
    8000238e:	1bc58293          	addi	t0,a1,444
    80002392:	22828a07          	vl2r.v	v20,(t0)
    80002396:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000239a:	3320240b          	.insn	4, 0x3320240b
    8000239e:	3340248b          	.insn	4, 0x3340248b
    800023a2:	2720a40b          	.insn	4, 0x2720a40b
    800023a6:	2740a48b          	.insn	4, 0x2740a48b
    800023aa:	2b21240b          	.insn	4, 0x2b21240b
    800023ae:	2b41248b          	.insn	4, 0x2b41248b
    800023b2:	2f21a40b          	.insn	4, 0x2f21a40b
    800023b6:	2f41a48b          	.insn	4, 0x2f41a48b
    800023ba:	2332240b          	.insn	4, 0x2332240b
    800023be:	2352248b          	.insn	4, 0x2352248b
    800023c2:	2732a40b          	.insn	4, 0x2732a40b
    800023c6:	2752a48b          	.insn	4, 0x2752a48b
    800023ca:	2b33240b          	.insn	4, 0x2b33240b
    800023ce:	2b53248b          	.insn	4, 0x2b53248b
    800023d2:	2f33a40b          	.insn	4, 0x2f33a40b
    800023d6:	2f53a48b          	.insn	4, 0x2f53a48b
    800023da:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800023de:	930e58d7          	vfmul.vf	v17,v16,ft8
    800023e2:	4a819457          	vfcvt.f.x.v	v8,v8
    800023e6:	92889457          	vfmul.vv	v8,v8,v17
    800023ea:	02c41657          	vfadd.vv	v12,v12,v8
    800023ee:	930ed8d7          	vfmul.vf	v17,v16,ft9
    800023f2:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800023f6:	929894d7          	vfmul.vv	v9,v9,v17
    800023fa:	02d496d7          	vfadd.vv	v13,v13,v9
    800023fe:	30156013          	ori	zero,a0,769
    80002402:	34156013          	ori	zero,a0,833
    80002406:	e2850007          	vl8r.v	v0,(a0)
    8000240a:	08050513          	addi	a0,a0,128
    8000240e:	02065887          	vle16.v	v17,(a2)
    80002412:	0621                	addi	a2,a2,8
    80002414:	4b132857          	vzext.vf2	v16,v17
    80002418:	9706b857          	vsll.vi	v16,v16,13
    8000241c:	03034857          	vadd.vx	v16,v16,t1
    80002420:	0ac58293          	addi	t0,a1,172
    80002424:	22828907          	vl2r.v	v18,(t0)
    80002428:	1de58293          	addi	t0,a1,478
    8000242c:	22828a07          	vl2r.v	v20,(t0)
    80002430:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002434:	3320240b          	.insn	4, 0x3320240b
    80002438:	3340248b          	.insn	4, 0x3340248b
    8000243c:	2720a40b          	.insn	4, 0x2720a40b
    80002440:	2740a48b          	.insn	4, 0x2740a48b
    80002444:	2b21240b          	.insn	4, 0x2b21240b
    80002448:	2b41248b          	.insn	4, 0x2b41248b
    8000244c:	2f21a40b          	.insn	4, 0x2f21a40b
    80002450:	2f41a48b          	.insn	4, 0x2f41a48b
    80002454:	2332240b          	.insn	4, 0x2332240b
    80002458:	2352248b          	.insn	4, 0x2352248b
    8000245c:	2732a40b          	.insn	4, 0x2732a40b
    80002460:	2752a48b          	.insn	4, 0x2752a48b
    80002464:	2b33240b          	.insn	4, 0x2b33240b
    80002468:	2b53248b          	.insn	4, 0x2b53248b
    8000246c:	2f33a40b          	.insn	4, 0x2f33a40b
    80002470:	2f53a48b          	.insn	4, 0x2f53a48b
    80002474:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002478:	930f58d7          	vfmul.vf	v17,v16,ft10
    8000247c:	4a819457          	vfcvt.f.x.v	v8,v8
    80002480:	92889457          	vfmul.vv	v8,v8,v17
    80002484:	02c41657          	vfadd.vv	v12,v12,v8
    80002488:	930fd8d7          	vfmul.vf	v17,v16,ft11
    8000248c:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002490:	929894d7          	vfmul.vv	v9,v9,v17
    80002494:	02d496d7          	vfadd.vv	v13,v13,v9
    80002498:	30156013          	ori	zero,a0,769
    8000249c:	34156013          	ori	zero,a0,833
    800024a0:	e2850007          	vl8r.v	v0,(a0)
    800024a4:	08050513          	addi	a0,a0,128
    800024a8:	02065887          	vle16.v	v17,(a2)
    800024ac:	0621                	addi	a2,a2,8
    800024ae:	4b132857          	vzext.vf2	v16,v17
    800024b2:	9706b857          	vsll.vi	v16,v16,13
    800024b6:	03034857          	vadd.vx	v16,v16,t1
    800024ba:	0ce58293          	addi	t0,a1,206
    800024be:	22828907          	vl2r.v	v18,(t0)
    800024c2:	20058293          	addi	t0,a1,512
    800024c6:	22828a07          	vl2r.v	v20,(t0)
    800024ca:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800024ce:	3320240b          	.insn	4, 0x3320240b
    800024d2:	3340248b          	.insn	4, 0x3340248b
    800024d6:	2720a40b          	.insn	4, 0x2720a40b
    800024da:	2740a48b          	.insn	4, 0x2740a48b
    800024de:	2b21240b          	.insn	4, 0x2b21240b
    800024e2:	2b41248b          	.insn	4, 0x2b41248b
    800024e6:	2f21a40b          	.insn	4, 0x2f21a40b
    800024ea:	2f41a48b          	.insn	4, 0x2f41a48b
    800024ee:	2332240b          	.insn	4, 0x2332240b
    800024f2:	2352248b          	.insn	4, 0x2352248b
    800024f6:	2732a40b          	.insn	4, 0x2732a40b
    800024fa:	2752a48b          	.insn	4, 0x2752a48b
    800024fe:	2b33240b          	.insn	4, 0x2b33240b
    80002502:	2b53248b          	.insn	4, 0x2b53248b
    80002506:	2f33a40b          	.insn	4, 0x2f33a40b
    8000250a:	2f53a48b          	.insn	4, 0x2f53a48b
    8000250e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002512:	930558d7          	vfmul.vf	v17,v16,fa0
    80002516:	4a819457          	vfcvt.f.x.v	v8,v8
    8000251a:	92889457          	vfmul.vv	v8,v8,v17
    8000251e:	02c41657          	vfadd.vv	v12,v12,v8
    80002522:	9305d8d7          	vfmul.vf	v17,v16,fa1
    80002526:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000252a:	929894d7          	vfmul.vv	v9,v9,v17
    8000252e:	02d496d7          	vfadd.vv	v13,v13,v9
    80002532:	30156013          	ori	zero,a0,769
    80002536:	34156013          	ori	zero,a0,833
    8000253a:	e2850007          	vl8r.v	v0,(a0)
    8000253e:	08050513          	addi	a0,a0,128
    80002542:	02065887          	vle16.v	v17,(a2)
    80002546:	0621                	addi	a2,a2,8
    80002548:	4b132857          	vzext.vf2	v16,v17
    8000254c:	9706b857          	vsll.vi	v16,v16,13
    80002550:	03034857          	vadd.vx	v16,v16,t1
    80002554:	0f058293          	addi	t0,a1,240
    80002558:	22828907          	vl2r.v	v18,(t0)
    8000255c:	22258293          	addi	t0,a1,546
    80002560:	22828a07          	vl2r.v	v20,(t0)
    80002564:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002568:	3320240b          	.insn	4, 0x3320240b
    8000256c:	3340248b          	.insn	4, 0x3340248b
    80002570:	2720a40b          	.insn	4, 0x2720a40b
    80002574:	2740a48b          	.insn	4, 0x2740a48b
    80002578:	2b21240b          	.insn	4, 0x2b21240b
    8000257c:	2b41248b          	.insn	4, 0x2b41248b
    80002580:	2f21a40b          	.insn	4, 0x2f21a40b
    80002584:	2f41a48b          	.insn	4, 0x2f41a48b
    80002588:	2332240b          	.insn	4, 0x2332240b
    8000258c:	2352248b          	.insn	4, 0x2352248b
    80002590:	2732a40b          	.insn	4, 0x2732a40b
    80002594:	2752a48b          	.insn	4, 0x2752a48b
    80002598:	2b33240b          	.insn	4, 0x2b33240b
    8000259c:	2b53248b          	.insn	4, 0x2b53248b
    800025a0:	2f33a40b          	.insn	4, 0x2f33a40b
    800025a4:	2f53a48b          	.insn	4, 0x2f53a48b
    800025a8:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800025ac:	930658d7          	vfmul.vf	v17,v16,fa2
    800025b0:	4a819457          	vfcvt.f.x.v	v8,v8
    800025b4:	92889457          	vfmul.vv	v8,v8,v17
    800025b8:	02c41657          	vfadd.vv	v12,v12,v8
    800025bc:	9306d8d7          	vfmul.vf	v17,v16,fa3
    800025c0:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800025c4:	929894d7          	vfmul.vv	v9,v9,v17
    800025c8:	02d496d7          	vfadd.vv	v13,v13,v9
    800025cc:	30156013          	ori	zero,a0,769
    800025d0:	34156013          	ori	zero,a0,833
    800025d4:	e2850007          	vl8r.v	v0,(a0)
    800025d8:	08050513          	addi	a0,a0,128
    800025dc:	02065887          	vle16.v	v17,(a2)
    800025e0:	0621                	addi	a2,a2,8
    800025e2:	4b132857          	vzext.vf2	v16,v17
    800025e6:	9706b857          	vsll.vi	v16,v16,13
    800025ea:	03034857          	vadd.vx	v16,v16,t1
    800025ee:	11258293          	addi	t0,a1,274
    800025f2:	22828907          	vl2r.v	v18,(t0)
    800025f6:	24458293          	addi	t0,a1,580
    800025fa:	22828a07          	vl2r.v	v20,(t0)
    800025fe:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002602:	3320240b          	.insn	4, 0x3320240b
    80002606:	3340248b          	.insn	4, 0x3340248b
    8000260a:	2720a40b          	.insn	4, 0x2720a40b
    8000260e:	2740a48b          	.insn	4, 0x2740a48b
    80002612:	2b21240b          	.insn	4, 0x2b21240b
    80002616:	2b41248b          	.insn	4, 0x2b41248b
    8000261a:	2f21a40b          	.insn	4, 0x2f21a40b
    8000261e:	2f41a48b          	.insn	4, 0x2f41a48b
    80002622:	2332240b          	.insn	4, 0x2332240b
    80002626:	2352248b          	.insn	4, 0x2352248b
    8000262a:	2732a40b          	.insn	4, 0x2732a40b
    8000262e:	2752a48b          	.insn	4, 0x2752a48b
    80002632:	2b33240b          	.insn	4, 0x2b33240b
    80002636:	2b53248b          	.insn	4, 0x2b53248b
    8000263a:	2f33a40b          	.insn	4, 0x2f33a40b
    8000263e:	2f53a48b          	.insn	4, 0x2f53a48b
    80002642:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002646:	930758d7          	vfmul.vf	v17,v16,fa4
    8000264a:	4a819457          	vfcvt.f.x.v	v8,v8
    8000264e:	92889457          	vfmul.vv	v8,v8,v17
    80002652:	02c41657          	vfadd.vv	v12,v12,v8
    80002656:	9307d8d7          	vfmul.vf	v17,v16,fa5
    8000265a:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000265e:	929894d7          	vfmul.vv	v9,v9,v17
    80002662:	02d496d7          	vfadd.vv	v13,v13,v9
    80002666:	02076627          	vse32.v	v12,(a4)
    8000266a:	0741                	addi	a4,a4,16
    8000266c:	0207e6a7          	vse32.v	v13,(a5)
    80002670:	07c1                	addi	a5,a5,16
    80002672:	1e7d                	addi	t3,t3,-1
    80002674:	a80e1ce3          	bnez	t3,8000210c <prefill2+0x74>
    80002678:	8082                	ret

000000008000267a <prefill3>:
    8000267a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000267e:	38000337          	lui	t1,0x38000
    80002682:	00279393          	slli	t2,a5,0x2
    80002686:	0027de13          	srli	t3,a5,0x2
    8000268a:	007707b3          	add	a5,a4,t2
    8000268e:	00778833          	add	a6,a5,t2
    80002692:	0006a007          	flw	ft0,0(a3)
    80002696:	00258293          	addi	t0,a1,2
    8000269a:	22828d07          	vl2r.v	v26,(t0)
    8000269e:	0046a087          	flw	ft1,4(a3)
    800026a2:	13458293          	addi	t0,a1,308
    800026a6:	22828e07          	vl2r.v	v28,(t0)
    800026aa:	0086a107          	flw	ft2,8(a3)
    800026ae:	26658293          	addi	t0,a1,614
    800026b2:	22828f07          	vl2r.v	v30,(t0)
    800026b6:	00c6a187          	flw	ft3,12(a3)
    800026ba:	0106a207          	flw	ft4,16(a3)
    800026be:	0146a287          	flw	ft5,20(a3)
    800026c2:	0186a307          	flw	ft6,24(a3)
    800026c6:	01c6a387          	flw	ft7,28(a3)
    800026ca:	0206ae07          	flw	ft8,32(a3)
    800026ce:	0246ae87          	flw	ft9,36(a3)
    800026d2:	0286af07          	flw	ft10,40(a3)
    800026d6:	02c6af87          	flw	ft11,44(a3)
    800026da:	0306a507          	flw	fa0,48(a3)
    800026de:	0346a587          	flw	fa1,52(a3)
    800026e2:	0386a607          	flw	fa2,56(a3)
    800026e6:	03c6a687          	flw	fa3,60(a3)
    800026ea:	0406a707          	flw	fa4,64(a3)
    800026ee:	0446a787          	flw	fa5,68(a3)
    800026f2:	0486a807          	flw	fa6,72(a3)
    800026f6:	5e003657          	vmv.v.i	v12,0
    800026fa:	5e0036d7          	vmv.v.i	v13,0
    800026fe:	5e003757          	vmv.v.i	v14,0
    80002702:	30156013          	ori	zero,a0,769
    80002706:	34156013          	ori	zero,a0,833
    8000270a:	e2850007          	vl8r.v	v0,(a0)
    8000270e:	08050513          	addi	a0,a0,128
    80002712:	02065887          	vle16.v	v17,(a2)
    80002716:	0621                	addi	a2,a2,8
    80002718:	4b132857          	vzext.vf2	v16,v17
    8000271c:	9706b857          	vsll.vi	v16,v16,13
    80002720:	03034857          	vadd.vx	v16,v16,t1
    80002724:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002728:	33a0240b          	.insn	4, 0x33a0240b
    8000272c:	33c0248b          	.insn	4, 0x33c0248b
    80002730:	33e0250b          	.insn	4, 0x33e0250b
    80002734:	27a0a40b          	.insn	4, 0x27a0a40b
    80002738:	27c0a48b          	.insn	4, 0x27c0a48b
    8000273c:	27e0a50b          	.insn	4, 0x27e0a50b
    80002740:	2ba1240b          	.insn	4, 0x2ba1240b
    80002744:	2bc1248b          	.insn	4, 0x2bc1248b
    80002748:	2be1250b          	.insn	4, 0x2be1250b
    8000274c:	2fa1a40b          	.insn	4, 0x2fa1a40b
    80002750:	2fc1a48b          	.insn	4, 0x2fc1a48b
    80002754:	2fe1a50b          	.insn	4, 0x2fe1a50b
    80002758:	23b2240b          	.insn	4, 0x23b2240b
    8000275c:	23d2248b          	.insn	4, 0x23d2248b
    80002760:	23f2250b          	.insn	4, 0x23f2250b
    80002764:	27b2a40b          	.insn	4, 0x27b2a40b
    80002768:	27d2a48b          	.insn	4, 0x27d2a48b
    8000276c:	27f2a50b          	.insn	4, 0x27f2a50b
    80002770:	2bb3240b          	.insn	4, 0x2bb3240b
    80002774:	2bd3248b          	.insn	4, 0x2bd3248b
    80002778:	2bf3250b          	.insn	4, 0x2bf3250b
    8000277c:	2fb3a40b          	.insn	4, 0x2fb3a40b
    80002780:	2fd3a48b          	.insn	4, 0x2fd3a48b
    80002784:	2ff3a50b          	.insn	4, 0x2ff3a50b
    80002788:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000278c:	930058d7          	vfmul.vf	v17,v16,ft0
    80002790:	4a819457          	vfcvt.f.x.v	v8,v8
    80002794:	92889457          	vfmul.vv	v8,v8,v17
    80002798:	02c41657          	vfadd.vv	v12,v12,v8
    8000279c:	9300d8d7          	vfmul.vf	v17,v16,ft1
    800027a0:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800027a4:	929894d7          	vfmul.vv	v9,v9,v17
    800027a8:	02d496d7          	vfadd.vv	v13,v13,v9
    800027ac:	930158d7          	vfmul.vf	v17,v16,ft2
    800027b0:	4aa19557          	vfcvt.f.x.v	v10,v10
    800027b4:	92a89557          	vfmul.vv	v10,v10,v17
    800027b8:	02e51757          	vfadd.vv	v14,v14,v10
    800027bc:	30156013          	ori	zero,a0,769
    800027c0:	34156013          	ori	zero,a0,833
    800027c4:	e2850007          	vl8r.v	v0,(a0)
    800027c8:	08050513          	addi	a0,a0,128
    800027cc:	02065887          	vle16.v	v17,(a2)
    800027d0:	0621                	addi	a2,a2,8
    800027d2:	4b132857          	vzext.vf2	v16,v17
    800027d6:	9706b857          	vsll.vi	v16,v16,13
    800027da:	03034857          	vadd.vx	v16,v16,t1
    800027de:	02458293          	addi	t0,a1,36
    800027e2:	22828907          	vl2r.v	v18,(t0)
    800027e6:	15658293          	addi	t0,a1,342
    800027ea:	22828a07          	vl2r.v	v20,(t0)
    800027ee:	28858293          	addi	t0,a1,648
    800027f2:	22828b07          	vl2r.v	v22,(t0)
    800027f6:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800027fa:	3320240b          	.insn	4, 0x3320240b
    800027fe:	3340248b          	.insn	4, 0x3340248b
    80002802:	3360250b          	.insn	4, 0x3360250b
    80002806:	2720a40b          	.insn	4, 0x2720a40b
    8000280a:	2740a48b          	.insn	4, 0x2740a48b
    8000280e:	2760a50b          	.insn	4, 0x2760a50b
    80002812:	2b21240b          	.insn	4, 0x2b21240b
    80002816:	2b41248b          	.insn	4, 0x2b41248b
    8000281a:	2b61250b          	.insn	4, 0x2b61250b
    8000281e:	2f21a40b          	.insn	4, 0x2f21a40b
    80002822:	2f41a48b          	.insn	4, 0x2f41a48b
    80002826:	2f61a50b          	.insn	4, 0x2f61a50b
    8000282a:	2332240b          	.insn	4, 0x2332240b
    8000282e:	2352248b          	.insn	4, 0x2352248b
    80002832:	2372250b          	.insn	4, 0x2372250b
    80002836:	2732a40b          	.insn	4, 0x2732a40b
    8000283a:	2752a48b          	.insn	4, 0x2752a48b
    8000283e:	2772a50b          	.insn	4, 0x2772a50b
    80002842:	2b33240b          	.insn	4, 0x2b33240b
    80002846:	2b53248b          	.insn	4, 0x2b53248b
    8000284a:	2b73250b          	.insn	4, 0x2b73250b
    8000284e:	2f33a40b          	.insn	4, 0x2f33a40b
    80002852:	2f53a48b          	.insn	4, 0x2f53a48b
    80002856:	2f73a50b          	.insn	4, 0x2f73a50b
    8000285a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000285e:	9301d8d7          	vfmul.vf	v17,v16,ft3
    80002862:	4a819457          	vfcvt.f.x.v	v8,v8
    80002866:	92889457          	vfmul.vv	v8,v8,v17
    8000286a:	02c41657          	vfadd.vv	v12,v12,v8
    8000286e:	930258d7          	vfmul.vf	v17,v16,ft4
    80002872:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002876:	929894d7          	vfmul.vv	v9,v9,v17
    8000287a:	02d496d7          	vfadd.vv	v13,v13,v9
    8000287e:	9302d8d7          	vfmul.vf	v17,v16,ft5
    80002882:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002886:	92a89557          	vfmul.vv	v10,v10,v17
    8000288a:	02e51757          	vfadd.vv	v14,v14,v10
    8000288e:	30156013          	ori	zero,a0,769
    80002892:	34156013          	ori	zero,a0,833
    80002896:	e2850007          	vl8r.v	v0,(a0)
    8000289a:	08050513          	addi	a0,a0,128
    8000289e:	02065887          	vle16.v	v17,(a2)
    800028a2:	0621                	addi	a2,a2,8
    800028a4:	4b132857          	vzext.vf2	v16,v17
    800028a8:	9706b857          	vsll.vi	v16,v16,13
    800028ac:	03034857          	vadd.vx	v16,v16,t1
    800028b0:	04658293          	addi	t0,a1,70
    800028b4:	22828907          	vl2r.v	v18,(t0)
    800028b8:	17858293          	addi	t0,a1,376
    800028bc:	22828a07          	vl2r.v	v20,(t0)
    800028c0:	2aa58293          	addi	t0,a1,682
    800028c4:	22828b07          	vl2r.v	v22,(t0)
    800028c8:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800028cc:	3320240b          	.insn	4, 0x3320240b
    800028d0:	3340248b          	.insn	4, 0x3340248b
    800028d4:	3360250b          	.insn	4, 0x3360250b
    800028d8:	2720a40b          	.insn	4, 0x2720a40b
    800028dc:	2740a48b          	.insn	4, 0x2740a48b
    800028e0:	2760a50b          	.insn	4, 0x2760a50b
    800028e4:	2b21240b          	.insn	4, 0x2b21240b
    800028e8:	2b41248b          	.insn	4, 0x2b41248b
    800028ec:	2b61250b          	.insn	4, 0x2b61250b
    800028f0:	2f21a40b          	.insn	4, 0x2f21a40b
    800028f4:	2f41a48b          	.insn	4, 0x2f41a48b
    800028f8:	2f61a50b          	.insn	4, 0x2f61a50b
    800028fc:	2332240b          	.insn	4, 0x2332240b
    80002900:	2352248b          	.insn	4, 0x2352248b
    80002904:	2372250b          	.insn	4, 0x2372250b
    80002908:	2732a40b          	.insn	4, 0x2732a40b
    8000290c:	2752a48b          	.insn	4, 0x2752a48b
    80002910:	2772a50b          	.insn	4, 0x2772a50b
    80002914:	2b33240b          	.insn	4, 0x2b33240b
    80002918:	2b53248b          	.insn	4, 0x2b53248b
    8000291c:	2b73250b          	.insn	4, 0x2b73250b
    80002920:	2f33a40b          	.insn	4, 0x2f33a40b
    80002924:	2f53a48b          	.insn	4, 0x2f53a48b
    80002928:	2f73a50b          	.insn	4, 0x2f73a50b
    8000292c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002930:	930358d7          	vfmul.vf	v17,v16,ft6
    80002934:	4a819457          	vfcvt.f.x.v	v8,v8
    80002938:	92889457          	vfmul.vv	v8,v8,v17
    8000293c:	02c41657          	vfadd.vv	v12,v12,v8
    80002940:	9303d8d7          	vfmul.vf	v17,v16,ft7
    80002944:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002948:	929894d7          	vfmul.vv	v9,v9,v17
    8000294c:	02d496d7          	vfadd.vv	v13,v13,v9
    80002950:	930e58d7          	vfmul.vf	v17,v16,ft8
    80002954:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002958:	92a89557          	vfmul.vv	v10,v10,v17
    8000295c:	02e51757          	vfadd.vv	v14,v14,v10
    80002960:	30156013          	ori	zero,a0,769
    80002964:	34156013          	ori	zero,a0,833
    80002968:	e2850007          	vl8r.v	v0,(a0)
    8000296c:	08050513          	addi	a0,a0,128
    80002970:	02065887          	vle16.v	v17,(a2)
    80002974:	0621                	addi	a2,a2,8
    80002976:	4b132857          	vzext.vf2	v16,v17
    8000297a:	9706b857          	vsll.vi	v16,v16,13
    8000297e:	03034857          	vadd.vx	v16,v16,t1
    80002982:	06858293          	addi	t0,a1,104
    80002986:	22828907          	vl2r.v	v18,(t0)
    8000298a:	19a58293          	addi	t0,a1,410
    8000298e:	22828a07          	vl2r.v	v20,(t0)
    80002992:	2cc58293          	addi	t0,a1,716
    80002996:	22828b07          	vl2r.v	v22,(t0)
    8000299a:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000299e:	3320240b          	.insn	4, 0x3320240b
    800029a2:	3340248b          	.insn	4, 0x3340248b
    800029a6:	3360250b          	.insn	4, 0x3360250b
    800029aa:	2720a40b          	.insn	4, 0x2720a40b
    800029ae:	2740a48b          	.insn	4, 0x2740a48b
    800029b2:	2760a50b          	.insn	4, 0x2760a50b
    800029b6:	2b21240b          	.insn	4, 0x2b21240b
    800029ba:	2b41248b          	.insn	4, 0x2b41248b
    800029be:	2b61250b          	.insn	4, 0x2b61250b
    800029c2:	2f21a40b          	.insn	4, 0x2f21a40b
    800029c6:	2f41a48b          	.insn	4, 0x2f41a48b
    800029ca:	2f61a50b          	.insn	4, 0x2f61a50b
    800029ce:	2332240b          	.insn	4, 0x2332240b
    800029d2:	2352248b          	.insn	4, 0x2352248b
    800029d6:	2372250b          	.insn	4, 0x2372250b
    800029da:	2732a40b          	.insn	4, 0x2732a40b
    800029de:	2752a48b          	.insn	4, 0x2752a48b
    800029e2:	2772a50b          	.insn	4, 0x2772a50b
    800029e6:	2b33240b          	.insn	4, 0x2b33240b
    800029ea:	2b53248b          	.insn	4, 0x2b53248b
    800029ee:	2b73250b          	.insn	4, 0x2b73250b
    800029f2:	2f33a40b          	.insn	4, 0x2f33a40b
    800029f6:	2f53a48b          	.insn	4, 0x2f53a48b
    800029fa:	2f73a50b          	.insn	4, 0x2f73a50b
    800029fe:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002a02:	930ed8d7          	vfmul.vf	v17,v16,ft9
    80002a06:	4a819457          	vfcvt.f.x.v	v8,v8
    80002a0a:	92889457          	vfmul.vv	v8,v8,v17
    80002a0e:	02c41657          	vfadd.vv	v12,v12,v8
    80002a12:	930f58d7          	vfmul.vf	v17,v16,ft10
    80002a16:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002a1a:	929894d7          	vfmul.vv	v9,v9,v17
    80002a1e:	02d496d7          	vfadd.vv	v13,v13,v9
    80002a22:	930fd8d7          	vfmul.vf	v17,v16,ft11
    80002a26:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002a2a:	92a89557          	vfmul.vv	v10,v10,v17
    80002a2e:	02e51757          	vfadd.vv	v14,v14,v10
    80002a32:	30156013          	ori	zero,a0,769
    80002a36:	34156013          	ori	zero,a0,833
    80002a3a:	e2850007          	vl8r.v	v0,(a0)
    80002a3e:	08050513          	addi	a0,a0,128
    80002a42:	02065887          	vle16.v	v17,(a2)
    80002a46:	0621                	addi	a2,a2,8
    80002a48:	4b132857          	vzext.vf2	v16,v17
    80002a4c:	9706b857          	vsll.vi	v16,v16,13
    80002a50:	03034857          	vadd.vx	v16,v16,t1
    80002a54:	08a58293          	addi	t0,a1,138
    80002a58:	22828907          	vl2r.v	v18,(t0)
    80002a5c:	1bc58293          	addi	t0,a1,444
    80002a60:	22828a07          	vl2r.v	v20,(t0)
    80002a64:	2ee58293          	addi	t0,a1,750
    80002a68:	22828b07          	vl2r.v	v22,(t0)
    80002a6c:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002a70:	3320240b          	.insn	4, 0x3320240b
    80002a74:	3340248b          	.insn	4, 0x3340248b
    80002a78:	3360250b          	.insn	4, 0x3360250b
    80002a7c:	2720a40b          	.insn	4, 0x2720a40b
    80002a80:	2740a48b          	.insn	4, 0x2740a48b
    80002a84:	2760a50b          	.insn	4, 0x2760a50b
    80002a88:	2b21240b          	.insn	4, 0x2b21240b
    80002a8c:	2b41248b          	.insn	4, 0x2b41248b
    80002a90:	2b61250b          	.insn	4, 0x2b61250b
    80002a94:	2f21a40b          	.insn	4, 0x2f21a40b
    80002a98:	2f41a48b          	.insn	4, 0x2f41a48b
    80002a9c:	2f61a50b          	.insn	4, 0x2f61a50b
    80002aa0:	2332240b          	.insn	4, 0x2332240b
    80002aa4:	2352248b          	.insn	4, 0x2352248b
    80002aa8:	2372250b          	.insn	4, 0x2372250b
    80002aac:	2732a40b          	.insn	4, 0x2732a40b
    80002ab0:	2752a48b          	.insn	4, 0x2752a48b
    80002ab4:	2772a50b          	.insn	4, 0x2772a50b
    80002ab8:	2b33240b          	.insn	4, 0x2b33240b
    80002abc:	2b53248b          	.insn	4, 0x2b53248b
    80002ac0:	2b73250b          	.insn	4, 0x2b73250b
    80002ac4:	2f33a40b          	.insn	4, 0x2f33a40b
    80002ac8:	2f53a48b          	.insn	4, 0x2f53a48b
    80002acc:	2f73a50b          	.insn	4, 0x2f73a50b
    80002ad0:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002ad4:	930558d7          	vfmul.vf	v17,v16,fa0
    80002ad8:	4a819457          	vfcvt.f.x.v	v8,v8
    80002adc:	92889457          	vfmul.vv	v8,v8,v17
    80002ae0:	02c41657          	vfadd.vv	v12,v12,v8
    80002ae4:	9305d8d7          	vfmul.vf	v17,v16,fa1
    80002ae8:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002aec:	929894d7          	vfmul.vv	v9,v9,v17
    80002af0:	02d496d7          	vfadd.vv	v13,v13,v9
    80002af4:	930658d7          	vfmul.vf	v17,v16,fa2
    80002af8:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002afc:	92a89557          	vfmul.vv	v10,v10,v17
    80002b00:	02e51757          	vfadd.vv	v14,v14,v10
    80002b04:	30156013          	ori	zero,a0,769
    80002b08:	34156013          	ori	zero,a0,833
    80002b0c:	e2850007          	vl8r.v	v0,(a0)
    80002b10:	08050513          	addi	a0,a0,128
    80002b14:	02065887          	vle16.v	v17,(a2)
    80002b18:	0621                	addi	a2,a2,8
    80002b1a:	4b132857          	vzext.vf2	v16,v17
    80002b1e:	9706b857          	vsll.vi	v16,v16,13
    80002b22:	03034857          	vadd.vx	v16,v16,t1
    80002b26:	0ac58293          	addi	t0,a1,172
    80002b2a:	22828907          	vl2r.v	v18,(t0)
    80002b2e:	1de58293          	addi	t0,a1,478
    80002b32:	22828a07          	vl2r.v	v20,(t0)
    80002b36:	31058293          	addi	t0,a1,784
    80002b3a:	22828b07          	vl2r.v	v22,(t0)
    80002b3e:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002b42:	3320240b          	.insn	4, 0x3320240b
    80002b46:	3340248b          	.insn	4, 0x3340248b
    80002b4a:	3360250b          	.insn	4, 0x3360250b
    80002b4e:	2720a40b          	.insn	4, 0x2720a40b
    80002b52:	2740a48b          	.insn	4, 0x2740a48b
    80002b56:	2760a50b          	.insn	4, 0x2760a50b
    80002b5a:	2b21240b          	.insn	4, 0x2b21240b
    80002b5e:	2b41248b          	.insn	4, 0x2b41248b
    80002b62:	2b61250b          	.insn	4, 0x2b61250b
    80002b66:	2f21a40b          	.insn	4, 0x2f21a40b
    80002b6a:	2f41a48b          	.insn	4, 0x2f41a48b
    80002b6e:	2f61a50b          	.insn	4, 0x2f61a50b
    80002b72:	2332240b          	.insn	4, 0x2332240b
    80002b76:	2352248b          	.insn	4, 0x2352248b
    80002b7a:	2372250b          	.insn	4, 0x2372250b
    80002b7e:	2732a40b          	.insn	4, 0x2732a40b
    80002b82:	2752a48b          	.insn	4, 0x2752a48b
    80002b86:	2772a50b          	.insn	4, 0x2772a50b
    80002b8a:	2b33240b          	.insn	4, 0x2b33240b
    80002b8e:	2b53248b          	.insn	4, 0x2b53248b
    80002b92:	2b73250b          	.insn	4, 0x2b73250b
    80002b96:	2f33a40b          	.insn	4, 0x2f33a40b
    80002b9a:	2f53a48b          	.insn	4, 0x2f53a48b
    80002b9e:	2f73a50b          	.insn	4, 0x2f73a50b
    80002ba2:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002ba6:	9306d8d7          	vfmul.vf	v17,v16,fa3
    80002baa:	4a819457          	vfcvt.f.x.v	v8,v8
    80002bae:	92889457          	vfmul.vv	v8,v8,v17
    80002bb2:	02c41657          	vfadd.vv	v12,v12,v8
    80002bb6:	930758d7          	vfmul.vf	v17,v16,fa4
    80002bba:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002bbe:	929894d7          	vfmul.vv	v9,v9,v17
    80002bc2:	02d496d7          	vfadd.vv	v13,v13,v9
    80002bc6:	9307d8d7          	vfmul.vf	v17,v16,fa5
    80002bca:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002bce:	92a89557          	vfmul.vv	v10,v10,v17
    80002bd2:	02e51757          	vfadd.vv	v14,v14,v10
    80002bd6:	30156013          	ori	zero,a0,769
    80002bda:	34156013          	ori	zero,a0,833
    80002bde:	e2850007          	vl8r.v	v0,(a0)
    80002be2:	08050513          	addi	a0,a0,128
    80002be6:	02065887          	vle16.v	v17,(a2)
    80002bea:	0621                	addi	a2,a2,8
    80002bec:	4b132857          	vzext.vf2	v16,v17
    80002bf0:	9706b857          	vsll.vi	v16,v16,13
    80002bf4:	03034857          	vadd.vx	v16,v16,t1
    80002bf8:	0ce58293          	addi	t0,a1,206
    80002bfc:	22828907          	vl2r.v	v18,(t0)
    80002c00:	20058293          	addi	t0,a1,512
    80002c04:	22828a07          	vl2r.v	v20,(t0)
    80002c08:	33258293          	addi	t0,a1,818
    80002c0c:	22828b07          	vl2r.v	v22,(t0)
    80002c10:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002c14:	3320240b          	.insn	4, 0x3320240b
    80002c18:	3340248b          	.insn	4, 0x3340248b
    80002c1c:	3360250b          	.insn	4, 0x3360250b
    80002c20:	2720a40b          	.insn	4, 0x2720a40b
    80002c24:	2740a48b          	.insn	4, 0x2740a48b
    80002c28:	2760a50b          	.insn	4, 0x2760a50b
    80002c2c:	2b21240b          	.insn	4, 0x2b21240b
    80002c30:	2b41248b          	.insn	4, 0x2b41248b
    80002c34:	2b61250b          	.insn	4, 0x2b61250b
    80002c38:	2f21a40b          	.insn	4, 0x2f21a40b
    80002c3c:	2f41a48b          	.insn	4, 0x2f41a48b
    80002c40:	2f61a50b          	.insn	4, 0x2f61a50b
    80002c44:	2332240b          	.insn	4, 0x2332240b
    80002c48:	2352248b          	.insn	4, 0x2352248b
    80002c4c:	2372250b          	.insn	4, 0x2372250b
    80002c50:	2732a40b          	.insn	4, 0x2732a40b
    80002c54:	2752a48b          	.insn	4, 0x2752a48b
    80002c58:	2772a50b          	.insn	4, 0x2772a50b
    80002c5c:	2b33240b          	.insn	4, 0x2b33240b
    80002c60:	2b53248b          	.insn	4, 0x2b53248b
    80002c64:	2b73250b          	.insn	4, 0x2b73250b
    80002c68:	2f33a40b          	.insn	4, 0x2f33a40b
    80002c6c:	2f53a48b          	.insn	4, 0x2f53a48b
    80002c70:	2f73a50b          	.insn	4, 0x2f73a50b
    80002c74:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002c78:	930858d7          	vfmul.vf	v17,v16,fa6
    80002c7c:	4a819457          	vfcvt.f.x.v	v8,v8
    80002c80:	92889457          	vfmul.vv	v8,v8,v17
    80002c84:	02c41657          	vfadd.vv	v12,v12,v8
    80002c88:	04c6a887          	flw	fa7,76(a3)
    80002c8c:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002c90:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002c94:	929894d7          	vfmul.vv	v9,v9,v17
    80002c98:	02d496d7          	vfadd.vv	v13,v13,v9
    80002c9c:	0506a887          	flw	fa7,80(a3)
    80002ca0:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002ca4:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002ca8:	92a89557          	vfmul.vv	v10,v10,v17
    80002cac:	02e51757          	vfadd.vv	v14,v14,v10
    80002cb0:	30156013          	ori	zero,a0,769
    80002cb4:	34156013          	ori	zero,a0,833
    80002cb8:	e2850007          	vl8r.v	v0,(a0)
    80002cbc:	08050513          	addi	a0,a0,128
    80002cc0:	02065887          	vle16.v	v17,(a2)
    80002cc4:	0621                	addi	a2,a2,8
    80002cc6:	4b132857          	vzext.vf2	v16,v17
    80002cca:	9706b857          	vsll.vi	v16,v16,13
    80002cce:	03034857          	vadd.vx	v16,v16,t1
    80002cd2:	0f058293          	addi	t0,a1,240
    80002cd6:	22828907          	vl2r.v	v18,(t0)
    80002cda:	22258293          	addi	t0,a1,546
    80002cde:	22828a07          	vl2r.v	v20,(t0)
    80002ce2:	35458293          	addi	t0,a1,852
    80002ce6:	22828b07          	vl2r.v	v22,(t0)
    80002cea:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002cee:	3320240b          	.insn	4, 0x3320240b
    80002cf2:	3340248b          	.insn	4, 0x3340248b
    80002cf6:	3360250b          	.insn	4, 0x3360250b
    80002cfa:	2720a40b          	.insn	4, 0x2720a40b
    80002cfe:	2740a48b          	.insn	4, 0x2740a48b
    80002d02:	2760a50b          	.insn	4, 0x2760a50b
    80002d06:	2b21240b          	.insn	4, 0x2b21240b
    80002d0a:	2b41248b          	.insn	4, 0x2b41248b
    80002d0e:	2b61250b          	.insn	4, 0x2b61250b
    80002d12:	2f21a40b          	.insn	4, 0x2f21a40b
    80002d16:	2f41a48b          	.insn	4, 0x2f41a48b
    80002d1a:	2f61a50b          	.insn	4, 0x2f61a50b
    80002d1e:	2332240b          	.insn	4, 0x2332240b
    80002d22:	2352248b          	.insn	4, 0x2352248b
    80002d26:	2372250b          	.insn	4, 0x2372250b
    80002d2a:	2732a40b          	.insn	4, 0x2732a40b
    80002d2e:	2752a48b          	.insn	4, 0x2752a48b
    80002d32:	2772a50b          	.insn	4, 0x2772a50b
    80002d36:	2b33240b          	.insn	4, 0x2b33240b
    80002d3a:	2b53248b          	.insn	4, 0x2b53248b
    80002d3e:	2b73250b          	.insn	4, 0x2b73250b
    80002d42:	2f33a40b          	.insn	4, 0x2f33a40b
    80002d46:	2f53a48b          	.insn	4, 0x2f53a48b
    80002d4a:	2f73a50b          	.insn	4, 0x2f73a50b
    80002d4e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002d52:	0546a887          	flw	fa7,84(a3)
    80002d56:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002d5a:	4a819457          	vfcvt.f.x.v	v8,v8
    80002d5e:	92889457          	vfmul.vv	v8,v8,v17
    80002d62:	02c41657          	vfadd.vv	v12,v12,v8
    80002d66:	0586a887          	flw	fa7,88(a3)
    80002d6a:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002d6e:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002d72:	929894d7          	vfmul.vv	v9,v9,v17
    80002d76:	02d496d7          	vfadd.vv	v13,v13,v9
    80002d7a:	05c6a887          	flw	fa7,92(a3)
    80002d7e:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002d82:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002d86:	92a89557          	vfmul.vv	v10,v10,v17
    80002d8a:	02e51757          	vfadd.vv	v14,v14,v10
    80002d8e:	30156013          	ori	zero,a0,769
    80002d92:	34156013          	ori	zero,a0,833
    80002d96:	e2850007          	vl8r.v	v0,(a0)
    80002d9a:	08050513          	addi	a0,a0,128
    80002d9e:	02065887          	vle16.v	v17,(a2)
    80002da2:	0621                	addi	a2,a2,8
    80002da4:	4b132857          	vzext.vf2	v16,v17
    80002da8:	9706b857          	vsll.vi	v16,v16,13
    80002dac:	03034857          	vadd.vx	v16,v16,t1
    80002db0:	11258293          	addi	t0,a1,274
    80002db4:	22828907          	vl2r.v	v18,(t0)
    80002db8:	24458293          	addi	t0,a1,580
    80002dbc:	22828a07          	vl2r.v	v20,(t0)
    80002dc0:	37658293          	addi	t0,a1,886
    80002dc4:	22828b07          	vl2r.v	v22,(t0)
    80002dc8:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002dcc:	3320240b          	.insn	4, 0x3320240b
    80002dd0:	3340248b          	.insn	4, 0x3340248b
    80002dd4:	3360250b          	.insn	4, 0x3360250b
    80002dd8:	2720a40b          	.insn	4, 0x2720a40b
    80002ddc:	2740a48b          	.insn	4, 0x2740a48b
    80002de0:	2760a50b          	.insn	4, 0x2760a50b
    80002de4:	2b21240b          	.insn	4, 0x2b21240b
    80002de8:	2b41248b          	.insn	4, 0x2b41248b
    80002dec:	2b61250b          	.insn	4, 0x2b61250b
    80002df0:	2f21a40b          	.insn	4, 0x2f21a40b
    80002df4:	2f41a48b          	.insn	4, 0x2f41a48b
    80002df8:	2f61a50b          	.insn	4, 0x2f61a50b
    80002dfc:	2332240b          	.insn	4, 0x2332240b
    80002e00:	2352248b          	.insn	4, 0x2352248b
    80002e04:	2372250b          	.insn	4, 0x2372250b
    80002e08:	2732a40b          	.insn	4, 0x2732a40b
    80002e0c:	2752a48b          	.insn	4, 0x2752a48b
    80002e10:	2772a50b          	.insn	4, 0x2772a50b
    80002e14:	2b33240b          	.insn	4, 0x2b33240b
    80002e18:	2b53248b          	.insn	4, 0x2b53248b
    80002e1c:	2b73250b          	.insn	4, 0x2b73250b
    80002e20:	2f33a40b          	.insn	4, 0x2f33a40b
    80002e24:	2f53a48b          	.insn	4, 0x2f53a48b
    80002e28:	2f73a50b          	.insn	4, 0x2f73a50b
    80002e2c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002e30:	0606a887          	flw	fa7,96(a3)
    80002e34:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002e38:	4a819457          	vfcvt.f.x.v	v8,v8
    80002e3c:	92889457          	vfmul.vv	v8,v8,v17
    80002e40:	02c41657          	vfadd.vv	v12,v12,v8
    80002e44:	0646a887          	flw	fa7,100(a3)
    80002e48:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002e4c:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002e50:	929894d7          	vfmul.vv	v9,v9,v17
    80002e54:	02d496d7          	vfadd.vv	v13,v13,v9
    80002e58:	0686a887          	flw	fa7,104(a3)
    80002e5c:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80002e60:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002e64:	92a89557          	vfmul.vv	v10,v10,v17
    80002e68:	02e51757          	vfadd.vv	v14,v14,v10
    80002e6c:	02076627          	vse32.v	v12,(a4)
    80002e70:	0741                	addi	a4,a4,16
    80002e72:	0207e6a7          	vse32.v	v13,(a5)
    80002e76:	07c1                	addi	a5,a5,16
    80002e78:	02086727          	vse32.v	v14,(a6)
    80002e7c:	0841                	addi	a6,a6,16
    80002e7e:	1e7d                	addi	t3,t3,-1
    80002e80:	860e1be3          	bnez	t3,800026f6 <prefill3+0x7c>
    80002e84:	8082                	ret

0000000080002e86 <prefill4>:
    80002e86:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002e8a:	38000337          	lui	t1,0x38000
    80002e8e:	00279393          	slli	t2,a5,0x2
    80002e92:	0027de13          	srli	t3,a5,0x2
    80002e96:	007707b3          	add	a5,a4,t2
    80002e9a:	00778833          	add	a6,a5,t2
    80002e9e:	007808b3          	add	a7,a6,t2
    80002ea2:	0006a007          	flw	ft0,0(a3)
    80002ea6:	0046a087          	flw	ft1,4(a3)
    80002eaa:	0086a107          	flw	ft2,8(a3)
    80002eae:	00c6a187          	flw	ft3,12(a3)
    80002eb2:	0106a207          	flw	ft4,16(a3)
    80002eb6:	0146a287          	flw	ft5,20(a3)
    80002eba:	0186a307          	flw	ft6,24(a3)
    80002ebe:	01c6a387          	flw	ft7,28(a3)
    80002ec2:	0206ae07          	flw	ft8,32(a3)
    80002ec6:	0246ae87          	flw	ft9,36(a3)
    80002eca:	0286af07          	flw	ft10,40(a3)
    80002ece:	02c6af87          	flw	ft11,44(a3)
    80002ed2:	0306a507          	flw	fa0,48(a3)
    80002ed6:	0346a587          	flw	fa1,52(a3)
    80002eda:	0386a607          	flw	fa2,56(a3)
    80002ede:	03c6a687          	flw	fa3,60(a3)
    80002ee2:	0406a707          	flw	fa4,64(a3)
    80002ee6:	0446a787          	flw	fa5,68(a3)
    80002eea:	0486a807          	flw	fa6,72(a3)
    80002eee:	5e003657          	vmv.v.i	v12,0
    80002ef2:	5e0036d7          	vmv.v.i	v13,0
    80002ef6:	5e003757          	vmv.v.i	v14,0
    80002efa:	5e0037d7          	vmv.v.i	v15,0
    80002efe:	30156013          	ori	zero,a0,769
    80002f02:	34156013          	ori	zero,a0,833
    80002f06:	e2850007          	vl8r.v	v0,(a0)
    80002f0a:	08050513          	addi	a0,a0,128
    80002f0e:	02065887          	vle16.v	v17,(a2)
    80002f12:	0621                	addi	a2,a2,8
    80002f14:	4b132857          	vzext.vf2	v16,v17
    80002f18:	9706b857          	vsll.vi	v16,v16,13
    80002f1c:	03034857          	vadd.vx	v16,v16,t1
    80002f20:	82ae                	mv	t0,a1
    80002f22:	e2828c07          	vl8r.v	v24,(t0)
    80002f26:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80002f2a:	3380240b          	.insn	4, 0x3380240b
    80002f2e:	33a0248b          	.insn	4, 0x33a0248b
    80002f32:	33c0250b          	.insn	4, 0x33c0250b
    80002f36:	33e0258b          	.insn	4, 0x33e0258b
    80002f3a:	2780a40b          	.insn	4, 0x2780a40b
    80002f3e:	27a0a48b          	.insn	4, 0x27a0a48b
    80002f42:	27c0a50b          	.insn	4, 0x27c0a50b
    80002f46:	27e0a58b          	.insn	4, 0x27e0a58b
    80002f4a:	2b81240b          	.insn	4, 0x2b81240b
    80002f4e:	2ba1248b          	.insn	4, 0x2ba1248b
    80002f52:	2bc1250b          	.insn	4, 0x2bc1250b
    80002f56:	2be1258b          	.insn	4, 0x2be1258b
    80002f5a:	2f81a40b          	.insn	4, 0x2f81a40b
    80002f5e:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80002f62:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80002f66:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80002f6a:	2392240b          	.insn	4, 0x2392240b
    80002f6e:	23b2248b          	.insn	4, 0x23b2248b
    80002f72:	23d2250b          	.insn	4, 0x23d2250b
    80002f76:	23f2258b          	.insn	4, 0x23f2258b
    80002f7a:	2792a40b          	.insn	4, 0x2792a40b
    80002f7e:	27b2a48b          	.insn	4, 0x27b2a48b
    80002f82:	27d2a50b          	.insn	4, 0x27d2a50b
    80002f86:	27f2a58b          	.insn	4, 0x27f2a58b
    80002f8a:	2b93240b          	.insn	4, 0x2b93240b
    80002f8e:	2bb3248b          	.insn	4, 0x2bb3248b
    80002f92:	2bd3250b          	.insn	4, 0x2bd3250b
    80002f96:	2bf3258b          	.insn	4, 0x2bf3258b
    80002f9a:	2f93a40b          	.insn	4, 0x2f93a40b
    80002f9e:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80002fa2:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80002fa6:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80002faa:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80002fae:	930058d7          	vfmul.vf	v17,v16,ft0
    80002fb2:	4a819457          	vfcvt.f.x.v	v8,v8
    80002fb6:	92889457          	vfmul.vv	v8,v8,v17
    80002fba:	02c41657          	vfadd.vv	v12,v12,v8
    80002fbe:	9300d8d7          	vfmul.vf	v17,v16,ft1
    80002fc2:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80002fc6:	929894d7          	vfmul.vv	v9,v9,v17
    80002fca:	02d496d7          	vfadd.vv	v13,v13,v9
    80002fce:	930158d7          	vfmul.vf	v17,v16,ft2
    80002fd2:	4aa19557          	vfcvt.f.x.v	v10,v10
    80002fd6:	92a89557          	vfmul.vv	v10,v10,v17
    80002fda:	02e51757          	vfadd.vv	v14,v14,v10
    80002fde:	9301d8d7          	vfmul.vf	v17,v16,ft3
    80002fe2:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80002fe6:	92b895d7          	vfmul.vv	v11,v11,v17
    80002fea:	02f597d7          	vfadd.vv	v15,v15,v11
    80002fee:	30156013          	ori	zero,a0,769
    80002ff2:	34156013          	ori	zero,a0,833
    80002ff6:	e2850007          	vl8r.v	v0,(a0)
    80002ffa:	08050513          	addi	a0,a0,128
    80002ffe:	02065887          	vle16.v	v17,(a2)
    80003002:	0621                	addi	a2,a2,8
    80003004:	4b132857          	vzext.vf2	v16,v17
    80003008:	9706b857          	vsll.vi	v16,v16,13
    8000300c:	03034857          	vadd.vx	v16,v16,t1
    80003010:	08058293          	addi	t0,a1,128
    80003014:	e2828c07          	vl8r.v	v24,(t0)
    80003018:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000301c:	3380240b          	.insn	4, 0x3380240b
    80003020:	33a0248b          	.insn	4, 0x33a0248b
    80003024:	33c0250b          	.insn	4, 0x33c0250b
    80003028:	33e0258b          	.insn	4, 0x33e0258b
    8000302c:	2780a40b          	.insn	4, 0x2780a40b
    80003030:	27a0a48b          	.insn	4, 0x27a0a48b
    80003034:	27c0a50b          	.insn	4, 0x27c0a50b
    80003038:	27e0a58b          	.insn	4, 0x27e0a58b
    8000303c:	2b81240b          	.insn	4, 0x2b81240b
    80003040:	2ba1248b          	.insn	4, 0x2ba1248b
    80003044:	2bc1250b          	.insn	4, 0x2bc1250b
    80003048:	2be1258b          	.insn	4, 0x2be1258b
    8000304c:	2f81a40b          	.insn	4, 0x2f81a40b
    80003050:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003054:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003058:	2fe1a58b          	.insn	4, 0x2fe1a58b
    8000305c:	2392240b          	.insn	4, 0x2392240b
    80003060:	23b2248b          	.insn	4, 0x23b2248b
    80003064:	23d2250b          	.insn	4, 0x23d2250b
    80003068:	23f2258b          	.insn	4, 0x23f2258b
    8000306c:	2792a40b          	.insn	4, 0x2792a40b
    80003070:	27b2a48b          	.insn	4, 0x27b2a48b
    80003074:	27d2a50b          	.insn	4, 0x27d2a50b
    80003078:	27f2a58b          	.insn	4, 0x27f2a58b
    8000307c:	2b93240b          	.insn	4, 0x2b93240b
    80003080:	2bb3248b          	.insn	4, 0x2bb3248b
    80003084:	2bd3250b          	.insn	4, 0x2bd3250b
    80003088:	2bf3258b          	.insn	4, 0x2bf3258b
    8000308c:	2f93a40b          	.insn	4, 0x2f93a40b
    80003090:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003094:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003098:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000309c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800030a0:	930258d7          	vfmul.vf	v17,v16,ft4
    800030a4:	4a819457          	vfcvt.f.x.v	v8,v8
    800030a8:	92889457          	vfmul.vv	v8,v8,v17
    800030ac:	02c41657          	vfadd.vv	v12,v12,v8
    800030b0:	9302d8d7          	vfmul.vf	v17,v16,ft5
    800030b4:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800030b8:	929894d7          	vfmul.vv	v9,v9,v17
    800030bc:	02d496d7          	vfadd.vv	v13,v13,v9
    800030c0:	930358d7          	vfmul.vf	v17,v16,ft6
    800030c4:	4aa19557          	vfcvt.f.x.v	v10,v10
    800030c8:	92a89557          	vfmul.vv	v10,v10,v17
    800030cc:	02e51757          	vfadd.vv	v14,v14,v10
    800030d0:	9303d8d7          	vfmul.vf	v17,v16,ft7
    800030d4:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800030d8:	92b895d7          	vfmul.vv	v11,v11,v17
    800030dc:	02f597d7          	vfadd.vv	v15,v15,v11
    800030e0:	30156013          	ori	zero,a0,769
    800030e4:	34156013          	ori	zero,a0,833
    800030e8:	e2850007          	vl8r.v	v0,(a0)
    800030ec:	08050513          	addi	a0,a0,128
    800030f0:	02065887          	vle16.v	v17,(a2)
    800030f4:	0621                	addi	a2,a2,8
    800030f6:	4b132857          	vzext.vf2	v16,v17
    800030fa:	9706b857          	vsll.vi	v16,v16,13
    800030fe:	03034857          	vadd.vx	v16,v16,t1
    80003102:	10058293          	addi	t0,a1,256
    80003106:	e2828c07          	vl8r.v	v24,(t0)
    8000310a:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000310e:	3380240b          	.insn	4, 0x3380240b
    80003112:	33a0248b          	.insn	4, 0x33a0248b
    80003116:	33c0250b          	.insn	4, 0x33c0250b
    8000311a:	33e0258b          	.insn	4, 0x33e0258b
    8000311e:	2780a40b          	.insn	4, 0x2780a40b
    80003122:	27a0a48b          	.insn	4, 0x27a0a48b
    80003126:	27c0a50b          	.insn	4, 0x27c0a50b
    8000312a:	27e0a58b          	.insn	4, 0x27e0a58b
    8000312e:	2b81240b          	.insn	4, 0x2b81240b
    80003132:	2ba1248b          	.insn	4, 0x2ba1248b
    80003136:	2bc1250b          	.insn	4, 0x2bc1250b
    8000313a:	2be1258b          	.insn	4, 0x2be1258b
    8000313e:	2f81a40b          	.insn	4, 0x2f81a40b
    80003142:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003146:	2fc1a50b          	.insn	4, 0x2fc1a50b
    8000314a:	2fe1a58b          	.insn	4, 0x2fe1a58b
    8000314e:	2392240b          	.insn	4, 0x2392240b
    80003152:	23b2248b          	.insn	4, 0x23b2248b
    80003156:	23d2250b          	.insn	4, 0x23d2250b
    8000315a:	23f2258b          	.insn	4, 0x23f2258b
    8000315e:	2792a40b          	.insn	4, 0x2792a40b
    80003162:	27b2a48b          	.insn	4, 0x27b2a48b
    80003166:	27d2a50b          	.insn	4, 0x27d2a50b
    8000316a:	27f2a58b          	.insn	4, 0x27f2a58b
    8000316e:	2b93240b          	.insn	4, 0x2b93240b
    80003172:	2bb3248b          	.insn	4, 0x2bb3248b
    80003176:	2bd3250b          	.insn	4, 0x2bd3250b
    8000317a:	2bf3258b          	.insn	4, 0x2bf3258b
    8000317e:	2f93a40b          	.insn	4, 0x2f93a40b
    80003182:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003186:	2fd3a50b          	.insn	4, 0x2fd3a50b
    8000318a:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000318e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003192:	930e58d7          	vfmul.vf	v17,v16,ft8
    80003196:	4a819457          	vfcvt.f.x.v	v8,v8
    8000319a:	92889457          	vfmul.vv	v8,v8,v17
    8000319e:	02c41657          	vfadd.vv	v12,v12,v8
    800031a2:	930ed8d7          	vfmul.vf	v17,v16,ft9
    800031a6:	4a9194d7          	vfcvt.f.x.v	v9,v9
    800031aa:	929894d7          	vfmul.vv	v9,v9,v17
    800031ae:	02d496d7          	vfadd.vv	v13,v13,v9
    800031b2:	930f58d7          	vfmul.vf	v17,v16,ft10
    800031b6:	4aa19557          	vfcvt.f.x.v	v10,v10
    800031ba:	92a89557          	vfmul.vv	v10,v10,v17
    800031be:	02e51757          	vfadd.vv	v14,v14,v10
    800031c2:	930fd8d7          	vfmul.vf	v17,v16,ft11
    800031c6:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800031ca:	92b895d7          	vfmul.vv	v11,v11,v17
    800031ce:	02f597d7          	vfadd.vv	v15,v15,v11
    800031d2:	30156013          	ori	zero,a0,769
    800031d6:	34156013          	ori	zero,a0,833
    800031da:	e2850007          	vl8r.v	v0,(a0)
    800031de:	08050513          	addi	a0,a0,128
    800031e2:	02065887          	vle16.v	v17,(a2)
    800031e6:	0621                	addi	a2,a2,8
    800031e8:	4b132857          	vzext.vf2	v16,v17
    800031ec:	9706b857          	vsll.vi	v16,v16,13
    800031f0:	03034857          	vadd.vx	v16,v16,t1
    800031f4:	18058293          	addi	t0,a1,384
    800031f8:	e2828c07          	vl8r.v	v24,(t0)
    800031fc:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003200:	3380240b          	.insn	4, 0x3380240b
    80003204:	33a0248b          	.insn	4, 0x33a0248b
    80003208:	33c0250b          	.insn	4, 0x33c0250b
    8000320c:	33e0258b          	.insn	4, 0x33e0258b
    80003210:	2780a40b          	.insn	4, 0x2780a40b
    80003214:	27a0a48b          	.insn	4, 0x27a0a48b
    80003218:	27c0a50b          	.insn	4, 0x27c0a50b
    8000321c:	27e0a58b          	.insn	4, 0x27e0a58b
    80003220:	2b81240b          	.insn	4, 0x2b81240b
    80003224:	2ba1248b          	.insn	4, 0x2ba1248b
    80003228:	2bc1250b          	.insn	4, 0x2bc1250b
    8000322c:	2be1258b          	.insn	4, 0x2be1258b
    80003230:	2f81a40b          	.insn	4, 0x2f81a40b
    80003234:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003238:	2fc1a50b          	.insn	4, 0x2fc1a50b
    8000323c:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003240:	2392240b          	.insn	4, 0x2392240b
    80003244:	23b2248b          	.insn	4, 0x23b2248b
    80003248:	23d2250b          	.insn	4, 0x23d2250b
    8000324c:	23f2258b          	.insn	4, 0x23f2258b
    80003250:	2792a40b          	.insn	4, 0x2792a40b
    80003254:	27b2a48b          	.insn	4, 0x27b2a48b
    80003258:	27d2a50b          	.insn	4, 0x27d2a50b
    8000325c:	27f2a58b          	.insn	4, 0x27f2a58b
    80003260:	2b93240b          	.insn	4, 0x2b93240b
    80003264:	2bb3248b          	.insn	4, 0x2bb3248b
    80003268:	2bd3250b          	.insn	4, 0x2bd3250b
    8000326c:	2bf3258b          	.insn	4, 0x2bf3258b
    80003270:	2f93a40b          	.insn	4, 0x2f93a40b
    80003274:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003278:	2fd3a50b          	.insn	4, 0x2fd3a50b
    8000327c:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003280:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003284:	930558d7          	vfmul.vf	v17,v16,fa0
    80003288:	4a819457          	vfcvt.f.x.v	v8,v8
    8000328c:	92889457          	vfmul.vv	v8,v8,v17
    80003290:	02c41657          	vfadd.vv	v12,v12,v8
    80003294:	9305d8d7          	vfmul.vf	v17,v16,fa1
    80003298:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000329c:	929894d7          	vfmul.vv	v9,v9,v17
    800032a0:	02d496d7          	vfadd.vv	v13,v13,v9
    800032a4:	930658d7          	vfmul.vf	v17,v16,fa2
    800032a8:	4aa19557          	vfcvt.f.x.v	v10,v10
    800032ac:	92a89557          	vfmul.vv	v10,v10,v17
    800032b0:	02e51757          	vfadd.vv	v14,v14,v10
    800032b4:	9306d8d7          	vfmul.vf	v17,v16,fa3
    800032b8:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800032bc:	92b895d7          	vfmul.vv	v11,v11,v17
    800032c0:	02f597d7          	vfadd.vv	v15,v15,v11
    800032c4:	30156013          	ori	zero,a0,769
    800032c8:	34156013          	ori	zero,a0,833
    800032cc:	e2850007          	vl8r.v	v0,(a0)
    800032d0:	08050513          	addi	a0,a0,128
    800032d4:	02065887          	vle16.v	v17,(a2)
    800032d8:	0621                	addi	a2,a2,8
    800032da:	4b132857          	vzext.vf2	v16,v17
    800032de:	9706b857          	vsll.vi	v16,v16,13
    800032e2:	03034857          	vadd.vx	v16,v16,t1
    800032e6:	20058293          	addi	t0,a1,512
    800032ea:	e2828c07          	vl8r.v	v24,(t0)
    800032ee:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800032f2:	3380240b          	.insn	4, 0x3380240b
    800032f6:	33a0248b          	.insn	4, 0x33a0248b
    800032fa:	33c0250b          	.insn	4, 0x33c0250b
    800032fe:	33e0258b          	.insn	4, 0x33e0258b
    80003302:	2780a40b          	.insn	4, 0x2780a40b
    80003306:	27a0a48b          	.insn	4, 0x27a0a48b
    8000330a:	27c0a50b          	.insn	4, 0x27c0a50b
    8000330e:	27e0a58b          	.insn	4, 0x27e0a58b
    80003312:	2b81240b          	.insn	4, 0x2b81240b
    80003316:	2ba1248b          	.insn	4, 0x2ba1248b
    8000331a:	2bc1250b          	.insn	4, 0x2bc1250b
    8000331e:	2be1258b          	.insn	4, 0x2be1258b
    80003322:	2f81a40b          	.insn	4, 0x2f81a40b
    80003326:	2fa1a48b          	.insn	4, 0x2fa1a48b
    8000332a:	2fc1a50b          	.insn	4, 0x2fc1a50b
    8000332e:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003332:	2392240b          	.insn	4, 0x2392240b
    80003336:	23b2248b          	.insn	4, 0x23b2248b
    8000333a:	23d2250b          	.insn	4, 0x23d2250b
    8000333e:	23f2258b          	.insn	4, 0x23f2258b
    80003342:	2792a40b          	.insn	4, 0x2792a40b
    80003346:	27b2a48b          	.insn	4, 0x27b2a48b
    8000334a:	27d2a50b          	.insn	4, 0x27d2a50b
    8000334e:	27f2a58b          	.insn	4, 0x27f2a58b
    80003352:	2b93240b          	.insn	4, 0x2b93240b
    80003356:	2bb3248b          	.insn	4, 0x2bb3248b
    8000335a:	2bd3250b          	.insn	4, 0x2bd3250b
    8000335e:	2bf3258b          	.insn	4, 0x2bf3258b
    80003362:	2f93a40b          	.insn	4, 0x2f93a40b
    80003366:	2fb3a48b          	.insn	4, 0x2fb3a48b
    8000336a:	2fd3a50b          	.insn	4, 0x2fd3a50b
    8000336e:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003372:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003376:	930758d7          	vfmul.vf	v17,v16,fa4
    8000337a:	4a819457          	vfcvt.f.x.v	v8,v8
    8000337e:	92889457          	vfmul.vv	v8,v8,v17
    80003382:	02c41657          	vfadd.vv	v12,v12,v8
    80003386:	9307d8d7          	vfmul.vf	v17,v16,fa5
    8000338a:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000338e:	929894d7          	vfmul.vv	v9,v9,v17
    80003392:	02d496d7          	vfadd.vv	v13,v13,v9
    80003396:	930858d7          	vfmul.vf	v17,v16,fa6
    8000339a:	4aa19557          	vfcvt.f.x.v	v10,v10
    8000339e:	92a89557          	vfmul.vv	v10,v10,v17
    800033a2:	02e51757          	vfadd.vv	v14,v14,v10
    800033a6:	04c6a887          	flw	fa7,76(a3)
    800033aa:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800033ae:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800033b2:	92b895d7          	vfmul.vv	v11,v11,v17
    800033b6:	02f597d7          	vfadd.vv	v15,v15,v11
    800033ba:	30156013          	ori	zero,a0,769
    800033be:	34156013          	ori	zero,a0,833
    800033c2:	e2850007          	vl8r.v	v0,(a0)
    800033c6:	08050513          	addi	a0,a0,128
    800033ca:	02065887          	vle16.v	v17,(a2)
    800033ce:	0621                	addi	a2,a2,8
    800033d0:	4b132857          	vzext.vf2	v16,v17
    800033d4:	9706b857          	vsll.vi	v16,v16,13
    800033d8:	03034857          	vadd.vx	v16,v16,t1
    800033dc:	28058293          	addi	t0,a1,640
    800033e0:	e2828c07          	vl8r.v	v24,(t0)
    800033e4:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800033e8:	3380240b          	.insn	4, 0x3380240b
    800033ec:	33a0248b          	.insn	4, 0x33a0248b
    800033f0:	33c0250b          	.insn	4, 0x33c0250b
    800033f4:	33e0258b          	.insn	4, 0x33e0258b
    800033f8:	2780a40b          	.insn	4, 0x2780a40b
    800033fc:	27a0a48b          	.insn	4, 0x27a0a48b
    80003400:	27c0a50b          	.insn	4, 0x27c0a50b
    80003404:	27e0a58b          	.insn	4, 0x27e0a58b
    80003408:	2b81240b          	.insn	4, 0x2b81240b
    8000340c:	2ba1248b          	.insn	4, 0x2ba1248b
    80003410:	2bc1250b          	.insn	4, 0x2bc1250b
    80003414:	2be1258b          	.insn	4, 0x2be1258b
    80003418:	2f81a40b          	.insn	4, 0x2f81a40b
    8000341c:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003420:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003424:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003428:	2392240b          	.insn	4, 0x2392240b
    8000342c:	23b2248b          	.insn	4, 0x23b2248b
    80003430:	23d2250b          	.insn	4, 0x23d2250b
    80003434:	23f2258b          	.insn	4, 0x23f2258b
    80003438:	2792a40b          	.insn	4, 0x2792a40b
    8000343c:	27b2a48b          	.insn	4, 0x27b2a48b
    80003440:	27d2a50b          	.insn	4, 0x27d2a50b
    80003444:	27f2a58b          	.insn	4, 0x27f2a58b
    80003448:	2b93240b          	.insn	4, 0x2b93240b
    8000344c:	2bb3248b          	.insn	4, 0x2bb3248b
    80003450:	2bd3250b          	.insn	4, 0x2bd3250b
    80003454:	2bf3258b          	.insn	4, 0x2bf3258b
    80003458:	2f93a40b          	.insn	4, 0x2f93a40b
    8000345c:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003460:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003464:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003468:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000346c:	0506a887          	flw	fa7,80(a3)
    80003470:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003474:	4a819457          	vfcvt.f.x.v	v8,v8
    80003478:	92889457          	vfmul.vv	v8,v8,v17
    8000347c:	02c41657          	vfadd.vv	v12,v12,v8
    80003480:	0546a887          	flw	fa7,84(a3)
    80003484:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003488:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000348c:	929894d7          	vfmul.vv	v9,v9,v17
    80003490:	02d496d7          	vfadd.vv	v13,v13,v9
    80003494:	0586a887          	flw	fa7,88(a3)
    80003498:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000349c:	4aa19557          	vfcvt.f.x.v	v10,v10
    800034a0:	92a89557          	vfmul.vv	v10,v10,v17
    800034a4:	02e51757          	vfadd.vv	v14,v14,v10
    800034a8:	05c6a887          	flw	fa7,92(a3)
    800034ac:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800034b0:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800034b4:	92b895d7          	vfmul.vv	v11,v11,v17
    800034b8:	02f597d7          	vfadd.vv	v15,v15,v11
    800034bc:	30156013          	ori	zero,a0,769
    800034c0:	34156013          	ori	zero,a0,833
    800034c4:	e2850007          	vl8r.v	v0,(a0)
    800034c8:	08050513          	addi	a0,a0,128
    800034cc:	02065887          	vle16.v	v17,(a2)
    800034d0:	0621                	addi	a2,a2,8
    800034d2:	4b132857          	vzext.vf2	v16,v17
    800034d6:	9706b857          	vsll.vi	v16,v16,13
    800034da:	03034857          	vadd.vx	v16,v16,t1
    800034de:	30058293          	addi	t0,a1,768
    800034e2:	e2828c07          	vl8r.v	v24,(t0)
    800034e6:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800034ea:	3380240b          	.insn	4, 0x3380240b
    800034ee:	33a0248b          	.insn	4, 0x33a0248b
    800034f2:	33c0250b          	.insn	4, 0x33c0250b
    800034f6:	33e0258b          	.insn	4, 0x33e0258b
    800034fa:	2780a40b          	.insn	4, 0x2780a40b
    800034fe:	27a0a48b          	.insn	4, 0x27a0a48b
    80003502:	27c0a50b          	.insn	4, 0x27c0a50b
    80003506:	27e0a58b          	.insn	4, 0x27e0a58b
    8000350a:	2b81240b          	.insn	4, 0x2b81240b
    8000350e:	2ba1248b          	.insn	4, 0x2ba1248b
    80003512:	2bc1250b          	.insn	4, 0x2bc1250b
    80003516:	2be1258b          	.insn	4, 0x2be1258b
    8000351a:	2f81a40b          	.insn	4, 0x2f81a40b
    8000351e:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003522:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003526:	2fe1a58b          	.insn	4, 0x2fe1a58b
    8000352a:	2392240b          	.insn	4, 0x2392240b
    8000352e:	23b2248b          	.insn	4, 0x23b2248b
    80003532:	23d2250b          	.insn	4, 0x23d2250b
    80003536:	23f2258b          	.insn	4, 0x23f2258b
    8000353a:	2792a40b          	.insn	4, 0x2792a40b
    8000353e:	27b2a48b          	.insn	4, 0x27b2a48b
    80003542:	27d2a50b          	.insn	4, 0x27d2a50b
    80003546:	27f2a58b          	.insn	4, 0x27f2a58b
    8000354a:	2b93240b          	.insn	4, 0x2b93240b
    8000354e:	2bb3248b          	.insn	4, 0x2bb3248b
    80003552:	2bd3250b          	.insn	4, 0x2bd3250b
    80003556:	2bf3258b          	.insn	4, 0x2bf3258b
    8000355a:	2f93a40b          	.insn	4, 0x2f93a40b
    8000355e:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003562:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003566:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000356a:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    8000356e:	0606a887          	flw	fa7,96(a3)
    80003572:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003576:	4a819457          	vfcvt.f.x.v	v8,v8
    8000357a:	92889457          	vfmul.vv	v8,v8,v17
    8000357e:	02c41657          	vfadd.vv	v12,v12,v8
    80003582:	0646a887          	flw	fa7,100(a3)
    80003586:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000358a:	4a9194d7          	vfcvt.f.x.v	v9,v9
    8000358e:	929894d7          	vfmul.vv	v9,v9,v17
    80003592:	02d496d7          	vfadd.vv	v13,v13,v9
    80003596:	0686a887          	flw	fa7,104(a3)
    8000359a:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000359e:	4aa19557          	vfcvt.f.x.v	v10,v10
    800035a2:	92a89557          	vfmul.vv	v10,v10,v17
    800035a6:	02e51757          	vfadd.vv	v14,v14,v10
    800035aa:	06c6a887          	flw	fa7,108(a3)
    800035ae:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800035b2:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800035b6:	92b895d7          	vfmul.vv	v11,v11,v17
    800035ba:	02f597d7          	vfadd.vv	v15,v15,v11
    800035be:	30156013          	ori	zero,a0,769
    800035c2:	34156013          	ori	zero,a0,833
    800035c6:	e2850007          	vl8r.v	v0,(a0)
    800035ca:	08050513          	addi	a0,a0,128
    800035ce:	02065887          	vle16.v	v17,(a2)
    800035d2:	0621                	addi	a2,a2,8
    800035d4:	4b132857          	vzext.vf2	v16,v17
    800035d8:	9706b857          	vsll.vi	v16,v16,13
    800035dc:	03034857          	vadd.vx	v16,v16,t1
    800035e0:	38058293          	addi	t0,a1,896
    800035e4:	e2828c07          	vl8r.v	v24,(t0)
    800035e8:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800035ec:	3380240b          	.insn	4, 0x3380240b
    800035f0:	33a0248b          	.insn	4, 0x33a0248b
    800035f4:	33c0250b          	.insn	4, 0x33c0250b
    800035f8:	33e0258b          	.insn	4, 0x33e0258b
    800035fc:	2780a40b          	.insn	4, 0x2780a40b
    80003600:	27a0a48b          	.insn	4, 0x27a0a48b
    80003604:	27c0a50b          	.insn	4, 0x27c0a50b
    80003608:	27e0a58b          	.insn	4, 0x27e0a58b
    8000360c:	2b81240b          	.insn	4, 0x2b81240b
    80003610:	2ba1248b          	.insn	4, 0x2ba1248b
    80003614:	2bc1250b          	.insn	4, 0x2bc1250b
    80003618:	2be1258b          	.insn	4, 0x2be1258b
    8000361c:	2f81a40b          	.insn	4, 0x2f81a40b
    80003620:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003624:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003628:	2fe1a58b          	.insn	4, 0x2fe1a58b
    8000362c:	2392240b          	.insn	4, 0x2392240b
    80003630:	23b2248b          	.insn	4, 0x23b2248b
    80003634:	23d2250b          	.insn	4, 0x23d2250b
    80003638:	23f2258b          	.insn	4, 0x23f2258b
    8000363c:	2792a40b          	.insn	4, 0x2792a40b
    80003640:	27b2a48b          	.insn	4, 0x27b2a48b
    80003644:	27d2a50b          	.insn	4, 0x27d2a50b
    80003648:	27f2a58b          	.insn	4, 0x27f2a58b
    8000364c:	2b93240b          	.insn	4, 0x2b93240b
    80003650:	2bb3248b          	.insn	4, 0x2bb3248b
    80003654:	2bd3250b          	.insn	4, 0x2bd3250b
    80003658:	2bf3258b          	.insn	4, 0x2bf3258b
    8000365c:	2f93a40b          	.insn	4, 0x2f93a40b
    80003660:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003664:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003668:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000366c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003670:	0706a887          	flw	fa7,112(a3)
    80003674:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003678:	4a819457          	vfcvt.f.x.v	v8,v8
    8000367c:	92889457          	vfmul.vv	v8,v8,v17
    80003680:	02c41657          	vfadd.vv	v12,v12,v8
    80003684:	0746a887          	flw	fa7,116(a3)
    80003688:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000368c:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003690:	929894d7          	vfmul.vv	v9,v9,v17
    80003694:	02d496d7          	vfadd.vv	v13,v13,v9
    80003698:	0786a887          	flw	fa7,120(a3)
    8000369c:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800036a0:	4aa19557          	vfcvt.f.x.v	v10,v10
    800036a4:	92a89557          	vfmul.vv	v10,v10,v17
    800036a8:	02e51757          	vfadd.vv	v14,v14,v10
    800036ac:	07c6a887          	flw	fa7,124(a3)
    800036b0:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800036b4:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800036b8:	92b895d7          	vfmul.vv	v11,v11,v17
    800036bc:	02f597d7          	vfadd.vv	v15,v15,v11
    800036c0:	30156013          	ori	zero,a0,769
    800036c4:	34156013          	ori	zero,a0,833
    800036c8:	e2850007          	vl8r.v	v0,(a0)
    800036cc:	08050513          	addi	a0,a0,128
    800036d0:	02065887          	vle16.v	v17,(a2)
    800036d4:	0621                	addi	a2,a2,8
    800036d6:	4b132857          	vzext.vf2	v16,v17
    800036da:	9706b857          	vsll.vi	v16,v16,13
    800036de:	03034857          	vadd.vx	v16,v16,t1
    800036e2:	40058293          	addi	t0,a1,1024
    800036e6:	e2828c07          	vl8r.v	v24,(t0)
    800036ea:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    800036ee:	3380240b          	.insn	4, 0x3380240b
    800036f2:	33a0248b          	.insn	4, 0x33a0248b
    800036f6:	33c0250b          	.insn	4, 0x33c0250b
    800036fa:	33e0258b          	.insn	4, 0x33e0258b
    800036fe:	2780a40b          	.insn	4, 0x2780a40b
    80003702:	27a0a48b          	.insn	4, 0x27a0a48b
    80003706:	27c0a50b          	.insn	4, 0x27c0a50b
    8000370a:	27e0a58b          	.insn	4, 0x27e0a58b
    8000370e:	2b81240b          	.insn	4, 0x2b81240b
    80003712:	2ba1248b          	.insn	4, 0x2ba1248b
    80003716:	2bc1250b          	.insn	4, 0x2bc1250b
    8000371a:	2be1258b          	.insn	4, 0x2be1258b
    8000371e:	2f81a40b          	.insn	4, 0x2f81a40b
    80003722:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003726:	2fc1a50b          	.insn	4, 0x2fc1a50b
    8000372a:	2fe1a58b          	.insn	4, 0x2fe1a58b
    8000372e:	2392240b          	.insn	4, 0x2392240b
    80003732:	23b2248b          	.insn	4, 0x23b2248b
    80003736:	23d2250b          	.insn	4, 0x23d2250b
    8000373a:	23f2258b          	.insn	4, 0x23f2258b
    8000373e:	2792a40b          	.insn	4, 0x2792a40b
    80003742:	27b2a48b          	.insn	4, 0x27b2a48b
    80003746:	27d2a50b          	.insn	4, 0x27d2a50b
    8000374a:	27f2a58b          	.insn	4, 0x27f2a58b
    8000374e:	2b93240b          	.insn	4, 0x2b93240b
    80003752:	2bb3248b          	.insn	4, 0x2bb3248b
    80003756:	2bd3250b          	.insn	4, 0x2bd3250b
    8000375a:	2bf3258b          	.insn	4, 0x2bf3258b
    8000375e:	2f93a40b          	.insn	4, 0x2f93a40b
    80003762:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003766:	2fd3a50b          	.insn	4, 0x2fd3a50b
    8000376a:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000376e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003772:	0806a887          	flw	fa7,128(a3)
    80003776:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000377a:	4a819457          	vfcvt.f.x.v	v8,v8
    8000377e:	92889457          	vfmul.vv	v8,v8,v17
    80003782:	02c41657          	vfadd.vv	v12,v12,v8
    80003786:	0846a887          	flw	fa7,132(a3)
    8000378a:	9308d8d7          	vfmul.vf	v17,v16,fa7
    8000378e:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003792:	929894d7          	vfmul.vv	v9,v9,v17
    80003796:	02d496d7          	vfadd.vv	v13,v13,v9
    8000379a:	0886a887          	flw	fa7,136(a3)
    8000379e:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800037a2:	4aa19557          	vfcvt.f.x.v	v10,v10
    800037a6:	92a89557          	vfmul.vv	v10,v10,v17
    800037aa:	02e51757          	vfadd.vv	v14,v14,v10
    800037ae:	08c6a887          	flw	fa7,140(a3)
    800037b2:	9308d8d7          	vfmul.vf	v17,v16,fa7
    800037b6:	4ab195d7          	vfcvt.f.x.v	v11,v11
    800037ba:	92b895d7          	vfmul.vv	v11,v11,v17
    800037be:	02f597d7          	vfadd.vv	v15,v15,v11
    800037c2:	02076627          	vse32.v	v12,(a4)
    800037c6:	0741                	addi	a4,a4,16
    800037c8:	0207e6a7          	vse32.v	v13,(a5)
    800037cc:	07c1                	addi	a5,a5,16
    800037ce:	02086727          	vse32.v	v14,(a6)
    800037d2:	0841                	addi	a6,a6,16
    800037d4:	0208e7a7          	vse32.v	v15,(a7)
    800037d8:	08c1                	addi	a7,a7,16
    800037da:	1e7d                	addi	t3,t3,-1
    800037dc:	f00e1963          	bnez	t3,80002eee <prefill4+0x68>
    800037e0:	8082                	ret

00000000800037e2 <shared_down20>:
    800037e2:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    800037e6:	38000337          	lui	t1,0x38000
    800037ea:	8ebe                	mv	t4,a5
    800037ec:	48000393          	li	t2,1152
    800037f0:	04800e13          	li	t3,72
    800037f4:	007707b3          	add	a5,a4,t2
    800037f8:	00778833          	add	a6,a5,t2
    800037fc:	007808b3          	add	a7,a6,t2
    80003800:	0006a007          	flw	ft0,0(a3)
    80003804:	0046a087          	flw	ft1,4(a3)
    80003808:	0086a107          	flw	ft2,8(a3)
    8000380c:	00c6a187          	flw	ft3,12(a3)
    80003810:	0106a207          	flw	ft4,16(a3)
    80003814:	0146a287          	flw	ft5,20(a3)
    80003818:	0186a307          	flw	ft6,24(a3)
    8000381c:	01c6a387          	flw	ft7,28(a3)
    80003820:	0206ae07          	flw	ft8,32(a3)
    80003824:	0246ae87          	flw	ft9,36(a3)
    80003828:	0286af07          	flw	ft10,40(a3)
    8000382c:	02c6af87          	flw	ft11,44(a3)
    80003830:	0306a507          	flw	fa0,48(a3)
    80003834:	0346a587          	flw	fa1,52(a3)
    80003838:	0386a607          	flw	fa2,56(a3)
    8000383c:	03c6a687          	flw	fa3,60(a3)
    80003840:	0406a707          	flw	fa4,64(a3)
    80003844:	0446a787          	flw	fa5,68(a3)
    80003848:	0486a807          	flw	fa6,72(a3)
    8000384c:	5e003657          	vmv.v.i	v12,0
    80003850:	5e0036d7          	vmv.v.i	v13,0
    80003854:	5e003757          	vmv.v.i	v14,0
    80003858:	5e0037d7          	vmv.v.i	v15,0
    8000385c:	000e8a63          	beqz	t4,80003870 <shared_down20+0x8e>
    80003860:	02076607          	vle32.v	v12,(a4)
    80003864:	0207e687          	vle32.v	v13,(a5)
    80003868:	02086707          	vle32.v	v14,(a6)
    8000386c:	0208e787          	vle32.v	v15,(a7)
    80003870:	30156013          	ori	zero,a0,769
    80003874:	34156013          	ori	zero,a0,833
    80003878:	e2850007          	vl8r.v	v0,(a0)
    8000387c:	08050513          	addi	a0,a0,128
    80003880:	02065887          	vle16.v	v17,(a2)
    80003884:	0621                	addi	a2,a2,8
    80003886:	4b132857          	vzext.vf2	v16,v17
    8000388a:	9706b857          	vsll.vi	v16,v16,13
    8000388e:	03034857          	vadd.vx	v16,v16,t1
    80003892:	82ae                	mv	t0,a1
    80003894:	e2828c07          	vl8r.v	v24,(t0)
    80003898:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000389c:	3380240b          	.insn	4, 0x3380240b
    800038a0:	33a0248b          	.insn	4, 0x33a0248b
    800038a4:	33c0250b          	.insn	4, 0x33c0250b
    800038a8:	33e0258b          	.insn	4, 0x33e0258b
    800038ac:	2780a40b          	.insn	4, 0x2780a40b
    800038b0:	27a0a48b          	.insn	4, 0x27a0a48b
    800038b4:	27c0a50b          	.insn	4, 0x27c0a50b
    800038b8:	27e0a58b          	.insn	4, 0x27e0a58b
    800038bc:	2b81240b          	.insn	4, 0x2b81240b
    800038c0:	2ba1248b          	.insn	4, 0x2ba1248b
    800038c4:	2bc1250b          	.insn	4, 0x2bc1250b
    800038c8:	2be1258b          	.insn	4, 0x2be1258b
    800038cc:	2f81a40b          	.insn	4, 0x2f81a40b
    800038d0:	2fa1a48b          	.insn	4, 0x2fa1a48b
    800038d4:	2fc1a50b          	.insn	4, 0x2fc1a50b
    800038d8:	2fe1a58b          	.insn	4, 0x2fe1a58b
    800038dc:	2392240b          	.insn	4, 0x2392240b
    800038e0:	23b2248b          	.insn	4, 0x23b2248b
    800038e4:	23d2250b          	.insn	4, 0x23d2250b
    800038e8:	23f2258b          	.insn	4, 0x23f2258b
    800038ec:	2792a40b          	.insn	4, 0x2792a40b
    800038f0:	27b2a48b          	.insn	4, 0x27b2a48b
    800038f4:	27d2a50b          	.insn	4, 0x27d2a50b
    800038f8:	27f2a58b          	.insn	4, 0x27f2a58b
    800038fc:	2b93240b          	.insn	4, 0x2b93240b
    80003900:	2bb3248b          	.insn	4, 0x2bb3248b
    80003904:	2bd3250b          	.insn	4, 0x2bd3250b
    80003908:	2bf3258b          	.insn	4, 0x2bf3258b
    8000390c:	2f93a40b          	.insn	4, 0x2f93a40b
    80003910:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003914:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003918:	2ff3a58b          	.insn	4, 0x2ff3a58b
    8000391c:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003920:	930058d7          	vfmul.vf	v17,v16,ft0
    80003924:	4a819457          	vfcvt.f.x.v	v8,v8
    80003928:	92889457          	vfmul.vv	v8,v8,v17
    8000392c:	02c41657          	vfadd.vv	v12,v12,v8
    80003930:	9300d8d7          	vfmul.vf	v17,v16,ft1
    80003934:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003938:	929894d7          	vfmul.vv	v9,v9,v17
    8000393c:	02d496d7          	vfadd.vv	v13,v13,v9
    80003940:	930158d7          	vfmul.vf	v17,v16,ft2
    80003944:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003948:	92a89557          	vfmul.vv	v10,v10,v17
    8000394c:	02e51757          	vfadd.vv	v14,v14,v10
    80003950:	9301d8d7          	vfmul.vf	v17,v16,ft3
    80003954:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003958:	92b895d7          	vfmul.vv	v11,v11,v17
    8000395c:	02f597d7          	vfadd.vv	v15,v15,v11
    80003960:	30156013          	ori	zero,a0,769
    80003964:	34156013          	ori	zero,a0,833
    80003968:	e2850007          	vl8r.v	v0,(a0)
    8000396c:	08050513          	addi	a0,a0,128
    80003970:	02065887          	vle16.v	v17,(a2)
    80003974:	0621                	addi	a2,a2,8
    80003976:	4b132857          	vzext.vf2	v16,v17
    8000397a:	9706b857          	vsll.vi	v16,v16,13
    8000397e:	03034857          	vadd.vx	v16,v16,t1
    80003982:	08058293          	addi	t0,a1,128
    80003986:	e2828c07          	vl8r.v	v24,(t0)
    8000398a:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    8000398e:	3380240b          	.insn	4, 0x3380240b
    80003992:	33a0248b          	.insn	4, 0x33a0248b
    80003996:	33c0250b          	.insn	4, 0x33c0250b
    8000399a:	33e0258b          	.insn	4, 0x33e0258b
    8000399e:	2780a40b          	.insn	4, 0x2780a40b
    800039a2:	27a0a48b          	.insn	4, 0x27a0a48b
    800039a6:	27c0a50b          	.insn	4, 0x27c0a50b
    800039aa:	27e0a58b          	.insn	4, 0x27e0a58b
    800039ae:	2b81240b          	.insn	4, 0x2b81240b
    800039b2:	2ba1248b          	.insn	4, 0x2ba1248b
    800039b6:	2bc1250b          	.insn	4, 0x2bc1250b
    800039ba:	2be1258b          	.insn	4, 0x2be1258b
    800039be:	2f81a40b          	.insn	4, 0x2f81a40b
    800039c2:	2fa1a48b          	.insn	4, 0x2fa1a48b
    800039c6:	2fc1a50b          	.insn	4, 0x2fc1a50b
    800039ca:	2fe1a58b          	.insn	4, 0x2fe1a58b
    800039ce:	2392240b          	.insn	4, 0x2392240b
    800039d2:	23b2248b          	.insn	4, 0x23b2248b
    800039d6:	23d2250b          	.insn	4, 0x23d2250b
    800039da:	23f2258b          	.insn	4, 0x23f2258b
    800039de:	2792a40b          	.insn	4, 0x2792a40b
    800039e2:	27b2a48b          	.insn	4, 0x27b2a48b
    800039e6:	27d2a50b          	.insn	4, 0x27d2a50b
    800039ea:	27f2a58b          	.insn	4, 0x27f2a58b
    800039ee:	2b93240b          	.insn	4, 0x2b93240b
    800039f2:	2bb3248b          	.insn	4, 0x2bb3248b
    800039f6:	2bd3250b          	.insn	4, 0x2bd3250b
    800039fa:	2bf3258b          	.insn	4, 0x2bf3258b
    800039fe:	2f93a40b          	.insn	4, 0x2f93a40b
    80003a02:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003a06:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003a0a:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003a0e:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003a12:	930258d7          	vfmul.vf	v17,v16,ft4
    80003a16:	4a819457          	vfcvt.f.x.v	v8,v8
    80003a1a:	92889457          	vfmul.vv	v8,v8,v17
    80003a1e:	02c41657          	vfadd.vv	v12,v12,v8
    80003a22:	9302d8d7          	vfmul.vf	v17,v16,ft5
    80003a26:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003a2a:	929894d7          	vfmul.vv	v9,v9,v17
    80003a2e:	02d496d7          	vfadd.vv	v13,v13,v9
    80003a32:	930358d7          	vfmul.vf	v17,v16,ft6
    80003a36:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003a3a:	92a89557          	vfmul.vv	v10,v10,v17
    80003a3e:	02e51757          	vfadd.vv	v14,v14,v10
    80003a42:	9303d8d7          	vfmul.vf	v17,v16,ft7
    80003a46:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003a4a:	92b895d7          	vfmul.vv	v11,v11,v17
    80003a4e:	02f597d7          	vfadd.vv	v15,v15,v11
    80003a52:	30156013          	ori	zero,a0,769
    80003a56:	34156013          	ori	zero,a0,833
    80003a5a:	e2850007          	vl8r.v	v0,(a0)
    80003a5e:	08050513          	addi	a0,a0,128
    80003a62:	02065887          	vle16.v	v17,(a2)
    80003a66:	0621                	addi	a2,a2,8
    80003a68:	4b132857          	vzext.vf2	v16,v17
    80003a6c:	9706b857          	vsll.vi	v16,v16,13
    80003a70:	03034857          	vadd.vx	v16,v16,t1
    80003a74:	10058293          	addi	t0,a1,256
    80003a78:	e2828c07          	vl8r.v	v24,(t0)
    80003a7c:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003a80:	3380240b          	.insn	4, 0x3380240b
    80003a84:	33a0248b          	.insn	4, 0x33a0248b
    80003a88:	33c0250b          	.insn	4, 0x33c0250b
    80003a8c:	33e0258b          	.insn	4, 0x33e0258b
    80003a90:	2780a40b          	.insn	4, 0x2780a40b
    80003a94:	27a0a48b          	.insn	4, 0x27a0a48b
    80003a98:	27c0a50b          	.insn	4, 0x27c0a50b
    80003a9c:	27e0a58b          	.insn	4, 0x27e0a58b
    80003aa0:	2b81240b          	.insn	4, 0x2b81240b
    80003aa4:	2ba1248b          	.insn	4, 0x2ba1248b
    80003aa8:	2bc1250b          	.insn	4, 0x2bc1250b
    80003aac:	2be1258b          	.insn	4, 0x2be1258b
    80003ab0:	2f81a40b          	.insn	4, 0x2f81a40b
    80003ab4:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003ab8:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003abc:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003ac0:	2392240b          	.insn	4, 0x2392240b
    80003ac4:	23b2248b          	.insn	4, 0x23b2248b
    80003ac8:	23d2250b          	.insn	4, 0x23d2250b
    80003acc:	23f2258b          	.insn	4, 0x23f2258b
    80003ad0:	2792a40b          	.insn	4, 0x2792a40b
    80003ad4:	27b2a48b          	.insn	4, 0x27b2a48b
    80003ad8:	27d2a50b          	.insn	4, 0x27d2a50b
    80003adc:	27f2a58b          	.insn	4, 0x27f2a58b
    80003ae0:	2b93240b          	.insn	4, 0x2b93240b
    80003ae4:	2bb3248b          	.insn	4, 0x2bb3248b
    80003ae8:	2bd3250b          	.insn	4, 0x2bd3250b
    80003aec:	2bf3258b          	.insn	4, 0x2bf3258b
    80003af0:	2f93a40b          	.insn	4, 0x2f93a40b
    80003af4:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003af8:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003afc:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003b00:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003b04:	930e58d7          	vfmul.vf	v17,v16,ft8
    80003b08:	4a819457          	vfcvt.f.x.v	v8,v8
    80003b0c:	92889457          	vfmul.vv	v8,v8,v17
    80003b10:	02c41657          	vfadd.vv	v12,v12,v8
    80003b14:	930ed8d7          	vfmul.vf	v17,v16,ft9
    80003b18:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003b1c:	929894d7          	vfmul.vv	v9,v9,v17
    80003b20:	02d496d7          	vfadd.vv	v13,v13,v9
    80003b24:	930f58d7          	vfmul.vf	v17,v16,ft10
    80003b28:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003b2c:	92a89557          	vfmul.vv	v10,v10,v17
    80003b30:	02e51757          	vfadd.vv	v14,v14,v10
    80003b34:	930fd8d7          	vfmul.vf	v17,v16,ft11
    80003b38:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003b3c:	92b895d7          	vfmul.vv	v11,v11,v17
    80003b40:	02f597d7          	vfadd.vv	v15,v15,v11
    80003b44:	30156013          	ori	zero,a0,769
    80003b48:	34156013          	ori	zero,a0,833
    80003b4c:	e2850007          	vl8r.v	v0,(a0)
    80003b50:	08050513          	addi	a0,a0,128
    80003b54:	02065887          	vle16.v	v17,(a2)
    80003b58:	0621                	addi	a2,a2,8
    80003b5a:	4b132857          	vzext.vf2	v16,v17
    80003b5e:	9706b857          	vsll.vi	v16,v16,13
    80003b62:	03034857          	vadd.vx	v16,v16,t1
    80003b66:	18058293          	addi	t0,a1,384
    80003b6a:	e2828c07          	vl8r.v	v24,(t0)
    80003b6e:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003b72:	3380240b          	.insn	4, 0x3380240b
    80003b76:	33a0248b          	.insn	4, 0x33a0248b
    80003b7a:	33c0250b          	.insn	4, 0x33c0250b
    80003b7e:	33e0258b          	.insn	4, 0x33e0258b
    80003b82:	2780a40b          	.insn	4, 0x2780a40b
    80003b86:	27a0a48b          	.insn	4, 0x27a0a48b
    80003b8a:	27c0a50b          	.insn	4, 0x27c0a50b
    80003b8e:	27e0a58b          	.insn	4, 0x27e0a58b
    80003b92:	2b81240b          	.insn	4, 0x2b81240b
    80003b96:	2ba1248b          	.insn	4, 0x2ba1248b
    80003b9a:	2bc1250b          	.insn	4, 0x2bc1250b
    80003b9e:	2be1258b          	.insn	4, 0x2be1258b
    80003ba2:	2f81a40b          	.insn	4, 0x2f81a40b
    80003ba6:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003baa:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003bae:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003bb2:	2392240b          	.insn	4, 0x2392240b
    80003bb6:	23b2248b          	.insn	4, 0x23b2248b
    80003bba:	23d2250b          	.insn	4, 0x23d2250b
    80003bbe:	23f2258b          	.insn	4, 0x23f2258b
    80003bc2:	2792a40b          	.insn	4, 0x2792a40b
    80003bc6:	27b2a48b          	.insn	4, 0x27b2a48b
    80003bca:	27d2a50b          	.insn	4, 0x27d2a50b
    80003bce:	27f2a58b          	.insn	4, 0x27f2a58b
    80003bd2:	2b93240b          	.insn	4, 0x2b93240b
    80003bd6:	2bb3248b          	.insn	4, 0x2bb3248b
    80003bda:	2bd3250b          	.insn	4, 0x2bd3250b
    80003bde:	2bf3258b          	.insn	4, 0x2bf3258b
    80003be2:	2f93a40b          	.insn	4, 0x2f93a40b
    80003be6:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003bea:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003bee:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003bf2:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003bf6:	930558d7          	vfmul.vf	v17,v16,fa0
    80003bfa:	4a819457          	vfcvt.f.x.v	v8,v8
    80003bfe:	92889457          	vfmul.vv	v8,v8,v17
    80003c02:	02c41657          	vfadd.vv	v12,v12,v8
    80003c06:	9305d8d7          	vfmul.vf	v17,v16,fa1
    80003c0a:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003c0e:	929894d7          	vfmul.vv	v9,v9,v17
    80003c12:	02d496d7          	vfadd.vv	v13,v13,v9
    80003c16:	930658d7          	vfmul.vf	v17,v16,fa2
    80003c1a:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003c1e:	92a89557          	vfmul.vv	v10,v10,v17
    80003c22:	02e51757          	vfadd.vv	v14,v14,v10
    80003c26:	9306d8d7          	vfmul.vf	v17,v16,fa3
    80003c2a:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003c2e:	92b895d7          	vfmul.vv	v11,v11,v17
    80003c32:	02f597d7          	vfadd.vv	v15,v15,v11
    80003c36:	30156013          	ori	zero,a0,769
    80003c3a:	34156013          	ori	zero,a0,833
    80003c3e:	e2850007          	vl8r.v	v0,(a0)
    80003c42:	08050513          	addi	a0,a0,128
    80003c46:	02065887          	vle16.v	v17,(a2)
    80003c4a:	0621                	addi	a2,a2,8
    80003c4c:	4b132857          	vzext.vf2	v16,v17
    80003c50:	9706b857          	vsll.vi	v16,v16,13
    80003c54:	03034857          	vadd.vx	v16,v16,t1
    80003c58:	20058293          	addi	t0,a1,512
    80003c5c:	e2828c07          	vl8r.v	v24,(t0)
    80003c60:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003c64:	3380240b          	.insn	4, 0x3380240b
    80003c68:	33a0248b          	.insn	4, 0x33a0248b
    80003c6c:	33c0250b          	.insn	4, 0x33c0250b
    80003c70:	33e0258b          	.insn	4, 0x33e0258b
    80003c74:	2780a40b          	.insn	4, 0x2780a40b
    80003c78:	27a0a48b          	.insn	4, 0x27a0a48b
    80003c7c:	27c0a50b          	.insn	4, 0x27c0a50b
    80003c80:	27e0a58b          	.insn	4, 0x27e0a58b
    80003c84:	2b81240b          	.insn	4, 0x2b81240b
    80003c88:	2ba1248b          	.insn	4, 0x2ba1248b
    80003c8c:	2bc1250b          	.insn	4, 0x2bc1250b
    80003c90:	2be1258b          	.insn	4, 0x2be1258b
    80003c94:	2f81a40b          	.insn	4, 0x2f81a40b
    80003c98:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003c9c:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003ca0:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003ca4:	2392240b          	.insn	4, 0x2392240b
    80003ca8:	23b2248b          	.insn	4, 0x23b2248b
    80003cac:	23d2250b          	.insn	4, 0x23d2250b
    80003cb0:	23f2258b          	.insn	4, 0x23f2258b
    80003cb4:	2792a40b          	.insn	4, 0x2792a40b
    80003cb8:	27b2a48b          	.insn	4, 0x27b2a48b
    80003cbc:	27d2a50b          	.insn	4, 0x27d2a50b
    80003cc0:	27f2a58b          	.insn	4, 0x27f2a58b
    80003cc4:	2b93240b          	.insn	4, 0x2b93240b
    80003cc8:	2bb3248b          	.insn	4, 0x2bb3248b
    80003ccc:	2bd3250b          	.insn	4, 0x2bd3250b
    80003cd0:	2bf3258b          	.insn	4, 0x2bf3258b
    80003cd4:	2f93a40b          	.insn	4, 0x2f93a40b
    80003cd8:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003cdc:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003ce0:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003ce4:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003ce8:	930758d7          	vfmul.vf	v17,v16,fa4
    80003cec:	4a819457          	vfcvt.f.x.v	v8,v8
    80003cf0:	92889457          	vfmul.vv	v8,v8,v17
    80003cf4:	02c41657          	vfadd.vv	v12,v12,v8
    80003cf8:	9307d8d7          	vfmul.vf	v17,v16,fa5
    80003cfc:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003d00:	929894d7          	vfmul.vv	v9,v9,v17
    80003d04:	02d496d7          	vfadd.vv	v13,v13,v9
    80003d08:	930858d7          	vfmul.vf	v17,v16,fa6
    80003d0c:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003d10:	92a89557          	vfmul.vv	v10,v10,v17
    80003d14:	02e51757          	vfadd.vv	v14,v14,v10
    80003d18:	04c6a887          	flw	fa7,76(a3)
    80003d1c:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003d20:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003d24:	92b895d7          	vfmul.vv	v11,v11,v17
    80003d28:	02f597d7          	vfadd.vv	v15,v15,v11
    80003d2c:	30156013          	ori	zero,a0,769
    80003d30:	34156013          	ori	zero,a0,833
    80003d34:	e2850007          	vl8r.v	v0,(a0)
    80003d38:	08050513          	addi	a0,a0,128
    80003d3c:	02065887          	vle16.v	v17,(a2)
    80003d40:	0621                	addi	a2,a2,8
    80003d42:	4b132857          	vzext.vf2	v16,v17
    80003d46:	9706b857          	vsll.vi	v16,v16,13
    80003d4a:	03034857          	vadd.vx	v16,v16,t1
    80003d4e:	28058293          	addi	t0,a1,640
    80003d52:	e2828c07          	vl8r.v	v24,(t0)
    80003d56:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003d5a:	3380240b          	.insn	4, 0x3380240b
    80003d5e:	33a0248b          	.insn	4, 0x33a0248b
    80003d62:	33c0250b          	.insn	4, 0x33c0250b
    80003d66:	33e0258b          	.insn	4, 0x33e0258b
    80003d6a:	2780a40b          	.insn	4, 0x2780a40b
    80003d6e:	27a0a48b          	.insn	4, 0x27a0a48b
    80003d72:	27c0a50b          	.insn	4, 0x27c0a50b
    80003d76:	27e0a58b          	.insn	4, 0x27e0a58b
    80003d7a:	2b81240b          	.insn	4, 0x2b81240b
    80003d7e:	2ba1248b          	.insn	4, 0x2ba1248b
    80003d82:	2bc1250b          	.insn	4, 0x2bc1250b
    80003d86:	2be1258b          	.insn	4, 0x2be1258b
    80003d8a:	2f81a40b          	.insn	4, 0x2f81a40b
    80003d8e:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003d92:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003d96:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003d9a:	2392240b          	.insn	4, 0x2392240b
    80003d9e:	23b2248b          	.insn	4, 0x23b2248b
    80003da2:	23d2250b          	.insn	4, 0x23d2250b
    80003da6:	23f2258b          	.insn	4, 0x23f2258b
    80003daa:	2792a40b          	.insn	4, 0x2792a40b
    80003dae:	27b2a48b          	.insn	4, 0x27b2a48b
    80003db2:	27d2a50b          	.insn	4, 0x27d2a50b
    80003db6:	27f2a58b          	.insn	4, 0x27f2a58b
    80003dba:	2b93240b          	.insn	4, 0x2b93240b
    80003dbe:	2bb3248b          	.insn	4, 0x2bb3248b
    80003dc2:	2bd3250b          	.insn	4, 0x2bd3250b
    80003dc6:	2bf3258b          	.insn	4, 0x2bf3258b
    80003dca:	2f93a40b          	.insn	4, 0x2f93a40b
    80003dce:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003dd2:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003dd6:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003dda:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003dde:	0506a887          	flw	fa7,80(a3)
    80003de2:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003de6:	4a819457          	vfcvt.f.x.v	v8,v8
    80003dea:	92889457          	vfmul.vv	v8,v8,v17
    80003dee:	02c41657          	vfadd.vv	v12,v12,v8
    80003df2:	0546a887          	flw	fa7,84(a3)
    80003df6:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003dfa:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003dfe:	929894d7          	vfmul.vv	v9,v9,v17
    80003e02:	02d496d7          	vfadd.vv	v13,v13,v9
    80003e06:	0586a887          	flw	fa7,88(a3)
    80003e0a:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003e0e:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003e12:	92a89557          	vfmul.vv	v10,v10,v17
    80003e16:	02e51757          	vfadd.vv	v14,v14,v10
    80003e1a:	05c6a887          	flw	fa7,92(a3)
    80003e1e:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003e22:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003e26:	92b895d7          	vfmul.vv	v11,v11,v17
    80003e2a:	02f597d7          	vfadd.vv	v15,v15,v11
    80003e2e:	30156013          	ori	zero,a0,769
    80003e32:	34156013          	ori	zero,a0,833
    80003e36:	e2850007          	vl8r.v	v0,(a0)
    80003e3a:	08050513          	addi	a0,a0,128
    80003e3e:	02065887          	vle16.v	v17,(a2)
    80003e42:	0621                	addi	a2,a2,8
    80003e44:	4b132857          	vzext.vf2	v16,v17
    80003e48:	9706b857          	vsll.vi	v16,v16,13
    80003e4c:	03034857          	vadd.vx	v16,v16,t1
    80003e50:	30058293          	addi	t0,a1,768
    80003e54:	e2828c07          	vl8r.v	v24,(t0)
    80003e58:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003e5c:	3380240b          	.insn	4, 0x3380240b
    80003e60:	33a0248b          	.insn	4, 0x33a0248b
    80003e64:	33c0250b          	.insn	4, 0x33c0250b
    80003e68:	33e0258b          	.insn	4, 0x33e0258b
    80003e6c:	2780a40b          	.insn	4, 0x2780a40b
    80003e70:	27a0a48b          	.insn	4, 0x27a0a48b
    80003e74:	27c0a50b          	.insn	4, 0x27c0a50b
    80003e78:	27e0a58b          	.insn	4, 0x27e0a58b
    80003e7c:	2b81240b          	.insn	4, 0x2b81240b
    80003e80:	2ba1248b          	.insn	4, 0x2ba1248b
    80003e84:	2bc1250b          	.insn	4, 0x2bc1250b
    80003e88:	2be1258b          	.insn	4, 0x2be1258b
    80003e8c:	2f81a40b          	.insn	4, 0x2f81a40b
    80003e90:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003e94:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003e98:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003e9c:	2392240b          	.insn	4, 0x2392240b
    80003ea0:	23b2248b          	.insn	4, 0x23b2248b
    80003ea4:	23d2250b          	.insn	4, 0x23d2250b
    80003ea8:	23f2258b          	.insn	4, 0x23f2258b
    80003eac:	2792a40b          	.insn	4, 0x2792a40b
    80003eb0:	27b2a48b          	.insn	4, 0x27b2a48b
    80003eb4:	27d2a50b          	.insn	4, 0x27d2a50b
    80003eb8:	27f2a58b          	.insn	4, 0x27f2a58b
    80003ebc:	2b93240b          	.insn	4, 0x2b93240b
    80003ec0:	2bb3248b          	.insn	4, 0x2bb3248b
    80003ec4:	2bd3250b          	.insn	4, 0x2bd3250b
    80003ec8:	2bf3258b          	.insn	4, 0x2bf3258b
    80003ecc:	2f93a40b          	.insn	4, 0x2f93a40b
    80003ed0:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003ed4:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003ed8:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003edc:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003ee0:	0606a887          	flw	fa7,96(a3)
    80003ee4:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003ee8:	4a819457          	vfcvt.f.x.v	v8,v8
    80003eec:	92889457          	vfmul.vv	v8,v8,v17
    80003ef0:	02c41657          	vfadd.vv	v12,v12,v8
    80003ef4:	0646a887          	flw	fa7,100(a3)
    80003ef8:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003efc:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80003f00:	929894d7          	vfmul.vv	v9,v9,v17
    80003f04:	02d496d7          	vfadd.vv	v13,v13,v9
    80003f08:	0686a887          	flw	fa7,104(a3)
    80003f0c:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003f10:	4aa19557          	vfcvt.f.x.v	v10,v10
    80003f14:	92a89557          	vfmul.vv	v10,v10,v17
    80003f18:	02e51757          	vfadd.vv	v14,v14,v10
    80003f1c:	06c6a887          	flw	fa7,108(a3)
    80003f20:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003f24:	4ab195d7          	vfcvt.f.x.v	v11,v11
    80003f28:	92b895d7          	vfmul.vv	v11,v11,v17
    80003f2c:	02f597d7          	vfadd.vv	v15,v15,v11
    80003f30:	30156013          	ori	zero,a0,769
    80003f34:	34156013          	ori	zero,a0,833
    80003f38:	e2850007          	vl8r.v	v0,(a0)
    80003f3c:	08050513          	addi	a0,a0,128
    80003f40:	02065887          	vle16.v	v17,(a2)
    80003f44:	0621                	addi	a2,a2,8
    80003f46:	4b132857          	vzext.vf2	v16,v17
    80003f4a:	9706b857          	vsll.vi	v16,v16,13
    80003f4e:	03034857          	vadd.vx	v16,v16,t1
    80003f52:	38058293          	addi	t0,a1,896
    80003f56:	e2828c07          	vl8r.v	v24,(t0)
    80003f5a:	cc087057          	vsetivli	zero,16,e8,m1,ta,ma
    80003f5e:	3380240b          	.insn	4, 0x3380240b
    80003f62:	33a0248b          	.insn	4, 0x33a0248b
    80003f66:	33c0250b          	.insn	4, 0x33c0250b
    80003f6a:	33e0258b          	.insn	4, 0x33e0258b
    80003f6e:	2780a40b          	.insn	4, 0x2780a40b
    80003f72:	27a0a48b          	.insn	4, 0x27a0a48b
    80003f76:	27c0a50b          	.insn	4, 0x27c0a50b
    80003f7a:	27e0a58b          	.insn	4, 0x27e0a58b
    80003f7e:	2b81240b          	.insn	4, 0x2b81240b
    80003f82:	2ba1248b          	.insn	4, 0x2ba1248b
    80003f86:	2bc1250b          	.insn	4, 0x2bc1250b
    80003f8a:	2be1258b          	.insn	4, 0x2be1258b
    80003f8e:	2f81a40b          	.insn	4, 0x2f81a40b
    80003f92:	2fa1a48b          	.insn	4, 0x2fa1a48b
    80003f96:	2fc1a50b          	.insn	4, 0x2fc1a50b
    80003f9a:	2fe1a58b          	.insn	4, 0x2fe1a58b
    80003f9e:	2392240b          	.insn	4, 0x2392240b
    80003fa2:	23b2248b          	.insn	4, 0x23b2248b
    80003fa6:	23d2250b          	.insn	4, 0x23d2250b
    80003faa:	23f2258b          	.insn	4, 0x23f2258b
    80003fae:	2792a40b          	.insn	4, 0x2792a40b
    80003fb2:	27b2a48b          	.insn	4, 0x27b2a48b
    80003fb6:	27d2a50b          	.insn	4, 0x27d2a50b
    80003fba:	27f2a58b          	.insn	4, 0x27f2a58b
    80003fbe:	2b93240b          	.insn	4, 0x2b93240b
    80003fc2:	2bb3248b          	.insn	4, 0x2bb3248b
    80003fc6:	2bd3250b          	.insn	4, 0x2bd3250b
    80003fca:	2bf3258b          	.insn	4, 0x2bf3258b
    80003fce:	2f93a40b          	.insn	4, 0x2f93a40b
    80003fd2:	2fb3a48b          	.insn	4, 0x2fb3a48b
    80003fd6:	2fd3a50b          	.insn	4, 0x2fd3a50b
    80003fda:	2ff3a58b          	.insn	4, 0x2ff3a58b
    80003fde:	cd027057          	vsetivli	zero,4,e32,m1,ta,ma
    80003fe2:	0706a887          	flw	fa7,112(a3)
    80003fe6:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003fea:	4a819457          	vfcvt.f.x.v	v8,v8
    80003fee:	92889457          	vfmul.vv	v8,v8,v17
    80003ff2:	02c41657          	vfadd.vv	v12,v12,v8
    80003ff6:	0746a887          	flw	fa7,116(a3)
    80003ffa:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80003ffe:	4a9194d7          	vfcvt.f.x.v	v9,v9
    80004002:	929894d7          	vfmul.vv	v9,v9,v17
    80004006:	02d496d7          	vfadd.vv	v13,v13,v9
    8000400a:	0786a887          	flw	fa7,120(a3)
    8000400e:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80004012:	4aa19557          	vfcvt.f.x.v	v10,v10
    80004016:	92a89557          	vfmul.vv	v10,v10,v17
    8000401a:	02e51757          	vfadd.vv	v14,v14,v10
    8000401e:	07c6a887          	flw	fa7,124(a3)
    80004022:	9308d8d7          	vfmul.vf	v17,v16,fa7
    80004026:	4ab195d7          	vfcvt.f.x.v	v11,v11
    8000402a:	92b895d7          	vfmul.vv	v11,v11,v17
    8000402e:	02f597d7          	vfadd.vv	v15,v15,v11
    80004032:	02076627          	vse32.v	v12,(a4)
    80004036:	0741                	addi	a4,a4,16
    80004038:	0207e6a7          	vse32.v	v13,(a5)
    8000403c:	07c1                	addi	a5,a5,16
    8000403e:	02086727          	vse32.v	v14,(a6)
    80004042:	0841                	addi	a6,a6,16
    80004044:	0208e7a7          	vse32.v	v15,(a7)
    80004048:	08c1                	addi	a7,a7,16
    8000404a:	1e7d                	addi	t3,t3,-1
    8000404c:	800e10e3          	bnez	t3,8000384c <shared_down20+0x6a>
    80004050:	8082                	ret

0000000080004052 <expf>:
    80004052:	e00507d3          	fmv.x.w	a5,fa0
    80004056:	42a00693          	li	a3,1066
    8000405a:	42050653          	fcvt.d.s	fa2,fa0
    8000405e:	0147d71b          	srliw	a4,a5,0x14
    80004062:	7ff77713          	andi	a4,a4,2047
    80004066:	0007861b          	sext.w	a2,a5
    8000406a:	06e6e463          	bltu	a3,a4,800040d2 <expf+0x80>
    8000406e:	00000797          	auipc	a5,0x0
    80004072:	2f278793          	addi	a5,a5,754 # 80004360 <__exp2f_data>
    80004076:	1287b787          	fld	fa5,296(a5)
    8000407a:	1207b707          	fld	fa4,288(a5)
    8000407e:	1307b507          	fld	fa0,304(a5)
    80004082:	1387b007          	fld	ft0,312(a5)
    80004086:	72c7f6c3          	fmadd.d	fa3,fa5,fa2,fa4
    8000408a:	00000697          	auipc	a3,0x0
    8000408e:	2ce6b587          	fld	fa1,718(a3) # 80004358 <layers+0x1a8>
    80004092:	e2068753          	fmv.x.d	a4,fa3
    80004096:	1407b687          	fld	fa3,320(a5)
    8000409a:	f20700d3          	fmv.d.x	ft1,a4
    8000409e:	01f77693          	andi	a3,a4,31
    800040a2:	068e                	slli	a3,a3,0x3
    800040a4:	0ae0f753          	fsub.d	fa4,ft1,fa4
    800040a8:	97b6                	add	a5,a5,a3
    800040aa:	639c                	ld	a5,0(a5)
    800040ac:	173e                	slli	a4,a4,0x2f
    800040ae:	973e                	add	a4,a4,a5
    800040b0:	72c7f7c7          	fmsub.d	fa5,fa5,fa2,fa4
    800040b4:	02f57543          	fmadd.d	fa0,fa0,fa5,ft0
    800040b8:	5af6f743          	fmadd.d	fa4,fa3,fa5,fa1
    800040bc:	12f7f7d3          	fmul.d	fa5,fa5,fa5
    800040c0:	72f57543          	fmadd.d	fa0,fa0,fa5,fa4
    800040c4:	f20707d3          	fmv.d.x	fa5,a4
    800040c8:	12f57553          	fmul.d	fa0,fa0,fa5
    800040cc:	40157553          	fcvt.s.d	fa0,fa0
    800040d0:	8082                	ret
    800040d2:	ff8006b7          	lui	a3,0xff800
    800040d6:	04d60863          	beq	a2,a3,80004126 <expf+0xd4>
    800040da:	7f700693          	li	a3,2039
    800040de:	04e6e163          	bltu	a3,a4,80004120 <expf+0xce>
    800040e2:	00000717          	auipc	a4,0x0
    800040e6:	23e72787          	flw	fa5,574(a4) # 80004320 <layers+0x170>
    800040ea:	a0a79753          	flt.s	a4,fa5,fa0
    800040ee:	e705                	bnez	a4,80004116 <expf+0xc4>
    800040f0:	00000717          	auipc	a4,0x0
    800040f4:	23472787          	flw	fa5,564(a4) # 80004324 <layers+0x174>
    800040f8:	a0f51753          	flt.s	a4,fa0,fa5
    800040fc:	eb05                	bnez	a4,8000412c <expf+0xda>
    800040fe:	00000717          	auipc	a4,0x0
    80004102:	22a72787          	flw	fa5,554(a4) # 80004328 <layers+0x178>
    80004106:	a0f517d3          	flt.s	a5,fa0,fa5
    8000410a:	d3b5                	beqz	a5,8000406e <expf+0x1c>
    8000410c:	4501                	li	a0,0
    8000410e:	00000317          	auipc	t1,0x0
    80004112:	07830067          	jr	120(t1) # 80004186 <__math_may_uflowf>
    80004116:	4501                	li	a0,0
    80004118:	00000317          	auipc	t1,0x0
    8000411c:	07e30067          	jr	126(t1) # 80004196 <__math_oflowf>
    80004120:	00a57553          	fadd.s	fa0,fa0,fa0
    80004124:	8082                	ret
    80004126:	f0000553          	fmv.w.x	fa0,zero
    8000412a:	8082                	ret
    8000412c:	4501                	li	a0,0
    8000412e:	00000317          	auipc	t1,0x0
    80004132:	04830067          	jr	72(t1) # 80004176 <__math_uflowf>

0000000080004136 <with_errnof>:
    80004136:	1101                	addi	sp,sp,-32
    80004138:	e822                	sd	s0,16(sp)
    8000413a:	a422                	fsd	fs0,8(sp)
    8000413c:	ec06                	sd	ra,24(sp)
    8000413e:	20a50453          	fmv.s	fs0,fa0
    80004142:	842a                	mv	s0,a0
    80004144:	00000097          	auipc	ra,0x0
    80004148:	062080e7          	jalr	98(ra) # 800041a6 <__errno>
    8000414c:	60e2                	ld	ra,24(sp)
    8000414e:	c100                	sw	s0,0(a0)
    80004150:	6442                	ld	s0,16(sp)
    80004152:	20840553          	fmv.s	fa0,fs0
    80004156:	2422                	fld	fs0,8(sp)
    80004158:	6105                	addi	sp,sp,32
    8000415a:	8082                	ret

000000008000415c <xflowf>:
    8000415c:	20a507d3          	fmv.s	fa5,fa0
    80004160:	c119                	beqz	a0,80004166 <xflowf+0xa>
    80004162:	20a517d3          	fneg.s	fa5,fa0
    80004166:	10a7f553          	fmul.s	fa0,fa5,fa0
    8000416a:	02200513          	li	a0,34
    8000416e:	00000317          	auipc	t1,0x0
    80004172:	fc830067          	jr	-56(t1) # 80004136 <with_errnof>

0000000080004176 <__math_uflowf>:
    80004176:	00000797          	auipc	a5,0x0
    8000417a:	1b67a507          	flw	fa0,438(a5) # 8000432c <layers+0x17c>
    8000417e:	00000317          	auipc	t1,0x0
    80004182:	fde30067          	jr	-34(t1) # 8000415c <xflowf>

0000000080004186 <__math_may_uflowf>:
    80004186:	00000797          	auipc	a5,0x0
    8000418a:	1aa7a507          	flw	fa0,426(a5) # 80004330 <layers+0x180>
    8000418e:	00000317          	auipc	t1,0x0
    80004192:	fce30067          	jr	-50(t1) # 8000415c <xflowf>

0000000080004196 <__math_oflowf>:
    80004196:	00000797          	auipc	a5,0x0
    8000419a:	19e7a507          	flw	fa0,414(a5) # 80004334 <layers+0x184>
    8000419e:	00000317          	auipc	t1,0x0
    800041a2:	fbe30067          	jr	-66(t1) # 8000415c <xflowf>

00000000800041a6 <__errno>:
    800041a6:	00000517          	auipc	a0,0x0
    800041aa:	45a53503          	ld	a0,1114(a0) # 80004600 <_impure_ptr>
    800041ae:	8082                	ret
