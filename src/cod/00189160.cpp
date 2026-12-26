#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 351/351 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_00104D80__00189160(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__00189160(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001113F0__00189160(s32) __asm__("func_001113F0");
extern "C" void func_00144D38__00189160(void *, f32) __asm__("func_00144D38");
extern "C" void func_0018BD78__00189160(void *) __asm__("func_0018BD78");
extern "C" void func_0018BEFC__00189160(void *, void *) __asm__("func_0018BEFC");
extern "C" void func_0018C938__00189160(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_003B2608__00189160(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK func_0058BAD8__00189160(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" s32 func_0058E6C8__00189160() __asm__("func_0058E6C8");
extern "C" void *D_005DF9C8__00189160 __asm__("D_005DF9C8");
extern "C" s32 D_005DF9E8__00189160 __asm__("D_005DF9E8");
extern "C" s8 D_005DFA20__00189160 __asm__("D_005DFA20");
extern "C" M2C_UNK D_00629BA8__00189160 __asm__("D_00629BA8");

extern "C" void func_00189160(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    M2C_UNK (*temp_6_5)(void *, M2C_UNK);
    M2C_UNK (*temp_6_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_7)(void *, M2C_UNK);
    s32 *var_4;
    s32 temp_3;
    s32 temp_3_23;
    s32 temp_6_8;
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_7;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_21;
    void *temp_3_22;
    void *temp_3_24;
    void *temp_3_25;
    void *temp_3_26;
    void *temp_3_27;
    void *temp_3_28;
    void *temp_3_29;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_3 == 0x201) {
        goto block_42;
    }
    if (temp_3 >= 0x202) {
        goto block_17;
    }
    if (temp_3 == 0x11) {
        goto block_43;
    }
    if (temp_3 >= 0x12) {
        goto block_10;
    }
    if (temp_3 == 5) {
        goto block_34;
    }
    if (temp_3 >= 6) {
        goto block_8;
    }
    if (temp_3 == 2) {
        goto block_32;
    }
    return;
block_8:
    if (temp_3 == 8) {
        goto block_37;
    }
    return;
block_10:
    if (temp_3 == 0x40) {
        goto block_74;
    }
    if (temp_3 >= 0x41) {
        goto block_14;
    }
    if (temp_3 == 0x20) {
        goto block_38;
    }
    return;
block_14:
    if (temp_3 == 0x81) {
        goto block_39;
    }
    if (temp_3 == 0x101) {
        goto block_40;
    }
    return;
block_17:
    if (temp_3 == 0x4001) {
        goto block_75;
    }
    if (temp_3 >= 0x4002) {
        goto block_26;
    }
    if (temp_3 == 0x800) {
        goto block_45;
    }
    if (temp_3 >= 0x801) {
        goto block_23;
    }
    if (temp_3 == 0x401) {
        goto block_43;
    }
    return;
block_23:
    if (temp_3 == 0x1001) {
        goto block_83;
    }
    if (temp_3 == 0x2000) {
        goto block_67;
    }
    return;
block_26:
    if (temp_3 == 0x10000) {
        goto block_83;
    }
    if (temp_3 > 0x10000) {
        goto block_30;
    }
    if (temp_3 == 0x8000) {
        goto block_78;
    }
    return;
block_30:
    if (temp_3 == 0x20001) {
        goto block_81;
    }
    return;
block_32:
    if (arg1 == 0) {
        goto block_84;
    }
    func_0018BD78__00189160(arg0);
    goto block_64;
block_34:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 5);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_5 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44);
    temp_2_2 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(temp_3_5, f32 *, 0xC4);
    temp_3_6 = temp_3_5 + 0xC4;
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_3_6, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_3_6, f32 *, 8);
    if (arg1 == 0) {
        goto block_36;
    }
    func_0018C938__00189160(arg0, 0x1001, 0);
block_36:
    D_005DF9E8__00189160 -= 1;
    goto block_83;
block_37:
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_8, s16 *, 0x470), 5);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00189160(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), 1);
    goto block_43;
block_38:
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
    temp_3_11 = *temp_2_4;
    temp_6_3 = M2C_FIELD(temp_3_11, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_3((void *)temp_2_4 + M2C_FIELD(temp_3_11, s16 *, 0x470), 9);
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_12, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68));
    temp_3_13 = *temp_2_5;
    temp_6_4 = M2C_FIELD(temp_3_13, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_4((void *)temp_2_5 + M2C_FIELD(temp_3_13, s16 *, 0x470), 3);
    goto block_32;
block_39:
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_14, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x68));
    temp_3_15 = *temp_2_6;
    temp_6_5 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_5((void *)temp_2_6 + M2C_FIELD(temp_3_15, s16 *, 0x470), 9);
    temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_17 = M2C_FIELD(M2C_FIELD(temp_3_16, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x60)), void **, 0x44);
    temp_2_7 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(temp_3_17, f32 *, 0xC4);
    temp_3_18 = temp_3_17 + 0xC4;
    M2C_FIELD(temp_2_7, f32 *, 4) = (f32) M2C_FIELD(temp_3_18, f32 *, 4);
    M2C_FIELD(temp_2_7, f32 *, 8) = (f32) M2C_FIELD(temp_3_18, f32 *, 8);
block_40:
    if (arg1 == 0) {
        goto block_83;
    }
    func_0018C938__00189160(arg0, 0x1001, 0);
    goto block_83;
