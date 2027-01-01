#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_00179564);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0030AD58__0017A638(void *) __asm__("func_0030AD58");
extern "C" struct V3_0017A638 { f32 x, y, z;
  V3_0017A638() {}
  V3_0017A638(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0017A638 operator-(const V3_0017A638 &o) const { return V3_0017A638(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_0017A638(void *arg0) {
    f32 temp_f0_2;
    f32 temp_f4;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    var_2 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0xF0) == 0)) {
        return var_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0017A638(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_3_2 = arg0 + 0x74;
    temp_2_3 = temp_2_2 + 0x30;
    V3_0017A638 v3d = *(V3_0017A638 *)((char *)arg0 + 116) - *(V3_0017A638 *)((char *)temp_2_2 + 48);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x90);
    temp_f0_2 = v3d.lenSq();
    if (((temp_f4 * 4.0f) < temp_f0_2) || (var_2 = 1, !(temp_f0_2 < temp_f4))) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A638);
#endif

extern "C" s32 func_00176D60();
extern "C" M2C_UNK func_00176E1C(void *);
extern "C" s32 func_0018E670(void *, s32);
extern "C" void *func_0044F0CC(s32, M2C_UNK);
extern "C" s32 func_0044F0EC(s32);

extern "C" s32 func_0017A71C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    if (func_00176D60() != 0) {
        goto block_5;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_2 = 0;
    if (temp_4 == 0) {
        goto block_3;
    }
    var_2 = func_0044F0EC(temp_4) == arg1;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
block_5:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4_2 != 0) {
        goto block_7;
    }
    goto block_12;
block_7:
    if (M2C_FIELD(func_0044F0CC(temp_4_2, 1), s32 *, 0x4C) == arg1) {
        goto block_10;
    }
    goto block_12;
block_10:
    func_00176E1C(arg0);
    return 1;
block_12:
    if (M2C_FIELD(arg0, void **, 0xA0) == NULL) {
        goto block_15;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x4C) != arg1) {
        goto block_15;
    }
    func_00176E1C(arg0);
block_15:
    return func_0018E670(arg0, arg1) != 0;
}

extern "C" M2C_UNK func_001750D4__0017A7D4(M2C_UNK) __asm__("func_001750D4");
extern "C" s32 func_001751BC__0017A7D4(void *) __asm__("func_001751BC");
extern "C" M2C_UNK func_00176E1C__0017A7D4(void *) __asm__("func_00176E1C");
extern "C" M2C_UNK func_00176E60__0017A7D4(void *) __asm__("func_00176E60");
extern "C" M2C_UNK func_0018F794__0017A7D4(void *) __asm__("func_0018F794");

extern "C" void func_0017A7D4(void *arg0) {
    if ((s32) (arg0) == (s32) (func_001751BC__0017A7D4(arg0))) {
        func_001750D4__0017A7D4(0);
    }
    M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) | 0x100);
    func_00176E1C__0017A7D4(arg0);
    func_00176E60__0017A7D4(arg0);
    func_0018F794__0017A7D4(arg0);
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.99, ARM pass (2026-12-18) */
extern "C" void func_001037B4__0017A82C(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" void func_001750D4__0017A82C(void *) __asm__("func_001750D4");
extern "C" void func_001756A8__0017A82C(void *, f32) __asm__("func_001756A8");
extern "C" void func_0018E864__0017A82C(void *, s32) __asm__("func_0018E864");
extern "C" void *func_0018FF10__0017A82C(void *, s32, void *, void *, void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0018FF10");
extern "C" void func_00190AA4__0017A82C(void *, void *) __asm__("func_00190AA4");
extern "C" void func_003A7654__0017A82C(void **, void *, void *, M2C_UNK, f32) __asm__("func_003A7654");
extern "C" void **func_003C7EA0__0017A82C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0017A82C(void **) __asm__("func_003C7EF0");
extern "C" s32 func_003FA4F4__0017A82C(void *, void *) __asm__("func_003FA4F4");
extern "C" s32 func_0044EE30__0017A82C(void *, s32) __asm__("func_0044EE30");
extern "C" s32 func_00456F30__0017A82C(...) __asm__("func_00456F30");
extern "C" void *D_005DFA54__0017A82C __asm__("D_005DFA54");
extern "C" f32 D_0062AEEC__0017A82C __asm__("D_0062AEEC");
extern "C" M2C_UNK D_006817C8__0017A82C __asm__("D_006817C8");

extern "C" void func_0017A82C(void *arg0, void *arg1, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK (*temp_10_2)(void *, f32 *, f32 *, void *, M2C_UNK, M2C_UNK);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_10;
    s32 temp_16_2;
    s32 temp_2_7;
    s32 temp_3_2;
    s32 var_20;
    s32 var_5;
    s32 var_5_2;
    void **temp_2_3;
    void **var_18;
    void *temp_11;
    void *temp_16;
    void *temp_16_3;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;
    void *temp_8;

    M2C_FIELD(arg0, s8 *, 0x96) = 1;
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    func_001750D4__0017A82C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    M2C_FIELD(temp_2, s32 *, 0x64) = (s32) (M2C_FIELD(temp_2, s32 *, 0x64) & 0xDFFFFFFF);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x204)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x200));
    func_00190AA4__0017A82C(arg0, D_005DFA54__0017A82C);
    temp_2_3 = func_003C7EA0__0017A82C(0x7C);
    M2C_FIELD(temp_2_3, s32 *, 0x78) = 0;
    temp_5 = M2C_FIELD(D_005DFA54__0017A82C, void **, 0x2C);
    if (temp_5 == NULL) {
        goto block_2;
    }
    func_003A7654__0017A82C(temp_2_3, temp_5, D_005DFA54__0017A82C + 0x14, 1, 200.0f);
block_2:
    var_20 = 0;
    var_18 = temp_2_3;
    goto loop_5;
block_3:
    var_18 += 1;
block_4:
    var_20 += 1;
loop_5:
    if (var_20 >= (M2C_FIELD(temp_2_3, s32 *, 0x78) - 1)) {
        goto block_9;
    }
    temp_16 = *var_18;
    if (temp_16 == NULL) {
        goto block_3;
    }
    var_18 += 1;
    if (func_003FA4F4__0017A82C(temp_16, arg1) == 0) {
        goto block_4;
    }
    var_20 += 1;
    if (((u16) M2C_FIELD(temp_16, u16 *, 0x60) >> 7) & 1) {
        goto loop_5;
    }
block_9:
    M2C_FIELD(temp_2_3, s32 *, 0x78) = 0;
    func_003C7EF0__0017A82C(temp_2_3);
    temp_16_2 = M2C_FIELD(M2C_FIELD(D_005DFA54__0017A82C, void **, 0x2C), s32 *, 0x108);
    temp_6 = arg0 + 0x74;
    if (temp_16_2 == 0) {
        goto block_23;
    }
    temp_18 = arg0 + 0x60;
    temp_19 = arg0 + 0x64;
    temp_2_4 = func_0018FF10__0017A82C(arg0, M2C_FIELD(arg0, s32 *, 0x80), temp_6, temp_18, temp_19, 0, 1, 0);
    var_5 = 0;
    if (temp_2_4 == NULL) {
        goto block_12;
    }
    var_5 = M2C_FIELD(temp_2_4, s32 *, 4);
