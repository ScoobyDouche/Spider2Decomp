#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_00419F60);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A1A8);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A614);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A73C);

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_0041A8A4(s32 arg0) {
    func_00457E14(arg0 + 0x18);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_0066722C);

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_006673F0);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A8C0);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041B0B8);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041B284);

extern "C" M2C_UNK func_004F8D28__0041B2E4(void *) __asm__("func_004F8D28");

struct func_0041B2E4_V1B { char pad[24]; };
struct func_0041B2E4_V1 : func_0041B2E4_V1B { virtual void v0(); virtual void f(); };
extern "C" void func_0041B2E4(void **arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x18);
        ((func_0041B2E4_V1 *)temp_5)->f();
        func_004F8D28__0041B2E4(*arg0);
    }
}
