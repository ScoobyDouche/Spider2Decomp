#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132BD8);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132DC8);

extern "C" M2C_UNK func_00132DC8();
extern "C" s32 D_005E113C;

extern "C" void func_00132F4C(void) {
    s32 temp_17;

    temp_17 = D_005E113C;
    D_005E113C = 1;
    func_00132DC8();
    D_005E113C = temp_17;
}

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132F88);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001335AC);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00133E0C);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013460C);

extern "C" s32 func_0013460C__00134704(void *, s32) __asm__("func_0013460C");

extern "C" s32 func_00134704(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013460C__00134704(arg0, arg1 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013472C);

extern "C" s32 func_0013472C__00134824(void *, s32) __asm__("func_0013472C");

extern "C" s32 func_00134824(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013472C__00134824(arg0, arg1 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00132BCC__0013484C(void *) __asm__("func_00132BCC");
extern "C" void func_001348A8__0013484C(void *, s32, void *) __asm__("func_001348A8");
extern "C" s32 func_00324558__0013484C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_0013484C(s32 arg0, s32 arg1, s32 arg2) {
    func_001348A8__0013484C((void *) arg0, func_00324558__0013484C(func_00132BCC__0013484C((void *) arg0), arg1, 1), (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013484C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_0062740C);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001348A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_00627418);
