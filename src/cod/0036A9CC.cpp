#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036A9CC);

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AB28);

/* m2c --context */
struct func_0036AC6C_V1B { char pad[60]; };
struct func_0036AC6C_V1 : func_0036AC6C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0036AC6C(void *arg0) {
    void *temp_2;
    void *temp_6;

    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_0036AC6C_V1 *)temp_6)->f(3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036ACA4);

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AD7C);

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036AE30(void *arg0, s32 arg1) {
    void *temp_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 0x27) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2, void (**)(void *, s32), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0), arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE30);
#endif

extern "C" M2C_UNK func_00351680();

extern "C" void func_0036AE70(void *arg0) {
    func_00351680();
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE98);
