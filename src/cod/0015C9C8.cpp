#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015C9C8);

INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015CF18);

INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D494);

extern "C" M2C_UNK func_00136540__0015D614(void *, s32) __asm__("func_00136540");
extern "C" M2C_UNK D_0062E170__0015D614 __asm__("D_0062E170");

extern "C" void func_0015D614(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E170__0015D614;
    func_00136540__0015D614(arg0, arg1);
}

extern "C" M2C_UNK func_001366AC();
extern "C" M2C_UNK func_0015D6B8(s32);

extern "C" void func_0015D63C(s32 arg0) {
    func_001366AC();
    func_0015D6B8(arg0);
}

extern "C" void func_0015D668(void) {
}

/* m2c --context */
extern "C" M2C_UNK func_004141F0__0015D670(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" f32 func_0015D670(void *arg0) {
    s32 sp[1];
    f32 sp4;
    f32 var_f0;

    func_004141F0__0015D670(sp, &sp4, M2C_FIELD(arg0, f32 *, 0x34));
    var_f0 = 0.0f;
    if (!(sp4 != 0.0f)) {
        return var_f0;
    }
    var_f0 = (*(f32 *)((u8 *)sp + 0x0)) / sp4;
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D6B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A310);

INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D940);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A338);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A348);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A360);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A370);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A390);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A400);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A404);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A408);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A410);
