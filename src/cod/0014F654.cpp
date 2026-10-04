#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F654);

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F798);

extern "C" void *func_0014BAA0__0014F978(s32) __asm__("func_0014BAA0");
extern "C" M2C_UNK func_0014C4E8__0014F978(void *) __asm__("func_0014C4E8");
extern "C" M2C_UNK func_0014F9E4__0014F978(s32, void *) __asm__("func_0014F9E4");

extern "C" void func_0014F978(s32 arg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_3;

    func_0014C4E8__0014F978(arg0);
    temp_2 = func_0014BAA0__0014F978(arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xE4);
    temp_6(sp, temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0));
    func_0014F9E4__0014F978(arg0, sp);
}

extern "C" M2C_UNK func_0014D29C();

extern "C" void func_0014F9C8(void) {
    func_0014D29C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F9E4);

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014FBE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014F654", D_00629C88);
