#include<stdint.h>
#ifndef UART_H
#define UART_H
void uart_putc(int c);
void uart_puts(const char *str);
void uart_puthex(uint64_t value);
void uart_putdec(uint64_t value);

#endif /* ifndef UART_H
#define UART_H
void uart_putc(int c); */
