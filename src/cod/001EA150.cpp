#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 0.90 */
extern "C" M2C_UNK func_0012AAD0__001EA150(s32, M2C_UNK, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" void *func_001C0B54__001EA150(s32, void *) __asm__("func_001C0B54");
extern "C" M2C_UNK func_001C12CC__001EA150(void *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32) __asm__("func_001C12CC");
extern "C" M2C_UNK func_001E5478__001EA150(void *) __asm__("func_001E5478");
extern "C" s32 func_001EB7D4__001EA150(void *) __asm__("func_001EB7D4");
extern "C" s32 func_003C7EA0__001EA150(M2C_UNK, void *, M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_00457AB0__001EA150(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001EA150(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001EA150() __asm__("func_0058E6C8");
extern "C" s32 D_005E0580__001EA150 __asm__("D_005E0580");
extern "C" M2C_UNK D_006307B8__001EA150 __asm__("D_006307B8");
extern "C" M2C_UNK D_00632660__001EA150 __asm__("D_00632660");
extern "C" M2C_UNK D_00632668__001EA150 __asm__("D_00632668");
extern "C" M2C_UNK D_00632670__001EA150 __asm__("D_00632670");

extern "C" void func_001EA150(void *arg0, f32 fparg0) {
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    M2C_UNK var_5;
    f32 temp_f0;
    f32 temp_f20;
    s32 temp_16_2;
    s32 temp_2_13;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_5_2;
    s32 var_17;
    void *temp_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *var_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)(arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0xCC)) != 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
block_2:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = arg0 + 0xC4;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x1E0)) == 0) {
        goto block_55;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_2, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 4) = -1;
    temp_5 = M2C_FIELD(arg0, void **, 0x100);
    temp_3_3 = M2C_FIELD(temp_5, s32 *, 0x38);
    if (temp_3_3 != 3) {
        goto block_6;
    }
    if (M2C_FIELD(temp_5, s32 *, 0x34) == temp_3_3) {
        goto block_56;
    }
    temp_2_2 = func_001C0B54__001EA150(func_003C7EA0__001EA150(0x74, temp_5, -1), arg0);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)(temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0xB4)(temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
    func_00457AB0__001EA150(sp10, &D_00632660__001EA150, -1);
    func_00457AB0__001EA150(sp20, &D_006307B8__001EA150, -1);
    func_001C12CC__001EA150(temp_2_2, sp10, 7, sp20, 0, 0, 0, 1, 1.0f, 0);
    func_00457DD0__001EA150(sp20, 2);
    func_00457DD0__001EA150(sp10, 2);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_4, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x38), temp_2_2);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    var_2 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    var_5 = 0xB;
    goto block_9;
block_6:
    if (temp_3_3 != 4) {
        goto block_10;
    }
    if (M2C_FIELD(temp_5, s32 *, 0x34) == temp_3_3) {
        goto block_56;
    }
    temp_2_5 = func_001C0B54__001EA150(func_003C7EA0__001EA150(0x74, temp_5, -1), arg0);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)(temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), arg0);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0xB4)(temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0xB0));
    func_00457AB0__001EA150(sp10, &D_00632668__001EA150, -1);
    func_00457AB0__001EA150(sp30, &D_006307B8__001EA150, -1);
    func_001C12CC__001EA150(temp_2_5, sp10, 7, sp30, 0, 0, 0, 1, 1.0f, 0);
    func_00457DD0__001EA150(sp30, 2);
    func_00457DD0__001EA150(sp10, 2);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_6, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x38), temp_2_5);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    var_2 = M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
    var_5 = 0xC;
