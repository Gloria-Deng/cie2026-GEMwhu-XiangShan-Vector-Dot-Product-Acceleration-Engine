ENTRY(_start)
SECTIONS
{
  . = 0x80000000;
  .text : { *(.text._start) *(.text*) }
  .rodata : { *(.rodata*) *(.srodata*) }
  .data : { *(.data*) *(.sdata*) }
  .bss : { *(.bss*) *(.sbss*) *(COMMON) }
  . = ALIGN(64);
  .weights : { *(.weights) }
  _image_end = .;
  _compact_stack_top = ALIGN(16) + 4096;
}
