#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002341A8);

extern "C" void func_002345E0(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_00234618);

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002347D0);

/* m2c --context */
extern "C" s32 * func_00139810__00234A24(s32) __asm__("func_00139810");
extern "C" s32 * func_00233200__00234A24(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F848__00234A24 __asm__("D_0063F848");

extern "C" s32 *func_00234A24(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0x1C;
    func_00233200__00234A24(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F848__00234A24;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__00234A24(0x30);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_001395AC__00234A98(void *, s32) __asm__("func_001395AC");
extern "C" void func_0023324C__00234A98(void *, s32) __asm__("func_0023324C");
extern "C" void func_0025197C__00234A98(void *) __asm__("func_0025197C");
extern "C" M2C_UNK D_0063F848__00234A98 __asm__("D_0063F848");

extern "C" void func_00234A98(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x1C;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F848__00234A98;
    func_0025197C__00234A98(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__00234A98(temp_4, 0x30);
    }
    func_0023324C__00234A98(arg0, arg1);
}

struct Unk00234B04_0;
struct Unk00234B04_0 {
    char pad0[0x24];
    float f24;
    float f28;
    float f2C;
    float f30;
    float f34;
    float f38;
    int f3C;
    int f40;
};

extern "C" void func_00234B04(Unk00234B04_0* a4, int a5, int a6, float f12, float f13, float f14, float f15, float f16, float f17) {
    a4->f24 = f12;
    a4->f28 = f13;
    a4->f2C = f14;
    a4->f30 = f15;
    a4->f34 = f16;
    a4->f38 = f17;
    a4->f3C = a5;
    a4->f40 = a6;
}
