#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235D50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00231530__00235E80(void *) __asm__("func_00231530");
extern "C" s32 func_00231870__00235E80(void *, void *) __asm__("func_00231870");
extern "C" s32 func_00235A10__00235E80(void *, f32, s32) __asm__("func_00235A10");
extern "C" s32 func_00235E80(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, void **, 0x1C) == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2C) >= 0.0f) {
        func_00231870__00235E80(&spv10.x, M2C_FIELD(arg0, void **, 0x10));
        temp_2 = func_00231530__00235E80(M2C_FIELD(arg0, void **, 0x10));
        temp_f0 = spv10.x - M2C_FIELD(temp_2, f32 *, 0);
        temp_f1 = spv10.y - M2C_FIELD(temp_2, f32 *, 4);
        temp_f2 = spv10.z - M2C_FIELD(temp_2, f32 *, 8);
        temp_3 = M2C_FIELD(arg0, void **, 0x1C);
        spv0.x = temp_f0;
        spv0.y = temp_f1;
        spv0.z = temp_f2;
        M2C_FIELD(temp_3, f32 *, 0xC) = (f32) ((sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) * (M2C_FIELD(arg0, f32 *, 0x2C) + 1.0f)) / (f32) (M2C_FIELD(temp_3, s32 *, 4) - 1));
    }
    return func_00235A10__00235E80(arg0, fparg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235E80);
#endif

/* m2c --context */
extern "C" void * func_00235CF4__00235F88(void *, s32) __asm__("func_00235CF4");
extern "C" M2C_UNK D_0063F718__00235F88 __asm__("D_0063F718");

extern "C" void *func_00235F88(void *arg0, s32 arg1) {
    func_00235CF4__00235F88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235F88;
    return arg0;
}

extern "C" M2C_UNK func_00235D28__00235FC0(void *) __asm__("func_00235D28");
extern "C" M2C_UNK D_0063F718__00235FC0 __asm__("D_0063F718");

extern "C" void func_00235FC0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235FC0;
    func_00235D28__00235FC0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235FE8);

struct Unk00236030_0;
struct Unk00236030_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00236030(Unk00236030_0* a4, float f12) {
    a4->f30 = f12;
}

struct Unk00236038_0;
struct Unk00236038_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_00236038(Unk00236038_0* a4) {
    return a4->f30;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00231530__00236040(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00236040(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_00231870__00236040(void *, void *) __asm__("func_00231870");
extern "C" s32 func_00235A10__00236040(void *, f32, s32) __asm__("func_00235A10");
extern "C" void func_00235B7C__00236040(void *, f32) __asm__("func_00235B7C");
extern "C" void func_0030AD58__00236040(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00236040(void *) __asm__("func_0040FCB8");
extern "C" void func_00236040(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f20;
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_0040FCB8__00236040(arg0 + 0x34);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00236040((void *) temp_2);
        }
        func_002315E8__00236040(M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(temp_2, s32 *, 0x30) + 0x30);
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0x30);
    func_00231870__00236040(&spv10.x, M2C_FIELD(arg0, void **, 0x10));
    temp_2_2 = func_00231530__00236040(M2C_FIELD(arg0, void **, 0x10));
    temp_f2 = spv10.x - M2C_FIELD(temp_2_2, f32 *, 0);
    temp_f0 = spv10.y - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f1 = spv10.z - M2C_FIELD(temp_2_2, f32 *, 8);
    spv0.x = temp_f2;
    spv0.y = temp_f0;
    spv0.z = temp_f1;
    temp_f2_2 = sqrtf((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1));
    if (var_f20 < temp_f2_2) {
        var_f20 = temp_f2_2;
    }
    func_00235B7C__00236040(arg0, var_f20);
    func_00235A10__00236040(arg0, fparg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00236040);
#endif
