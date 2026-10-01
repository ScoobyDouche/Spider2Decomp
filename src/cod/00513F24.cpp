#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00513F24", func_00513F24);

extern "C" M2C_UNK func_0058C688(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK D_00611D78;

extern "C" void func_005140CC(s32 arg0) {
    func_0058C688(&D_00611D78, arg0, 0x100);
    M2C_FIELD(&D_00611D78, s8 *, 0xFF) = 0;
}

extern "C" f32 D_00611D60;

extern "C" void func_00514104(f32 fparg0) {
    D_00611D60 = fparg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00513F24", D_0067A3E8);
