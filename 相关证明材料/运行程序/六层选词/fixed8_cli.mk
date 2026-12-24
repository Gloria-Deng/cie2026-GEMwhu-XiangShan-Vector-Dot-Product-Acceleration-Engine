# xPack 14.2 cross compiler. Pass GCC=/path/to/riscv-none-elf-gcc if needed.
GCC ?= riscv-none-elf-gcc
ARCH := -march=rv64gcv -mabi=lp64d -mcmodel=medany
CFLAGS := $(ARCH) -ffreestanding -O2 -fno-tree-vectorize -fno-unroll-loops \
          -ffunction-sections -fdata-sections -ffp-contract=off -fbuiltin \
          -fno-math-errno -DNDEBUG -msmall-data-limit=0
HEADERS := -Iggml/include -Iggml/src -Iq8 -Iq8/qkv_batch -Iq8/qkv_batch/measured_128868695
INFER := -Iggml/src/ggml-cpu -I20 -I. -Iq8/transformer_layer/sequence -I17 \
         -fno-strict-aliasing -DSTORY_SEPARATOR=1 -DLIVE26 -DSILU20 -DSOFT20 \
         -DMODE=5 -DUSE_GGML -DENABLE_FP -DPROMPT_BATCH=4 -DGENERATE=16 \
         -DVECTOR_HISTORY -DVALUE_THREE20 -DVECTOR_NORM -DVECTOR_AUX -DCOMPACT_DECODE \
         -DBAREMETAL_STACK_SYMBOL=_compact_stack_top -DMETHOD=0 -DCACHE_MODE=0 \
         -DCLI24 -DMAX_PIECE24=@MAX@
LDLIBS := -Wl,--start-group -lm -lc -lgcc -Wl,--end-group
ifdef CLANG
COMPILE = "$(CLANG)" --target=riscv64-unknown-elf -isystem "$$( "$(GCC)" -print-sysroot )/include"
SUFFIX := -clang
else
COMPILE = "$(GCC)"
endif

# Preserve the old optional builds and the original program for comparisons.
ifeq ($(strip $(SHORT)$(AFFINE)),)
PACKED ?= auto
endif
ifdef AFFINE
INFER += -DFIXED8_TAIL
OPTIONS := -affine
endif
ifneq ($(filter 1 auto,$(PACKED)),)
TABLE_FLAGS := -DFIXED8_PORTABLE -DFIXED8_SHORT=1
TABLE_SUFFIX := -packed
TABLE_INPUT := weights-packed.bin
INFER += $(TABLE_FLAGS)
ifeq ($(PACKED),auto)
INFER += -DFIXED8_AUTO
MODE_HEADER := weights-mode.inc
ifdef SINGLE
INFER += -DFIXED8_SINGLE
OPTIONS := $(OPTIONS)-single
endif
ifdef AFFINE
OPTIONS := $(OPTIONS)-auto
else
AUTO_SUFFIX := -auto
endif
else
OPTIONS := $(OPTIONS)-packed
endif
else ifdef SHORT
TABLE_FLAGS := -DFIXED8_SHORT=1
TABLE_SUFFIX := -short
INFER += $(TABLE_FLAGS)
OPTIONS := $(OPTIONS)-short
else ifeq ($(PACKED),0)
OPTIONS := $(OPTIONS)-original
endif
SUFFIX := $(SUFFIX)$(OPTIONS)$(AUTO_SUFFIX)
TARGET ?= gemwhu-rvv$(OPTIONS)

all: $(TARGET)

$(TARGET): decoder$(SUFFIX).o tables$(TABLE_SUFFIX).o ggml-quants$(SUFFIX).o
	"$(GCC)" $(ARCH) -nostdlib -static -Wl,--build-id=none,--gc-sections,--no-relax,-e,_start,-s -o $@ $^ $(LDLIBS)

decoder$(SUFFIX).o: fixed8_linux.c infer.c $(MODE_HEADER) $(wildcard *.h 17/*.h 20/*.h q8/*.h q8/*/*.h)
	$(COMPILE) $(CFLAGS) $(HEADERS) $(INFER) -c $< -o $@

ggml-quants$(SUFFIX).o: ggml/src/ggml-quants.c $(wildcard ggml/src/*.h ggml/include/*.h)
	$(COMPILE) $(CFLAGS) $(HEADERS) -c $< -o $@

weights-packed.bin: weights.S weights.bin fixed8_layout.py
	python3 -B fixed8_layout.py

weights-mode.inc: weights-packed.bin fixed8_layout.py
	python3 -B fixed8_layout.py --check

tables$(TABLE_SUFFIX).o: weights.S $(filter-out weights-packed.bin,$(wildcard *.bin)) $(TABLE_INPUT)
	"$(GCC)" $(ARCH) $(TABLE_FLAGS) -c $< -o $@
