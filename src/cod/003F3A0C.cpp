#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F3A0C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D5C);

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F4698);

#include <stdarg.h>
extern "C" void func_003F4990(s32 a, s32 b, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F49B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D7C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661DBC);
