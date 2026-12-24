.section .weights,"a",@progbits
.balign 64
.global factors,stripes,scales,input17,expected
factors: .incbin "../../../gemwhu-final20/full.bin",0,36864
stripes: .incbin "../../../gemwhu-final20/full.bin",1152000,294912
scales: .incbin "../../../gemwhu-final17/scales.bin"
input17: .incbin "/mnt/e/codexproject/gemwhu-final17/inputs.bin",39168,306
.balign 4
expected: .incbin "/mnt/e/codexproject/gemwhu-final17/expected.bin",16384000,4096