block_9:
    func_0012AAD0__001EA150(M2C_FIELD(var_2, s32 *, 0x38), var_5, 1000.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    goto block_55;
block_10:
    if (temp_3_3 != 5) {
        goto block_13;
    }
    if (M2C_FIELD(temp_5, s32 *, 0x34) == temp_3_3) {
        goto block_56;
    }
    temp_2_8 = func_001C0B54__001EA150(func_003C7EA0__001EA150(0x74, temp_5, -1), arg0);
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, void *), 0x94)(temp_2_8 + M2C_FIELD(temp_2_9, s16 *, 0x90), arg0);
    temp_2_10 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_10, void (**)(void *), 0xB4)(temp_2_8 + M2C_FIELD(temp_2_10, s16 *, 0xB0));
    func_00457AB0__001EA150(sp10, &D_00632670__001EA150, -1);
    func_00457AB0__001EA150(sp20, &D_006307B8__001EA150, -1);
    func_001C12CC__001EA150(temp_2_8, sp10, 7, sp20, 0, 0, 0, 1, 1.0f, 0);
    func_00457DD0__001EA150(sp20, 2);
    func_00457DD0__001EA150(sp10, 2);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_8, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_8, s16 *, 0x38), temp_2_8);
    goto block_55;
block_13:
    if (temp_3_3 == 0) {
        goto block_54;
    }
    if (temp_3_3 != 1) {
        goto block_23;
    }
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = arg0 + 0xE0;
    if (M2C_FIELD(temp_3_9, s32 (**)(void *, void *, M2C_UNK), 0x23C)(arg0 + M2C_FIELD(temp_3_9, s16 *, 0x238), temp_5, -1) == 0) {
        goto block_23;
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0xD4);
    if (!(temp_f20 < (M2C_FIELD(arg0, f32 *, 0xE0) + (M2C_FIELD(temp_16, f32 *, 4) * (((f32) func_0058E6C8__001EA150() * 9.313226e-10f) - 1.0f))))) {
        goto block_23;
    }
    if (~M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        goto block_23;
    }
    var_17 = 0;
    if (D_005E0580__001EA150 < 0) {
        goto block_20;
    }
    if (func_001EB7D4__001EA150(M2C_FIELD(arg0, void **, 0x100)) >= D_005E0580__001EA150) {
        goto block_21;
    }
block_20:
    var_17 = 1;
block_21:
    if (var_17 != 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) + (M2C_FIELD(temp_16, f32 *, 4) * (((f32) func_0058E6C8__001EA150() * 9.313226e-10f) - 1.0f)));
block_23:
    temp_4 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_4 == -1) {
        goto block_26;
    }
    if (temp_4 >= M2C_FIELD(arg0, s32 *, 0xB8)) {
        goto block_26;
    }
    temp_2_11 = arg0 + 0xBC;
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_2_11, s32 *, 4);
    M2C_FIELD(temp_2_11, s32 *, 4) = temp_4;
    M2C_FIELD(arg0, f32 *, 0xFC) = 3.0f;
    M2C_FIELD(arg0, s32 *, 0xD0) = -1;
    goto block_30;
block_26:
    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_6, s32 (**)(void *, s32, void *), 0x1BC)(arg0 + M2C_FIELD(temp_6, s16 *, 0x1B8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38), temp_6) == 0) {
        goto block_31;
    }
    temp_16_2 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_16_2 != -1) {
        goto block_31;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_6_2, s32 (**)(void *, s32, void *), 0x294)(arg0 + M2C_FIELD(temp_6_2, s16 *, 0x290), M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38), temp_6_2) != 0) {
        goto block_31;
    }
    temp_3_10 = arg0 + 0xBC;
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_3_10, s32 *, 4);
    M2C_FIELD(temp_3_10, s32 *, 4) = temp_16_2;
block_30:
    M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
block_31:
    temp_2_12 = arg0 + 0xBC;
    if (!(M2C_FIELD(arg0, f32 *, 0xD4) <= 0.0f)) {
        goto block_55;
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3_11, s32 (**)(void *, s32), 0x1DC)(arg0 + M2C_FIELD(temp_3_11, s16 *, 0x1D8), M2C_FIELD(arg0, s32 *, 0xC0)) != 0) {
        goto block_34;
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_2_12, s32 *, 4);
    M2C_FIELD(temp_2_12, s32 *, 4) = -1;