block_12:
    func_0018E864__0017A82C(arg0, var_5);
    temp_4 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_4 == NULL) {
        goto block_14;
    }
    if (func_0044EE30__0017A82C(temp_4, M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        goto block_17;
    }
block_14:
    temp_2_5 = func_0018FF10__0017A82C(arg0, M2C_FIELD(arg0, s32 *, 0x80), temp_6, temp_18, temp_19, 0, 0, 0);
    var_5_2 = 0;
    if (temp_2_5 == NULL) {
        goto block_16;
    }
    var_5_2 = M2C_FIELD(temp_2_5, s32 *, 4);
block_16:
    func_0018E864__0017A82C(arg0, var_5_2);
block_17:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_4_2 == NULL) {
        goto block_19;
    }
    if (func_0044EE30__0017A82C(temp_4_2, M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        goto block_20;
    }
block_19:
    func_0018E864__0017A82C(arg0, func_00456F30__0017A82C(temp_16_2, arg1, &D_006817C8__0017A82C, sp, 0, 0));
block_20:
    temp_4_3 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_4_3 == NULL) {
        goto block_23;
    }
    if (func_0044EE30__0017A82C(temp_4_3, M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        goto block_23;
    }
    temp_11 = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
    temp_3_2 = M2C_FIELD(temp_11, s32 *, 4);
    temp_16_3 = arg0 + 0x68;
    temp_2_6 = (((temp_3_2 > 0) ? 0 : (temp_3_2 - 1)) * 0xC) + M2C_FIELD(temp_11, s32 *, 0);
    temp_f2 = M2C_FIELD(temp_2_6, f32 *, 0);
    sp0 = temp_f2;
    temp_f5 = M2C_FIELD(temp_2_6, f32 *, 4);
    sp4 = temp_f5;
    temp_f3 = M2C_FIELD(temp_2_6, f32 *, 8);
    sp8 = temp_f3;
    temp_2_7 = M2C_FIELD(temp_11, s32 *, 4);
    temp_10 = M2C_FIELD(temp_11, s32 *, 0);
    temp_8 = (((temp_2_7 <= 1) ? (temp_2_7 - 1) : 1) * 0xC) + temp_10;
    temp_f1 = M2C_FIELD(temp_8, f32 *, 0);
    sp10 = temp_f1;
    temp_f0 = M2C_FIELD(temp_8, f32 *, 4);
    sp14 = temp_f0;
    temp_f4 = M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(arg1, f32 *, 0);
    sp20 = temp_f1 - temp_f2;
    sp24 = temp_f0 - temp_f5;
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    sp28 = temp_f4 - temp_f3;
    sp18 = temp_f4;
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (fparg0 * fparg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = 3;
    M2C_FIELD(arg0, s32 *, 0xFC) = func_00456F30__0017A82C(temp_16_2, arg1, &D_006817C8__0017A82C, &sp30, M2C_FIELD(arg0, s32 *, 0x80), 0, temp_10, temp_11);
    M2C_FIELD(arg0, void **, 0x5C) = (void *) M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(arg0, f32 *, 0x68) = sp10;
    M2C_FIELD(temp_16_3, f32 *, 4) = sp14;
    M2C_FIELD(temp_16_3, f32 *, 8) = sp18;
    sp40 = sp0;
    sp44 = sp4;
    sp48 = sp8;
    sp50 = sp20;
    sp54 = sp24;
    sp58 = sp28;
    temp_2_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_10_2 = M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, f32 *, f32 *, void *, M2C_UNK, M2C_UNK), 0x20C);
    temp_10_2((void *)arg0 + M2C_FIELD(temp_2_8, s16 *, 0x208), &sp40, &sp50, M2C_FIELD(arg0, void **, 0x58), 0, 1);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_001037B4__0017A82C(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), temp_16_3, 0, 0, 0, 1.5f);
    func_001756A8__0017A82C(arg0, D_0062AEEC__0017A82C);
    M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) & 0xFEFF);
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A82C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AEEC);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001037B4__0017AC48(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_001750D4__0017AC48(void *) __asm__("func_001750D4");
extern "C" s32 func_001751BC__0017AC48(void) __asm__("func_001751BC");
extern "C" void func_001756A0__0017AC48(void *, f32) __asm__("func_001756A0");
extern "C" void func_001756A8__0017AC48(void *, f32) __asm__("func_001756A8");
extern "C" s32 func_00176D60__0017AC48(void *) __asm__("func_00176D60");
extern "C" void func_0018E864__0017AC48(void *, void *) __asm__("func_0018E864");
extern "C" void func_0030AD58__0017AC48(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0017AC48(void *) __asm__("func_003108AC");
extern "C" u8 *func_003E63E4__0017AC48(s32, void *) __asm__("func_003E63E4");
extern "C" s32 func_0044EE30__0017AC48(void *, s32) __asm__("func_0044EE30");
extern "C" void *func_0044F0F8__0017AC48(void *) __asm__("func_0044F0F8");
extern "C" void func_0044F8B4__0017AC48(void *, void *, void *, void *) __asm__("func_0044F8B4");
extern "C" void *func_00456F30__0017AC48(s32, void *, void *, void *, s32, s32) __asm__("func_00456F30");
extern "C" u8 *D_005E2710__0017AC48 __asm__("D_005E2710");
extern "C" f32 *D_00605CB0__0017AC48 __asm__("D_00605CB0");
extern "C" f32 D_0062AF08__0017AC48 __asm__("D_0062AF08");
extern "C" f32 D_0062AF0C__0017AC48 __asm__("D_0062AF0C");
extern "C" f32 D_0062AF10__0017AC48 __asm__("D_0062AF10");
extern "C" f32 D_0062AF14__0017AC48 __asm__("D_0062AF14");
extern "C" f32 D_0062AF18__0017AC48 __asm__("D_0062AF18");
extern "C" f32 D_0062AF1C__0017AC48 __asm__("D_0062AF1C");
extern "C" u8 D_006817C8__0017AC48[] __asm__("D_006817C8");

/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0017AC48(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0017AC48(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0017AC48(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0017AC48(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0017AC48(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0017AC48(o);
    return *(f32 **)(o + 0x30);
}
struct Path_0017AC48 {
    f32 (*at)[3];
    s32 count;
};
static inline f32 *point_0017AC48(Path_0017AC48 *p, s32 i) {
    return p->at[i < 0 ? 0 : i < p->count ? i : p->count - 1];
}
/* the angle between two directions, by table */
static inline f32 angle_0017AC48(f32 *a, f32 *b) {
    f32 dot = dot_0017AC48(a, b), k = EE_SQRT(dot_0017AC48(a, a)) * EE_SQRT(dot_0017AC48(b, b)), c;
    s32 i;
    if (k == 0.0f) return 0.0f;
    c = EE_DIV(dot, k);
    if (D_0062AF0C__0017AC48 < c) return 0.0f;
    if (c < D_0062AF10__0017AC48) return D_0062AF14__0017AC48;
    i = (s32)(c * D_0062AF18__0017AC48);
    c = c < 0.0f ? -D_00605CB0__0017AC48[-i] - D_0062AF1C__0017AC48 : D_00605CB0__0017AC48[i] - D_0062AF1C__0017AC48;
    return __builtin_fabsf(c);
}
static inline s32 off_0017AC48(u8 *self) {
    u8 *o = mine_0017AC48(self, 0x68);
    return (*(s32 *)(o + 0x68) & 1) || *(s32 *)(o + 0x64) < 0 || func_003108AC__0017AC48(o) == 0;
}
/* sets off for a place, along a path unless told to go straight */
extern "C" void func_0017AC48(u8 *self, f32 *dest, u32 quick, s32 straight, f32 dt) {
    struct {
        f32 pos[4], way[4], a[4], b[4], c[4];
        s32 pad[8];
    } f __attribute__((aligned(16)));
    Path_0017AC48 *path, *other;
    u8 *o, *hit;
    s32 i, map;

    self[0x96] = 1;
    self[0x94] = 0;
    put_0017AC48((f32 *)(self + 0x74), dest);
    *(f32 *)(self + 0x90) = dt * dt;
    *(s32 *)(mine_0017AC48(self, 0x68) + 0x64) &= 0xDFFFFFFF;
    *(s32 *)(mine_0017AC48(self, 0x60) + 0x18) &= ~0x40;
    if (func_001751BC__0017AC48() == 0) func_001750D4__0017AC48(self);
    if (straight != 0) {
        *(void **)(self + 0xFC) = func_00456F30__0017AC48(*(s32 *)(self + 0x60), dest, D_006817C8__0017AC48, f.pos, *(s32 *)(self + 0x80), 0);
        *(s32 *)(self + 0xF8) = 0;
        *(s32 *)(self + 0xF4) = 4;
        if (func_00176D60__0017AC48(self) == 0) *(s32 *)(self + 0x8C) = 3;
        func_001750D4__0017AC48(self);
        return;
    }
    *(s32 *)(self + 0xFC) = 0;
    mine_0017AC48(self, 0x200);
    func_001750D4__0017AC48(self);
    hit = 0;
    if (!off_0017AC48(self)) {
        o = mine_0017AC48(self, 0x68);
        map = *(s32 *)(D_005E2710__0017AC48 + 0x1C4);
        hit = func_003E63E4__0017AC48(map, place_0017AC48(o) + 12);
    }
    if (!off_0017AC48(self) && hit != 0) *(s32 *)(self + 0x60) = *(s32 *)(hit + 0x108);
    *(s32 *)(self + 0x64) = *(s32 *)(self + 0x60);
    if (*(s32 *)(self + 0x60) == 0) return;
    put_0017AC48(f.pos, place_0017AC48(mine_0017AC48(self, 0x68)) + 12);
    put_0017AC48(f.way, place_0017AC48(mine_0017AC48(self, 0x68)) + 8);
    if (dot_0017AC48(f.way, f.way) < D_0062AF08__0017AC48) {
        f.way[0] = D_0062AF0C__0017AC48;
        f.way[1] = 0.0f;
        f.way[2] = 0.0f;
        put_0017AC48(f.a, f.way);
    }
    path = (Path_0017AC48 *)func_00456F30__0017AC48(*(s32 *)(self + 0x60), f.pos, f.way, self + 0x68, *(s32 *)(self + 0x80), 0);
    if (path != 0) {
        other = (Path_0017AC48 *)func_0044F0F8__0017AC48(path);
        if (other != 0) {                                    /* of the two ways, the one ahead */
            put_0017AC48(f.c, point_0017AC48(path, 0));
            sub_0017AC48(f.a, point_0017AC48(path, 1), f.c);
            sub_0017AC48(f.b, point_0017AC48(other, 1), point_0017AC48(other, 0));
            if (angle_0017AC48(f.b, f.way) <= angle_0017AC48(f.a, f.way)) path = other;
        }
    }
    func_0018E864__0017AC48(self, path);
    path = *(Path_0017AC48 **)(self + 0x58);
    if (path == 0) return;
    if (func_0044EE30__0017AC48(path, *(s32 *)(self + 0x60)) == 0) return;
    put_0017AC48(f.a, f.pos);
    put_0017AC48(f.b, f.way);
    o = *(u8 **)(self + 0x10);
    ((void (*)(void *, void *, void *, void *, s32, s32))*(u32 *)(o + 0x20C))(self + *(s16 *)(o + 0x208), f.a, f.b, *(void **)(self + 0x58), 0, 0);
    put_0017AC48(f.pos, place_0017AC48(mine_0017AC48(self, 0x68)) + 12);
    put_0017AC48(f.way, place_0017AC48(mine_0017AC48(self, 0x68)) + 8);
    func_0044F8B4__0017AC48(f.a, *(void **)(self + 0x58), f.pos, self + 0xE4);
    path = *(Path_0017AC48 **)(self + 0x58);
    i = *(s32 *)(self + 0xE4);
    if (!(i < path->count - 2)) i = path->count - 2;
    put_0017AC48(f.a, point_0017AC48(path, i));
    put_0017AC48(f.b, point_0017AC48(path, i + 1));
    sub_0017AC48(f.way, f.b, f.a);
    put_0017AC48(f.c, f.way);
    put_0017AC48((f32 *)(self + 0x68), f.b);
    func_001037B4__0017AC48(mine_0017AC48(self, 0x60), f.b, quick != 0, 0, 0, dt);
    *(s32 *)(self + 0xF4) = 4;
    *(s32 *)(self + 0x8C) = 3;
    *(void **)(self + 0xFC) = func_00456F30__0017AC48(*(s32 *)(self + 0x60), dest, D_006817C8__0017AC48, f.a, *(s32 *)(self + 0x80), 0);
    *(s32 *)(self + 0x5C) = *(s32 *)(self + 0x58);
    *(s32 *)(self + 0x8C) = 3;
    *(s32 *)(self + 0xF4) = 4;
    *(s32 *)(self + 0xF8) = 0;
    func_001756A0__0017AC48(self, D_0062AF0C__0017AC48);
    func_001756A8__0017AC48(self, *(f32 *)(self + 0xB0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017AC48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001037B4__0017B6E0(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" void *func_00108C30__0017B6E0(s32, M2C_UNK) __asm__("func_00108C30");
extern "C" M2C_UNK func_001756A0__0017B6E0(void *, f32) __asm__("func_001756A0");
extern "C" M2C_UNK func_001756A8__0017B6E0(void *, f32) __asm__("func_001756A8");
extern "C" M2C_UNK func_0017E9CC__0017B6E0(f32 *, s32, M2C_UNK, f32) __asm__("func_0017E9CC");
extern "C" M2C_UNK func_0030AD58__0017B6E0(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FDC8__0017B6E0(s32 *) __asm__("func_0040FDC8");

extern "C" void func_0017B6E0(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    s32 sp50[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_5;
    void *temp_17;
    void *temp_17_2;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    sp50[0] = arg1;
    if (arg1 != 0) {
        temp_2 = func_0040FDC8__0017B6E0(sp50);
        if (temp_2 != NULL) {
            M2C_FIELD(arg0, s8 *, 0x96) = 1;
            M2C_FIELD(arg0, s32 *, 0xF0) = sp50[0];
            M2C_FIELD(arg0, s8 *, 0x94) = 0;
            temp_3 = M2C_FIELD(temp_2, void **, 0);
            temp_2_2 = func_00108C30__0017B6E0(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x210)), 0x32);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(temp_2_2, s32 *, 0x60);
            temp_20 = M2C_FIELD(temp_2_2, void **, 0x58);
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0017B6E0(temp_2);
            }
            temp_17 = M2C_FIELD(temp_2, void **, 0x30);
            temp_19 = temp_17 + 0x30;
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0017B6E0(temp_2);
            }
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x30);
            temp_2_4 = temp_2_3 + 0x20;
            temp_f5 = M2C_FIELD(temp_2_3, f32 *, 0x20) * 20.0f;
            temp_f3 = M2C_FIELD(temp_2_4, f32 *, 8) * 20.0f;
            temp_f4 = M2C_FIELD(temp_2_4, f32 *, 4) * 20.0f;
            spv10.x = temp_f5;
            spv10.y = temp_f4;
            spv10.z = temp_f3;
            spv0.x = M2C_FIELD(temp_17, f32 *, 0x30) - temp_f5;
            spv0.y = M2C_FIELD(temp_19, f32 *, 4) - temp_f4;
            spv0.z = M2C_FIELD(temp_19, f32 *, 8) - temp_f3;
            temp_2_5 = M2C_FIELD(temp_20, s32 *, 4);
            temp_5 = M2C_FIELD(temp_20, s32 *, 0);
            temp_3_2 = (((temp_2_5 <= 1) ? (temp_2_5 - 1) : 1) * 0xC) + temp_5;
            temp_f2 = M2C_FIELD(temp_3_2, f32 *, 0);
            spv30.x = temp_f2;
            temp_f3_2 = M2C_FIELD(temp_3_2, f32 *, 4);
            spv30.y = temp_f3_2;
            temp_f4_2 = M2C_FIELD(temp_3_2, f32 *, 8);
            spv30.z = temp_f4_2;
            temp_2_6 = M2C_FIELD(temp_20, s32 *, 4);
            temp_2_7 = (((temp_2_6 > 0) ? 0 : (temp_2_6 - 1)) * 0xC) + M2C_FIELD(temp_20, s32 *, 0);
            temp_f0 = M2C_FIELD(temp_2_7, f32 *, 0);
            spv40.x = temp_f0;
            temp_f2_2 = temp_f2 - temp_f0;
            temp_f1 = M2C_FIELD(temp_2_7, f32 *, 4);
            temp_f3_3 = temp_f3_2 - temp_f1;
            spv40.y = temp_f1;
            temp_f0_2 = M2C_FIELD(temp_2_7, f32 *, 8);
            temp_f1_2 = temp_f4_2 - temp_f0_2;
            spv20.x = temp_f2_2;
            spv40.z = temp_f0_2;
            spv20.y = temp_f3_3;
            temp_f4_3 = (temp_f2_2 * temp_f2_2) + (temp_f3_3 * temp_f3_3) + (temp_f1_2 * temp_f1_2);
            spv20.z = temp_f1_2;
            if (temp_f4_3 > 9.9999994e-11f) {
                temp_f0_3 = 1.0f / sqrtf(temp_f4_3);
                spv20.x = temp_f2_2 * temp_f0_3;
                spv20.y = temp_f3_3 * temp_f0_3;
                spv20.z = temp_f1_2 * temp_f0_3;
            }
            spv10.x = spv20.x;
            temp_17_2 = arg0 + 0x68;
            spv10.y = M2C_FIELD(&spv20.x, f32 *, 4);
            spv20.x = spv0.x;
            spv10.z = M2C_FIELD(&spv20.x, f32 *, 8);
            spv20.y = spv0.y;
            spv20.z = spv0.z;
            func_0017E9CC__0017B6E0(&spv20.x, temp_5, 0xC, 20.0f);
            spv30.y = spv10.y;
            spv30.z = spv10.z;
            spv20.x = spv0.x;
            spv20.y = spv0.y;
            spv20.z = spv0.z;
            spv30.x = spv10.x;
            temp_2_8 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, f32 *, f32 *, void *, M2C_UNK, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2_8, s16 *, 0x208), &spv20.x, &spv30.x, temp_20, 0, 1);
            temp_2_9 = temp_2_2 + 0x68;
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x68);
            M2C_FIELD(temp_17_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
            M2C_FIELD(temp_17_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            func_001037B4__0017B6E0(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), temp_17_2, 0, 0, 0, 1.5f);
            M2C_FIELD(arg0, s32 *, 0x8C) = 3;
            M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) & 0xFEFF);
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
            M2C_FIELD(arg0, s32 *, 0xF4) = 4;
            func_001756A0__0017B6E0(arg0, 0.5f);
            func_001756A8__0017B6E0(arg0, M2C_FIELD(arg0, f32 *, 0xB0));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017B6E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code__0017BA38(...);
extern "C" void * func_00108C30__0017BA38(void *, s32) __asm__("func_00108C30");
extern "C" void func_00176770__0017BA38(s32, s32) __asm__("func_00176770");
extern "C" void func_00176BA4__0017BA38(s32, s32) __asm__("func_00176BA4");
extern "C" s32 func_0040FDC8__0017BA38(void *) __asm__("func_0040FDC8");

extern "C" u32 func_0017BA38(void *param_1) {
  void *pvVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)((int)param_1 + 0xec) == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = func_0040FDC8__0017BA38((void *)((int)param_1 + 0xec));
  }
  if (lVar3 == 0) {
    return 1;
  }
  iVar4 = *(int *)lVar3;
  do {
    pvVar1 = (void *)(**(code__0017BA38 **)(iVar4 + 0x214))((int)lVar3 + (int)*(short *)(iVar4 + 0x210));
    pvVar1 = func_00108C30__0017BA38(pvVar1,0x32);
    lVar3 = 0;
    if (pvVar1 != (void *)0x0) {
      if (pvVar1 == param_1) {
        iVar4 = *(int *)((int)pvVar1 + 0xec);
LAB_0017bb38:
        if (iVar4 == 0) {
          lVar3 = 0;
          goto LAB_0017bb54;
        }
      }
      else {
        lVar3 = (**(code__0017BA38 **)(*(int *)((int)pvVar1 + 0x10) + 0x1e4))
                          ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x1e0));
        if (lVar3 == 0) {
          iVar4 = *(int *)((int)pvVar1 + 0xec);
          goto LAB_0017bb38;
        }
        func_00176BA4__0017BA38(pvVar1,1);
        func_00176770__0017BA38(pvVar1,0);
        piVar2 = (int *)(**(code__0017BA38 **)(*(int *)((int)pvVar1 + 0x10) + 0x6c))
                                  ((int)pvVar1 +
                                   (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x68));
        (**(code__0017BA38 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
        *(u8 *)((int)pvVar1 + 0x97) = 1;
        if (*(int *)((int)pvVar1 + 0xec) == 0) {
          lVar3 = 0;
          goto LAB_0017bb54;
        }
      }
      lVar3 = func_0040FDC8__0017BA38((void *)((int)pvVar1 + 0xec));
    }
LAB_0017bb54:
    if (lVar3 == 0) {
      return 1;
    }
    iVar4 = *(int *)lVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BA38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 0.86 */
extern "C" M2C_UNK func_001037B4__0017BB80(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" void *func_00108C30__0017BB80(s32, M2C_UNK) __asm__("func_00108C30");
extern "C" M2C_UNK func_001395AC__0017BB80(...) __asm__("func_001395AC");
extern "C" s32 func_001751BC__0017BB80() __asm__("func_001751BC");
extern "C" s32 func_00175250__0017BB80(s32, M2C_UNK) __asm__("func_00175250");
extern "C" s32 func_00176D88__0017BB80(void *) __asm__("func_00176D88");
extern "C" s32 func_00176E58__0017BB80(void *, void *) __asm__("func_00176E58");
extern "C" M2C_UNK func_00176E60__0017BB80(void *) __asm__("func_00176E60");
extern "C" M2C_UNK func_0017BA38__0017BB80(void *) __asm__("func_0017BA38");
extern "C" M2C_UNK func_0030AD58__0017BB80(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__0017BB80(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0017BB80(...) __asm__("func_003C7EF0");
extern "C" void **func_0040FDC8__0017BB80(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0044EB6C__0017BB80(void *, s32, s32) __asm__("func_0044EB6C");
extern "C" void *func_0044F0CC__0017BB80(s32, M2C_UNK) __asm__("func_0044F0CC");
extern "C" s32 func_00452CFC__0017BB80(void *, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_00452CFC");
extern "C" s32 func_00453858__0017BB80(void *, s32) __asm__("func_00453858");
extern "C" M2C_UNK func_004538E0__0017BB80(void *, s32) __asm__("func_004538E0");
extern "C" M2C_UNK func_00454658__0017BB80(void *, f32 *, s32, void *, void *, s32) __asm__("func_00454658");
extern "C" void *func_00456704__0017BB80(void *, f32 *, s32, s32, void *, M2C_UNK, s32) __asm__("func_00456704");
extern "C" s32 func_0058E6C8__0017BB80() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_006817C8__0017BB80 __asm__("D_006817C8");

extern "C" void func_0017BB80(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK *var_9;
    M2C_UNK var_10;
    M2C_UNK var_11;
    M2C_UNK var_8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_3_12;
    s32 temp_3_13;
    s32 temp_3_7;
    s32 temp_4;
    s32 temp_5_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s32 var_2_3;
    u32 temp_2_11;
    u32 temp_5_3;
    u32 temp_5_4;
    u32 temp_5_5;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void *temp_16;
    void *temp_19;
    void *temp_2_10;
    void *temp_2_12;
    void *temp_2_13;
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
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_6;
    void *temp_6_2;
    void *var_2_2;
    void *var_6;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4 == 0) {
        goto block_74;
    }
    temp_19 = func_0044F0CC__0017BB80(temp_4, 1);
    if (func_001751BC__0017BB80() != 0) {
        goto block_3;
    }
    goto block_11;
block_3:
    if (M2C_FIELD(arg0, s8 *, 0x96) == 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (func_00175250__0017BB80(M2C_FIELD(arg0, s32 *, 0x58), 0) == 0) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_FIELD(arg0, s32 *, 0x8C) = 4;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (((((f32) func_0058E6C8__0017BB80() * 9.313226e-10f) - 1.0f) * 0.2f) + 0.5f);
    goto block_73;
block_11:
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        goto block_24;
    }
    var_11 = 1;
    if (temp_19 == NULL) {
        goto block_23;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        goto block_18;
    }
    temp_2 = func_0040FDC8__0017BB80(arg0 + 0xF0);
    var_11 = 0;
    if (temp_2 == NULL) {
        goto block_18;
    }
    temp_3 = *temp_2;
    temp_2_2 = func_00108C30__0017BB80(M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x214)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x210), temp_2), 0x32);
    temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x10);
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x6C);
    temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x68), temp_5);
    if (!(M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000)) {
        goto block_17;
    }
    func_0030AD58__0017BB80(temp_2_3);
block_17:
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    temp_3_3 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    var_11 = 0;
block_18:
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        goto block_20;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        goto block_21;
    }
block_20:
    var_6 = arg0 + 0x100;
    var_8 = 4;
    var_9 = arg0 + 0x74;
    var_10 = 1;
    goto block_22;
block_21:
    var_6 = arg0 + 0x100;
    var_9 = &D_006817C8__0017BB80;
    var_8 = 3;
    var_10 = 0;
block_22:
    M2C_FIELD(arg0, s32 *, 0xF8) = func_00452CFC__0017BB80(temp_19, M2C_FIELD(arg0, s32 *, 0x58), var_6, 1, var_8, var_9, var_10, var_11);
block_23:
    if (M2C_FIELD(arg0, s32 *, 0xF8) == 0) {
        goto block_74;
    }
block_24:
    if (temp_19 == NULL) {
        goto block_26;
    }
    if (M2C_FIELD(temp_19, u16 *, 0x50) != 0) {
        goto block_27;
    }
block_26:
    if (M2C_FIELD(arg0, s32 *, 0xF8) == 0) {
        goto block_74;
    }
block_27:
    temp_2_6 = func_003C7EA0__0017BB80(0x50);
    M2C_FIELD(temp_2_6, s8 *, 0x3E) = 1;
    M2C_FIELD(temp_2_6, s32 *, 0x30) = 5;
    M2C_FIELD(temp_2_6, s32 *, 0x38) = 3;
    M2C_FIELD(temp_2_6, void **, 0) = NULL;
    M2C_FIELD(temp_2_6, s32 *, 4) = 0;
    M2C_FIELD(temp_2_6, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2_6, void **, 0x10) = NULL;
    M2C_FIELD(temp_2_6, s32 *, 0x14) = 0;
    M2C_FIELD(temp_2_6, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_2_6, void **, 0x20) = NULL;
    M2C_FIELD(temp_2_6, s32 *, 0x24) = 0;
    M2C_FIELD(temp_2_6, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_2_6, s8 *, 0x3C) = 1;
    M2C_FIELD(temp_2_6, s8 *, 0x3D) = 1;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_7, s32 *, 8) & 0x10000000)) {
        goto block_29;
    }
    func_0030AD58__0017BB80(temp_2_7);
