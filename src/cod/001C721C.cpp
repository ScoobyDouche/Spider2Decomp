#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C721C);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7BC8);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7D78);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7DD4);

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_001C7EC0(s32);

extern "C" void func_001C7E44(s32 arg0) {
    func_001C0A84();
    func_001C7EC0(arg0);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_001C7FD4(void *);

extern "C" void func_001C7E70(void *arg0) {
    void *temp_3;

    func_001C0AB0();
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    func_001C7FD4(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8), M2C_FIELD(arg0, void **, 0x34));
}

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7EC0);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7F40);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7F9C);

extern "C" int func_001C7FCC(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7FD4);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C808C);

extern "C" void func_001C81F4(void) {
}

extern "C" M2C_UNK func_001C7EC0__001C81FC() __asm__("func_001C7EC0");
extern "C" void func_001C81FC(void)
{
  func_001C7EC0__001C81FC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C8218);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C82C0);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C8338);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C83D4);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C859C);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C869C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C721C", D_006318B0);