block_34:
    if (M2C_FIELD(arg0, s32 *, 0xC0) == -1) {
        goto block_38;
    }
    if (M2C_FIELD(arg0, f32 *, 0xFC) <= 0.0f) {
        goto block_37;
    }
    goto block_44;
block_37:
block_38:
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_13 = M2C_FIELD(temp_3_12, s32 (**)(void *), 0x1EC)(arg0 + M2C_FIELD(temp_3_12, s16 *, 0x1E8));
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_2_12, s32 *, 4);
    M2C_FIELD(temp_2_12, s32 *, 4) = temp_2_13;
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_5_2 == -1) {
        goto block_40;
    }
    temp_2_14 = M2C_FIELD(arg0, void **, 0x10);
    goto block_42;
block_40:
    M2C_FIELD(arg0, f32 *, 0xD4) = 0.5f;
    goto block_43;
block_42:
    M2C_FIELD(temp_2_14, void (**)(void *, s32), 0x1F4)(arg0 + M2C_FIELD(temp_2_14, s16 *, 0x1F0), temp_5_2);
block_43:
block_44:
    if (M2C_FIELD(arg0, s32 *, 0xC0) == -1) {
        goto block_55;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0) {
        goto block_47;
    }
    goto block_52;
block_47:
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3_13, s32 (**)(void *, s32), 0x204)(arg0 + M2C_FIELD(temp_3_13, s16 *, 0x200), M2C_FIELD(arg0, s32 *, 0xC0)) != 0) {
        goto block_50;
    }
    goto block_52;
block_50:
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (M2C_FIELD(arg0, f32 *, 0xD8) + (M2C_FIELD((arg0 + 0xD8), f32 *, 4) * (((f32) func_0058E6C8__001EA150() * 9.313226e-10f) - 1.0f)));
    func_001E5478__001EA150(M2C_FIELD(arg0, void **, 0x100));
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xCC) = M2C_FIELD(temp_3_14, s32 (**)(void *, s32), 0x20C)(arg0 + M2C_FIELD(temp_3_14, s16 *, 0x208), M2C_FIELD(arg0, s32 *, 0xC0));
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(temp_2_12, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_2_12, s32 *, 4);
    M2C_FIELD(temp_2_12, s32 *, 4) = -1;
    goto block_55;
block_52:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_55;
    }
    M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
    goto block_55;
block_54:
    temp_3_15 = arg0 + 0xBC;
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_3_15, s32 *, 4);
    M2C_FIELD(temp_3_15, s32 *, 4) = -1;
block_55:
block_56:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EA150);
#endif

extern "C" void func_001EA8B8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xFC) = 3.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 396/396 seeds, cover 1.00; arm 24/24 states, cover 0.30 (drafted by LLM) */
extern "C" s32 func_001E7C84__001EA8CC(void *) __asm__("func_001E7C84");
extern "C" s32 func_0058E6C8__001EA8CC(void) __asm__("func_0058E6C8");
extern "C" f32 D_00632694__001EA8CC[] __asm__("D_00632694");
extern "C" f32 D_00632698__001EA8CC[] __asm__("D_00632698");

