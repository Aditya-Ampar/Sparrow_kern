#include "trap.h"
#include "uart.h"

void trap_handler(trap_frame_t *frame){
  uint64_t cause = frame->scause;
  uint64_t is_interrupt = cause & (1ULL << 63);

  uint64_t code = cause & ~(1ULL << 63);

  if (is_interrupt) {
    uart_puts("TRAP: INTERRUPT\n");
  } else {
    uart_puts("TRAP: EXCEPTION\n");
  }

  uart_puts("CAUSE: ");
  uart_putdec(code);
  uart_putc('\n');

  uart_puts("SEPC: ");
  uart_puthex(frame->sepc);
  uart_putc('\n');

  uart_puts("STVAL: ");
  uart_puthex(frame->stval);
  uart_putc('\n');

  while(1) {
    asm volatile("wfi");
  }
}
