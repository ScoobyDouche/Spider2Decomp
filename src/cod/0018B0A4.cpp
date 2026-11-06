#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018B0A4);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BD78);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BEFC);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C38C);

extern "C" M2C_UNK func_00189160__0018C938(void *, M2C_UNK) __asm__("func_00189160");

extern "C" void func_0018C938(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != arg1) {
        if (arg2 != 0) {
            func_00189160__0018C938(arg0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    }
}

extern "C" M2C_UNK func_00189160__0018C984(void *, M2C_UNK) __asm__("func_00189160");
extern "C" M2C_UNK func_0018CBDC__0018C984(void *, M2C_UNK, M2C_UNK) __asm__("func_0018CBDC");

extern "C" void func_0018C984(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2 != NULL) {
        if (((u32) (M2C_FIELD(temp_2, s32 *, 0x18) - 6) < 2U) && (M2C_FIELD(arg0, s32 *, 0xD0) == 0x2000)) {
            func_00189160__0018C984(arg0, 0);
            func_0018CBDC__0018C984(arg0, 1, 1);
        }
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C9EC);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CA60);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CBDC);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CD34);

extern "C" s32 D_005DF9EC;
extern "C" s32 D_005DFA30;

extern "C" void func_0018CEB0(void) {
    s32 temp_3;

    temp_3 = D_005DF9EC + 1;
    D_005DF9EC = temp_3;
    if (temp_3 >= D_005DFA30) {
        D_005DF9EC = 0;
    }
}

extern "C" s32 D_005DF9F4__0018CEDC __asm__("D_005DF9F4");
extern "C" void func_0018CEDC(s32 x) { s32 m = 40; if (x <= m) { if (x < 0) D_005DF9F4__0018CEDC = 0; else D_005DF9F4__0018CEDC = x; } else D_005DF9F4__0018CEDC = m; }

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CF0C);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D23C);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D680);

extern "C" void func_001917CC__0018DB4C(void *) __asm__("func_001917CC");

extern "C" void func_0018DB4C(void *arg0) {
    func_001917CC__0018DB4C(arg0);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000.0f;
}
