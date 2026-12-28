#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_003E1760__003E11F8(s32, s32, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" s32 D_005E5008__003E11F8 __asm__("D_005E5008");
extern "C" s32 D_005E500C__003E11F8 __asm__("D_005E500C");
extern "C" M2C_UNK D_005E5928__003E11F8 __asm__("D_005E5928");
extern "C" M2C_UNK D_005F2A40__003E11F8 __asm__("D_005F2A40");
extern "C" f32 D_006093AC__003E11F8 __asm__("D_006093AC");
extern "C" s32 D_0060A4E4__003E11F8 __asm__("D_0060A4E4");

extern "C" void func_003E11F8(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 sp1C;
    f32 *var_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f2;
    f32 var_f4;
    s16 var_4;
    s16 var_4_2;
    s16 var_4_3;
    s32 *temp_3_5;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_9;
    s32 var_10;
    s32 var_7;
    s32 var_9;
    s32 var_9_2;
    u16 temp_2;
    u32 temp_3_6;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_7;
    void *temp_2_3;
    void *temp_3_7;
    void *temp_4;
    void *temp_5;

    temp_5 = arg1 + 4;
    temp_f3 = M2C_FIELD(temp_5, f32 *, 4);
    spv0.x = M2C_FIELD(arg1, f32 *, 4);
    spv0.z = M2C_FIELD(temp_5, f32 *, 8);
    spv0.y = temp_f3;
    if (M2C_FIELD(arg1, u8 *, 0x22) == 0) {
        goto block_27;
    }
    temp_2 = M2C_FIELD(arg1, u16 *, 0x32);
    var_9 = 0;
    if (!(temp_2 & 0x200)) {
        goto block_3;
    }
    var_4 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_5;
block_3:
    temp_2_2 = M2C_FIELD(arg1, u8 *, 0x2F);
    var_4 = -1;
    if (temp_2_2 == 0xFF) {
        goto block_5;
    }
    var_4 = (s16) temp_2_2;
block_5:
    if (var_4 == -1) {
        goto block_7;
    }
    var_4 = (temp_2 & 0x100) ? (var_4 + 0x100) : var_4;
block_7:
    if (var_4 < 0) {
        goto block_22;
    }
    var_9 = 1;
    if (!(temp_2 & 0x200)) {
        goto block_10;
    }
    var_4_2 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_12;
block_10:
    temp_3 = M2C_FIELD(arg1, u8 *, 0x30);
    var_4_2 = -1;
    if (temp_3 == 0xFF) {
        goto block_12;
    }
    var_4_2 = (s16) temp_3;
block_12:
    if (var_4_2 == -1) {
        goto block_14;
    }
    var_4_2 = (temp_2 & 0x100) ? (var_4_2 + 0x100) : var_4_2;
block_14:
    if (var_4_2 < 0) {
        goto block_22;
    }
    if (!(temp_2 & 0x200)) {
        goto block_17;
    }
    var_4_3 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_19;
block_17:
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x31);
    var_4_3 = -1;
    if (temp_3_2 == 0xFF) {
        goto block_19;
    }
    var_4_3 = (s16) temp_3_2;
block_19:
    if (var_4_3 == -1) {
        goto block_21;
    }
    var_4_3 = (temp_2 & 0x100) ? (var_4_3 + 0x100) : var_4_3;
block_21:
    var_9 = (var_4_3 >= 0) ? 3 : 2;
block_22:
    temp_f1 = (f32) var_9 * -5.0f;
    spv10.x = temp_f1;
    if (!(M2C_FIELD(arg1, u16 *, 0x32) & 0x40)) {
        goto block_24;
    }
    spv10.x = temp_f1 - 2.0f;
block_24:
    temp_f1_2 = (f32) M2C_FIELD(arg1, u16 *, 0x20);
    spv10.y = temp_f1_2;
    if (!(M2C_FIELD(arg1, u16 *, 0x32) & 0x80)) {
        goto block_26;
    }
    spv10.y = temp_f1_2 + 2.0f;
