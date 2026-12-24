.section .weights,"a",@progbits
.global factors,stripes,scales,input17
.balign 64
factors: .incbin "../../gemwhu-final20/full.bin",0,1152000
stripes: .incbin "../../gemwhu-final20/full.bin",1152000
scales: .incbin "../../gemwhu-final17/scales.bin"
input17: .space 306
