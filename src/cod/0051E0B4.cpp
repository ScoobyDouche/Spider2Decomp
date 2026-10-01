#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E0B4);

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E204);

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E240);

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E268);

extern "C" M2C_UNK func_0051E0B4(M2C_UNK, M2C_UNK);

extern "C" void func_0051E280(void) {
    func_0051E0B4(1, 0xFFFF);
}

extern "C" int func_0051E2A0(void) {
    return 0;
}

extern "C" int func_0051E2A8(void) {
    return 1;
}

extern "C" int func_0051E2B0(void) {
    return 0;
}

extern "C" int func_0051E2B8(void) {
    return 1;
}

extern "C" s32 D_00612190__0051E2C0 __asm__("D_00612190");
extern "C" void func_0051E2C0(s32 arg0)
{
  D_00612190__0051E2C0 = arg0;
}

struct Unk0051E2CC_0;
struct Unk0051E2CC_0 {
    int f0;
};
extern "C" Unk0051E2CC_0 D_00612190;

extern "C" int func_0051E2CC(void) {
    return (&D_00612190)->f0;
}

extern "C" s32 D_00612194__0051E2D8 __asm__("D_00612194");
extern "C" void func_0051E2D8(s32 arg0)
{
  D_00612194__0051E2D8 = arg0;
}

struct Unk0051E2E4_0;
struct Unk0051E2E4_0 {
    int f0;
};
extern "C" Unk0051E2E4_0 D_00612194;

extern "C" int func_0051E2E4(void) {
    return (&D_00612194)->f0;
}

extern "C" s32 D_00612198__0051E2F0 __asm__("D_00612198");
extern "C" void func_0051E2F0(s32 arg0)
{
  D_00612198__0051E2F0 = arg0;
}

struct Unk0051E2FC_0;
struct Unk0051E2FC_0 {
    int f0;
};
extern "C" Unk0051E2FC_0 D_00612198;

extern "C" int func_0051E2FC(void) {
    return (&D_00612198)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E308);

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E42C);

extern "C" s32 func_0051E460(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x38);
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E474);

extern "C" s32 func_0051E4B0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x38);
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E4C4);

INCLUDE_ASM("asm/nonmatchings/cod/0051E0B4", func_0051E540);