block_29:
    temp_2_8 = M2C_FIELD(temp_2_7, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_8, f32 *, 0x30);
    temp_2_9 = temp_2_8 + 0x30;
    spv0.x = temp_f2;
    temp_f1 = M2C_FIELD(temp_2_9, f32 *, 4);
    spv0.y = temp_f1;
    temp_f0 = M2C_FIELD(temp_2_9, f32 *, 8);
    spv10.x = temp_f2;
    spv10.y = temp_f1;
    spv10.z = temp_f0;
    spv0.z = temp_f0;
    temp_2_10 = func_00456704__0017BB80(temp_19, &spv10.x, M2C_FIELD(arg0, s32 *, 0xF8), M2C_FIELD(arg0, s32 *, 0x58), arg0 + 0x64, 1, M2C_FIELD(arg0, s8 *, 0x96) != 0);
    M2C_FIELD(arg0, void **, 0x5C) = temp_2_10;
    if (temp_2_10 == NULL) {
        goto block_41;
    }
    spv10.x = spv0.x;
    spv10.y = spv0.y;
    spv10.z = spv0.z;
    func_00454658__0017BB80(temp_19, &spv10.x, M2C_FIELD(arg0, s32 *, 0x58), temp_2_10, temp_2_6, M2C_FIELD(arg0, s32 *, 0xF8) == 2);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_4_2 != NULL) {
        goto block_32;
    }
    var_16 = 0;
    goto block_46;
