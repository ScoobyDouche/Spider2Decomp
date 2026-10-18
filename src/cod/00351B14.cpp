#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351B14);

extern "C" void func_00351C38(void *arg0, s32 arg1) {
    *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(arg0, s32 *, 0xC)) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351C5C);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351CE0);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351D9C);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351E04);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351EF4);

/* m2c --context */
struct func_00351F50_V1B { char pad[92]; };
struct func_00351F50_V1 : func_00351F50_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
extern "C" void func_00351F50(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F50_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_00351F90_V1B { char pad[92]; };
struct func_00351F90_V1 : func_00351F90_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(); };
extern "C" void func_00351F90(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F90_V1 *)temp_5)->f();
    }
}
