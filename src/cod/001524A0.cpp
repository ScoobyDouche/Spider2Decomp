#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.40 */
extern "C" void *func_0014BB68__001524A0(void *) __asm__("func_0014BB68");
extern "C" M2C_UNK func_00152244__001524A0(void *, f32) __asm__("func_00152244");
extern "C" M2C_UNK func_001596C4__001524A0(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0021BF20__001524A0(void *, void *, M2C_UNK) __asm__("func_0021BF20");
extern "C" M2C_UNK func_0030CCD8__001524A0(s32, void *) __asm__("func_0030CCD8");

extern "C" s32 func_001524A0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    func_001596C4__001524A0(arg0, (f32)fparg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x2D4)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x2D0), temp_5) == 1) {
        temp_5_2 = M2C_FIELD(arg0, void **, 0x14);
        temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
        if ((M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0x2CC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x2C8), temp_5_2), s8 *, 0x24) != 0) && (func_0021BF20__001524A0(func_0014BB68__001524A0(arg0), ((s32 *)&spv0), 0) != 0)) {
            temp_2 = func_0014BB68__001524A0(arg0);
            var_3 = 0;
            if ((spv0.x != M2C_FIELD(temp_2, f32 *, 0)) || (spv0.y != M2C_FIELD(temp_2, f32 *, 4)) || (spv0.z != M2C_FIELD(temp_2, f32 *, 8))) {
                var_3 = 1;
            }
            if (var_3 != 0) {
                temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                func_0030CCD8__001524A0(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), ((s32 *)&spv0));
            }
        }
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x54);
    if (temp_f0 >= 0.0f) {
        temp_f0_2 = temp_f0 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x54) = temp_f0_2;
        if (!(temp_f0_2 <= 0.0f)) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, void *, M2C_UNK, f32), 0xFC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0xF8), arg0 + 0x74, 0, fparg0);
            goto block_18;
        }
        goto block_23;
    }
    temp_2_2 = func_0014BB68__001524A0(arg0);
    temp_3_5 = arg0 + 0x68;
    temp_5_3 = arg0 + 0x74;
    temp_f2 = M2C_FIELD(temp_3_5, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f3 = M2C_FIELD(temp_3_5, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_2_2, f32 *, 0);
    spv0.z = temp_f2;
    spv0.y = temp_f3;
    spv0.x = temp_f5;
    temp_f1 = (temp_f5 * temp_f5) + (temp_f2 * temp_f2);
    if (!(((temp_f5 * M2C_FIELD(arg0, f32 *, 0x74)) + (temp_f3 * M2C_FIELD(temp_5_3, f32 *, 4)) + (temp_f2 * M2C_FIELD(temp_5_3, f32 *, 8))) <= 0.0f)) {
        if (!(temp_f1 <= 0.040000003f)) {
            if (temp_f1 >= 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x74) = temp_f5;
                M2C_FIELD(temp_5_3, f32 *, 4) = temp_f3;
                M2C_FIELD(temp_5_3, f32 *, 8) = spv0.z;
                temp_f4 = M2C_FIELD(arg0, f32 *, 0x74);
                temp_f2_2 = (temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (spv0.z * spv0.z);
                if (temp_f2_2 > 9.9999994e-11f) {
                    temp_f2_3 = 1.0f / sqrtf(temp_f2_2);
                    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f4 * temp_f2_3);
                    M2C_FIELD(temp_5_3, f32 *, 4) = (f32) (M2C_FIELD(temp_5_3, f32 *, 4) * temp_f2_3);
                    M2C_FIELD(temp_5_3, f32 *, 8) = (f32) (M2C_FIELD(temp_5_3, f32 *, 8) * temp_f2_3);
                }
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, void *, M2C_UNK, f32), 0xFC)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0xF8), temp_5_3, 0, fparg0);
            }
block_18:
            temp_17 = arg0 + 0x5C;
            temp_2_3 = func_0014BB68__001524A0(arg0);
            temp_f0_3 = M2C_FIELD(temp_17, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
            temp_f2_4 = M2C_FIELD(temp_17, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x5C) - M2C_FIELD(temp_2_3, f32 *, 0);
            spv0.z = temp_f0_3;
            spv0.y = temp_f2_4;
            spv0.x = temp_f1_2;
            if (((temp_f1_2 * temp_f1_2) + (temp_f2_4 * temp_f2_4) + (temp_f0_3 * temp_f0_3)) <= 0.25f) {
                M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + fparg0);
            } else {
                temp_2_4 = func_0014BB68__001524A0(arg0);
                M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_2_4, f32 *, 0);
                M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
                M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
                M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
            }
            if (!(M2C_FIELD(arg0, f32 *, 0x58) > 0.75f)) {
                func_00152244__001524A0(arg0, fparg0);
                return 0;
            }
            
            return 1;
        }
        
        return 1;
    }
block_23:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001524A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001527FC(void *arg0, void *arg1) {
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x54) = -1.0f;
    temp_2 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001527FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0015282C(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
    temp_2 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x74);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_0015282C);
#endif

extern "C" M2C_UNK func_001522AC();

