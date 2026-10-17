#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001366B4);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136744);

extern "C" M2C_UNK func_003C7EF0__001367D8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001367D8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001367D8(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001367FC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136980);

/* m2c --context */
extern "C" s32 *func_00136B78(void *arg0, s32 arg1) {
    char sm2_pad[4];
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_6 = arg0 + 0xC;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4) = -1;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136BB8);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136BFC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136FEC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137158);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137360);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001375B4);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001375FC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001377BC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137BBC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137E60);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001383EC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001386B8);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00138A58);

extern "C" M2C_UNK (*D_005DF730)();

extern "C" void func_00138A9C(void) {
    D_005DF730();
}

extern "C" M2C_UNK func_0044B078__00138AC0(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_00627780__00138AC0 __asm__("D_00627780");

extern "C" void *func_00138AC0(void *arg0) {
    func_0044B078__00138AC0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00627780__00138AC0;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00138AF4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00138AF4 __asm__("D_0066AAE0");

extern "C" void func_00138AF4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00138AF4;
    if (temp_5 != 0) {
        func_003C7EF0__00138AF4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00138B24(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00138B40(void) {
    func_0044B090();
}

extern "C" void func_00138B5C(void) {
}

extern "C" void func_00138B64(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627580);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627598);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627648);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006276B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627718);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627780);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006277E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627820);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627838);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627850);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627888);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006278C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627930);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006279A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627A10);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628028);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628630);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006286C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628990);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006289A8);
