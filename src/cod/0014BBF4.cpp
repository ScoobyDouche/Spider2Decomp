#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014BBF4", func_0014BBF4);

extern "C" M2C_UNK func_001596C4();

extern "C" s32 func_0014BCA8(void) {
    func_001596C4();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0014BBF4", func_0014BCC8);

extern "C" M2C_UNK func_00159E28();

extern "C" void func_0014BD54(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

extern "C" void func_0014BD7C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    void *temp_2;

    temp_2 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x68) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x68) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    M2C_FIELD(arg0, s8 *, 0x69) = 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0014BBF4", D_00629AC8);