extern "C" void func_001528B4(void) {
    func_001522AC();
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
extern "C" void *func_0014BB68__001528D0(void *) __asm__("func_0014BB68");
extern "C" M2C_UNK func_00152378__001528D0(void *) __asm__("func_00152378");

extern "C" void func_001528D0(void *arg0) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *var_17;

    func_00152378__001528D0(arg0);
    if (M2C_FIELD(arg0, f32 *, 0x54) < 0.0f) {
        temp_2 = func_0014BB68__001528D0(arg0);
        temp_3 = arg0 + 0x68;
        temp_4 = arg0 + 0x74;
        temp_f0 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        sp8 = temp_f0;
        temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_2, f32 *, 0));
        M2C_FIELD(temp_4, f32 *, 4) = temp_f1;
        M2C_FIELD(temp_4, f32 *, 8) = temp_f0;
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x74);
        temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
        var_17 = temp_4;
        if (temp_f0_2 > 9.9999994e-11f) {
            temp_f2 = 1.0f / sqrtf(temp_f0_2);
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f3 * temp_f2);
            M2C_FIELD(var_17, f32 *, 4) = (f32) (M2C_FIELD(var_17, f32 *, 4) * temp_f2);
            M2C_FIELD(var_17, f32 *, 8) = (f32) (M2C_FIELD(var_17, f32 *, 8) * temp_f2);
        }
    } else {
        temp_2_2 = func_0014BB68__001528D0(arg0);
        temp_3_2 = arg0 + 0x74;
        temp_4_2 = arg0 + 0x68;
        var_17 = temp_3_2;
        sp8 = M2C_FIELD(temp_2_2, f32 *, 8) + M2C_FIELD(temp_3_2, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x74));
        M2C_FIELD(temp_4_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2_2, f32 *, 4) + M2C_FIELD(temp_3_2, f32 *, 4));
        M2C_FIELD(temp_4_2, f32 *, 8) = sp8;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_2_3 = func_0014BB68__001528D0(arg0);
    temp_3_3 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *, void *, M2C_UNK, M2C_UNK), 0xFC)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0xF8), var_17, 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001528D0);
#endif

extern "C" M2C_UNK func_001523A8();

extern "C" void func_00152A64(void) {
    func_001523A8();
}

extern "C" M2C_UNK func_001523F8__00152A80(void *, s32) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062ECC8__00152A80 __asm__("D_0062ECC8");

extern "C" void *func_00152A80(void *arg0, s32 arg1) {
    func_001523F8__00152A80(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062ECC8__00152A80;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 818/818 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 *func_0014BB68__00152AB4(void *, void *, f32) __asm__("func_0014BB68");
extern "C" void func_0030CCD8__00152AB4(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_003108AC__00152AB4(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__00152AB4(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");

extern "C" void func_00152AB4(void *arg0, void *arg1, f32 dt)
{
    f32 frame[32];
    u8 *self = (u8 *)arg0;
    u8 *input = (u8 *)arg1;
    u8 *data;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *pos;
    s32 flag1;
    s32 flag2;
    s32 mask;
    f32 scale;
    f32 dot;
    f32 x;
    f32 y;
    f32 z;

    data = *(u8 **)(self + 0x14);
    scale = *(f32 *)(data + 0x5C);
    z = scale * *(f32 *)(input + 0x08);
    x = scale * *(f32 *)(input + 0x00);
    y = scale * *(f32 *)(input + 0x04);

    frame[14] = z;
    frame[12] = x;
    frame[10] = dt * z;
    frame[13] = y;
    frame[8] = dt * x;
    frame[9] = dt * y;

    scale = *(f32 *)(data + 0x50);
    frame[6] = scale * frame[10];
    frame[4] = scale * frame[8];
    frame[5] = scale * frame[9];

    pos = func_0014BB68__00152AB4(self, input, dt);
    data = *(u8 **)(self + 0x14);
    frame[8] = *(f32 *)(pos + 0x00);
    frame[9] = *(f32 *)(pos + 0x04);
    frame[10] = *(f32 *)(pos + 0x08);

    if (*(s8 *)(data + 0x142) != 0)
        frame[5] = 0.0f;

    frame[24] = frame[8] + frame[4];
    frame[25] = frame[9] + frame[5];
    frame[26] = frame[10] + frame[6];

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    flag1 = (*(s32 *)(obj + 0x04) & 0x4000) != 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        obj + *(s16 *)(vt + 0x3E0), 0, 0);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
        obj + *(s16 *)(vt + 0x2D0));

    flag2 = 0;
    if (other != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(obj + 0x00);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
            obj + *(s16 *)(vt + 0x2D0));
        obj = *(u8 **)(other + 0x04);
        flag2 = (*(s32 *)(obj + 0x04) & 0x4000) != 0;
    }

    vt = *(u8 **)(self + 0x10);
    ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
        obj + *(s16 *)(vt + 0x2D0));

    if (other != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(obj + 0x00);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
            obj + *(s16 *)(vt + 0x2D0));
        obj = *(u8 **)(other + 0x04);
        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
            obj + *(s16 *)(vt + 0x3E0), 0, 0);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    mask = func_003108AC__00152AB4(obj);

    if (func_00439C14__00152AB4(frame + 8, frame + 24, mask, 3,
                      frame + 16, frame + 20, 0, 0, 0) != 0) {
        x = frame[4];
        y = frame[5];
        z = frame[6];

        dot = frame[20] * x + frame[21] * y + frame[22] * z;

        frame[30] = dot * frame[22];
        frame[28] = dot * frame[20];
        frame[29] = dot * frame[21];

        frame[4] = x - frame[28];
        frame[5] = y - frame[29];
        frame[6] = z - frame[30];
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        obj + *(s16 *)(vt + 0x3E0), flag1, 0);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
        obj + *(s16 *)(vt + 0x2D0));

    if (other != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(obj + 0x00);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(
            obj + *(s16 *)(vt + 0x2D0));
        obj = *(u8 **)(other + 0x04);
        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
            obj + *(s16 *)(vt + 0x3E0), flag2, 0);
    }

    frame[28] = frame[8] + frame[4];
    frame[29] = frame[9] + frame[5];
    frame[30] = frame[10] + frame[6];

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    func_0030CCD8__00152AB4(obj, frame + 28);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x51C))(
        obj + *(s16 *)(vt + 0x518), frame + 4, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_00152AB4);
#endif
