#include "uart.h"
#include "panic.h"

void kernel_main(void){

  volatile uint64_t *bad_address;

  bad_address = (volatile uint64_t *)0x90000000UL;
  uint64_t value = *bad_address;
  uart_puthex(value);
  uart_puts("NORMAL EXECUTION");

  return;
}