block_32:
    if (func_0044EB6C__0017BB80(temp_4_2, (s32)0, (s32)0) == 0) {
        goto block_41;
    }
    temp_4_3 = M2C_FIELD(arg0, void **, 0x5C);
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        goto block_42;
    }
block_36:
    temp_2_11 = M2C_FIELD(temp_4_3, s32 *, 8) - 1;
    var_16_2 = 0;
    if (temp_2_11 >= 0x14U) {
        goto block_38;
    }
    var_16_2 = M2C_FIELD(((temp_2_11 * 4) + temp_4_3), s32 *, 0xC);
block_38:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    var_2 = var_16_2;
    if (var_16_2 != M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68)), s32 *, 0x38)) {
        goto block_40;
    }
    var_2 = 0;
block_40:
    M2C_FIELD(arg0, s32 *, 0xEC) = var_2;
    func_0017BA38__0017BB80(arg0);
block_41:
block_42:
    var_16 = 0;
    if (M2C_FIELD(arg0, void **, 0x5C) == NULL) {
        goto block_46;
    }
    if (func_0044EB6C__0017BB80(M2C_FIELD(arg0, void **, 0x5C), (s32)0, (s32)0) == 0) {
        goto block_45;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        goto block_46;
    }
block_45:
    var_16 = func_00176E58__0017BB80(arg0, M2C_FIELD(arg0, void **, 0x5C)) != 0;