extern "C" s32 func_001EA8CC(void *self)
{
    u8 *p = (u8 *)self;
    s32 flag = 0;
    u8 *vt = *(u8 **)(p + 0x10);

    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x1BC))(p + *(s16 *)(vt + 0x1B8), *(s32 *)(*(u8 **)(p + 0x100) + 0x38))) {
        flag = 1;
        u8 *vt2 = *(u8 **)(p + 0x10);
        s32 res = ((s32 (*)(void *, s32))*(u32 *)(vt2 + 0x1C4))(p + *(s16 *)(vt2 + 0x1C0), *(s32 *)(*(u8 **)(p + 0x100) + 0x38));
        if (res != -1) {
            return res;
        }
    }

    if (func_001E7C84__001EA8CC(*(void **)(p + 0x100))) {
        if (!flag) {
            return -1;
        }
    }

    f32 sum = 0.0f;
    s32 i;

    for (i = 0; i < *(s32 *)(p + 0xB8); i++) {
        if (D_00632694__001EA8CC[0] < (*(f32 **)(p + 0xE8))[i]) {
            u8 *vt3 = *(u8 **)(p + 0x10);
            f32 scale = ((f32 (*)(void *, s32))*(u32 *)(vt3 + 0x1FC))(p + *(s16 *)(vt3 + 0x1F8), i);
            (*(f32 **)(p + 0xEC))[i] = (*(f32 **)(p + 0xE8))[i] * scale;
            f32 v = (*(f32 **)(p + 0xEC))[i];
            if (0.0f < v) {
                sum += v;
            }
        } else {
            (*(f32 **)(p + 0xEC))[i] = 0.0f;
        }
    }

    if (*(s32 *)(*(u8 **)(p + 0x100) + 0x50) & 0x400) {
        f32 *entry = *(f32 **)(p + 0xEC) + *(s32 *)(p + 0xC4);
        f32 v = *entry;
        if (0.0f < v) {
            f32 diff = sum - v;
            if (!(__builtin_fabsf(diff) < D_00632694__001EA8CC[0])) {
                sum = diff;
                *entry = 0.0f;
            }
        }
    }

    if (0.0f < sum) {
        s32 r = func_0058E6C8__001EA8CC();
        f32 target = sum * ((f32)r * D_00632698__001EA8CC[0]);
        sum = 0.0f;
        s32 n = *(s32 *)(p + 0xB8);
        f32 *weights = *(f32 **)(p + 0xEC);
        for (i = 0; i < n; i++) {
            if (0.0f < weights[i]) {
                sum += weights[i];
                if (target <= sum) {
                    return i;
                }
            }
        }
    }

    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EA8CC);
#endif

extern "C" f32 func_001EAB30(void) {
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
extern "C" f32 func_0032205C__001EAB38(s32, s32) __asm__("func_0032205C");
extern "C" f32 func_003225EC__001EAB38(s32, s32) __asm__("func_003225EC");
extern "C" s32 func_003226F0__001EAB38(s32, s32, s32, s32) __asm__("func_003226F0");

extern "C" s32 func_001EAB38(void *arg0, s32 arg1) {
    f32 a;
    void *vt;
    s32 r = 0;

    a = func_0032205C__001EAB38(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    vt = M2C_FIELD(arg0, void **, 0x10);
    if (a <= M2C_FIELD(vt, f32 (**)(void *, s32), 0x21C)((u8 *)arg0 + M2C_FIELD(vt, s16 *, 0x218), arg1) * 1.25f
        && fabsf(func_003225EC__001EAB38(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 1.5707964f) {
        r = func_003226F0__001EAB38(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) != 0;
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAB38);
#endif

extern "C" int func_001EAC0C(void) {
    return 0;
}

extern "C" f32 func_001EAC14(void *arg0, s32 arg1) { if (arg1 != -1) return M2C_FIELD(arg0, f32 **, 0xF4)[arg1]; return 0.0f; }

extern "C" f32 func_001EAC38(void *arg0, s32 arg1) { if (arg1 != -1) return M2C_FIELD(arg0, f32 **, 0xF0)[arg1]; return 0.0f; }

extern "C" f32 func_001EAC5C(void *arg0, s32 arg1) { if (arg1 != -1) return M2C_FIELD(arg0, f32 **, 0xF8)[arg1]; return 0.0f; }

extern "C" s32 func_001EAC80(void *arg0) {
    s32 temp_3_2;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x4C);
    var_4 = 0;
    if ((temp_2 != NULL) && (temp_2 != arg0)) {
        temp_3_2 = M2C_FIELD(temp_2, s32 *, 0x14);
        if ((temp_3_2 != 0x30) && (temp_3_2 != 0x2B)) {
            if (temp_3_2 != 0x36) {
                goto block_5;
            }
        }
    } else {
block_5:
        var_4 = 1;
    }
    return var_4;
}
