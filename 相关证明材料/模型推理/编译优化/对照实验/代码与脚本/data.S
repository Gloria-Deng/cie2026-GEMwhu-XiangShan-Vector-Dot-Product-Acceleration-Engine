.section .weights,"a",@progbits
.balign 64
.global weights, qkv_scale, input17
weights: .incbin "../gemwhu-final17/original.bin"
qkv_scale: .incbin "../gemwhu-final17/scales.bin"
input17: .space 306
