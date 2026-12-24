
.section .weights,"a",@progbits
.balign 64
.global weights, qkv_scale, input17, expected
weights: .incbin "/mnt/e/codexproject/gemwhu-final17/original.bin",0,313344
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
input17: .incbin "/mnt/e/codexproject/gemwhu-final17/inputs.bin",39168,306
.balign 4
expected: .incbin "/mnt/e/codexproject/gemwhu-final17/expected.bin",16384000,4096
