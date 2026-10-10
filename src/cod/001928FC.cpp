#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001928FC);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00192AC4(void) {
    func_001ECDF4();
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00192AE0);

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001932A4);

extern "C" f32 func_001F071C__001933B4(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__001933B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_001933B4(void *arg0, s32 arg1) {
    if (func_0040FD8C__001933B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    if (arg1 != 6) {
        return func_001F071C__001933B4(arg0, arg1);
    }
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00193420);

extern "C" void func_00193580(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_00193594(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_0019359C(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_001935B8(void) {
    func_001F2504();
}

extern "C" M2C_UNK func_001F2528();

extern "C" void func_001935D4(void) {
    func_001F2528();
}

extern "C" M2C_UNK func_001F2544__001935F0(void *) __asm__("func_001F2544");
extern "C" void func_001935F0(void *arg0)
{
  func_001F2544__001935F0(arg0);
  *((s32 *) (((s8 *) arg0) + 0x16C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x170)) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_0019361C);

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00193758);
