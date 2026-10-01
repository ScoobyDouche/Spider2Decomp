#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_002F5E9C(void *);
extern "C" s32 func_003BAB84(void *);
extern "C" M2C_UNK func_003BDA30(s32);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006289A8;
extern "C" M2C_UNK D_0064BFE8;

extern "C" void func_002F60D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BFE8;
    if (D_005E1CB8 == 0) {
        if (func_003BAB84(arg0 + 0x38) != 0) {
            func_003BDA30(M2C_FIELD(arg0, s32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        func_002F5E9C(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" void func_002F615C(void *arg0) {
    if (func_003BAB84(arg0 + 0x38) != 0) {
        func_003BDA30(M2C_FIELD(arg0, s32 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_002F5E9C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/002F60D4", func_002F61A0);
