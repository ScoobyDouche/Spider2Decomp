#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331164);

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 0.87 */
/* m2c --context */
extern "C" void func_001395AC__00331340(void *, s32) __asm__("func_001395AC");
extern "C" void func_003FE2F8__00331340(void *, void *, s32, s32, f32, f32) __asm__("func_003FE2F8");
extern "C" s32 func_0040FCB8__00331340(void *) __asm__("func_0040FCB8");
extern "C" void func_00329A74__00331340(void *) __asm__("func_00329A74");
extern "C" void func_003FE2B0__00331340(void *, s32) __asm__("func_003FE2B0");

extern "C" void func_00331340(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_3;
    M2C_UNK *temp_3_4;
    M2C_UNK *temp_4;
    s32 var_19;
    void *temp_3;
    void *temp_4_2;

    if ((M2C_FIELD(arg0, s8 *, 0x2B) != 0) && (temp_3 = arg0 + 8, var_19 = 1, temp_4 = *M2C_FIELD(temp_3, M2C_UNK **, 4), sp0 = temp_4, temp_2 = M2C_FIELD(temp_3, M2C_UNK **, 4), sp10 = temp_2, (temp_4 != temp_2))) {
loop_2:
        if (M2C_FIELD(sp0, s32 *, 0x20) != arg1) {
            temp_3_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
            var_19 = 0;
            temp_2_2 = M2C_FIELD(temp_3, M2C_UNK **, 4);
            sp0 = temp_3_2;
            sp10 = temp_2_2;
            if (temp_3_2 == temp_2_2) {

            } else {
                goto loop_2;
            }
        } else {
            sp20 = sp0;
            temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16;
            M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00331340(sp0, 0x24);
            }
            sp0 = temp_16;
            temp_3_3 = M2C_FIELD(temp_3, M2C_UNK **, 4);
            sp10 = temp_16;
            if ((s32) (*temp_3_3) == (s32) (temp_3_3)) {
                M2C_FIELD(arg0, s8 *, 0x2B) = 0;
                temp_4_2 = M2C_FIELD(arg0, void **, 0x20);
                if (temp_4_2 != NULL) {
                    func_003FE2B0__00331340(temp_4_2, arg2);
                }
                func_00329A74__00331340(arg0);
            } else if (var_19 != 0) {
                temp_3_4 = sp0 + 8;
                func_003FE2F8__00331340(M2C_FIELD(arg0, void **, 0x20), func_0040FCB8__00331340(arg0 + 0x10), M2C_FIELD(temp_3_4, s32 *, 0x14), M2C_FIELD(temp_3_4, s32 *, 0x10), M2C_FIELD(temp_3_4, f32 *, 4), M2C_FIELD(sp0, f32 *, 8));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331340);
#endif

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
