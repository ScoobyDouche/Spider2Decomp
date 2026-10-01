#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003578B8", func_003578B8);

extern "C" s32 func_0038D450(s32, s32);
extern "C" M2C_UNK func_0058C908(s32, s32, s32);
extern "C" void *D_00608314;

extern "C" void func_00357928(s32 arg0, s32 arg1, s32 arg2) {
    func_0058C908(arg1, func_0038D450(M2C_FIELD(D_00608314, s32 *, 0x100), arg0), arg2);
}
