#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9CCC);

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9F88);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A89F0__003AA0FC(s32, f32) __asm__("func_003A89F0");
extern "C" void func_0041B284__003AA0FC(void *) __asm__("func_0041B284");
extern "C" void func_003AA0FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp20;
    void *temp_16;
    void *temp_2;
    void *temp_6;
    void *var_3;
    void *var_4;

    temp_6 = arg0 + 0x14;
    sp20 = arg1;
    var_4 = M2C_FIELD(temp_6, void **, 4);
    var_3 = M2C_FIELD(var_4, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_4 = var_3;
                var_3 = M2C_FIELD(var_4, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_6, void **, 4);
    if ((var_4 == temp_2) || ((u32) sp20 < (u32) M2C_FIELD(var_4, u32 *, 0x10))) {
        var_4 = temp_2;
    }
    if ((s32) (var_4) != (s32) (M2C_FIELD(arg0, s32 *, 0x18))) {
        temp_16 = M2C_FIELD(var_4, void **, 0x14);
        if (arg3 != 0) {
            func_0041B284__003AA0FC(temp_16);
        }
        M2C_FIELD(temp_16, s32 *, 0x2C) = 1;
        if (arg3 != 0) {
            func_003A89F0__003AA0FC((s32) arg0, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA0FC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA1C4);

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.97 */
/* m2c --context */
extern "C" f32 func_003AA2A4(s32 arg0, s32 arg1) {
    void *sp0;
    s32 sp10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_3;
    void *var_6;

    temp_4 = arg0 + 0x14;
    sp10 = arg1;
    var_6 = M2C_FIELD(temp_4, void **, 4);
    var_3 = M2C_FIELD(var_6, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_6 = var_3;
                var_3 = M2C_FIELD(var_6, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if ((var_6 == temp_2) || ((u32) sp10 < (u32) M2C_FIELD(var_6, u32 *, 0x10))) {
        var_6 = temp_2;
    }
    sp0 = var_6;
    temp_3 = *M2C_FIELD(var_6, void ***, 0x14);
    return M2C_FIELD(M2C_FIELD(temp_3, void **, 0), f32 *, 0x3C) - M2C_FIELD(temp_3, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA2A4);
#endif

extern "C" void *D_00608D28;

extern "C" s32 func_003AA328(void) {
    return M2C_FIELD(D_00608D28, s8 *, 0x2C) != 0;
}

struct O_003AA33C { char pad[0x38]; f32 *p; };
extern "C" s32 func_003AA328__003AA33C(O_003AA33C *) __asm__("func_003AA328");
extern "C" s32 func_003AA33C(O_003AA33C *o) {
    s32 r = 0;
    if (func_003AA328__003AA33C(o) || *o->p != 0.0f) r = 1;
    return r;
}

extern "C" s32 func_003AA398(void *arg0) {
    s32 var_3;

    var_3 = 1;
    if (*M2C_FIELD(arg0, f32 **, 0x3C) == 0.0f) {
        var_3 = 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA3C0);

struct Unk003AA4C0_0;
struct Unk003AA4C0_0 {
    char pad0[0x22C];
    int f22C;
};

extern "C" int func_003AA4C0(Unk003AA4C0_0* a4) {
    return a4->f22C;
}
