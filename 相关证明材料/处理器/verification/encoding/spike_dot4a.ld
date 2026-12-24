OUTPUT_ARCH(riscv)
ENTRY(_start)

PHDRS
{
  code PT_LOAD FLAGS(5);
  data PT_LOAD FLAGS(6);
}

SECTIONS
{
  . = 0x80000000;
  .text : { *(.text .text.*) } :code
  . = ALIGN(0x1000);
  .data : { *(.data .data.*) } :data
  .tohost : { *(.tohost) } :data
}
