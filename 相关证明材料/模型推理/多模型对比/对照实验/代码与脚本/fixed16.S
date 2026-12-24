
.section .weights,"a",@progbits
.balign 64
.global count27
count27: .long 1
.balign 64
.global weights
weights: .incbin "original"
.balign 64
.global inputs
inputs: .incbin "input"
.balign 64
.global qkv_scale
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
