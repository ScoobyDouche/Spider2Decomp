#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3BA8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3CB8);

/* m2c --context */
extern "C" void **D_0060A528__004D3D34 __asm__("D_0060A528");

struct func_004D3D34_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32, s32); };
extern "C" void func_004D3D34() {
    void *temp_2;

    temp_2 = *D_0060A528__004D3D34;
    ((func_004D3D34_V1 *)D_0060A528__004D3D34)->f(0, 0, 1);
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B284;

extern "C" void func_004D3D70(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B284 = D_0060A530;
    }
}

extern "C" void func_004D3D98(void) {
    func_004D3D70(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3DB8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3EAC);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3F08);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3F78);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3FE8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D403C);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D40A8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4124);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4168);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D41C0);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4278);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D434C);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4424);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4514);

INCLUDE_RODATA("asm/nonmatchings/cod/004D3BA8", D_00677568);
