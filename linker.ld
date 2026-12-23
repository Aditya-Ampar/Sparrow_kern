OUTPUT_ARCH(riscv)

ENTRY(_start)
SECTIONS {
. = 0x80200000;

.text : {
  *(.text .text.*)
}

.rodata : {
  *(.rodata .rodata.*)
}

.data : {
  *(.data .data.*)
}

. = ALIGN(16);

.bss (NOLOAD) : {
  *(.bss .bss.*)
  *(COMMON)
}
}
