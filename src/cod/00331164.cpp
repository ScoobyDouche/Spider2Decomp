#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331164);

INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331340);

extern "C" M2C_UNK func_0030FFD8__00331470(void *) __asm__("func_0030FFD8");
extern "C" M2C_UNK D_0064E4F8__00331470 __asm__("D_0064E4F8");

extern "C" M2C_UNK **func_00331470(M2C_UNK **arg0) {
    func_0030FFD8__00331470(arg0);
    *arg0 = &D_0064E4F8__00331470;
    return arg0;
}

extern "C" M2C_UNK func_00310028__003314A4(void *) __asm__("func_00310028");
extern "C" M2C_UNK D_0064E4F8__003314A4 __asm__("D_0064E4F8");

extern "C" void func_003314A4(M2C_UNK **arg0) {
    *arg0 = &D_0064E4F8__003314A4;
    func_00310028__003314A4(arg0);
}

extern "C" M2C_UNK func_00328DC0__003314CC(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");

extern "C" void func_003314CC(void *arg0) {
    func_00328DC0__003314CC(arg0, 5, 0);
}

extern "C" M2C_UNK func_00311230();

extern "C" void func_003314EC(void) {
    func_00311230();
}

extern "C" M2C_UNK func_00310098();

extern "C" void func_00331508(void) {
    func_00310098();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_0030AD58__00331524(void *) __asm__("func_0030AD58");
extern "C" s32 func_00331524(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    s32 var_19;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_19 = 0;
    temp_2_2 = temp_2 + 0x30;
    spv0.x = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
    spv0.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
    var_2 = 0;
    if (!(fabsf((M2C_FIELD(temp_2_3, f32 *, 0) * spv0.x) + (M2C_FIELD(temp_2_3, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_3, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x90))) {
        return var_2;
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_5 = temp_2_4 + 0x20;
    if (fabsf((M2C_FIELD(temp_2_4, f32 *, 0x20) * spv0.x) + (M2C_FIELD(temp_2_5, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_5, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x94)) {
        var_19 = 1;
    }
    var_2 = var_19;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331524);
#endif

extern "C" void func_00331668(void)
{
  func_003314EC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0030AD58__00331684(void *) __asm__("func_0030AD58");
extern "C" s32 func_00331684(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    s32 var_19;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331684(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_19 = 0;
    temp_2_2 = temp_2 + 0x30;
    spv0.x = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
    spv0.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331684(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
    var_2 = 0;
    if (fabsf((M2C_FIELD(temp_2_3, f32 *, 0) * spv0.x) + (M2C_FIELD(temp_2_3, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_3, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x90)) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__00331684(arg0);
        }
        temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x20;
        var_2 = 0;
        if (fabsf((M2C_FIELD(temp_2_4, f32 *, 0x20) * spv0.x) + (M2C_FIELD(temp_2_5, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_5, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x94)) {
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__00331684(arg0);
            }
            temp_2_6 = M2C_FIELD(arg0, void **, 0x30);
            temp_2_7 = temp_2_6 + 0x10;
            if (fabsf((M2C_FIELD(temp_2_6, f32 *, 0x10) * spv0.x) + (M2C_FIELD(temp_2_7, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_7, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x98)) {
                var_19 = 1;
            }
            var_2 = var_19;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331684);
#endif

extern "C" void func_00331668(void);

extern "C" void func_00331824(void) {
    func_00331668();
}

extern "C" void func_00331840(void) {
    func_003314EC();
}

extern "C" void func_0033185C(void)
{
  func_003314EC();
}

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK func_00449180(s32, s32, void *);

extern "C" s32 func_00331878(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    func_00449180(arg0, M2C_FIELD(arg1, s32 *, 0x30), arg1 + 0x90);
    return arg0;
}

extern "C" s32 func_003318D0(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    func_00449180(arg0, M2C_FIELD(arg1, s32 *, 0x30), arg1 + 0x9C);
    return arg0;
}

extern "C" void func_0033185C(void);

extern "C" void func_00331928(void) {
    func_0033185C();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00331164", D_00649C64);