block_26:
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    spv10.x += temp_f2;
    spv10.y += temp_f2;
    goto block_28;
block_27:
    temp_2_3 = M2C_FIELD(arg1, void **, 0x10);
    spv10.x = temp_f3 - (M2C_FIELD(temp_2_3, f32 *, 0x30) + 0.5f);
    spv10.y = temp_f3 + (M2C_FIELD(temp_2_3, f32 *, 0x30) + 0.5f);
block_28:
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0xA4);
    var_2 = &spv10.z;
    temp_f1_3 = temp_f2_2 - spv10.y;
    temp_f0 = spv10.x - temp_f2_2;
    spv10.z = temp_f1_3;
    sp1C = temp_f0;
    if (!(temp_f1_3 < temp_f0)) {
        goto block_30;
    }
    var_2 = &sp1C;
block_30:
    var_f4 = *var_2;
    if (!(var_f4 < 0.0f)) {
        goto block_32;
    }
    var_f4 = 0.0f;
block_32:
    temp_f1_4 = spv0.x - M2C_FIELD(arg0, f32 *, 0xA0);
    temp_f0_2 = spv0.z - M2C_FIELD(arg0, f32 *, 0xA8);
    temp_f13 = (temp_f1_4 * temp_f1_4) + (temp_f0_2 * temp_f0_2) + (var_f4 * var_f4);
    temp_7 = M2C_FIELD(arg1, u8 *, 1);
    if (!(M2C_FIELD(((u8 *)&D_005E5928__003E11F8 + ((M2C_FIELD(arg1, u16 *, 0x32) & 0xF) * 0x18)), f32 *, 0xC) <= temp_f13)) {
        goto block_36;
    }
    temp_3_3 = arg2 >> 5;
    var_10 = temp_3_3;
    temp_6 = arg2 & 0x1F;
    var_9_2 = temp_6;
    if (!(M2C_FIELD((D_005E5008__003E11F8 + (temp_3_3 * 4)), s32 *, 4) & (1 << temp_6))) {
        goto block_35;
    }
    temp_7_2 = temp_7 - 0xA;
    var_7 = (temp_7_2 <= -1) ? 0 : temp_7_2;
    goto block_39;
block_35:
    var_7 = 0;
    goto block_39;
block_36:
    temp_3_4 = arg2 >> 5;
    var_10 = temp_3_4;
    temp_6_2 = arg2 & 0x1F;
    var_9_2 = temp_6_2;
    if (!(M2C_FIELD((D_005E5008__003E11F8 + (temp_3_4 * 4)), s32 *, 4) & (1 << temp_6_2))) {
        goto block_38;
    }
    temp_7_3 = temp_7 + 0xA;
    var_7 = (temp_7_3 >= 0x100) ? 0xFF : temp_7_3;
    goto block_39;
block_38:
    var_7 = 0xFF;
block_39:
    if (M2C_FIELD(arg1, u8 *, 0x22) == 0) {
        goto block_46;
    }
    var_f2 = 0.0f;
    temp_f0_3 = (temp_f13 - 48400.0f) * -0.00015686275f;
    if (temp_f0_3 < 0.0f) {
        goto block_43;
    }
    var_f2 = temp_f0_3;
    if (!(temp_f0_3 > 1.0f)) {
        goto block_43;
    }
    var_f2 = 1.0f;
block_43:
    var_7 = (s32) ((f32) var_7 * var_f2);
    if (var_7 != 0) {
        goto block_47;
    }
    if (!(temp_f13 < D_006093AC__003E11F8)) {
        goto block_46;
    }
    var_7 = 1;
block_46:
block_47:
    temp_3_5 = D_005E500C__003E11F8 + 4 + (var_10 * 4);
    *temp_3_5 |= 1 << var_9_2;
    M2C_FIELD(arg1, u8 *, 1) = (u8) var_7;
    if (var_7 <= 0) {
        goto block_55;
    }
    temp_9 = (M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 4);
    temp_3_6 = M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) + temp_9;
    if (temp_3_6 < (u32) (M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 8) + M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 0))) {
        goto block_50;
    }
    goto block_54;
