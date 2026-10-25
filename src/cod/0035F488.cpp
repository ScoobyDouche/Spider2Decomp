#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_00350C94__0035F488(void *) __asm__("func_00350C94");
extern "C" s32 func_00352E78__0035F488(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035F858__0035F488(void *, s32) __asm__("func_0035F858");
extern "C" void func_0035FAEC__0035F488(void *) __asm__("func_0035FAEC");
extern "C" M2C_UNK D_00652A30__0035F488 __asm__("D_00652A30");

extern "C" void func_0035F488(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_16;

    if ((M2C_FIELD(arg0, s8 *, 0x396C) != 0) && (temp_5 = M2C_FIELD(arg0, s32 *, 0x3968), ((temp_5 < (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3964) << 2)), s32 *, 0x38A0) - 8)) != 0)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 7)) {
        func_0035F858__0035F488(arg0, temp_5 + 1);
        func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
    } else {
        temp_16 = M2C_FIELD(arg0, void **, 0xC);
        func_00350C94__0035F488(arg0);
        if (temp_16 != M2C_FIELD(arg0, void **, 0xC)) {
            func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
        }
    }
    func_0035FAEC__0035F488(arg0);
}

/* m2c --context */
extern "C" void *D_005E20C4__0035F550 __asm__("D_005E20C4");

struct func_0035F550_V1B { char pad[60]; };
struct func_0035F550_V1 : func_0035F550_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035F550() {
    void *temp_2;

    temp_2 = M2C_FIELD(D_005E20C4__0035F550, void **, 0x3C);
    ((func_0035F550_V1 *)D_005E20C4__0035F550)->f(1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F584);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F6E8);

extern "C" void func_0035F7B4(s32 *arg0) { s32 i; for (i = 4; i >= 0; i--) arg0[i + 0xE28] = 0; }

extern "C" s32 func_0035F7E0(s32 arg0, s32 arg1) {
    arg1 *= 0x18;
    arg0 += arg1;
    return M2C_FIELD(arg0, s32 *, 0x60);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F7F4);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F858);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FAEC);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FBA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0035F488", D_00653A10);
