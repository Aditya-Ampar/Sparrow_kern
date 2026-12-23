#include "uart.h"
#include "panic.h"

void kernel_main(void){
  
  asm volatile(".2byte 0x0000");
  uart_puts("NORMAL EXECUTION");


  return;
}

