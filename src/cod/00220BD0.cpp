#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00220BD0);

extern "C" void func_0022120C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221220);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221520);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_0022176C);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_002217FC);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_0022188C);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_0022191C);

extern "C" M2C_UNK func_001C8BA0(s32);
extern "C" M2C_UNK func_00220BC8();

extern "C" void func_002219AC(s32 arg0) {
    func_00220BC8();
    func_001C8BA0(arg0);
}

extern "C" M2C_UNK func_001C8BCC();
extern "C" M2C_UNK func_002204DC(s32);

extern "C" void func_002219D8(s32 arg0) {
    func_001C8BCC();
    func_002204DC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221A04);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221B2C);

extern "C" M2C_UNK func_0021C164(void *, s32);
extern "C" M2C_UNK func_00221CBC();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DCB0;

extern "C" void func_00221C64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DCB0;
    if (D_005E1CB8 == 0) {
        func_00221CBC();
    }
    func_0021C164(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221CBC);
