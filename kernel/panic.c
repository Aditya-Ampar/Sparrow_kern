#include "uart.h"

void panic_at(const char *message, const char *file, int line){
  uart_puts("KERNEL PANIC: ");
  uart_puts(message);
  uart_putc('\n');
  uart_puts("Location: ");
  uart_puts(file);
  uart_putc(':');
  uart_putdec(line);
  uart_putc('\n');

  while(1) {
    asm volatile("wfi");
  }
}