block_42:
    temp_3_19 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_19, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_19, s16 *, 0x68));
    temp_3_20 = *temp_2_8;
    temp_6_6 = M2C_FIELD(temp_3_20, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_6((void *)temp_2_8 + M2C_FIELD(temp_3_20, s16 *, 0x470), 1);
block_43:
    if (arg1 == 0) {
        goto block_84;
    }
    goto block_64;
block_45:
    temp_3_21 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_21, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_21, s16 *, 0x68));
    temp_3_22 = *temp_2_9;
    temp_6_7 = M2C_FIELD(temp_3_22, M2C_UNK (**)(void *, M2C_UNK), 0x304);
    temp_6_7((void *)temp_2_9 + M2C_FIELD(temp_3_22, s16 *, 0x300), 1);
    if (D_005DF9C8__00189160 == NULL) {
        goto block_83;
    }
    var_4 = M2C_FIELD(D_005DF9C8__00189160, s32 **, 0);
    if ((s32) (var_4) == (s32) (M2C_FIELD(D_005DF9C8__00189160, s32 *, 4))) {
        goto block_83;
    }
loop_47:
    if ((s32) (*var_4) != (s32) (arg0)) {
        goto block_65;
    }
    temp_16 = D_005DF9C8__00189160;
    temp_6_8 = M2C_FIELD(temp_16, s32 *, 4);
    temp_5 = var_4 + 1;
    if ((s32) (temp_5) == (s32) (temp_6_8)) {
        goto block_51;
    }
    if ((s32) (temp_6_8) == (s32) (temp_5)) {
        goto block_51;
    }
    func_0058BAD8__00189160(var_4, temp_5,(s32) (temp_6_8) - (s32) (temp_5));
block_51:
    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
    if (arg1 == 0) {
        goto block_83;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_5_2 != NULL) {
        goto block_54;
    }
    goto block_64;
block_54:
    temp_3_23 = M2C_FIELD(temp_5_2, s32 *, 0x18);
    if ((u32) (temp_3_23 - 6) < 2U) {
        goto block_57;
    }
    goto block_64;
block_57:
    if ((s32) (M2C_FIELD(temp_5_2, s32 *, 0x2C)) == (s32) (arg0)) {
        goto block_60;
    }
    goto block_64;
block_60:
    if (temp_3_23 != 6) {
        goto block_63;
    }
    func_0018BEFC__00189160(arg0, temp_5_2);
block_63:
    M2C_FIELD(arg0, void **, 0xCC) = (void *) M2C_FIELD(arg0, void **, 0xC8);
    func_0018C938__00189160(arg0, 0x2000, 0);
    goto block_83;
block_64:
    func_0018C938__00189160(arg0, 0x40001, 0);
    goto block_83;
block_65:
    var_4 += 1;
    if ((s32) (var_4) != (s32) (M2C_FIELD(D_005DF9C8__00189160, s32 *, 4))) {
        goto loop_47;
    }
    goto block_83;
block_67:
    temp_3_24 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_24, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_24, s16 *, 0x60)), void **, 0x44);
    temp_3_25 = M2C_FIELD(temp_5_3, void **, 0x150);
    temp_2_10 = M2C_FIELD(temp_3_25, void *(**)(void *, void *), 0x2CC)((void *)temp_5_3 + M2C_FIELD(temp_3_25, s16 *, 0x2C8), temp_5_3);
    if (temp_2_10 == NULL) {
        goto block_69;
    }
    M2C_FIELD(temp_2_10, s8 *, 0x25) = 1;
block_69:
    temp_2_11 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2_11 == NULL) {
        goto block_71;
    }
    M2C_FIELD(arg0, void **, 0xC8) = temp_2_11;
    M2C_FIELD(arg0, void **, 0xCC) = NULL;
block_71:
    if (arg1 == 0) {
        goto block_73;
    }
    func_0018C938__00189160(arg0, 0x40001, 0);
block_73:
    temp_3_26 = M2C_FIELD(arg0, void **, 0x10);
    func_001113F0__00189160(M2C_FIELD(temp_3_26, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_26, s16 *, 0x60)));
    goto block_83;
block_74:
    temp_3_27 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_2 = M2C_FIELD(temp_3_27, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_27, s16 *, 0x60));
    func_003B2608__00189160(sp10, (s32) &D_00629BA8__00189160, 1);
    func_00106CC4__00189160(temp_16_2, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1);
    goto block_83;
block_75:
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (arg1 == 0) {
        goto block_77;
    }
    func_0018C938__00189160(arg0, 0x40001, 0);
block_77:
    temp_3_28 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_3 = M2C_FIELD(M2C_FIELD(temp_3_28, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_28, s16 *, 0x60)), void **, 0x44);
    func_00144D38__00189160(temp_16_3, ((((f32) func_0058E6C8__00189160() * 9.313226e-10f) - 1.0f) * 0.15f) + 1.0f);
    goto block_83;
block_78:
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (arg1 == 0) {
        goto block_80;
    }
    func_0018C938__00189160(arg0, 0x40001, 0);
block_80:
    temp_3_29 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_4 = M2C_FIELD(M2C_FIELD(temp_3_29, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_29, s16 *, 0x60)), void **, 0x44);
    func_00144D38__00189160(temp_16_4, ((((f32) func_0058E6C8__00189160() * 9.313226e-10f) - 1.0f) * 0.15f) + 1.0f);
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    goto block_83;
block_81:
    D_005DFA20__00189160 = 1;
    if (arg1 == 0) {
        goto block_83;
    }
    func_0018BD78__00189160(arg0);
    func_0018C938__00189160(arg0, 0x40001, 0);
