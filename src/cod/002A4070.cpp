#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0025FB1C__002A4070(s32, f32) __asm__("func_0025FB1C");
extern "C" void func_002A4A54__002A4070(void *, s32) __asm__("func_002A4A54");
extern "C" void func_002A4070(void *arg0, s32 arg1) {
    func_002A4A54__002A4070(arg0, (arg1 != 0) ? 2 : 1);
    s32 x = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_0025FB1C__002A4070(x, 0.7853982f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D20);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A40BC);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4360);

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D30);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4394);