block_46:
    if (var_16 == 0) {
        goto block_51;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (func_00453858__0017BB80(temp_19, M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68)), s32 *, 0x38)) == 0) {
        goto block_53;
    }
    if (func_00176D88__0017BB80(arg0) == 0) {
        goto block_50;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    temp_4_4 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = arg0 + 0x68;
    temp_3_7 = M2C_FIELD(temp_4_4, s32 *, 4);
    temp_5_2 = M2C_FIELD(temp_4_4, s32 *, 0);
    temp_2_12 = (((temp_3_7 > 0) ? 0 : (temp_3_7 - 1)) * 0xC) + temp_5_2;
    temp_f1_2 = M2C_FIELD(temp_2_12, f32 *, 0);
    spv10.x = temp_f1_2;
    temp_f2_2 = M2C_FIELD(temp_2_12, f32 *, 4);
    spv10.y = temp_f2_2;
    temp_f0_2 = M2C_FIELD(temp_2_12, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_2;
    spv10.z = temp_f0_2;
    M2C_FIELD(temp_16, f32 *, 4) = temp_f2_2;
    M2C_FIELD(temp_16, f32 *, 8) = temp_f0_2;
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_9 = M2C_FIELD(M2C_FIELD(temp_3_8, void *(**)(void *, s32, M2C_UNK), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60), temp_5_2, 0xC), void **, 0x44);
    temp_2_13 = M2C_FIELD(temp_3_9, void **, 0x150);
    temp_9 = M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32), 0x23C);
    temp_9((void *)temp_3_9 + M2C_FIELD(temp_2_13, s16 *, 0x238), temp_2_6, 0, 0, 0, 1.0f);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    func_001037B4__0017BB80(M2C_FIELD(temp_3_10, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), temp_16, 0, 0, 0, 1.5f);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    goto block_54;
