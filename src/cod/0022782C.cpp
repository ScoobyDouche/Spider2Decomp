#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_0022782C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0044B078__002279A0(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_0063D678__002279A0 __asm__("D_0063D678");

extern "C" void *func_002279A0(void *arg0) {
    func_0044B078__002279A0(arg0);
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 2.25f;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D678__002279A0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_002279A0);
#endif

extern "C" M2C_UNK func_003C7EF0__00227A04(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00227A04 __asm__("D_0066AAE0");

extern "C" void func_00227A04(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00227A04;
    if (temp_5 != 0) {
        func_003C7EF0__00227A04(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00227A34(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00227A50(void) {
    func_0044B090();
}

struct Unk00227A6C_0;
struct Unk00227A6C_1;
struct Unk00227A6C_0 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};
struct Unk00227A6C_1 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};

extern "C" void func_00227A6C(Unk00227A6C_1* a4, Unk00227A6C_0* a5) {
    a4->f8 = a5->f8;
    a4->fC = a5->fC;
    a4->f10 = a5->f10;
}

extern "C" void func_00227A88(void) {
}
