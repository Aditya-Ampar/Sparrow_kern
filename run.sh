
#!/usr/bin/env bash
set -e

QEMU=qemu-system-riscv64
BIOS=/usr/share/qemu/opensbi-riscv64-generic-fw_dynamic.bin
KERNEL=sparrow.elf

if [[ ! -f "$KERNEL" ]]; then
    echo "Error: $KERNEL not found. Run ./build.sh first."
    exit 1
fi

exec "$QEMU" \
    -machine virt \
    -m 128M \
    -smp 1 \
    -nographic \
    -bios "$BIOS" \
    -kernel "$KERNEL" \
    -S -gdb tcp::1234

