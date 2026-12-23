#include "uart.h"
#include "panic.h"

void kernel_main(void){
  
  panic("HELLO IM UNDER THE WATER!!");
  uart_puts("NORMAL EXECUTION");


  return;
}

