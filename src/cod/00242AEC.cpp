#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242AEC);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242BF4);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242CCC);

extern "C" M2C_UNK func_001C09C8__00242E24(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C1B8__00242E24 __asm__("D_0063C1B8");

extern "C" void *func_00242E24(void *arg0) {
    func_001C09C8__00242E24(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C1B8__00242E24;
    return arg0;
}

extern "C" void func_00242E58(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242E88);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF60);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242FB0);

INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00243084);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF88);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF98);