block_83:
block_84:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189160);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 565/565 seeds, cover 1.00; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" s32 func_0012A874__00189810(s32) __asm__("func_0012A874");
extern "C" void func_0012CC84__00189810(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0031D3D0__00189810(void *, void *, void *, void *, f32, f32) __asm__("func_0031D3D0");
extern "C" u8 *D_005DFA34__00189810 __asm__("D_005DFA34");
extern "C" f32 D_006817A8__00189810[] __asm__("D_006817A8");
extern "C" f32 D_0062B5D4__00189810 __asm__("D_0062B5D4");
extern "C" f32 D_0062B5D8__00189810 __asm__("D_0062B5D8");
extern "C" f32 D_0062B5DC__00189810 __asm__("D_0062B5DC");
extern "C" f32 D_0062B5E0__00189810 __asm__("D_0062B5E0");
extern "C" f32 D_0062B5E4__00189810 __asm__("D_0062B5E4");

extern "C" void func_00189810(u8 *self, u8 *arg)
{
    f32 vec[3];
    s32 blocked = 0;
    u8 *vt;
    u8 *obj;
    u8 *target;
    u8 *pos;
    s32 state;
    f32 x, y, z;
    f32 sx, sy, sz;
    f32 scale;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    if (*(s32 *)(obj + 0x38) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        blocked = func_0012A874__00189810(*(s32 *)(obj + 0x38)) != 0;
    }

    target = *(u8 **)(self + 0xD4);
    if (target != 0) {
        if (blocked) {
            func_0012CC84__00189810(*(u8 **)(self + 0xD4), 0);
            return;
        }

        pos = *(u8 **)(self + 0xCC);
        if (pos != 0 && *(s32 *)(self + 0xD0) == 0x11) {
            scale = D_0062B5D4__00189810;
            sx = D_006817A8__00189810[0] * scale;
            sz = D_006817A8__00189810[2] * scale;
            sy = D_006817A8__00189810[1] * scale;

            *(f32 *)(target + 0x38) = *(f32 *)(pos + 0x00) + sx;
            *(f32 *)(target + 0x3C) = *(f32 *)(pos + 0x04) + sy;
            *(f32 *)(target + 0x40) = *(f32 *)(pos + 0x08) + sz;
        } else {
            state = *(s32 *)(self + 0xD0);
            if (state == 0x20001 || state == 0x201) {
                func_0012CC84__00189810(*(u8 **)(self + 0xD4), 0);
                return;
            }

            scale = D_0062B5D8__00189810;
            sx = D_006817A8__00189810[0] * scale;
            sz = D_006817A8__00189810[2] * scale;
            sy = D_006817A8__00189810[1] * scale;

            pos = D_005DFA34__00189810;
            target = *(u8 **)(self + 0xD4);

            *(f32 *)(target + 0x38) = *(f32 *)(pos + 0x00) + sx;
            *(f32 *)(target + 0x3C) = *(f32 *)(pos + 0x04) + sy;
            *(f32 *)(target + 0x40) = *(f32 *)(pos + 0x08) + sz;
        }

        func_0012CC84__00189810(*(u8 **)(self + 0xD4), 1);
        return;
    }

    if (*(s32 *)(arg + 0x20) != 0)
        return;

    obj = *(u8 **)(arg + 0x04);
    vt = *(u8 **)(obj + 0x00);
    if (((s32 (*)(void *, void *, s32))*(u32 *)(vt + 0xC4))(
            obj + *(s16 *)(vt + 0xC0), obj, 0) == 0)
        return;

    if (blocked)
        return;

    pos = *(u8 **)(self + 0xCC);
    if (pos != 0 && *(s32 *)(self + 0xD0) == 0x11) {
        z = *(f32 *)(pos + 0x08) - *(f32 *)(arg + 0x10);
        y = *(f32 *)(pos + 0x04) - *(f32 *)(arg + 0x0C);
        x = *(f32 *)(pos + 0x00) - *(f32 *)(arg + 0x08);

        if (x * x + y * y + z * z < D_0062B5DC__00189810) {
            vec[0] = *(f32 *)(pos + 0x00) + 0.0f;
            vec[1] = *(f32 *)(pos + 0x04) + D_0062B5D4__00189810;
            vec[2] = *(f32 *)(pos + 0x08);

            func_0031D3D0__00189810(*(u8 **)(arg + 0x04), vec,
                          self + 0xD8, self + 0xDC,
                          D_0062B5E0__00189810, *(f32 *)(arg + 0x1C));
        }
    } else if (*(f32 *)(arg + 0x18) < D_0062B5E4__00189810) {
        state = *(s32 *)(self + 0xD0);
        if (state == 0x20001 || state == 0x201)
            return;

        pos = D_005DFA34__00189810;
        vec[0] = *(f32 *)(pos + 0x00) + 0.0f;
        vec[1] = *(f32 *)(pos + 0x04) + D_0062B5D8__00189810;
        vec[2] = *(f32 *)(pos + 0x08);

        func_0031D3D0__00189810(*(u8 **)(arg + 0x04), vec,
                      self + 0xD8, self + 0xDC,
                      D_0062B5E0__00189810, *(f32 *)(arg + 0x1C));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189810);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00104D80__00189BA0(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00105170__00189BA0(void *, s32, f32) __asm__("func_00105170");
extern "C" s32 func_00106CC4__00189BA0(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0018C938__00189BA0(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_003B2608__00189BA0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__00189BA0(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457A7C__00189BA0(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00189BA0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00189BA0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_0062B5E8__00189BA0 __asm__("D_0062B5E8");
extern "C" M2C_UNK D_0062B5F8__00189BA0 __asm__("D_0062B5F8");
extern "C" M2C_UNK D_0062B608__00189BA0 __asm__("D_0062B608");

extern "C" void func_00189BA0(void *arg0, s32 arg1) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    M2C_UNK *var_5;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    M2C_FIELD(arg0, s8 *, 0xE1) = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00189BA0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00189BA0(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), arg1, 5.0f);
    func_00457A7C__00189BA0((s32) sp10);
    if (func_0040FD8C__00189BA0(arg0 + 0xAC) != 0) {
        func_00457E60__00189BA0((s32) sp10, (s32) &D_0062B5E8__00189BA0);
    } else {
        if (M2C_FIELD(arg0, s8 *, 0xE5) != 0) {
            var_5 = &D_0062B5F8__00189BA0;
        } else {
            var_5 = &D_0062B608__00189BA0;
        }
        func_00457E60__00189BA0((s32) sp10, (s32) var_5);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    func_003B2608__00189BA0(sp20, sp10[0], 1);
    func_00106CC4__00189BA0(temp_16, (s32) sp20, 9, 0xA09, 0, 0, 0, 0, 1);
    func_0018C938__00189BA0(arg0, 0x20, 1);
    func_00457DD0__00189BA0((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189BA0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00159BD0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__00189CF4(...);
extern "C" float D_0062B640__00189CF4 __asm__("D_0062B640");
extern "C" float D_0062B644__00189CF4 __asm__("D_0062B644");
extern "C" s32 func_00159BD0__00189CF4(s32) __asm__("func_00159BD0");
extern "C" void func_00457EC4__00189CF4(s32, char *, s32) __asm__("func_00457EC4");

extern "C" u8 D_0062B618__00189CF4 __asm__("D_0062B618");
extern "C" u8 D_0062B630__00189CF4 __asm__("D_0062B630");
extern "C" u32 func_00189CF4(s32 param_1,s32 param_2,int param_3,s32 param_4) {
  int iVar1;
  float fVar2;
  
  iVar1 = func_00159BD0__00189CF4(param_1);
  fVar2 = 0.0;
  if (*(float *)(iVar1 + 4) < *(float *)(param_3 + 4)) {
    fVar2 = D_0062B640__00189CF4;
  }
  if (D_0062B644__00189CF4 <= fVar2) {
    func_00457EC4__00189CF4(param_4,((s32)&D_0062B618__00189CF4),0xffffffffffffffff);
  }
  else {
    func_00457EC4__00189CF4(param_4,((s32)&D_0062B630__00189CF4),0xffffffffffffffff);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189CF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 911/911 seeds, cover 0.74; the one block no state ran (arg0->0xD0 == 0x40001) read against the asm by hand; ARM pass (2026-12-18) */
/* m2c --context */
extern "C" s32 func_0040FD8C__00189DA4(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__00189DA4(void *) __asm__("func_0058E6C8");
extern "C" s32 D_005DF9CC__00189DA4 __asm__("D_005DF9CC");
extern "C" s32 D_005DFA38__00189DA4 __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__00189DA4 __asm__("D_005DFA3C");

extern "C" s32 func_00189DA4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f20;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 var_18;
    s32 var_20;
    s32 var_22;
    s32 var_5;
    void *temp_23;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *var_21;

    var_21 = NULL;
    var_22 = -1;
    var_f20 = 0.0f;
    if (D_005DF9CC__00189DA4 == 0) {
        goto block_37;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_2 == NULL) {
        goto block_3;
    }
    if ((s32) (M2C_FIELD(temp_2, s32 *, 0x2C)) == (s32) (arg0)) {
        goto block_37;
    }
block_3:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x84);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x88);
    var_20 = 0;
    temp_f22 = temp_f0 * temp_f0;
    temp_f21 = temp_f1 * temp_f1;
    if (D_005DFA3C__00189DA4 <= 0) {
        goto block_37;
    }
    temp_23 = arg1 + 8;
    var_18 = 0;
loop_5:
    temp_4 = var_18 + D_005DFA38__00189DA4;
    if ((u32) (M2C_FIELD(temp_4, s32 *, 4) - 6) < 2U) {
        goto block_7;
    }
    goto block_24;
block_7:
    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        goto block_36;
    }
    if (M2C_FIELD(temp_4, s32 *, 0x1C) != 0) {
        goto block_36;
    }
    if (M2C_FIELD(temp_4, s32 *, 0x24) == 0) {
        goto block_36;
    }
    if (M2C_FIELD(temp_4, s32 *, 0x20) != 0) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0x40001) {
        goto block_35;
    }
    if (M2C_FIELD(temp_4, s32 *, 0x28) == 0) {
        goto block_16;
    }
    temp_f0_2 = M2C_FIELD(temp_4, f32 *, 0x14);
    if (!(temp_f22 <= temp_f0_2)) {
        goto block_35;
    }
    if (!(temp_f0_2 < temp_f21)) {
        goto block_36;
    }
block_16:
    if (M2C_FIELD(arg1, s32 *, 0x20) == 0) {
        goto block_36;
    }
    if (((f32) func_0058E6C8__00189DA4(temp_4) * 4.656613e-10f) < 0.5f) {
        goto block_20;
    }
    if (M2C_FIELD((var_18 + D_005DFA38__00189DA4), s32 *, 0x28) != 0) {
        goto block_36;
    }
block_20:
    temp_2_2 = D_005DFA38__00189DA4;
    if (M2C_FIELD((var_18 + D_005DFA38__00189DA4), s32 *, 4) != 6) {
        goto block_22;
    }
    if (func_0040FD8C__00189DA4(arg0 + 0xAC) == 0) {
        goto block_23;
    }
block_22:
    if (M2C_FIELD((var_18 + temp_2_2), s32 *, 4) != 7) {
        goto block_36;
    }
block_23:
    var_22 = var_20;
    var_21 = *(s32 *)((var_22 * 0x2C) + D_005DFA38__00189DA4);
    goto block_37;
block_24:
    temp_2_3 = temp_4 + 8;
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0x401) {
        goto block_35;
    }
    var_5 = 0;
    temp_f3 = M2C_FIELD(temp_4, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_3 = M2C_FIELD(arg0, void **, 0xC8);
    temp_f0_3 = M2C_FIELD(temp_2_3, f32 *, 4) - M2C_FIELD(temp_23, f32 *, 4);
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 8) - M2C_FIELD(temp_23, f32 *, 8);
    temp_f3_2 = (temp_f3 * temp_f3) + (temp_f0_3 * temp_f0_3) + (temp_f4 * temp_f4);
    if (temp_3 == NULL) {
        goto block_27;
    }
    var_5 = ((M2C_FIELD(temp_3, s32 *, 0x18) ^ 5) == 0) ? 0 : 1;
block_27:
    if ((s32) (M2C_FIELD(temp_4, s32 *, 0)) != (s32) (temp_3)) {
        goto block_29;
    }
    if (var_5 == 0) {
        goto block_36;
    }
block_29:
    if (!(temp_f3_2 <= M2C_FIELD(temp_4, f32 *, 0x14))) {
        goto block_36;
    }
    if (var_21 == NULL) {
        goto block_34;
    }
    temp_4_2 = M2C_FIELD(temp_4, s32 *, 0x18);
    temp_3_2 = M2C_FIELD(var_21, s32 *, 0x1C);
    if (temp_3_2 < temp_4_2) {
        goto block_34;
    }
    if (!(temp_f3_2 < var_f20)) {
        goto block_35;
    }
    if (temp_4_2 < temp_3_2) {
        goto block_36;
    }
block_34:
    var_22 = var_20;
    var_f20 = temp_f3_2;
    var_21 = *(s32 *)((var_22 * 0x2C) + D_005DFA38__00189DA4);
block_35:
block_36:
    var_20 += 1;
    var_18 += 0x2C;
    if (var_20 < D_005DFA3C__00189DA4) {
        goto loop_5;
    }
block_37:
    if (var_21 == NULL) {
        goto block_41;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(arg0, void **, 0xCC) = var_21;
    M2C_FIELD(arg0, void **, 0xC8) = temp_5;
    temp_3_3 = (var_22 * 0x2C) + D_005DFA38__00189DA4;
    if ((u32) (M2C_FIELD(temp_3_3, s32 *, 4) - 6) >= 2U) {
        goto block_40;
    }
    M2C_FIELD(temp_3_3, s32 *, 0x1C) = 1;
block_40:
    return 1;
block_41:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code__0018A0EC(...);
extern "C" int D_005DF9CC__0018A0EC __asm__("D_005DF9CC");

extern "C" u32 func_0018A0EC(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  if (D_005DF9CC__0018A0EC != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x20) * 4 + D_005DF9CC__0018A0EC);
    uVar2 = 0;
    if ((iVar1 != 0) && (uVar2 = 1, iVar1 != param_2)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A0EC);
#endif

extern "C" s32 func_0018A128(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x30) == 0) || (M2C_FIELD(arg0, s32 *, 0x2C) != 0)) {
        var_3 = 1;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.91; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" void *func_003C7EC8__0018A14C(s32) __asm__("func_003C7EC8");
extern "C" void *func_003C7EA0__0018A14C(s32) __asm__("func_003C7EA0");
extern "C" u8 *D_005DF9CC__0018A14C __asm__("D_005DF9CC");
extern "C" s32 D_005DF9E0__0018A14C __asm__("D_005DF9E0");

extern "C" s32 func_0018A14C(void *a0, s32 a1, s32 a2, s32 a3, f32 f12)
{
    f32 *src = (f32 *)a0;

    if (D_005DF9CC__0018A14C == 0) {
        D_005DF9CC__0018A14C = (u8 *)func_003C7EC8__0018A14C(0x190);
        s32 j;
        for (j = 0; j < 100; j++) {
            *(s32 *)(D_005DF9CC__0018A14C + j * 4) = 0;
        }
    }

    if (a3 != 0 && D_005DF9CC__0018A14C != 0) {
        s32 slot = -1;
        s32 i;
        u8 *p = D_005DF9CC__0018A14C;
        for (i = 0; i < 100; i++, p += 4) {
            u8 *e = *(u8 **)p;
            if (slot < 0 && e == 0) {
                slot = i;
            }
            if (e != 0 && *(s32 *)(e + 0x28) == a3 && *(s32 *)(e + 0x18) == a1) {
                return -1;
            }
        }
        if (slot < 0) {
            return -1;
        }
        u8 *n = (u8 *)func_003C7EA0__0018A14C(0x40);
        f32 z = src[2];
        f32 x = src[0];
        f32 y = src[1];
        *(f32 *)(n + 0x0) = x;
        *(f32 *)(n + 0x4) = y;
        *(f32 *)(n + 0x8) = z;
        *(s32 *)(n + 0x28) = 0;
        *(s32 *)(n + 0x18) = a1;
        if ((u32)(a1 - 6) < 2) {
            D_005DF9E0__0018A14C++;
        }
        u8 *table = D_005DF9CC__0018A14C;
        *(s32 *)(n + 0x1C) = a2;
        *(f32 *)(n + 0x24) = f12;
        *(s32 *)(n + 0x28) = a3;
        *(s32 *)(n + 0x30) = 1;
        *(s32 *)(n + 0x20) = slot;
        *(s32 *)(n + 0x2C) = 0;
        *(s32 *)(n + 0x34) = 0;
        *(u8 **)(table + slot * 4) = n;
        return slot;
    } else {
        s32 i;
        for (i = 0; i < 100; i++) {
            if (*(u8 **)(D_005DF9CC__0018A14C + i * 4) == 0) {
                u8 *n = (u8 *)func_003C7EA0__0018A14C(0x40);
                f32 z = src[2];
                f32 x = src[0];
                f32 y = src[1];
                *(f32 *)(n + 0x0) = x;
                *(f32 *)(n + 0x4) = y;
                *(f32 *)(n + 0x8) = z;
                *(s32 *)(n + 0x18) = a1;
                *(s32 *)(n + 0x28) = 0;
                if ((u32)(a1 - 6) < 2) {
                    D_005DF9E0__0018A14C++;
                }
                u8 *table = D_005DF9CC__0018A14C;
                *(s32 *)(n + 0x1C) = a2;
                *(f32 *)(n + 0x24) = f12;
                *(s32 *)(n + 0x28) = a3;
                *(s32 *)(n + 0x30) = 1;
                *(s32 *)(n + 0x20) = i;
                *(s32 *)(n + 0x2C) = 0;
                *(s32 *)(n + 0x34) = 0;
                *(u8 **)(table + i * 4) = n;
                return i;
            }
        }
        return -1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A14C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 328/328 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0018C984__0018A3A0(void *) __asm__("func_0018C984");
extern "C" void func_003C7EF0__0018A3A0(s32) __asm__("func_003C7EF0");
extern "C" void *D_005DF9BC__0018A3A0 __asm__("D_005DF9BC");
extern "C" s32 D_005DF9CC__0018A3A0 __asm__("D_005DF9CC");
extern "C" s32 D_005DF9E0__0018A3A0 __asm__("D_005DF9E0");

extern "C" s32 func_0018A3A0(s32 arg0) {
    s32 temp_2;
    void **var_16;
    void *temp_17;
    void *temp_3;
    void *temp_4;

    if ((arg0 >= 0) && (D_005DF9CC__0018A3A0 != 0)) {
        temp_2 = arg0 * 4;
        temp_17 = *(s32 *)(temp_2 + D_005DF9CC__0018A3A0);
        if (temp_17 != NULL) {
            if ((u32) (M2C_FIELD(temp_17, s32 *, 0x18) - 6) < 2U) {
                D_005DF9E0__0018A3A0 -= 1;
            }
            if (D_005DF9BC__0018A3A0 != NULL) {
                var_16 = M2C_FIELD(D_005DF9BC__0018A3A0, void ***, 0);
                if ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF9BC__0018A3A0, s32 *, 4))) {
                    do {
                        temp_4 = *var_16;
                        if ((s32) (M2C_FIELD(temp_4, s32 *, 0xCC)) == (s32) (temp_17)) {
                            func_0018C984__0018A3A0(temp_4);
                        }
                        temp_3 = *var_16;
                        if ((s32) (M2C_FIELD(temp_3, s32 *, 0xC8)) == (s32) (temp_17)) {
                            M2C_FIELD(temp_3, s32 *, 0xC8) = 0;
                        }
                        var_16 += 1;
                    } while ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF9BC__0018A3A0, s32 *, 4)));
                }
            }
            func_003C7EF0__0018A3A0(*(s32 *)(temp_2 + D_005DF9CC__0018A3A0));
            *(s32 *)(temp_2 + D_005DF9CC__0018A3A0) = 0;
            return arg0;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A3A0);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 214/214 seeds, cover 0.78 */
/* ghidra */
typedef void code__0018A4B4(...);
extern "C" int D_005DF9CC__0018A4B4 __asm__("D_005DF9CC");
extern "C" int D_005DF9E0__0018A4B4 __asm__("D_005DF9E0");
extern "C" int * D_005DF9BC__0018A4B4 __asm__("D_005DF9BC");
extern "C" void func_0018C984__0018A4B4(int) __asm__("func_0018C984");
extern "C" void func_003C7EF0__0018A4B4(s32) __asm__("func_003C7EF0");

extern "C" int func_0018A4B4(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (D_005DF9CC__0018A4B4 != 0) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + D_005DF9CC__0018A4B4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_1)) &&
         (*(int *)(iVar1 + 0x18) == param_2)) {
        if (param_2 - 6U < 2) {
          D_005DF9E0__0018A4B4 = D_005DF9E0__0018A4B4 + -1;
        }
        if ((D_005DF9BC__0018A4B4 != (int *)0x0) &&
           (piVar3 = (int *)*D_005DF9BC__0018A4B4, piVar3 != (int *)D_005DF9BC__0018A4B4[1])) {
          iVar2 = *piVar3;
          while( true ) {
            if (*(int *)(iVar2 + 0xcc) == iVar1) {
              func_0018C984__0018A4B4(iVar2);
              iVar2 = *piVar3;
            }
            else {
              iVar2 = *piVar3;
            }
            if (*(int *)(iVar2 + 200) == iVar1) {
              *(u32 *)(iVar2 + 200) = 0;
            }
            piVar3 = piVar3 + 1;
            if (piVar3 == (int *)D_005DF9BC__0018A4B4[1]) break;
            iVar2 = *piVar3;
          }
        }
        func_003C7EF0__0018A4B4(*(u32 *)(iVar4 + D_005DF9CC__0018A4B4));
        *(u32 *)(iVar4 + D_005DF9CC__0018A4B4) = 0;
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (iVar5 < 100);
  }
  return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A4B4);
#endif

extern "C" void **D_005DF9CC__0018A5EC __asm__("D_005DF9CC");

extern "C" s32 func_0018A5EC(s32 id) {
    s32 r = -1;
    if (D_005DF9CC__0018A5EC != NULL) {
        for (s32 i = 0; i < 100; i++) {
            void *p = D_005DF9CC__0018A5EC[i];
            if (p != NULL && M2C_FIELD(p, s32 *, 0x28) == id) {
                r = i;
                break;
            }
        }
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
struct code_0018A65C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006817A8__0018A65C __asm__("D_006817A8");
extern "C" u32 D_006817B0__0018A65C __asm__("D_006817B0");
extern "C" u32 D_006817AC__0018A65C __asm__("D_006817AC");
extern "C" float D_0062B650__0018A65C __asm__("D_0062B650");
extern "C" int D_005DF9CC__0018A65C __asm__("D_005DF9CC");
extern "C" s32 func_0044A548__0018A65C(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_0018A65C(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  if ((u32)param_1 < 100) {
    uStack_40 = *(u32 *)param_2;
    uStack_3c = *(u32 *)((int)param_2 + 4);
    uStack_38 = *(u32 *)((int)param_2 + 8);
    uStack_30 = D_006817A8__0018A65C;
    uStack_2c = D_006817AC__0018A65C;
    uStack_28 = D_006817B0__0018A65C;
    lVar2 = func_0044A548__0018A65C(&uStack_40,&uStack_30,D_0062B650__0018A65C);
    if ((lVar2 != 1) && (iVar1 = *(int *)((int)param_1 * 4 + D_005DF9CC__0018A65C), iVar1 != 0)) {
      *(u32 *)(iVar1 + 0xc) = *(u32 *)param_2;
      *(u32 *)(iVar1 + 0x10) = *(u32 *)((int)param_2 + 4);
      *(u32 *)(iVar1 + 0x14) = *(u32 *)((int)param_2 + 8);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A65C);
#endif

extern "C" s32 D_005DF9CC__0018A71C __asm__("D_005DF9CC");

extern "C" void func_0018A71C(u32 arg0, s32 arg1) {
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A71C);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x34) = arg1;
        }
    }
}

extern "C" M2C_UNK func_00189160__0018A748(s32, M2C_UNK) __asm__("func_00189160");
extern "C" M2C_UNK func_0018CBDC__0018A748(s32, M2C_UNK, M2C_UNK) __asm__("func_0018CBDC");
extern "C" s32 D_005DF9CC__0018A748 __asm__("D_005DF9CC");

extern "C" void func_0018A748(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A748);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x38) = arg1;
            if (arg2 != 0) {
                temp_16 = M2C_FIELD(temp_2, s32 *, 0x2C);
                if (temp_16 != 0) {
                    func_00189160__0018A748(temp_16, 0);
                    func_0018CBDC__0018A748(temp_16, 1, 1);
                }
            }
        }
    }
}

