
#!/usr/bin/env bash
set -e

CC=riscv64-elf-gcc

CFLAGS="-g -march=rv64imac -mabi=lp64 -mcmodel=medany \
-ffreestanding -fno-builtin -fno-stack-protector \
-Wall -Wextra -Werror -Iinclude "

ASFLAGS="-march=rv64imac_zicsr -mabi=lp64 -ffreestanding"

echo "[1/3] Compiling kernel C files..."

$CC $CFLAGS -c kernel/main.c -o main.o
$CC $CFLAGS -c kernel/uart.c -o uart.o
$CC $CFLAGS -c kernel/panic.c -o panic.o
$CC $CFLAGS -c kernel/trap.c -o trap_handler.o


echo "[2/3] Assembling boot entry..."

$CC $ASFLAGS -c boot/entry.S -o entry.o
$CC $ASFLAGS -c boot/trap.S -o trap.o


echo "[3/3] Linking kernel..."

$CC \
  -march=rv64imac_zicsr \
  -mabi=lp64 \
  -ffreestanding \
  -nostdlib \
  -Wl,-T,linker.ld \
  -Wl,-Map=sparrow.map \
  -o sparrow.elf \
  entry.o main.o uart.o panic.o trap.o trap_handler.o

echo "Build successful: sparrow.elf"

