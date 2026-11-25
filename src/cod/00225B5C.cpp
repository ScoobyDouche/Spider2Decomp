#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00105170__00225B5C(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_00166590__00225B5C(s32, s32, s32) __asm__("func_00166590");
extern "C" void func_001665BC__00225B5C(s32, s32, s32) __asm__("func_001665BC");
extern "C" void * func_0016D42C__00225B5C(void *, s32) __asm__("func_0016D42C");
extern "C" void func_003B2514__00225B5C(void *, s32) __asm__("func_003B2514");
extern "C" M2C_UNK func_0016D62C__00225B5C(void *, void *, f32, f32) __asm__("func_0016D62C");
extern "C" void *func_003C7EA0__00225B5C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00638B70__00225B5C __asm__("D_00638B70");
extern "C" M2C_UNK D_00639F10__00225B5C __asm__("D_00639F10");
extern "C" M2C_UNK D_00639F18__00225B5C __asm__("D_00639F18");
extern "C" M2C_UNK D_00639F20__00225B5C __asm__("D_00639F20");
extern "C" M2C_UNK D_00639F30__00225B5C __asm__("D_00639F30");
extern "C" M2C_UNK D_00682980__00225B5C __asm__("D_00682980");

extern "C" void func_00225B5C(void *arg0, void *arg1) {
    s64 sp[4];
    s32 temp_5;
    s32 var_16;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00225B5C(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), (s32) arg1, 3.0f);
    temp_2 = func_0016D42C__00225B5C(func_003C7EA0__00225B5C(0x188), (s32) arg0);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
    func_0016D62C__00225B5C(temp_2, arg1, 0.25f, 3.0f);
    func_003B2514__00225B5C(sp, (s32) &D_00638B70__00225B5C);
    func_001665BC__00225B5C((s32) temp_2, 1, (s32) sp);
    func_003B2514__00225B5C(sp, (s32) &D_00639F10__00225B5C);
    func_001665BC__00225B5C((s32) temp_2, 3, (s32) sp);
    temp_3_2 = temp_2 + 0x130;
    M2C_FIELD(temp_2, f32 *, 0x130) = (f32) M2C_FIELD(&D_00682980__00225B5C, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_00682980__00225B5C, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_00682980__00225B5C, f32 *, 8);
    temp_18 = M2C_FIELD(arg1, void **, 0x14);
    var_16 = 0;
    if (M2C_FIELD(temp_18, s8 *, 0xC) != 0) {
        do {
            func_003B2514__00225B5C(sp, (s32) &D_00639F18__00225B5C);
            temp_5 = var_16;
            var_16 += 1;
            func_00166590__00225B5C((s32) temp_2, temp_5, (s32) sp);
        } while (var_16 < 4);
        if (M2C_FIELD(temp_18, s8 *, 0xD) != 0) {
            func_003B2514__00225B5C(sp, (s32) &D_00639F20__00225B5C);
            func_00166590__00225B5C((s32) temp_2, 2, (s32) sp);
        }
    } else if (M2C_FIELD(temp_18, s8 *, 0xD) != 0) {
        func_003B2514__00225B5C(sp, (s32) &D_00639F30__00225B5C);
        func_00166590__00225B5C((s32) temp_2, 2, (s32) sp);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xD0) = M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x38), temp_2);
    M2C_FIELD(arg0, s32 *, 0xC0) = 6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00225B5C", func_00225B5C);
#endif