block_50:
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    func_004538E0__0017BB80(temp_19, M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68)), s32 *, 0x38));
    goto block_52;
block_51:
    func_00176E60__0017BB80(arg0);
block_52:
block_53:
    M2C_FIELD(arg0, s32 *, 0x8C) = 4;
block_54:
    if (temp_2_6 == NULL) {
        goto block_74;
    }
    temp_4_5 = temp_2_6 + 0x20;
    var_2_2 = M2C_FIELD(temp_2_6, void **, 0x20);
    temp_3_12 = M2C_FIELD(temp_4_5, s32 *, 4);
    if ((s32) (var_2_2) == (s32) (temp_3_12)) {
        goto block_57;
    }
loop_56:
    var_2_2 += 0xC;
    if ((s32) (var_2_2) != (s32) (temp_3_12)) {
        goto loop_56;
    }
block_57:
    temp_6 = M2C_FIELD(temp_2_6, void **, 0x20);
    if (temp_6 == NULL) {
        goto block_61;
    }
    temp_5_3 = ((s32) (((s32) (M2C_FIELD(temp_4_5, s32 *, 0xC)) - (s32) (temp_6)) * 0xAAAAAAAB) >> 2) * 0xC;
    if (temp_5_3 < 0x81U) {
        goto block_60;
    }
    func_003C7EF0__0017BB80(temp_6, temp_5_3, temp_6);
    goto block_61;
block_60:
    func_001395AC__0017BB80(temp_6, temp_5_3, temp_6);
block_61:
    temp_4_6 = M2C_FIELD(temp_2_6, void **, 0x10);
    if (temp_4_6 == NULL) {
        goto block_65;
    }
    temp_5_4 = ((s32) ((s32) (M2C_FIELD((temp_2_6 + 0x10), s32 *, 0xC)) - (s32) (temp_4_6)) >> 2) * 4;
    if (temp_5_4 < 0x81U) {
        goto block_64;
    }
    func_003C7EF0__0017BB80(temp_4_6, temp_5_4);
    goto block_65;
block_64:
    func_001395AC__0017BB80(temp_4_6, temp_5_4);
block_65:
    temp_6_2 = M2C_FIELD(temp_2_6, void **, 0);
    temp_3_13 = M2C_FIELD(temp_2_6, s32 *, 4);
    if ((s32) (temp_6_2) == (s32) (temp_3_13)) {
        goto block_68;
    }
    var_2_3 = temp_6_2 + 0xC;
loop_67:
    var_2_3 += 0xC;
    if (var_2_3 != temp_3_13) {
        goto loop_67;
    }
block_68:
    if (temp_6_2 == NULL) {
        goto block_72;
    }
    temp_5_5 = ((s32) (((s32) (M2C_FIELD(temp_2_6, s32 *, 0xC)) - (s32) (temp_6_2)) * 0xAAAAAAAB) >> 2) * 0xC;
    if (temp_5_5 < 0x81U) {
        goto block_71;
    }
    func_003C7EF0__0017BB80(temp_6_2, temp_5_5, temp_6_2);
    goto block_72;
block_71:
    func_001395AC__0017BB80(temp_6_2, temp_5_5, temp_6_2);
block_72:
    func_003C7EF0__0017BB80(temp_2_6);
block_73:
block_74:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BB80);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017C1FC);