block_50:
    if (M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 8)) {
        goto block_53;
    }
    D_0060A4E4__003E11F8 = 1;
block_53:
    M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) = temp_3_6;
    temp_3_7 = temp_3_6 - temp_9;
    M2C_FIELD(arg0, void **, 0xB4) = temp_3_7;
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 1);
    temp_4 = temp_3_7 + 0x10;
    M2C_FIELD(temp_3_7, f32 *, 0x10) = spv0.x;
    M2C_FIELD(temp_4, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_4, f32 *, 8) = spv0.z;
    M2C_FIELD(temp_3_7, f32 *, 0x1C) = (f32) ((f32) var_7 * 0.003921569f);
    M2C_FIELD(temp_3_7, void **, 0) = arg1;
    M2C_FIELD(temp_3_7, f32 *, 4) = temp_f13;
    M2C_FIELD(temp_3_7, f32 *, 8) = spv10.x;
    M2C_FIELD(temp_3_7, f32 *, 0xC) = spv10.y;
    return;
block_54:
    func_003E1760__003E11F8((s32) arg0, (s32) arg1, (f32) var_7 * 0.003921569f, temp_f13, spv10.x, spv10.y);
block_55:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E1760__003E16A8(void *, s32, void *, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" M2C_UNK D_005F2A40__003E16A8 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E16A8 __asm__("D_0060A4E4");

extern "C" void func_003E16A8(void *arg0) {
    s32 temp_3;
    s32 var_18;
    void *var_16;

    var_18 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg0, s32 *, 0xB8) > 0) {
        do {
            func_003E1760__003E16A8(arg0, M2C_FIELD(var_16, s32 *, 0), var_16 + 0x10, M2C_FIELD(var_16, f32 *, 0x1C), M2C_FIELD(var_16, f32 *, 4), M2C_FIELD(var_16, f32 *, 8), M2C_FIELD(var_16, f32 *, 0xC));
            temp_3 = M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4));
            M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) = temp_3;
            if (temp_3 == M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 8)) {
                D_0060A4E4__003E16A8 = 0;
            }
            var_18 += 1;
            var_16 -= 0x20;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E16A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 316/316 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_0066142C__003E1760 __asm__("D_0066142C");
extern "C" u8 D_00666670__003E1760[] __asm__("D_00666670");
extern "C" u8 D_00666680__003E1760[] __asm__("D_00666680");
extern "C" u8 D_006B2358__003E1760[] __asm__("D_006B2358");
extern "C" u8 D_006B2080__003E1760[] __asm__("D_006B2080");
extern "C" s32 D_005E4FF4__003E1760 __asm__("D_005E4FF4");

extern "C" void func_00329594__003E1760(u8 *, f32, f32) __asm__("func_00329594");
extern "C" void func_003299A0__003E1760(u8 *, s32) __asm__("func_003299A0");
extern "C" void func_003D3250__003E1760(void *, u8 *) __asm__("func_003D3250");
extern "C" s32 func_003D326C__003E1760(void *, void *) __asm__("func_003D326C");
extern "C" void func_003D3D04__003E1760(void *, f32) __asm__("func_003D3D04");
extern "C" s32 func_003D3D4C__003E1760(s32) __asm__("func_003D3D4C");

