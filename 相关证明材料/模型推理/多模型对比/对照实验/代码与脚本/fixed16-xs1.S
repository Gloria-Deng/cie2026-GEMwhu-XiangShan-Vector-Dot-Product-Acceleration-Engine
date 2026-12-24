
.section .weights,"a",@progbits
.balign 64
.global count27
count27: .long 1
.balign 64
.global weights
weights: .incbin "original"
.balign 64
.global inputs
inputs: .incbin "input",0,816
.balign 64
.global qkv_scale
qkv_scale: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
.balign 64
.global expected27
expected27: .incbin "output",0,1152
