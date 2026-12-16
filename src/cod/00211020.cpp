#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211020);

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211530);

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_0021165C);

/* m2c --context */
extern "C" void * func_001C09C8__00211EE8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E7C8__00211EE8 __asm__("D_0063E7C8");

extern "C" s32 *func_00211EE8(void *arg0, s32 arg1) {
    func_001C09C8__00211EE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E7C8__00211EE8;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s8 *, 0x56) = 0;
    M2C_FIELD(arg0, s8 *, 0x57) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211F34);
