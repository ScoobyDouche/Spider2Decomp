#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_006428C0);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291978);

extern "C" M2C_UNK func_003C2238(s32);
extern "C" M2C_UNK func_003C2D54(s32, s32);

extern "C" void func_00291E38(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC) != 0) {
        func_003C2238(M2C_FIELD(arg0, s32 *, 4));
        func_003C2D54(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}

/* m2c --context */
extern "C" s32 func_0025C01C__00291E78(s32) __asm__("func_0025C01C");
extern "C" void func_00419C68__00291E78(void *) __asm__("func_00419C68");
extern "C" void func_00291E78(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 var_17;
    s32 var_3;

    var_17 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 3) == 0) {
        var_3 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if ((var_3 == 0) && (M2C_FIELD(arg0, s8 *, 0x1F26) == 0) && ((M2C_FIELD(arg0, s8 *, 0x674) == 0) || (func_0025C01C__00291E78((s32) arg0) == 0))) {
            goto block_7;
        }
    } else {
block_7:
        var_17 = 1;
    }
    if (var_17 != 0) {
        func_00419C68__00291E78(arg0 + 0xF10);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 3) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F26) = 0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C7C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x1C7C) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1C7C) = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291F44);

extern "C" void func_00291978__002921D4(void *, s32, void *, s32) __asm__("func_00291978");

extern "C" void func_002921D4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;

    if (M2C_FIELD(arg1, s8 *, 0x30) != 0) {
        func_00291978__002921D4(arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CF0) * 0x10) + 0x1CC), M2C_FIELD(arg1, s32 *, 0x4C), arg0, arg2);
        temp_2 = M2C_FIELD(arg0, s32 *, 0x1CF0) + 1;
        M2C_FIELD(arg0, s32 *, 0x1CF0) = temp_2;
        if (temp_2 >= 3) {
            M2C_FIELD(arg0, s32 *, 0x1CF0) = 0;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642900);

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642910);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00292234);
