#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E460);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E9A4);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EA70);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EB40);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EC00);

extern "C" M2C_UNK func_001F2528();
extern "C" M2C_UNK func_0021C1C8(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0021ECC0(s32 arg0) {
    func_001F2528();
    func_00457DD0(arg0 + 0x1AC, 2);
    func_0021C1C8(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0021ED38(s32);
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void func_0021ECF8(s32 arg0) {
    s32 temp_4;

    func_001F2544();
    temp_4 = arg0 + 0x1AC;
    if (temp_4 != 0) {
        func_00457A7C(temp_4);
    }
    func_0021ED38(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398D0);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021ED38);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF10);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF58);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EFBC);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021F00C);