extern "C" s32 D_005DF9CC__0018A7B4 __asm__("D_005DF9CC");

extern "C" void func_0018A7B4(u32 arg0, s32 arg1) {
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A7B4);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x3C) = arg1;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.95 */
/* ghidra */
struct code_0018A7E0 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int * D_005DF9BC__0018A7E0 __asm__("D_005DF9BC");
extern "C" u32 D_005DFA00__0018A7E0 __asm__("D_005DFA00");
extern "C" void func_00189160__0018A7E0(void *, s32) __asm__("func_00189160");
extern "C" void func_0018CBDC__0018A7E0(void *, s32, s32) __asm__("func_0018CBDC");
extern "C" void func_0030AD58__0018A7E0(void *) __asm__("func_0030AD58");

extern "C" void func_0018A7E0(void *param_1,float param_2) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (D_005DF9BC__0018A7E0 != (int *)0x0) {
    piVar4 = (int *)*D_005DF9BC__0018A7E0;
    if (piVar4 != (int *)D_005DF9BC__0018A7E0[1]) {
      iVar2 = *piVar4;
      while( true ) {
        lVar3 = (**(code_0018A7E0 **)(*(int *)(iVar2 + 0x10) + 0x1e4))
                          (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x1e0));
        if (lVar3 != 0) {
          iVar2 = *(int *)(*piVar4 + 0x10);
          iVar2 = (**(code_0018A7E0 **)(iVar2 + 100))(*piVar4 + (int)*(short *)(iVar2 + 0x60));
          pvVar1 = *(void **)(iVar2 + 4);
          if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
            iVar2 = *(int *)((int)pvVar1 + 0x30);
          }
          else {
            func_0030AD58__0018A7E0(pvVar1);
            iVar2 = *(int *)((int)pvVar1 + 0x30);
          }
          fVar6 = *(float *)(iVar2 + 0x30) - *(float *)param_1;
          fVar5 = *(float *)(iVar2 + 0x34) - *(float *)((int)param_1 + 4);
          fVar7 = *(float *)(iVar2 + 0x38) - *(float *)((int)param_1 + 8);
          if (fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6 <= param_2 * param_2) {
            func_00189160__0018A7E0((void *)*piVar4,0);
            func_0018CBDC__0018A7E0((void *)*piVar4,1,1);
          }
        }
        piVar4 = piVar4 + 1;
        if (piVar4 == (int *)D_005DF9BC__0018A7E0[1]) break;
        iVar2 = *piVar4;
      }
    }
    D_005DFA00__0018A7E0 = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A7E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.99 */
