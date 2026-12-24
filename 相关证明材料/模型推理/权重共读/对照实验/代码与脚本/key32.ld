ENTRY(_start)
SECTIONS {
  . = 0x80000000;
  .text : { *(.text._start) *(.text*) }
  .rodata : { *(.rodata*) *(.srodata*) }
  . = 0x80008000;
  .weights : { *(.weights) }
  . = 0x80020000;
  .bss (NOLOAD) : { *(.bss*) *(.sbss*) *(COMMON) }
  _compact_stack_top = ALIGN(16) + 4096;
}
