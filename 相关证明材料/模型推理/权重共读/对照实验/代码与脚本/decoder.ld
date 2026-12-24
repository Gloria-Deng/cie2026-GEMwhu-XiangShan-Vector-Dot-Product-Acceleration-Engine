ENTRY(_start)
SECTIONS {
  . = 0x80000000;
  .text : { *(.text._start) *(.text*) }
  .rodata : { *(.rodata*) *(.srodata*) }
  .data : { *(.data*) *(.sdata*) }
  . = ALIGN(64);
  .weights (NOLOAD) : { *(.weights) }
  _image_end = .;
  .bss (NOLOAD) : { *(.bss*) *(.sbss*) *(COMMON) }
  _compact_stack_top = ALIGN(16) + 4096;
}