/* ghidra */
struct code_0018A938 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" char D_005DFA18__0018A938 __asm__("D_005DFA18");
extern "C" int * D_005DF9BC__0018A938 __asm__("D_005DF9BC");
extern "C" float D_0062B654__0018A938 __asm__("D_0062B654");
extern "C" void * func_00108C30__0018A938(void *, s32) __asm__("func_00108C30");
extern "C" void func_00180D6C__0018A938(void *) __asm__("func_00180D6C");
extern "C" void func_0018C938__0018A938(void *, s32, s32) __asm__("func_0018C938");
extern "C" s32 func_0040FD8C__0018A938(void *) __asm__("func_0040FD8C");

extern "C" void func_0018A938(s32 param_1,s32 param_2) {
  bool bVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  s32 lVar6;
  int *piVar7;
  
  if (param_2 == 0) {
    if ((param_1 != 0) && (D_005DFA18__0018A938 == '\0')) {
      return;
    }
  }
  else if (param_1 == 0) {
    D_005DFA18__0018A938 = '\0';
  }
  else {
    D_005DFA18__0018A938 = '\x01';
  }
  if ((D_005DF9BC__0018A938 == (int *)0x0) ||
     (piVar7 = (int *)*D_005DF9BC__0018A938, piVar7 == (int *)D_005DF9BC__0018A938[1])) {
    return;
  }
  iVar5 = *piVar7;
  do {
    piVar2 = (int *)(**(code_0018A938 **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    if (param_1 == 0) {
      piVar3 = (int *)(**(code_0018A938 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210))
      ;
      (**(code_0018A938 **)(*piVar3 + 0x5c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x58));
      (**(code_0018A938 **)(*piVar2 + 0x304))((int)piVar2 + (int)*(short *)(*piVar2 + 0x300),0);
      pvVar4 = (void *)(**(code_0018A938 **)(*piVar2 + 0x214))
                                 ((int)piVar2 + (int)*(short *)(*piVar2 + 0x210));
      pvVar4 = func_00108C30__0018A938(pvVar4,0x33);
      lVar6 = func_0040FD8C__0018A938((void *)((int)pvVar4 + 0xac));
      if (lVar6 != 0) {
        func_00180D6C__0018A938(pvVar4);
      }
    }
    else {
      piVar3 = (int *)(**(code_0018A938 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210))
      ;
      (**(code_0018A938 **)(*piVar3 + 100))((int)piVar3 + (int)*(short *)(*piVar3 + 0x60));
      (**(code_0018A938 **)(*piVar2 + 0x304))((int)piVar2 + (int)*(short *)(*piVar2 + 0x300),1);
      pvVar4 = (void *)(**(code_0018A938 **)(*piVar2 + 0x214))
                                 ((int)piVar2 + (int)*(short *)(*piVar2 + 0x210));
      pvVar4 = func_00108C30__0018A938(pvVar4,0x33);
      if (*(char *)((int)pvVar4 + 0xe2) != '\0') {
        piVar2 = (int *)(**(code_0018A938 **)(*(int *)((int)pvVar4 + 0x10) + 0x6c))
                                  ((int)pvVar4 +
                                   (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x68));
        lVar6 = (**(code_0018A938 **)(*piVar2 + 0x25c))((int)piVar2 + (int)*(short *)(*piVar2 + 600));
        if (lVar6 == 0) {
          bVar1 = false;
        }
        else {
          piVar2 = (int *)(**(code_0018A938 **)(*(int *)((int)pvVar4 + 0x10) + 0x6c))
                                    ((int)pvVar4 +
                                     (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x68));
          iVar5 = (**(code_0018A938 **)(*piVar2 + 0x264))((int)piVar2 + (int)*(short *)(*piVar2 + 0x260));
          bVar1 = true;
          if (*(float *)(iVar5 + 0x30) != D_0062B654__0018A938) {
            bVar1 = false;
          }
        }
        if (!bVar1) {
          func_0018C938__0018A938(pvVar4,0x1001,1);
          goto LAB_0018ab70;
        }
      }
      func_0018C938__0018A938(pvVar4,0x40001,1);
    }
LAB_0018ab70:
    piVar7 = piVar7 + 1;
    if (piVar7 == (int *)D_005DF9BC__0018A938[1]) {
      return;
    }
    iVar5 = *piVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A938);
#endif

extern "C" s8 D_005DFA28;
extern "C" void func_0018AB9C(s32 arg0) {
    s8 *p = &D_005DFA28;
    if (arg0 != 0) {
        *p = 1;
    } else {
        *p = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0018ABB8(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_2;
    s32 var_2_2;
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    var_2 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x94) != 0) {
        var_2 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x10);
                temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
                temp_3_2 = *temp_2;
                temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x25C);
                if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x258), temp_5) != 0) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
                    temp_3_4 = *temp_2_2;
                    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x25C);
                    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x258), temp_5_2) != 0) {
                        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
                        temp_3_6 = *temp_2_3;
                        temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x264);
                        var_2_2 = 1;
                        if (M2C_FIELD(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x260), temp_5_3), f32 *, 0x30) != 1.0f) {
                            goto block_9;
                        }
                    } else {
block_9:
                        var_2_2 = 0;
                    }
                    var_2 = 0;
                    if (var_2_2 == 0) {
                        goto block_11;
                    }
                } else {
block_11:
                    var_2 = 1;
                }
                
                return var_2;
            }
            return 1;
        }
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018ABB8);
#endif
