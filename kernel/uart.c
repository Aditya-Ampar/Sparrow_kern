#include<stdint.h>

#define UART_BASE 0x10000000UL

#define UART_LSR  (UART_BASE + 5)

#define UART_THR  (UART_BASE + 0)

void uart_putc(int c){
  volatile uint8_t *lsr = (volatile uint8_t *)UART_LSR;

  while ((*lsr & (1u << 5)) == 0){

  }

  volatile uint8_t *thr = (volatile uint8_t *)UART_THR;

  *thr = (uint8_t)c;
}

void uart_puts(const char *str){
  while(*str != '\0'){
    uart_putc(*str);
    str++;
  } 
}

void uart_puthex(uint64_t value){
  char stack[17];
  int top = 17;
  stack[--top] = '\0';
//int i = 15;
  while(top != 0){
    int intval = value & 0xF;
    if (intval >=10){
      stack[--top] = 'A' + (intval - 10);
    } else {
      stack[--top] = '0' + intval;
    }
    value >>= 4;
  }
    uart_puts("0x");
    uart_puts(stack);
}

void uart_putdec(uint64_t value){
  if (value == 0){
    uart_putc('0');
    return;
  }
  char stack[21];
  int top = 21;
  stack[--top] = '\0';
  while(value != 0){
    int intval = value % 10;
    value /= 10;
    stack[--top] = '0' + intval;
  }
  uart_puts(&stack[top]);
}
