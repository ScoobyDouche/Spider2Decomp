#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003EC94C);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA24);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA6C);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECAB8);

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003ECD8C(s32 arg0) {
    func_00457DD0(arg0 + 0x90, 2);
    func_00310098(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003EC94C", D_00661A70);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECF80);

INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ED044);
