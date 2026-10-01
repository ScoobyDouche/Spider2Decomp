#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F886C);

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F889C(void) {
    func_004DE638(1, 0xFFFF);
}

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F88BC(void) {
    func_004DE638(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F88DC);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E0;

extern "C" void func_004F8928(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E0 = D_0060A530;
    }
}

extern "C" void func_004F8950(void) {
    func_004F8928(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8970);

extern "C" M2C_UNK func_004F8970(M2C_UNK, M2C_UNK);

extern "C" void func_004F8B38(void) {
    func_004F8970(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8B58);

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8C20);

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8CBC);

INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8D28);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795AC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795E0);
