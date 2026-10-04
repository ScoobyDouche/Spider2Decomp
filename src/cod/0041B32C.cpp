#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041B32C);

extern "C" M2C_UNK func_0041C0B0(void *);
extern "C" M2C_UNK func_0041C3B8(void *);
extern "C" M2C_UNK D_00668158;

extern "C" void *func_0041BF48(void *arg0, s32, s32 arg2, s8 *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_00668158;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if ((arg3 != NULL) && (*arg3 != 0)) {
        M2C_FIELD(arg0, s8 **, 8) = arg3;
    } else {
        M2C_FIELD(arg0, s8 **, 8) = NULL;
    }
    func_0041C0B0(arg0);
    if (arg4 == 0) {
        func_0041C3B8(arg0);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041BFD0);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C0B0);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C11C);

extern "C" void func_0041C194(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C19C);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1B0);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1EC);

extern "C" M2C_UNK func_003C7EF0__0041C22C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00668178__0041C22C __asm__("D_00668178");

extern "C" void func_0041C22C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00668178__0041C22C;
    if (temp_5 != 0) {
        func_003C7EF0__0041C22C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C25C);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C2B8);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C3B8);

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C534);
