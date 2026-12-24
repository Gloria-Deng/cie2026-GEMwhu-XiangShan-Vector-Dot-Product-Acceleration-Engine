.text
.global _start
_start:
.incbin "../kit/runtime/fixed8-rollout/bias512-compare-rvv.bin",0,65536
