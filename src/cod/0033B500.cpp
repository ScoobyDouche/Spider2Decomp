#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B500);

extern "C" M2C_UNK func_0033B43C();

extern "C" void func_0033B5DC(void) {
    func_0033B43C();
}

extern "C" s32 func_0033B5F8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xDB) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B604);

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BA8C);

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BAB8);

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BB38);

extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_0033A8AC();
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0033BB7C(s32 arg0) {
    func_0033A8AC();
    func_00457DD0(arg0 + 0xE4, 2);
    func_003138CC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BBB4);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A088);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A098);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0C8);
