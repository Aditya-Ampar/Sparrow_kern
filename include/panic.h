#ifndef PANIC_H
#define PANIC_H

void panic_at(const char *message, const char *file, int line);
#define panic(msg) panic_at(msg, __FILE__, __LINE__)

#endif /* ifndef PANIC_H
#define PANIC_H

void panic_at(const char *message, const char *file, int line);
#define panic(msg) panic_at(msg, __FILE__, __LINE__) */
