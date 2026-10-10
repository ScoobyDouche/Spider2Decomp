#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A269C);

INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A2894);

extern "C" s32 func_001EAB38();

extern "C" s32 func_001A2BD4(void *arg0, s32 arg1) {
    s32 var_3;

    if (arg1 < 5) {
        if (arg1 >= 0) {
            var_3 = 0;
            if (M2C_FIELD(arg0, s8 *, 0x1E8) == 0) {
                var_3 = func_001EAB38() != 0;
            }
            return var_3;
        }
        goto block_5;
    }
block_5:
    return func_001EAB38();
}

extern "C" s32 func_001A2C20(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x184) > 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

extern "C" void func_001A2C44(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C1F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C208);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C220);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C238);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C250);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C260);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C278);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C290);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C308);

INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A2C4C);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C328);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C340);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C360);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C380);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3F8);
