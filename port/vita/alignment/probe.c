#include <stdint.h>
#include <stdio.h>

#define RAM_SIZE (32u * 1024 * 1024)

static volatile uint8_t ram[RAM_SIZE]
    __attribute__((section(".sm2ram"), aligned(RAM_SIZE)));

int main(void) {
    FILE *log = fopen("ux0:data/sm2-alignment.txt", "w");
    if (!log) return 1;

    /* Read back the actual address even when the compiler assumes alignment. */
    volatile uintptr_t relocated_base = (uintptr_t)ram;
    uintptr_t base = relocated_base;
    unsigned int offset = base & (RAM_SIZE - 1);
    fprintf(log, "base=%p offset=0x%x\n", (void *)base, offset);
    fflush(log);

    unsigned int zero = ram[0] == 0 && ram[RAM_SIZE - 1] == 0;
    ram[0] = 1;
    ram[RAM_SIZE - 1] = 2;
    unsigned int writable = ram[0] == 1 && ram[RAM_SIZE - 1] == 2;
    fprintf(log, "zero=%u writable=%u\n", zero, writable);
    fclose(log);

    return offset == 0 && zero && writable ? 0 : 1;
}