extern "C" void func_003E1760(u8 *a, u8 *b, f32 f12, f32 f13, f32 f14, f32 f15)
{
    f32 frame[8];
    f32 *p = 0;
    s32 rejected;

    if (*(u8 *)(b + 0x22)) {
        u8 *index = D_006B2358__003E1760 + *(u16 *)(b + 0x02);
        f32 c = *(f32 *)(D_006B2080__003E1760 + ((u32)index[0] << 2));
        f32 s = *(f32 *)(D_006B2080__003E1760 + ((u32)index[0x5A] << 2));
        f32 mid = (f14 + f15) * D_0066142C__003E1760;
        f32 height = f15 - f14;
        f32 ex = (f32)*(u16 *)(b + 0x1C) * *(f32 *)(D_00666670__003E1760 + 0x00);
        f32 ey = height * *(f32 *)(D_00666670__003E1760 + 0x04);
        f32 ez = (f32)*(u16 *)(b + 0x1E) * *(f32 *)(D_00666670__003E1760 + 0x08);
        f32 x = *(f32 *)(b + 0x04);
        f32 z = *(f32 *)(b + 0x0C);
        u32 signs = 0;
        s32 i;

        for (i = 0; i < 16; i += 4) {
            f32 limit = *(f32 *)(D_00666680__003E1760 + i);
            f32 inv = limit - c;
            f32 ax = *(f32 *)(a + 0x20 + i);
            f32 ay = *(f32 *)(a + 0x30 + i);
            f32 az = *(f32 *)(a + 0x40 + i);
            f32 at = *(f32 *)(a + 0x50 + i);
            f32 bx = *(f32 *)(a + 0x60 + i);
            f32 by = *(f32 *)(a + 0x70 + i);
            f32 bz = *(f32 *)(a + 0x80 + i);
            f32 bt = *(f32 *)(a + 0x90 + i);
            union {
                f32 f;
                u32 u;
            } r6, r7, r9, r14, absay, absby, diff;
            f32 v2;
            f32 v1;

            r14.f = bx * inv + bz * s;
            r9.f = ax * inv + az * s;
            r6.f = ax * s + az * c;
            r7.f = bx * s + bz * c;

            r6.u &= 0x7FFFFFFF;
            r9.u &= 0x7FFFFFFF;
            r7.u &= 0x7FFFFFFF;
            r14.u &= 0x7FFFFFFF;

            v2 = at * 1.0f;
            v2 = v2 + ax * x;
            v2 = v2 + ay * mid;
            v2 = v2 + az * z;

            v1 = bt * 1.0f;
            v1 = v1 + bx * x;
            v1 = v1 + by * mid;
            v1 = v1 + bz * z;

            absay.f = ay;
            absay.u &= 0x7FFFFFFF;
            absby.f = by;
            absby.u &= 0x7FFFFFFF;

            v2 = v2 * 1.0f;
            v2 = v2 + r6.f * ex;
            v2 = v2 + absay.f * ey;
            v2 = v2 + r9.f * ez;

            v1 = v1 * 1.0f;
            v1 = v1 + r7.f * ex;
            v1 = v1 + absby.f * ey;
            v1 = v1 + r14.f * ez;

            diff.f = EE_MINS(v2, v1) - limit;
            signs |= diff.u & 0x80000000;
        }

        rejected = signs != 0;
    } else {
        f32 x = (f32)*(s16 *)(b + 0x1C);
        f32 y = (f32)*(s16 *)(b + 0x1E);
        f32 z = (f32)*(s16 *)(b + 0x20);
        u8 *obj = *(u8 **)(b + 0x10);
        void *ctx;

        p = frame;
        frame[4] = x;
        frame[5] = y;
        frame[6] = z;
        f32 radius = *(f32 *)(obj + 0x30) + D_0066142C__003E1760;
        ctx = *(void **)(a + 0x08);
        frame[0] = x;
        frame[1] = y;
        frame[2] = z;
        frame[3] = radius;

        func_003D3250__003E1760(frame, obj);
        rejected = (func_003D326C__003E1760(ctx, frame) ^ 1) != 0;
    }

    if (*(u8 *)(b + 0x22)) {
        func_003299A0__003E1760(b, 0);
    }

    if (rejected) {
        return;
    }

    if (!*(u8 *)(b + 0x22)) {
        func_003D3D04__003E1760(p, p[3]);
        func_003299A0__003E1760(b, 0);
        rejected = func_003D3D4C__003E1760(1) != 0;
    }

    if (!rejected) {
        D_005E4FF4__003E1760 = (s32)((u32)D_005E4FF4__003E1760 + 1);
        func_00329594__003E1760(b, f12, f13);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1760);
#endif

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A40(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E1F68__003E1A40((s32) arg0, (void *) arg1, arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A60(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A60((s32) arg0, (void *) arg1, arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A80(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A80((s32) arg0, (void *) arg1, arg3, 0);
}

extern "C" s32 D_005E4FF4;
extern "C" u8 D_005E4FF8;

extern "C" void func_003E1AA0(void) {
    D_005E4FF4 = 0;
    D_005E4FF8 += 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.89; arm 24/24 states, cover 0.89 (structured inputs) */
struct Block_003E1ABC {
    s32 w[66];
};

extern "C" void func_00411994__003E1ABC(void *) __asm__("func_00411994");
extern "C" void func_0058BBD4__003E1ABC(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 D_005E4FFC__003E1ABC __asm__("D_005E4FFC");
extern "C" s32 D_005E5000__003E1ABC __asm__("D_005E5000");
extern "C" u8 *D_005E5004__003E1ABC __asm__("D_005E5004");
extern "C" u8 *D_005E5008__003E1ABC __asm__("D_005E5008");
extern "C" u8 *D_005E500C__003E1ABC __asm__("D_005E500C");
extern "C" u8 *D_005E5010__003E1ABC __asm__("D_005E5010");
extern "C" u8 *D_005E5014__003E1ABC __asm__("D_005E5014");
extern "C" u8 D_005F2A40__003E1ABC[] __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E1ABC __asm__("D_0060A4E4");

extern "C" void func_003E1ABC(s32 a0, s32 a1, Block_003E1ABC *a2)
{
    s32 count;
    s32 cur;
    s32 end;
    s32 align;
    s32 size;
    s32 i;
    u8 *p;
    s32 *q;

    D_005E4FFC__003E1ABC = a1;
    D_005E5000__003E1ABC = a0;

    cur = *(s32 *)(D_005F2A40__003E1ABC + 0xC);
    end = *(s32 *)(D_005F2A40__003E1ABC + 0x8);
    count = a0 / 64 + 1;
    if (cur == end) {
        D_0060A4E4__003E1ABC = 1;
    }
    align = *(s32 *)(D_005F2A40__003E1ABC + 0x4);
    size = (count * 8 + align - 1) & -align;
    cur += size;
    *(s32 *)(D_005F2A40__003E1ABC + 0xC) = cur;
    D_005E5004__003E1ABC = (u8 *)(cur - size);

    for (i = 0; i < count; i++) {
        *(u64 *)(D_005E5004__003E1ABC + i * 8) = 0;
    }

    cur = *(s32 *)(D_005F2A40__003E1ABC + 0xC);
    end = *(s32 *)(D_005F2A40__003E1ABC + 0x8);
    if (cur == end) {
        D_0060A4E4__003E1ABC = 1;
    }
    align = *(s32 *)(D_005F2A40__003E1ABC + 0x4);
    size = (align + 0x3F) & -align;
    cur += size;
    *(s32 *)(D_005F2A40__003E1ABC + 0xC) = cur;
    D_005E5010__003E1ABC = (u8 *)(cur - size);

    if (cur == end) {
        D_0060A4E4__003E1ABC = 1;
    }
    size = (align + 0x2F) & -align;
    cur += size;
    p = (u8 *)(cur - size);
    *(s32 *)(D_005F2A40__003E1ABC + 0xC) = cur;
    if (p != 0) {
        *(s32 *)p = 0;
    }
    {
        u8 *first = D_005E5010__003E1ABC;
        D_005E5014__003E1ABC = p;
        func_00411994__003E1ABC(first);
    }
    func_0058BBD4__003E1ABC(D_005E5014__003E1ABC, 0, 0x30);
    *(s32 *)D_005E5014__003E1ABC |= 0x40;

    cur = *(s32 *)(D_005F2A40__003E1ABC + 0xC);
    end = *(s32 *)(D_005F2A40__003E1ABC + 0x8);
    if (cur == end) {
        D_0060A4E4__003E1ABC = 1;
    }
    align = *(s32 *)(D_005F2A40__003E1ABC + 0x4);
    size = (align + 0x107) & -align;
    cur += size;
    *(s32 *)(D_005F2A40__003E1ABC + 0xC) = cur;
    p = (u8 *)(cur - size);
    D_005E5008__003E1ABC = p;
    *(Block_003E1ABC *)p = *a2;

    cur = *(s32 *)(D_005F2A40__003E1ABC + 0xC);
    end = *(s32 *)(D_005F2A40__003E1ABC + 0x8);
    if (cur == end) {
        D_0060A4E4__003E1ABC = 1;
    }
    align = *(s32 *)(D_005F2A40__003E1ABC + 0x4);
    size = (align + 0x107) & -align;
    cur += size;
    *(s32 *)(D_005F2A40__003E1ABC + 0xC) = cur;
    p = (u8 *)(cur - size);
    if (p != 0) {
        *(s32 *)p = 0x820;
        q = (s32 *)(p + 0x104);
        for (i = 0x40; i >= 0; i--) {
            *q = 0;
            q--;
        }
    }
    D_005E500C__003E1ABC = p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1ABC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.75 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5000__003E1DA0 __asm__("D_005E5000");
extern "C" s32 D_005E5008__003E1DA0 __asm__("D_005E5008");
extern "C" s32 D_005E500C__003E1DA0 __asm__("D_005E500C");
extern "C" s32 D_005E5010__003E1DA0 __asm__("D_005E5010");
extern "C" M2C_UNK D_005F2A40__003E1DA0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E1DA0 __asm__("D_0060A4E4");

extern "C" void func_003E1DA0(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_9;
    s32 var_4;
    s32 var_5;

    var_4 = arg0;
    var_5 = D_005E500C__003E1DA0;
    if ((var_5 | var_4) & 7) {
        temp_2 = var_5 + 0x100;
        do {
            M2C_UCOPY(var_4, 0, var_5, 0, 32);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2);
    } else {
        temp_2_2 = var_5 + 0x100;
        do {
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
            M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
            M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2_2);
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_5, 0);
    temp_9 = -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4);
    temp_4 = (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x107) & temp_9;
    temp_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) - temp_4;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3;
    if (temp_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_2 = temp_3 - temp_4;
    D_005E500C__003E1DA0 = 0;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_2;
    if (temp_3_2 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5008__003E1DA0 = 0;
    temp_5 = temp_3_2 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x2F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_3 = temp_5 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x3F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_3;
    if (temp_3_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_2_3 = temp_3_3 - (((((((s32) ((D_005E5000__003E1DA0 > -1) ? D_005E5000__003E1DA0 : (D_005E5000__003E1DA0 + 0x3F)) >> 6) + 1) * 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4)) - 1) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_2_3;
    if (temp_2_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5010__003E1DA0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1DA0);
#endif

extern "C" void func_003E2050__003E1F48(s32, s32) __asm__("func_003E2050");

extern "C" void func_003E1F48(s32, s32 arg1, s32 arg2) {
    func_003E2050__003E1F48(arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" u8 *D_005E4FFC__003E1F68 __asm__("D_005E4FFC");
extern "C" u8 *D_005E5004__003E1F68 __asm__("D_005E5004");
extern "C" void func_003E11F8__003E1F68(s32, u8 *, s32) __asm__("func_003E11F8");

extern "C" s32 func_003E1F68(s32 param_1, u8 *p, s32 param_3) {
  if (D_005E4FFC__003E1F68 == 0) return 0;
  if (p[1] == 0) return 0;
  s32 i = 0;
  s16 *q = (s16 *)(p + 2);
  do {
    s32 s = *q;
    u64 bit = (u64)1 << (s & 0x3f);
    u64 *w = (u64 *)(D_005E5004__003E1F68 + (s >> 6) * 8);
    u64 v = *w;
    if ((v & bit) == 0) {
      *w = v | bit;
      func_003E11F8__003E1F68(param_3, D_005E4FFC__003E1F68 + s * 0x34, s);
    }
    i++;
    q++;
  } while (i < p[1]);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1F68);
#endif

extern "C" void func_003E2050(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003DE03C__003E2058(s32, void *, void *) __asm__("func_003DE03C");

extern "C" void **func_003E2058(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_003DE03C__003E2058(M2C_FIELD(arg1, s32 *, 0x70), arg0 + 1, arg0 + 4);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2058);
#endif

extern "C" M2C_UNK func_003E2484__ext(s32, s32) __asm__("func_003E2484");

extern "C" void func_003E2094(s32, s32 arg1, s32 arg2) {
    func_003E2484__ext(arg1, arg2);
}

/* m2c --context */
extern "C" void func_003E2430__003E20B4(void *, s32, s32, s32) __asm__("func_003E2430");
extern "C" void func_003E20B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E2430__003E20B4(arg0, arg1, arg4, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 489/489 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5018__003E20D4 __asm__("D_005E5018");
extern "C" s32 D_005E501C__003E20D4 __asm__("D_005E501C");

extern "C" s32 func_003E20D4(s32 arg0, void *arg1, void *arg2, void *arg3) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 var_f0;
    s32 *temp_4;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_17;
    s32 var_2;
    u16 temp_6;
    void *temp_3_2;
    void *temp_5_2;

    var_17 = 0;
    if (M2C_FIELD(arg2, u8 *, 1) == 0) {
        goto block_33;
    }
loop_2:
    temp_6 = M2C_FIELD((arg2 + (var_17 * 2)), u16 *, 2);
    temp_5 = 1 << (temp_6 & 0x1F);
    temp_4 = ((temp_6 >> 5) * 4) + D_005E5018__003E20D4;
    temp_3 = *temp_4;
    if (!(temp_3 & temp_5)) {
        goto block_4;
    }
    goto block_32;
block_4:
    *temp_4 = temp_3 | temp_5;
    temp_4_2 = M2C_FIELD(arg1, s32 *, 0);
    temp_5_2 = D_005E501C__003E20D4 + (temp_6 * 0x1C);
    if (temp_4_2 == 1) {
        goto block_18;
    }
    if (temp_4_2 < 2) {
        goto block_8;
    }
    goto block_24;
block_8:
    var_2 = 1;
    if (temp_4_2 != 0) {
        goto block_25;
    }
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    var_2 = 0;
    if (!(temp_f1 <= (M2C_FIELD(temp_5_2, f32 *, 0x10) + temp_f2))) {
        goto block_25;
    }
    if (!((M2C_FIELD(temp_5_2, f32 *, 4) - temp_f2) <= temp_f1)) {
        goto block_25;
    }
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 0xC);
    if (!(temp_f1_2 <= (M2C_FIELD(temp_5_2, f32 *, 0x18) + temp_f2))) {
        goto block_25;
    }
    if (!((M2C_FIELD(temp_5_2, f32 *, 0xC) - temp_f2) <= temp_f1_2)) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg1, f32 *, 8) <= (M2C_FIELD(temp_5_2, f32 *, 0x14) + temp_f2))) {
        goto block_25;
    }
    var_f0 = M2C_FIELD(temp_5_2, f32 *, 8) - temp_f2;
block_16:
    if (!(var_f0 <= M2C_FIELD(arg1, f32 *, 8))) {
        goto block_25;
    }
    goto block_24;
block_18:
    temp_f1_3 = M2C_FIELD(arg1, f32 *, 4);
    var_2 = 0;
    if (!(temp_f1_3 <= M2C_FIELD(temp_5_2, f32 *, 0x10))) {
        goto block_25;
    }
    if (!(M2C_FIELD(temp_5_2, f32 *, 4) <= temp_f1_3)) {
        goto block_25;
    }
    temp_f1_4 = M2C_FIELD(arg1, f32 *, 0xC);
    if (!(temp_f1_4 <= M2C_FIELD(temp_5_2, f32 *, 0x18))) {
        goto block_25;
    }
    if (!(M2C_FIELD(temp_5_2, f32 *, 0xC) <= temp_f1_4)) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg1, f32 *, 8) <= M2C_FIELD(temp_5_2, f32 *, 0x14))) {
        goto block_25;
    }
    var_f0 = M2C_FIELD(temp_5_2, f32 *, 8);
    goto block_16;
block_24:
    var_2 = 1;
block_25:
    if (var_2 != 0) {
        goto block_27;
    }
    goto block_32;
block_27:
    temp_3_2 = M2C_FIELD(arg3, void **, 4);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, u16), 0xC)((void *)arg3 + M2C_FIELD(temp_3_2, s16 *, 8), M2C_FIELD(temp_5_2, s32 *, 0), temp_6) == 3) {
        goto block_30;
    }
    goto block_32;
block_30:
    return 2;
block_32:
    var_17 += 1;
    if (var_17 < (s32) M2C_FIELD(arg2, u8 *, 1)) {
        goto loop_2;
    }
block_33:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E20D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E22EC {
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
extern "C" s32 func_003E20D4__003E22EC(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E22EC(s32 param_1,void *param_2,void *param_3,void *param_4,float param_5) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  float &fStack_20 = *(float *)(_frame + 0x10);
  
  uStack_30 = 0;
  uStack_2c = *(u32 *)param_3;
  uStack_24 = *(u32 *)((int)param_3 + 8);
  uStack_28 = *(u32 *)((int)param_3 + 4);
  fStack_20 = param_5;
  func_003E20D4__003E22EC(param_1,&uStack_30,param_2,param_4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E22EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003E2334 {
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
extern "C" s32 func_003E20D4__003E2334(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E2334(s32 param_1,s32 param_2,u32 *param_3, s32 parg3) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  
  uStack_2c = *param_3;
  uStack_30 = 1;
  uStack_24 = param_3[2];
  uStack_28 = param_3[1];
  uStack_20 = 0;
  func_003E20D4__003E2334(param_1,&uStack_30,param_2, (void *)parg3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2334);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5018__003E2380 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E2380 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E2380 __asm__("D_0060A4E4");

extern "C" void func_003E2380() {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;

    if (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E2380, s32 *, 8)) {
        goto block_2;
    }
    D_0060A4E4__003E2380 = 1;
block_2:
    var_5 = 0;
    temp_2 = (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4) + 0x3F) & -M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4);
    temp_3 = M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) = temp_3;
    D_005E5018__003E2380 = temp_3 - temp_2;
loop_3:
    temp_3_2 = var_5 * 4;
    var_5 += 1;
    *(s32 *)(temp_3_2 + D_005E5018__003E2380) = 0;
    if (var_5 < 0x10) {
        goto loop_3;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2380);
#endif

/* m2c --context */
extern "C" s32 D_005E5018__003E23F0 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E23F0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E23F0 __asm__("D_0060A4E4");

extern "C" void func_003E23F0() {
    s32 temp_4;

    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4) + 0x3F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) = temp_4;
    if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E23F0 = 0;
    }
    D_005E5018__003E23F0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003E2430 {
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
extern "C" u32 D_00686500__003E2430 __asm__("D_00686500");
extern "C" u32 D_00686508__003E2430 __asm__("D_00686508");
extern "C" u32 D_00686504__003E2430 __asm__("D_00686504");
extern "C" s32 func_003E20D4__003E2430(s32, void *, void *, void *) __asm__("func_003E20D4");

extern "C" void func_003E2430(s32 param_1,s32 param_2,s32 param_3) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  
  uStack_30 = 2;
  uStack_2c = D_00686500__003E2430;
  uStack_24 = D_00686508__003E2430;
  uStack_28 = D_00686504__003E2430;
  uStack_20 = 0;
  func_003E20D4__003E2430(param_1,&uStack_30,param_2,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2430);
#endif

struct S3E2 { u8 b0; u8 n; u16 a[1]; };
extern "C" u16 func_003B2374__003E2484(u16, s32) __asm__("func_003B2374");
extern "C" void func_003E2484(S3E2 *s, s32 arg1) {
    s32 i;
    for (i = 0; i < s->n; i++) {
        u16 *p = &s->a[i];
        *p = func_003B2374__003E2484(*p, arg1);
    }
}
