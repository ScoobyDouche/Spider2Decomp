#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051E5A4);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051ECD0);

extern "C" s32 D_006110CC;

extern "C" s32 func_0051EDD4(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x44) + 1) < D_006110CC;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EDEC);

/* m2c --context */
extern "C" void **D_00612190__0051EF38 __asm__("D_00612190");

struct func_0051EF38_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EF38(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00612190__0051EF38;
    ((func_0051EF38_V1 *)D_00612190__0051EF38)->f(arg0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EF74);

/* m2c --context */
extern "C" void **D_00612190__0051EFC0 __asm__("D_00612190");

struct func_0051EFC0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EFC0() {
    void *temp_3;

    if (D_00612190__0051EFC0 != NULL) {
        temp_3 = *D_00612190__0051EFC0;
        ((func_0051EFC0_V1 *)D_00612190__0051EFC0)->f(0, 0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F000);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F128);

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F2A4);

extern "C" s16 func_0051F2E8(void) {
    return (s16) M2C_ASM_OUT(u32, __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop\n\tcfc2.ni %0, $vi15" : "=r"(_o) :  : "memory"));
}

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

extern "C" void func_0051F308(void) {
    func_0051F2E8__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F324);

extern "C" void func_0051F660(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F668);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB14);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB28);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB80);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067ABD8);
