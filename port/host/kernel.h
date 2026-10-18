#ifndef KERNEL_H
#define KERNEL_H
#include "recomp.h"

void kernel_init(void);
void kernel_call(u32 number, u32 addr);    /* syscall `number` with the arguments in ee */
void kernel_delay(u32 usec);
u32 kernel_heap_start(void);
u32 kernel_heap_end(void);
extern u32 kernel_vblank_count;

#endif
