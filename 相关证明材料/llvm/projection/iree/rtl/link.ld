ENTRY(_start)
SECTIONS
{
  . = 0x80000000;
  .text : { KEEP(*(.text._start)) *(.text .text.*) }
  .rodata : { *(.rodata .rodata.* .srodata .srodata.*) }
  . = ALIGN(16);
  .data : {
    *(.data .data.* .got .got.*)
    PROVIDE(__global_pointer$ = . + 0x800);
    *(.sdata .sdata.*)
  }
  .bss : {
    . = ALIGN(16);
    __bss_start = .;
    *(.sbss .sbss.* .bss .bss.*) *(COMMON)
    . = ALIGN(16);
    __bss_end = .;
  }
  __heap_start = __bss_end;
  __heap_end = 0x80f00000;
  __stack_top = 0x81000000;
}
