#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.97 */
extern "C" void *func_00447DC4__00462A60(void *, s32) __asm__("func_00447DC4");
extern "C" void *D_00608D28__00462A60 __asm__("D_00608D28");
extern "C" f32 D_0066B4C0__00462A60 __asm__("D_0066B4C0");
extern "C" s32 D_006991D0__00462A60 __asm__("D_006991D0");

extern "C" s32 func_00462A60(s32, s32 arg1) {
    f32 temp_f20;
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_18;
    s32 cur;     /* the first virtual call gets the index left in its second argument register */

    temp_20 = M2C_FIELD(D_00608D28__00462A60, s32 *, 0x60);
    D_006991D0__00462A60 = temp_20;
loop_1:
    cur = D_006991D0__00462A60;
    if (D_006991D0__00462A60 != 9) {
        if (D_006991D0__00462A60 >= 0xA) {
            if (D_006991D0__00462A60 == 0xA) {
                var_18 = M2C_FIELD(D_00608D28__00462A60, void **, 0x5C);
            } else {
                goto block_10;
            }
        } else if (D_006991D0__00462A60 > 0) {
            var_18 = M2C_FIELD((D_00608D28__00462A60 + ((D_006991D0__00462A60 - 1) << 2)), void **, 0x38);
        } else {
block_10:
            var_18 = func_00447DC4__00462A60(D_00608D28__00462A60, D_006991D0__00462A60);
        }
    } else {
        var_18 = M2C_FIELD(D_00608D28__00462A60, void **, 0x58);
    }
    temp_2 = D_006991D0__00462A60;
    if (var_18 != NULL) {
        temp_3 = M2C_FIELD(var_18, void **, 4);
        if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x1C)(var_18 + M2C_FIELD(temp_3, s16 *, 0x18), cur) == -1) || (temp_3_2 = M2C_FIELD(var_18, void **, 4), temp_f20 = D_0066B4C0__00462A60, (M2C_FIELD(temp_3_2, f32 (**)(void *, M2C_UNK, M2C_UNK), 0x34)(var_18 + M2C_FIELD(temp_3_2, s16 *, 0x30), 0x16, 0) == temp_f20)) || (temp_3_3 = M2C_FIELD(var_18, void **, 4), temp_16 = var_18 + M2C_FIELD(temp_3_3, s16 *, 0x40), var_2 = 1, (M2C_FIELD((temp_3_3 + 0x40), f32 (**)(void *, s32, s32), 4)(temp_16, M2C_FIELD(temp_3_3, s32 (**)(void *, s32), 0x2C)(var_18 + M2C_FIELD(temp_3_3, s16 *, 0x28), arg1), arg1) != temp_f20))) {
            goto block_16;
        }
    } else {
block_16:
        temp_2_2 = D_006991D0__00462A60 + 1;
        D_006991D0__00462A60 = temp_2_2;
        if (temp_20 < temp_2_2) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00462A60", func_00462A60);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B4C0);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" void * func_00447DC4__00462C0C(void *, s32) __asm__("func_00447DC4");
extern "C" void *D_00608D28__00462C0C __asm__("D_00608D28");
extern "C" s32 D_006991D0__00462C0C __asm__("D_006991D0");

extern "C" s32 func_00462C0C(s32 arg0) {
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_18;
    s32 cur;     /* the first virtual call gets the index left in its second argument register */

    temp_19 = M2C_FIELD(D_00608D28__00462C0C, s32 *, 0x60);
    D_006991D0__00462C0C = temp_19;
loop_1:
    cur = D_006991D0__00462C0C;
    if (D_006991D0__00462C0C != 9) {
        if (D_006991D0__00462C0C >= 0xA) {
            if (D_006991D0__00462C0C == 0xA) {
                var_18 = M2C_FIELD(D_00608D28__00462C0C, void **, 0x5C);
            } else {
                goto block_10;
            }
        } else if (D_006991D0__00462C0C > 0) {
            var_18 = M2C_FIELD((D_00608D28__00462C0C + ((D_006991D0__00462C0C - 1) * 4)), void **, 0x38);
        } else {
block_10:
            var_18 = func_00447DC4__00462C0C(D_00608D28__00462C0C, D_006991D0__00462C0C);
        }
    } else {
        var_18 = M2C_FIELD(D_00608D28__00462C0C, void **, 0x58);
    }
    temp_2 = D_006991D0__00462C0C;
    if (var_18 != NULL) {
        temp_3 = M2C_FIELD(var_18, void **, 4);
        if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x1C)(var_18 + M2C_FIELD(temp_3, s16 *, 0x18), cur) == -1) || (temp_2_2 = M2C_FIELD(var_18, void **, 4), (M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK, M2C_UNK), 0x34)(var_18 + M2C_FIELD(temp_2_2, s16 *, 0x30), 0x16, 0) == 1.0f)) || (temp_3_2 = M2C_FIELD(var_18, void **, 4), temp_16 = var_18 + M2C_FIELD(temp_3_2, s16 *, 0x30), var_2 = 1, !(M2C_FIELD((temp_3_2 + 0x30), f32 (**)(void *, s32, M2C_UNK), 4)(temp_16, M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x2C)(var_18 + M2C_FIELD(temp_3_2, s16 *, 0x28), 2), 2) <= -0.7f))) {
            goto block_16;
        }
    } else {
block_16:
        temp_2_3 = D_006991D0__00462C0C + 1;
        D_006991D0__00462C0C = temp_2_3;
        if (temp_19 < temp_2_3) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00462A60", func_00462C0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.97 */
extern "C" void *func_00447DC4__00462DBC(void *, s32) __asm__("func_00447DC4");
extern "C" void *D_00608D28__00462DBC __asm__("D_00608D28");
extern "C" f32 D_0066B4E0__00462DBC __asm__("D_0066B4E0");
extern "C" s32 D_006991D0__00462DBC __asm__("D_006991D0");

extern "C" s32 func_00462DBC(void) {
    f32 temp_f20;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_18;
    s32 cur;     /* the first virtual call gets the index left in its second argument register */

    temp_19 = M2C_FIELD(D_00608D28__00462DBC, s32 *, 0x60);
    D_006991D0__00462DBC = temp_19;
    temp_f20 = D_0066B4E0__00462DBC;
loop_1:
    cur = D_006991D0__00462DBC;
    if (D_006991D0__00462DBC != 9) {
        if (D_006991D0__00462DBC >= 0xA) {
            if (D_006991D0__00462DBC == 0xA) {
                var_18 = M2C_FIELD(D_00608D28__00462DBC, void **, 0x5C);
            } else {
                goto block_10;
            }
        } else if (D_006991D0__00462DBC > 0) {
            var_18 = M2C_FIELD((D_00608D28__00462DBC + ((D_006991D0__00462DBC - 1) << 2)), void **, 0x38);
        } else {
block_10:
            var_18 = func_00447DC4__00462DBC(D_00608D28__00462DBC, D_006991D0__00462DBC);
        }
    } else {
        var_18 = M2C_FIELD(D_00608D28__00462DBC, void **, 0x58);
    }
    temp_2 = D_006991D0__00462DBC;
    if (var_18 != NULL) {
        temp_3 = M2C_FIELD(var_18, void **, 4);
        if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x1C)(var_18 + M2C_FIELD(temp_3, s16 *, 0x18), cur) == -1) || (temp_2_2 = M2C_FIELD(var_18, void **, 4), (M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK, M2C_UNK), 0x34)(var_18 + M2C_FIELD(temp_2_2, s16 *, 0x30), 0x16, 0) == 1.0f)) || (temp_3_2 = M2C_FIELD(var_18, void **, 4), temp_16 = var_18 + M2C_FIELD(temp_3_2, s16 *, 0x30), var_2 = 1, !(temp_f20 <= M2C_FIELD((temp_3_2 + 0x30), f32 (**)(void *, s32, M2C_UNK), 4)(temp_16, M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x2C)(var_18 + M2C_FIELD(temp_3_2, s16 *, 0x28), 2), 2)))) {
            goto block_16;
        }
    } else {
block_16:
        temp_2_3 = D_006991D0__00462DBC + 1;
        D_006991D0__00462DBC = temp_2_3;
        if (temp_19 < temp_2_3) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00462A60", func_00462DBC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B4E0);

INCLUDE_ASM("asm/nonmatchings/cod/00462A60", func_00462F6C);

extern "C" M2C_UNK func_0030F674__00463E4C(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__00463E4C __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00608F10__00463E4C __asm__("D_00608F10");

extern "C" void func_00463E4C(void) {
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0), 0);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 4), 1);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 8), 2);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0xC), 3);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x10), 4);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x14), 5);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x18), 6);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x1C), 7);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x20), 8);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x24), 9);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x28), 0xA);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x2C), 0xB);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x30), 0xC);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x34), 0xD);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x38), 0xE);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x3C), 0xF);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x40), 0x10);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x44), 0x11);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x48), 0x12);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x4C), 0x13);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x50), 0x14);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x54), 0x15);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x58), 0x16);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x5C), 0x17);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x60), 0x18);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x64), 0x19);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x68), 0x1A);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x6C), 0x1B);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x70), 0x1C);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x74), 0x1D);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x78), 0x1E);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x7C), 0x1F);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x80), 0x20);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x84), 0x21);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x88), 0x22);
    func_0030F674__00463E4C(D_005E1AC0__00463E4C, M2C_FIELD(&D_00608F10__00463E4C, s32 *, 0x8C), 0x23);
}

/* m2c --context */
extern "C" M2C_UNK D_00608F10__004640BC __asm__("D_00608F10");

extern "C" s32 func_004640BC(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_00608F10__004640BC + ((arg1 & 0xFFFF) * 4)));
}

extern "C" void func_004640D8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B518);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B538);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B558);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B580);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B5A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B5F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B620);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B648);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B668);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B688);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B6A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B6E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B708);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B728);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B748);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B768);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B790);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B7B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B800);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B820);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B840);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B868);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B890);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B910);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B938);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B960);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B988);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B9B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066B9D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066BA00);

INCLUDE_RODATA("asm/nonmatchings/cod/00462A60", D_0066BA28);
