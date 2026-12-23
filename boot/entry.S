.globl _start

.section .bss
.align 4

boot_stack:
  .space 16384

boot_stack_top:

.section .text
_start:
  la sp, boot_stack_top
  la t0, trap_entry
  csrw stvec, t0

call kernel_main

1:
  wfi
  j 1b