#ifdef NON_MATCHING
/* equivalent: eq 1157/1157 seeds, cover 0.84; arm 84/84 states, cover 0.84 (drafted by LLM) */
extern "C" f32 D_0062AF68__0017D37C __asm__("D_0062AF68");
extern "C" f32 D_0062AF6C__0017D37C __asm__("D_0062AF6C");
extern "C" f32 D_0062AF70__0017D37C __asm__("D_0062AF70");
extern "C" f32 D_0062AF74__0017D37C __asm__("D_0062AF74");
extern "C" f32 D_0062AF78__0017D37C __asm__("D_0062AF78");
extern "C" u8 D_006817B8__0017D37C[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__0017D37C[] __asm__("D_006817C8");
extern "C" s32 func_001037B4__0017D37C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_001395AC__0017D37C(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_00139810__0017D37C(s32) __asm__("func_00139810");
extern "C" s32 *func_001399C8__0017D37C(void *, void *) __asm__("func_001399C8");
extern "C" void func_0030AD58__0017D37C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003C7EA0__0017D37C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0017D37C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__0017D37C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0017D37C(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_00459D08__0017D37C(void *, s32, s32) __asm__("func_00459D08");
extern "C" s32 func_0058E6C8__0017D37C() __asm__("func_0058E6C8");

extern "C" s32 func_0017D37C(u8 *self)
{
    u8 frame[0x140];
    u8 *vt;
    u8 *obj;
    u8 *mat;
    u8 *path;
    u8 *src;
    u8 *dst;
    u8 *begin;
    u8 *end;
    u8 *limit;
    u8 *newBegin;
    u8 *point;
    u8 *vec;
    u8 *owner;
    u8 *target;
    f32 scale;
    f32 x, y, z;
    s32 i, j, k;
    s32 count;
    s32 capacity;
    u32 bytes;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0017D37C(obj);
    mat = *(u8 **)(obj + 0x30);

    *(f32 *)(frame + 0x00) = *(f32 *)(mat + 0x30);
    *(f32 *)(frame + 0x04) = *(f32 *)(mat + 0x34);
    *(f32 *)(frame + 0x08) = *(f32 *)(mat + 0x38);

    if (*(s32 *)(self + 0x8C) == 1 || *(s32 *)(self + 0xF4) == 1)
        return 0;

    x = *(f32 *)(self + 0x68) - *(f32 *)(frame + 0x00);
    y = *(f32 *)(self + 0x6C) - *(f32 *)(frame + 0x04);
    z = *(f32 *)(self + 0x70) - *(f32 *)(frame + 0x08);
    *(f32 *)(frame + 0x10) = x;
    *(f32 *)(frame + 0x14) = y;
    *(f32 *)(frame + 0x18) = z;

    if (x * x + y * y + z * z < D_0062AF68__0017D37C)
        return 0;

    scale = D_0062AF6C__0017D37C;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0017D37C(obj);
    mat = *(u8 **)(obj + 0x30);

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(frame + 0x20 + i) = *(f32 *)(mat + 0x20 + i) * scale;
        *(f32 *)(frame + 0x10 + i) =
            *(f32 *)(frame + i) - *(f32 *)(frame + 0x20 + i);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0017D37C(obj);
    mat = *(u8 **)(obj + 0x30);

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(frame + 0x30 + i) =
            *(f32 *)(mat + 0x20 + i) * D_0062AF70__0017D37C;
        *(f32 *)(frame + 0x20 + i) =
            *(f32 *)(frame + i) + *(f32 *)(frame + 0x30 + i);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0017D37C(obj);
    mat = *(u8 **)(obj + 0x30);

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(frame + 0x40 + i) = *(f32 *)(mat + i) * scale;
        *(f32 *)(frame + 0x30 + i) =
            *(f32 *)(frame + 0x10 + i) + *(f32 *)(frame + 0x40 + i);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0017D37C(obj);
    mat = *(u8 **)(obj + 0x30);

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(frame + 0x50 + i) = *(f32 *)(mat + i) * scale;
        *(f32 *)(frame + 0x40 + i) =
            *(f32 *)(frame + 0x20 + i) + *(f32 *)(frame + 0x50 + i);
        *(f32 *)(frame + 0x60 + i) = *(f32 *)(frame + 0x30 + i);
        *(f32 *)(frame + 0x6C + i) = *(f32 *)(frame + 0x40 + i);
    }

    *(u8 *)(frame + 0xC2) = 0;
    *(u8 *)(frame + 0xC3) = 0;
    *(u8 *)(frame + 0xC0) = 0;
    *(u8 *)(frame + 0xC1) = 0;
    *(s32 *)(frame + 0xB8) = 0;
    *(s32 *)(frame + 0xBC) = 0;
    *(s32 *)(frame + 0xAC) = 0;

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(frame + 0x84 + i) = *(f32 *)(D_006817B8__0017D37C + i);
        *(f32 *)(frame + 0x90 + i) = *(f32 *)(D_006817C8__0017D37C + i);
        *(f32 *)(frame + 0x9C + i) = *(f32 *)(D_006817B8__0017D37C + i);
        *(f32 *)(frame + 0x78 + i) = *(f32 *)(D_006817C8__0017D37C + i);
    }

    *(s32 *)(frame + 0xB0) = 0;
    *(s32 *)(frame + 0xA8) = 0;
    func_0058E6C8__0017D37C();

    if (func_003FC2C8__0017D37C(frame + 0x60, 0x4003, 0, 0)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__0017D37C(obj);
        mat = *(u8 **)(obj + 0x30);

        for (i = 0; i < 12; i += 4) {
            *(f32 *)(frame + 0xD0 + i) = *(f32 *)(mat + i) * scale;
            *(f32 *)(frame + 0x30 + i) =
                *(f32 *)(frame + 0x10 + i) - *(f32 *)(frame + 0xD0 + i);
            *(f32 *)(frame + 0x50 + i) = *(f32 *)(frame + 0x30 + i);
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__0017D37C(obj);
        mat = *(u8 **)(obj + 0x30);

        for (i = 0; i < 12; i += 4) {
            *(f32 *)(frame + 0x50 + i) = *(f32 *)(mat + i) * scale;
            *(f32 *)(frame + 0x40 + i) =
                *(f32 *)(frame + 0x20 + i) - *(f32 *)(frame + 0x50 + i);
            *(f32 *)(frame + 0xD0 + i) = *(f32 *)(frame + 0x40 + i);
        }

        if (func_003FC2C8__0017D37C(frame + 0x60, 0x4003, 0, 0)) {
            func_003FC198__0017D37C(frame + 0x60);
            return 0;
        }
    }

    path = func_003C7EA0__0017D37C(0x50);
    *(s32 *)(path + 0x00) = 0;
    *(s32 *)(path + 0x38) = 3;
    *(s32 *)(path + 0x30) = 5;
    *(u8 *)(path + 0x3C) = 1;
    *(s32 *)(path + 0x04) = 0;
    *(s32 *)(path + 0x0C) = 0;
    *(s32 *)(path + 0x10) = 0;
    *(s32 *)(path + 0x14) = 0;
    *(s32 *)(path + 0x1C) = 0;
    *(s32 *)(path + 0x20) = 0;
    *(s32 *)(path + 0x24) = 0;
    *(s32 *)(path + 0x2C) = 0;
    *(u8 *)(path + 0x3E) = 1;
    *(u8 *)(path + 0x3D) = 0;
    *(u8 **)(path + 0x04) = *(u8 **)(path + 0x00);

    *(s32 *)(frame + 0xD4) = 0;
    *(s32 *)(frame + 0xD0) = 0;
    *(u8 **)(path + 0x24) = *(u8 **)(path + 0x20);
    *(s32 *)(frame + 0xDC) = 0;
    *(u8 *)(path + 0x3D) = 1;

    for (j = 0; j < 3; ++j) {
        if (j == 0) {
            point = frame;
        } else if (j == 1) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__0017D37C(obj);
            mat = *(u8 **)(obj + 0x30);

            for (i = 0; i < 12; i += 4) {
                *(f32 *)(frame + 0xF0 + i) = scale * *(f32 *)(mat + i);
                *(f32 *)(frame + 0xE0 + i) =
                    *(f32 *)(frame + i) - *(f32 *)(frame + 0xF0 + i);
            }

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__0017D37C(obj);
            mat = *(u8 **)(obj + 0x30);

            for (i = 0; i < 12; i += 4) {
                *(f32 *)(frame + 0x110 + i) =
                    *(f32 *)(mat + 0x20 + i) * D_0062AF6C__0017D37C;
                *(f32 *)(frame + 0x50 + i) =
                    *(f32 *)(frame + 0xE0 + i) +
                    *(f32 *)(frame + 0x110 + i);
            }
            point = frame + 0x50;
        } else {
            point = frame + 0x20;
        }

        end = *(u8 **)(frame + 0xD4);
        limit = *(u8 **)(frame + 0xDC);

        if (end != limit) {
            if (end) {
                *(f32 *)(end + 0x00) = *(f32 *)(point + 0x00);
                *(f32 *)(end + 0x04) = *(f32 *)(point + 0x04);
                *(f32 *)(end + 0x08) = *(f32 *)(point + 0x08);
            }
            *(u8 **)(frame + 0xD4) =
                (u8 *)((u32)*(u8 **)(frame + 0xD4) + 12);
        } else {
            begin = *(u8 **)(frame + 0xD0);
            *(s32 *)(frame + 0x124 + j * 8) = 1;
            count = (s32)(((u32)end - (u32)begin) * 0xAAAAAAABu) >> 2;
            *(s32 *)(frame + 0x120 + j * 8) = count;
            capacity = count + (count ? count : 1);

            newBegin = 0;
            if (capacity) {
                bytes = (u32)capacity * 12;
                if (bytes > 0x80)
                    newBegin = func_003C7EA0__0017D37C(bytes);
                else
                    newBegin = func_00139810__0017D37C(bytes);
            }

            src = *(u8 **)(frame + 0xD0);
            dst = newBegin;
            while (src != end) {
                if (dst) {
                    *(f32 *)(dst + 0x00) = *(f32 *)(src + 0x00);
                    *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                    *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                }
                src = (u8 *)((u32)src + 12);
                dst = (u8 *)((u32)dst + 12);
            }

            count = *(s32 *)(frame + 0x124 + j * 8);
            while (count != 0) {
                if (dst) {
                    *(f32 *)(dst + 0x00) = *(f32 *)(point + 0x00);
                    *(f32 *)(dst + 0x04) = *(f32 *)(point + 0x04);
                    *(f32 *)(dst + 0x08) = *(f32 *)(point + 0x08);
                }
                dst = (u8 *)((u32)dst + 12);
                --count;
            }

            begin = *(u8 **)(frame + 0xD0);
            limit = *(u8 **)(frame + 0xDC);
            if (begin) {
                bytes = (u32)((s32)(((u32)limit - (u32)begin) *
                                    0xAAAAAAABu) >> 2) * 12;
                if (bytes > 0x80)
                    func_003C7EF0__0017D37C(begin);
                else
                    func_001395AC__0017D37C(begin, bytes);
            }

            *(u8 **)(frame + 0xD0) = newBegin;
            *(u8 **)(frame + 0xD4) = dst;
            *(u8 **)(frame + 0xDC) =
                (u8 *)((u32)newBegin + (u32)capacity * 12);
        }
    }

    *(u8 **)(path + 0x04) = *(u8 **)(path + 0x00);
    *(u8 **)(path + 0x24) = *(u8 **)(path + 0x20);
    *(u8 *)(path + 0x3D) = 1;
    func_001399C8__0017D37C(path, frame + 0xD0);
    func_00459D08__0017D37C(path, 2, 0);

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    target = *(u8 **)(owner + 0x44);
    vt = *(u8 **)(target + 0x150);
    ((void (*)(void *, void *, s32, s32, s32, f32))*(u32 *)(vt + 0x23C))(
        target + *(s16 *)(vt + 0x238), path, 0, 0, 0, D_0062AF74__0017D37C);

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    func_001037B4__0017D37C(owner, self + 0x68, 0, 0, 0, D_0062AF78__0017D37C);

    if (path) {
        for (k = 0x20; k >= 0; k -= 0x10) {
            vec = path + k;
            begin = *(u8 **)(vec + 0x00);
            if (begin) {
                limit = *(u8 **)(vec + 0x0C);
                if (k == 0x10) {
                    bytes = ((u32)limit - (u32)begin) & ~3u;
                } else {
                    bytes = (u32)((s32)(((u32)limit - (u32)begin) *
                                        0xAAAAAAABu) >> 2) * 12;
                }
                if (bytes > 0x80)
                    func_003C7EF0__0017D37C(begin);
                else
                    func_001395AC__0017D37C(begin, bytes);
            }
        }
        func_003C7EF0__0017D37C(path);
    }

    begin = *(u8 **)(frame + 0xD0);
    limit = *(u8 **)(frame + 0xDC);
    if (begin) {
        bytes = (u32)((s32)(((u32)limit - (u32)begin) *
                            0xAAAAAAABu) >> 2) * 12;
        if (bytes > 0x80)
            func_003C7EF0__0017D37C(begin);
        else
            func_001395AC__0017D37C(begin, bytes);
    }

    func_003FC198__0017D37C(frame + 0x60);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017D37C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005DF9CC__0017E334 __asm__("D_005DF9CC");
extern "C" s32 D_005DFA38__0017E334 __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__0017E334 __asm__("D_005DFA3C");

extern "C" s32 func_0017E334(void *arg0, void *arg1) {
    f32 sp0;
    s32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_2;
    s32 var_4;
    void *var_3;

    if (M2C_FIELD(arg0, s8 *, 0x96) == 0) {
        goto block_3;
    }
    goto block_12;
block_2:
    return 1;
block_3:
    if (D_005DF9CC__0017E334 == 0) {
        goto block_12;
    }
    var_4 = 0;
    if (D_005DFA3C__0017E334 <= 0) {
        goto block_12;
    }
    var_3 = D_005DFA38__0017E334 + 8;
loop_6:
    temp_2 = M2C_FIELD(var_3, s32 *, -4);
    if (temp_2 == 1) {
        goto block_8;
    }
    if (temp_2 != 3) {
        goto block_11;
    }
block_8:
    temp_f1 = M2C_FIELD(var_3, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f0 = M2C_FIELD(var_3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp4 = 0;
    sp8 = temp_f1;
    sp0 = temp_f0;
    if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1)) <= M2C_FIELD(var_3, f32 *, 0xC)) {
        goto block_10;
    }
    goto block_11;
block_10:
    goto block_2;
block_11:
    var_4 += 1;
    var_3 += 0x2C;
    if (var_4 < D_005DFA3C__0017E334) {
        goto loop_6;
    }
block_12:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017E334);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AF78);
