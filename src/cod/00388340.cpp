#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00352E78__00388340(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_00389184__00388340(s32, s32, M2C_UNK, M2C_UNK, void *) __asm__("func_00389184");
extern "C" M2C_UNK D_00652370__00388340 __asm__("D_00652370");

extern "C" void func_00388340(void *arg0) {
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x4EE8);
    temp_5_2 = temp_5 + 3;
    temp_5_3 = temp_5_2 - (((s32) ((temp_5_2 > -1) ? temp_5_2 : (temp_5 + 6)) >> 2) * 4);
    M2C_FIELD(arg0, s32 *, 0x4EE8) = temp_5_3;
    func_00389184__00388340(M2C_FIELD(arg0, s32 *, 0), temp_5_3, 1, 1, arg0);
    func_00352E78__00388340(&D_00652370__00388340, 1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388340);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00352E78__003883A8(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_00389184__003883A8(s32, s32, M2C_UNK, M2C_UNK, void *) __asm__("func_00389184");
extern "C" M2C_UNK D_00652370__003883A8 __asm__("D_00652370");

extern "C" void func_003883A8(void *arg0) {
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x4EE8);
    temp_5_2 = temp_5 + 1;
    temp_5_3 = temp_5_2 - (((s32) ((temp_5_2 > -1) ? temp_5_2 : (temp_5 + 4)) >> 2) * 4);
    M2C_FIELD(arg0, s32 *, 0x4EE8) = temp_5_3;
    func_00389184__003883A8(M2C_FIELD(arg0, s32 *, 0), temp_5_3, 0, 1, arg0);
    func_00352E78__003883A8(&D_00652370__003883A8, 1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003883A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E2710__00388410 __asm__("D_005E2710");
extern "C" void func_0030AD58__00388410(void *) __asm__("func_0030AD58");
extern "C" void func_003894EC__00388410(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003894EC");
extern "C" void func_0038966C__00388410(void *, s32) __asm__("func_0038966C");

extern "C" void func_00388410(u8 *self, s32 level, s32 force, s32, s32, s32 arg5, s32 arg6, s32 arg7) {
    if (level < 1) level = 1;
    if (level > 4) level = 4;
    s32 *current = (s32 *)(self + 0x4EDC);
    s32 previous = *current;
    *current = level;
    if (previous == level && !force) return;

    u8 *obj = *(u8 **)(D_005E2710__00388410 + 0xA0);
    if (*(u32 *)(obj + 8) & 0x10000000)
        func_0030AD58__00388410(obj);
    u8 *coords = *(u8 **)(obj + 0x30) + 0x30;
    f32 *position = (f32 *)(self + 0x4E98);
    position[0] = *(f32 *)coords;
    position[1] = *(f32 *)(coords + 4);
    position[2] = *(f32 *)(coords + 8);
    position[1] = (f32)*current * 500.0f;
    func_003894EC__00388410(*(void **)self, (s32)position[1], previous, level, force, arg5, arg6, arg7);
    func_0038966C__00388410(*(void **)self, *current);
    self[0x4FF8] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388410);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0038815C__00388500(void *) __asm__("func_0038815C");
extern "C" void func_0039695C__00388500(void *, f32) __asm__("func_0039695C");
extern "C" void func_00388500(s32 arg0, f32 fparg0) {
    s32 var_2;
    void *temp_16;

    temp_16 = arg0 + 0x4EF0;
    func_0039695C__00388500(temp_16, fparg0);
    if (!(M2C_FIELD(temp_16, s16 *, 0x2A) & 0x10)) {
        var_2 = ((u16) M2C_FIELD(temp_16, s16 *, 0x2A) >> 1) & 1;
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        func_0038815C__00388500((void *) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388500);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.97 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0038815C__00388560(void *) __asm__("func_0038815C");
extern "C" void func_00388340__00388560(void *, f32) __asm__("func_00388340");
extern "C" void func_003883A8__00388560(void *, f32) __asm__("func_003883A8");
extern "C" void func_00388410__00388560(void *, s32, s32) __asm__("func_00388410");
extern "C" void func_0039695C__00388560(void *, f32) __asm__("func_0039695C");
extern "C" f32 func_004484EC__00388560(void *, s32, s32) __asm__("func_004484EC");
extern "C" void *D_00608D28__00388560 __asm__("D_00608D28");

extern "C" void func_00388560(void *arg0, f32 fparg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f20_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *var_16;

    temp_f20 = func_004484EC__00388560(D_00608D28__00388560, 0xC4, -1);
    M2C_FIELD(arg0, f32 *, 0x4ED4) = (f32) (temp_f20 + func_004484EC__00388560(D_00608D28__00388560, 0xC8, -1));
    temp_f20_2 = func_004484EC__00388560(D_00608D28__00388560, 0xC5, -1);
    temp_f20_2 = temp_f20_2 + func_004484EC__00388560(D_00608D28__00388560, 0xC9, -1);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x4ED4);
    M2C_FIELD(arg0, f32 *, 0x4ED8) = temp_f20_2;
    if ((temp_f1 < 0.1f) && (temp_f1 > -0.1f)) {
        M2C_FIELD(arg0, f32 *, 0x4ED4) = 0.0f;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x4ED8);
    if ((temp_f1_2 < 0.1f) && (temp_f1_2 > -0.1f)) {
        M2C_FIELD(arg0, f32 *, 0x4ED8) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4ED4) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x4ED4) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4ED4) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 0x4ED4) = -1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4ED8) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x4ED8) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4ED8) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 0x4ED8) = -1.0f;
    }
    temp_16 = arg0 + 0x4F1C;
    func_0039695C__00388560(temp_16, fparg0);
    var_2 = 0;
    if (!(M2C_FIELD(temp_16, s16 *, 0x2A) & 0x10)) {
        var_2 = ((u16) M2C_FIELD(temp_16, s16 *, 0x2A) >> 1) & 1;
    }
    if (var_2 != 0) {
        func_00388340__00388560(arg0, fparg0);
    }
    temp_16_2 = arg0 + 0x4F48;
    func_0039695C__00388560(temp_16_2, fparg0);
    var_2_2 = 0;
    if (!(M2C_FIELD(temp_16_2, s16 *, 0x2A) & 0x10)) {
        var_2_2 = ((u16) M2C_FIELD(temp_16_2, s16 *, 0x2A) >> 1) & 1;
    }
    if (var_2_2 != 0) {
        func_003883A8__00388560(arg0, fparg0);
    }
    temp_16_3 = arg0 + 0x4F74;
    func_0039695C__00388560(temp_16_3, fparg0);
    var_2_3 = 0;
    if (!(M2C_FIELD(temp_16_3, s16 *, 0x2A) & 0x10)) {
        var_2_3 = ((u16) M2C_FIELD(temp_16_3, s16 *, 0x2A) >> 1) & 1;
    }
    if (var_2_3 != 0) {
        var_16 = arg0 + 0x4FA0;
        if (M2C_FIELD(arg0, s8 *, 0x4FF9) != 0) {
            func_0038815C__00388560(arg0);
            goto block_27;
        }
    } else {
block_27:
        var_16 = arg0 + 0x4FA0;
    }
    func_0039695C__00388560(var_16, fparg0);
    var_2_4 = 0;
    if (!(M2C_FIELD(var_16, s16 *, 0x2A) & 0x10)) {
        var_2_4 = ((u16) M2C_FIELD(var_16, s16 *, 0x2A) >> 1) & 1;
    }
    if ((var_2_4 != 0) && (M2C_FIELD(arg0, s8 *, 0x4FF9) != 0)) {
        func_00388410__00388560(arg0, M2C_FIELD(arg0, s32 *, 0x4EDC) + 1, 0);
    }
    temp_16_4 = arg0 + 0x4FCC;
    func_0039695C__00388560(temp_16_4, fparg0);
    var_2_5 = 0;
    if (!(M2C_FIELD(temp_16_4, s16 *, 0x2A) & 0x10)) {
        var_2_5 = ((u16) M2C_FIELD(temp_16_4, s16 *, 0x2A) >> 1) & 1;
    }
    if ((var_2_5 != 0) && (M2C_FIELD(arg0, s8 *, 0x4FF9) != 0)) {
        func_00388410__00388560(arg0, M2C_FIELD(arg0, s32 *, 0x4EDC) - 1, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388560);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_003C7F50__00388830(u32, u32) __asm__("func_003C7F50");
extern "C" u8 *func_0034C2A8__00388830(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");

extern "C" u8 *func_00388830(u8 *self) {
    self[0xFC] = 0;
    for (int i = 0; i < 4; ++i) ((u32 *)self)[i] = 0;
    *(u32 *)(self + 0xF0) = 0;
    *(u32 *)(self + 0xDC) = 0;

    void *memory = func_003C7F50__00388830(16, 0xB0);
    u8 *item = func_0034C2A8__00388830(memory, 0, 0, 0, 32, 512, 0, 90.0f, 314.0f, 1.0f);
    *(u8 **)(self + 0xF4) = item;
    u8 *table = *(u8 **)(item + 0x4C);
    typedef void (*SetColor)(void *, u32);
    SetColor color = *(SetColor *)(table + 0x124);
    color(item + *(s16 *)(table + 0x120), 0xFFE6D03Fu);
    item = *(u8 **)(self + 0xF4);
    table = *(u8 **)(item + 0x4C);
    typedef void (*SetScale)(void *, f32);
    SetScale scale = *(SetScale *)(table + 0xBC);
    scale(item + *(s16 *)(table + 0xB8), 0.6f);
    self[0xFC] = 0;
    *(u32 *)(self + 0xF8) = 0;
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388830);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__0038893C(s32) __asm__("func_003C7EF0");
struct func_0038893C_V1B { char pad[76]; };
struct func_0038893C_V1 : func_0038893C_V1B { virtual ~func_0038893C_V1(); };
extern "C" void func_0038893C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xF4);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0038893C_V1 *)temp_6;
    }
    if (arg1 & 1) {
        func_003C7EF0__0038893C((s32) arg0);
    }
}

extern "C" s32 func_0034AA94__0038899C(s32, M2C_UNK) __asm__("func_0034AA94");
extern "C" M2C_UNK func_003897D4__0038899C(void *) __asm__("func_003897D4");
extern "C" M2C_UNK func_0038E404__0038899C(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__0038899C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0038899C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");

extern "C" void func_0038899C(void *arg0) {
    s64 sp[4];
    M2C_UNK sp20;

    func_003B2608__0038899C(sp, ((void *)"main_map"), 0xE);
    func_0038E404__0038899C(arg0, func_003B2A8C__0038899C(sp, &sp20, 0), 0, 0, 0, 0, 0, 0);
    func_003897D4__0038899C(arg0);
    M2C_FIELD(arg0, s32 *, 4) = func_0034AA94__0038899C(M2C_FIELD(arg0, s32 *, 0), 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00457AB0__00388A1C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457D84__00388A1C(void *, s32) __asm__("func_00457D84");
extern "C" void func_004583F4__00388A1C(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_00457E14__00388A1C(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__00388A1C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457CF8__00388A1C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_0034A864__00388A1C(void *, f32) __asm__("func_0034A864");
extern "C" s32 func_00443914__00388A1C(void) __asm__("func_00443914");
extern "C" void func_00457E60__00388A1C(void *, void *) __asm__("func_00457E60");
extern "C" void func_00458338__00388A1C(void *, void *, void *) __asm__("func_00458338");
extern "C" u8 D_00651D58__00388A1C[] __asm__("D_00651D58");
extern "C" u8 D_00652060__00388A1C[] __asm__("D_00652060");
extern "C" u8 D_00653A10__00388A1C[] __asm__("D_00653A10");
extern "C" u8 *D_005E20C0__00388A1C __asm__("D_005E20C0");
extern "C" f32 D_006560EC__00388A1C __asm__("D_006560EC");
extern "C" f32 D_006560F0__00388A1C __asm__("D_006560F0");
#define P_00388A1C(o, at) (*(u8 **)((o) + (at)))
#define W_00388A1C(o, at) (*(s32 *)((o) + (at)))
#define F_00388A1C(o, at) (*(f32 *)((o) + (at)))
struct Text_00388A1C { s32 w[4]; };
union Color_00388A1C { u8 c[4]; u32 all; };
#define SLOT_00388A1C(T, o, slot) ((T)*(u32 *)(P_00388A1C(o, 0x4C) + (slot) + 4))
#define SELF_00388A1C(o, slot) ((o) + *(s16 *)(P_00388A1C(o, 0x4C) + (slot)))
static inline void run_00388A1C(u8 *o, f32 dt) { SLOT_00388A1C(void (*)(void *, f32), o, 0x78)(SELF_00388A1C(o, 0x78), dt); }
static inline void draw_00388A1C(u8 *o) { SLOT_00388A1C(void (*)(void *), o, 0x138)(SELF_00388A1C(o, 0x138)); }
static inline void size_00388A1C(u8 *o, f32 by) { SLOT_00388A1C(void (*)(void *, s32, f32), o, 0xB8)(SELF_00388A1C(o, 0xB8), 1, by); }
/* one frame of the pause page: its two arrows, its lines, and the time played as mm:ss */
extern "C" void func_00388A1C(u8 *self, f32 dt) {
    Text_00388A1C text, part, number, minute;
    Color_00388A1C from, to;
    u8 *o;
    s32 was, t, m, s;
    f32 by;

    was = *(s8 *)(P_00388A1C(self, 4) + 0x21) != 0;
    func_0034A864__00388A1C(P_00388A1C(self, 0), dt);
    run_00388A1C(P_00388A1C(self, 0xE4), dt);
    run_00388A1C(P_00388A1C(self, 0xE8), dt);
    if (was && *(s8 *)(P_00388A1C(self, 4) + 0x21) == 0) {
        o = *(s8 *)(self + 0xFC) != 0 ? P_00388A1C(self, 0xE4) : P_00388A1C(self, 0xE8);
        from.c[0] = 0xB4; from.c[1] = 0xB4; from.c[2] = 0xB4; from.c[3] = 0xFF;
        to.c[0] = 0xB4; to.c[1] = 0xB4; to.c[2] = 0xB4; to.c[3] = 0x7F;
        SLOT_00388A1C(void (*)(void *, u32, u32, f32), o, 0x128)(SELF_00388A1C(o, 0x128), from.all, to.all, D_006560EC__00388A1C);
    }
    draw_00388A1C(P_00388A1C(self, 0x1C));
    draw_00388A1C(P_00388A1C(self, 0x28));
    draw_00388A1C(P_00388A1C(self, 0x94));
    draw_00388A1C(P_00388A1C(self, 0xA0));
    draw_00388A1C(P_00388A1C(self, 0xAC));
    draw_00388A1C(P_00388A1C(self, 0xB8));
    by = D_006560F0__00388A1C;
    if (W_00388A1C(P_00388A1C(D_005E20C0__00388A1C, 0x50), 0x4EDC) == 2)
        by = D_006560EC__00388A1C;
    size_00388A1C(P_00388A1C(self, 0x1C), by);
    size_00388A1C(P_00388A1C(self, 0x28), by);
    size_00388A1C(P_00388A1C(self, 0x94), by);
    size_00388A1C(P_00388A1C(self, 0xA0), by);
    size_00388A1C(P_00388A1C(self, 0xAC), by);
    size_00388A1C(P_00388A1C(self, 0xB8), by);
    t = func_00443914__00388A1C() / 60;
    m = t / 60;
    s = t % 60;
    func_00457AB0__00388A1C(&text, D_00651D58__00388A1C, -1);
    if (m < 10)
        func_00457E60__00388A1C(&text, D_00652060__00388A1C);
    func_00457D84__00388A1C(&minute, m);
    func_00458338__00388A1C(&number, &text, &minute);
    func_004583F4__00388A1C(&part, &number, D_00653A10__00388A1C);
    func_00457E14__00388A1C(&text, &part);
    func_00457DD0__00388A1C(&part, 2);
    func_00457DD0__00388A1C(&number, 2);
    func_00457DD0__00388A1C(&minute, 2);
    if (s < 10) {
        func_004583F4__00388A1C(&part, &text, D_00652060__00388A1C);
        func_00457E14__00388A1C(&text, &part);
        func_00457DD0__00388A1C(&part, 2);
    }
    func_00457D84__00388A1C(&number, s);
    func_00458338__00388A1C(&part, &text, &number);
    func_00457E14__00388A1C(&text, &part);
    func_00457DD0__00388A1C(&part, 2);
    func_00457DD0__00388A1C(&number, 2);
    func_00457CF8__00388A1C(&part, &text);
    o = P_00388A1C(self, 0xF4);
    SLOT_00388A1C(void (*)(void *, void *), o, 0xF0)(SELF_00388A1C(o, 0xF0), &part);
    func_00457DD0__00388A1C(&text, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388A1C);
#endif

/* m2c --context */
extern "C" void func_0034A764__00388E34(void *) __asm__("func_0034A764");
extern "C" void func_00389E1C__00388E34(s32, s32) __asm__("func_00389E1C");
struct func_00388E34_V1B { char pad[76]; };
struct func_00388E34_V1 : func_00388E34_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_00388E34(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_00389E1C__00388E34((s32) arg0, 0);
    func_0034A764__00388E34(M2C_FIELD(arg0, void **, 0));
    func_00389E1C__00388E34((s32) arg0, 1);
    temp_3 = M2C_FIELD(arg0, void **, 0xF4);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_00388E34_V1 *)temp_3)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 391/391 seeds, cover 0.83; arm 24/24 states, cover 0.70 */
/* ghidra */
struct code_00388E88 {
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
extern "C" float D_006560F4__00388E88 __asm__("D_006560F4");
extern "C" float D_006560F8__00388E88 __asm__("D_006560F8");
extern "C" int D_005E20C0__00388E88 __asm__("D_005E20C0");

extern "C" void func_00388E88(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  int *piVar5;
  u8 _sm2f[0x50] __attribute__((aligned(16)));
  u32 &uStack_50 = *(u32 *)(_sm2f + 0x0);
  float &fStack_4c = *(float *)(_sm2f + 0x4);
  
  fStack_4c = *(float *)((int)param_2 + 4);
  if (fStack_4c < D_006560F4__00388E88) {
    return;
  }
  if (D_006560F8__00388E88 < fStack_4c) {
    return;
  }
  uStack_50 = *(u32 *)param_2;
  iVar3 = (int)param_4 + -2;
  if (param_4 == 1) {
    iVar3 = 0;
  }
  iVar3 = iVar3 * 4;
  piVar5 = (int *)((int)param_1 + iVar3 + (int)param_3 * 0xc + 0x10);
  iVar1 = *piVar5;
  iVar2 = *(int *)(iVar1 + 0x4c);
  (**(code_00388E88 **)(iVar2 + 0x134))(iVar1 + *(short *)(iVar2 + 0x130),&uStack_50);
  iVar1 = *piVar5;
  iVar2 = *(int *)(iVar1 + 0x4c);
  (**(code_00388E88 **)(iVar2 + 0x94))(iVar1 + *(short *)(iVar2 + 0x90));
  if (param_3 == 0) {
    if (*(char *)(*(int *)(D_005E20C0__00388E88 + 0x50) + 0x4ffb) == '\0') {
      return;
    }
    fStack_4c = *(float *)((int)param_2 + 4);
    uStack_50 = *(u32 *)param_2;
    piVar5 = (int *)((int)param_1 + iVar3 + 0xd0);
    iVar3 = *(int *)(*piVar5 + 0x4c);
    (**(code_00388E88 **)(iVar3 + 0x134))(*piVar5 + (int)*(short *)(iVar3 + 0x130),&uStack_50);
    iVar3 = *(int *)(*piVar5 + 0x4c);
    (**(code_00388E88 **)(iVar3 + 0xac))
              (*(u32 *)((int)param_1 + 0xf8),*piVar5 + (int)*(short *)(iVar3 + 0xa8),1);
    iVar3 = *piVar5;
  }
  else {
    uVar4 = (int)param_3 - 1;
    if (param_5 < 1) {
      return;
    }
    if (1 < uVar4) {
      fStack_4c = *(float *)((int)param_2 + 4);
      uStack_50 = *(u32 *)param_2;
      piVar5 = (int *)((int)param_1 + iVar3 + 0xc4);
      iVar3 = *piVar5;
      iVar1 = *(int *)(iVar3 + 0x4c);
      (**(code_00388E88 **)(iVar1 + 0x134))(iVar3 + *(short *)(iVar1 + 0x130),&uStack_50);
      iVar3 = *piVar5;
      iVar1 = *(int *)(iVar3 + 0x4c);
      (**(code_00388E88 **)(iVar1 + 0x94))(iVar3 + *(short *)(iVar1 + 0x90));
      return;
    }
    uStack_50 = *(u32 *)param_2;
    fStack_4c = *(float *)((int)param_2 + 4);
    iVar3 = iVar3 + uVar4 * 0x18;
    piVar5 = (int *)((int)param_1 + iVar3 + 0x94);
    iVar1 = *piVar5;
    iVar2 = *(int *)(iVar1 + 0x4c);
    (**(code_00388E88 **)(iVar2 + 0x134))(iVar1 + *(short *)(iVar2 + 0x130),&uStack_50);
    iVar1 = *piVar5;
    iVar2 = *(int *)(iVar1 + 0x4c);
    (**(code_00388E88 **)(iVar2 + 0x94))(iVar1 + *(short *)(iVar2 + 0x90));
    if (param_5 != 2) {
      return;
    }
    fStack_4c = *(float *)((int)param_2 + 4);
    uStack_50 = *(u32 *)param_2;
    piVar5 = (int *)((int)param_1 + iVar3 + 0xa0);
    iVar3 = *piVar5;
    iVar1 = *(int *)(iVar3 + 0x4c);
    (**(code_00388E88 **)(iVar1 + 0x134))(iVar3 + *(short *)(iVar1 + 0x130),&uStack_50);
    iVar3 = *piVar5;
  }
  (**(code_00388E88 **)(*(int *)(iVar3 + 0x4c) + 0x94))(iVar3 + *(short *)(*(int *)(iVar3 + 0x4c) + 0x90));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388E88);
#endif

extern "C" M2C_UNK func_0038D450(s32, M2C_UNK);
extern "C" void *D_00608314;

extern "C" void func_00389100(s32, s32 arg1) {
    M2C_UNK var_4;

    var_4 = 0;
    switch (arg1) {
    case 0:
        var_4 = 0x6C;
        break;
    case 1:
        var_4 = 0x6E;
        break;
    case 2:
        var_4 = 0x6F;
        break;
    case 3:
        var_4 = 0x6D;
        break;
    }
    func_0038D450(M2C_FIELD(D_00608314, s32 *, 0x100), var_4);
}

#ifdef NON_MATCHING
/* equivalent: eq 314/314 seeds, cover 1.00; arm 24/24 states, cover 0.49 (drafted by LLM) */
extern "C" void func_0034BE34__00389184(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_00389100__00389184(void *, s32) __asm__("func_00389100");
extern "C" s32 func_00457AB0__00389184(void *, s32, s32) __asm__("func_00457AB0");

extern "C" void func_00389184(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    u64 buf[2];
    u8 *obj;
    u8 *vt;
    s32 use_alt;

    if (arg3 != 0) {
        use_alt = (arg2 != 0);
    } else {
        use_alt = (*(s8 *)(p + 0xFC) != 0);
    }

    if (use_alt) {
        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 3) % 4), -1);
        obj = *(u8 **)(p + 0xE0);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, arg1), -1);
        obj = *(u8 **)(p + 0xE4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 1) % 4), -1);
        obj = *(u8 **)(p + 0xE8);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 2) % 4), -1);
        obj = *(u8 **)(p + 0xEC);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);
    } else {
        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 2) % 4), -1);
        obj = *(u8 **)(p + 0xE0);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 3) % 4), -1);
        obj = *(u8 **)(p + 0xE4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, arg1), -1);
        obj = *(u8 **)(p + 0xE8);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);

        func_00457AB0__00389184(buf, func_00389100__00389184(p, (arg1 + 1) % 4), -1);
        obj = *(u8 **)(p + 0xEC);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), buf);
    }

    if (arg3 != 0) {
        func_0034BE34__00389184(*(void **)(p + 0x4), arg2 == 0 ? 1 : 0, 0);
        *(s8 *)(p + 0xFC) = (arg2 != 0) ? 1 : 0;
    } else {
        obj = (*(s8 *)(p + 0xFC) != 0) ? *(u8 **)(p + 0xE4) : *(u8 **)(p + 0xE8);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, u32, u32, f32))*(u32 *)(vt + 0x12C))(obj + *(s16 *)(vt + 0x128), 0xFFB4B4B4u, 0x7FB4B4B4u, 0.8f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389184);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own arg2, arg3, arg4, arg5, arg6, arg7 on to func_00457D84 explicitly (tools/passthrough_fix.py) */
extern "C" void func_00457D84__003894EC(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__003894EC(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__003894EC(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_00656100__003894EC[] __asm__("D_00656100");
extern "C" f32 D_00656104__003894EC __asm__("D_00656104");
extern "C" f32 D_00656108__003894EC __asm__("D_00656108");
extern "C" f32 D_0065610C__003894EC __asm__("D_0065610C");
extern "C" f32 D_00656110__003894EC __asm__("D_00656110");
extern "C" f32 D_00656114__003894EC __asm__("D_00656114");
struct pr_003894EC { f32 a, b; };

/* op: where the object's pointer is, read again after the first call */
static inline void set_003894EC(u8 **op, pr_003894EC *pr, f32 k) {
    u8 *o = *op;
    u8 *vt = *(u8 **)(o + 0x4C);
    f32 a = ((f32 (*)(u8 *))*(void **)(vt + 0x15C))(o + *(s16 *)(vt + 0x158));
    pr->b = k;
    pr->a = a;
    o = *op;
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(u8 *, pr_003894EC *))*(void **)(vt + 0x134))(o + *(s16 *)(vt + 0x130), pr);
}

extern "C" void func_003894EC(u8 *self, s32 n, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 f[0x20] __attribute__((aligned(16)));
    u8 *s0 = f;
    u8 *s10 = f + 0x10;
    u8 *o, *vt;
    f32 k;
    if (!(n > 0x1F3)) n = 0x1F4;
    func_00457D84__003894EC(s10, n, arg2, arg3, arg4, arg5, arg6, arg7);
    func_004583F4__003894EC(s0, s10, D_00656100__003894EC);
    o = *(u8 **)(self + 0xF0);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(u8 *, void *))*(void **)(vt + 0xF4))(o + *(s16 *)(vt + 0xF0), s0);
    func_00457DD0__003894EC(s10, 2);
    k = (D_00656108__003894EC - (f32)(n - 0x1F4) * D_00656104__003894EC) * D_0065610C__003894EC + D_00656110__003894EC;
    set_003894EC((u8 **)(self + 8), (pr_003894EC *)s0, k);
    set_003894EC((u8 **)(self + 0xC), (pr_003894EC *)s0, k);
    o = *(u8 **)(self + 0xF0);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(u8 *, f32))*(void **)(vt + 0x10C))(o + *(s16 *)(vt + 0x108), k - D_00656114__003894EC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003894EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 153/153 seeds, cover 1.00; arm 24/24 states, cover 0.24 */
extern "C" void func_0038966C(u8 *a0, s32 a1) {
    if ((u32)(a1 - 1) >= 2u) {
        return;
    }
    f32 alpha = (a1 == 2) ? 0.8f : 1.0f;
    u8 *o0 = *(u8 **)(a0 + 0xD0);
    u8 *vt0 = *(u8 **)(o0 + 0x4C);
    ((void (*)(void *, s32, f32))(*(void **)(vt0 + 0xBC)))(o0 + *(s16 *)(vt0 + 0xB8), 1, alpha);
    u8 *o1 = *(u8 **)(a0 + 0xC4);
    u8 *vt1 = *(u8 **)(o1 + 0x4C);
    ((void (*)(void *, s32, f32))(*(void **)(vt1 + 0xBC)))(o1 + *(s16 *)(vt1 + 0xB8), 1, alpha);
    for (s32 i = 0; i < 11; i++) {
        u8 *oi = *(u8 **)(a0 + 0x10 + i * 0xC);
        u8 *vti = *(u8 **)(oi + 0x4C);
        ((void (*)(void *, s32, f32))(*(void **)(vti + 0xBC)))(oi + *(s16 *)(vti + 0xB8), 1, alpha);
        if ((u32)(i - 1) < 2u) {
            u8 *oa = *(u8 **)(a0 + 0x88 + i * 0x18 - 0xC);
            u8 *vta = *(u8 **)(oa + 0x4C);
            ((void (*)(void *, s32, f32))(*(void **)(vta + 0xBC)))(oa + *(s16 *)(vta + 0xB8), 1, alpha);
            u8 *ob = *(u8 **)(a0 + 0x88 + i * 0x18);
            u8 *vtb = *(u8 **)(ob + 0x4C);
            ((void (*)(void *, s32, f32))(*(void **)(vtb + 0xBC)))(ob + *(s16 *)(vtb + 0xB8), 1, alpha);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038966C);
#endif

/* m2c --context */
struct func_003897A4_V1B { char pad[76]; };
struct func_003897A4_V1 : func_003897A4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void f(s32); };
extern "C" void func_003897A4(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xDC);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_003897A4_V1 *)temp_6)->f(1);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 * func_0034A930__003897D4(void *, u32) __asm__("func_0034A930");
extern "C" u8 * func_0034A9DC__003897D4(void *, void *) __asm__("func_0034A9DC");
extern "C" void func_00457A7C__003897D4(void *) __asm__("func_00457A7C");
extern "C" void func_00457DD0__003897D4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E60__003897D4(void *, void *) __asm__("func_00457E60");
extern "C" void func_004583F4__003897D4(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_00656120__003897D4[] __asm__("D_00656120");
extern "C" u8 D_00656130__003897D4[] __asm__("D_00656130");
extern "C" u8 D_00656140__003897D4[] __asm__("D_00656140");
extern "C" u8 D_00656150__003897D4[] __asm__("D_00656150");
extern "C" u8 D_00656158__003897D4[] __asm__("D_00656158");
extern "C" u8 D_00656160__003897D4[] __asm__("D_00656160");
extern "C" u8 D_00656168__003897D4[] __asm__("D_00656168");
extern "C" u8 D_00656178__003897D4[] __asm__("D_00656178");
extern "C" u8 D_00656188__003897D4[] __asm__("D_00656188");
extern "C" u8 D_00656198__003897D4[] __asm__("D_00656198");
extern "C" u8 D_006561A8__003897D4[] __asm__("D_006561A8");
extern "C" u8 D_006561C0__003897D4[] __asm__("D_006561C0");
extern "C" u8 D_006561D0__003897D4[] __asm__("D_006561D0");
extern "C" u8 D_006561E0__003897D4[] __asm__("D_006561E0");
extern "C" u8 D_006561F0__003897D4[] __asm__("D_006561F0");
extern "C" u8 D_00656200__003897D4[] __asm__("D_00656200");
extern "C" u8 D_00656210__003897D4[] __asm__("D_00656210");
extern "C" u8 D_00656220__003897D4[] __asm__("D_00656220");
extern "C" u8 D_00656230__003897D4[] __asm__("D_00656230");
extern "C" u8 D_00656240__003897D4[] __asm__("D_00656240");
extern "C" u8 D_00656250__003897D4[] __asm__("D_00656250");
extern "C" u8 D_00656260__003897D4[] __asm__("D_00656260");
extern "C" u8 D_00656270__003897D4[] __asm__("D_00656270");
extern "C" u8 D_00656280__003897D4[] __asm__("D_00656280");
extern "C" u8 D_006562A0__003897D4[] __asm__("D_006562A0");
extern "C" u8 D_006562B0__003897D4[] __asm__("D_006562B0");
extern "C" u8 D_006562C8__003897D4[] __asm__("D_006562C8");
extern "C" u8 D_006562E0__003897D4[] __asm__("D_006562E0");
extern "C" u8 D_006562F8__003897D4[] __asm__("D_006562F8");
extern "C" u8 D_00656320__003897D4[] __asm__("D_00656320");
extern "C" u8 D_00656340__003897D4[] __asm__("D_00656340");
extern "C" u8 D_00656360__003897D4[] __asm__("D_00656360");
extern "C" f32 D_00656370__003897D4 __asm__("D_00656370");

struct Text_003897D4 { u32 s, pad[3]; };
/* an element's own methods: its table is at 0x4C */
static inline void show_003897D4(u8 *o, s32 on) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), on);
}
static inline void size_003897D4(u8 *o, f32 size) {
    u8 *vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x114))(o + *(s16 *)(vt + 0x110), size);
}
#define ICON_003897D4(at) (*(u8 **)(self + (at)))
#define PAGE_003897D4 (*(void **)self)
/* finds the map's icons, one set for each of the three zooms, and its texts */
extern "C" void func_003897D4(u8 *self) {
    struct { Text_003897D4 level, name; } f;
    f32 size = D_00656370__003897D4;
    s32 zoom;
    func_00457A7C__003897D4(&f.level);
    for (zoom = 0; zoom < 3; zoom++) {
        u8 *set = self + zoom * 4;
        if (zoom == 0) func_00457E60__003897D4(&f.level, D_00656120__003897D4);
        else if (zoom == 1) func_00457E60__003897D4(&f.level, D_00656130__003897D4);
        else if (zoom == 2) func_00457E60__003897D4(&f.level, D_00656140__003897D4);
#define FIND_003897D4(at, what) \
    func_004583F4__003897D4(&f.name, &f.level, what); \
    *(u8 **)(set + (at)) = func_0034A930__003897D4(PAGE_003897D4, f.name.s); \
    func_00457DD0__003897D4(&f.name, 2)
        FIND_003897D4(0x10, D_00656150__003897D4);
        FIND_003897D4(0x1C, D_00656158__003897D4);
        FIND_003897D4(0x28, D_00656160__003897D4);
        FIND_003897D4(0x34, D_00656168__003897D4);
        FIND_003897D4(0x40, D_00656178__003897D4);
        FIND_003897D4(0x4C, D_00656188__003897D4);
        FIND_003897D4(0x58, D_00656198__003897D4);
        FIND_003897D4(0x64, D_006561A8__003897D4);
        FIND_003897D4(0x70, D_006561C0__003897D4);
        FIND_003897D4(0x7C, D_006561D0__003897D4);
        FIND_003897D4(0x88, D_006561E0__003897D4);
        FIND_003897D4(0xD0, D_006561F0__003897D4);
        FIND_003897D4(0x94, D_00656200__003897D4);
        FIND_003897D4(0xA0, D_00656210__003897D4);
        FIND_003897D4(0xAC, D_00656220__003897D4);
        FIND_003897D4(0xB8, D_00656230__003897D4);
        size_003897D4(*(u8 **)(set + 0x94), size);
        size_003897D4(*(u8 **)(set + 0xA0), size);
        size_003897D4(*(u8 **)(set + 0xAC), size);
        size_003897D4(*(u8 **)(set + 0xB8), size);
        FIND_003897D4(0xC4, D_00656240__003897D4);
#undef FIND_003897D4
    }
    show_003897D4(func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656250__003897D4), 0);
    show_003897D4(func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656260__003897D4), 0);
    show_003897D4(func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656270__003897D4), 0);
    show_003897D4(func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656280__003897D4), 0);
    ICON_003897D4(0xE0) = func_0034A9DC__003897D4(PAGE_003897D4, D_006562A0__003897D4);
    ICON_003897D4(0xE4) = func_0034A9DC__003897D4(PAGE_003897D4, D_006562B0__003897D4);
    ICON_003897D4(0xE8) = func_0034A9DC__003897D4(PAGE_003897D4, D_006562C8__003897D4);
    ICON_003897D4(0xEC) = func_0034A9DC__003897D4(PAGE_003897D4, D_006562E0__003897D4);
    size_003897D4(ICON_003897D4(0xE0), 0.0f);
    ICON_003897D4(0xF0) = func_0034A9DC__003897D4(PAGE_003897D4, D_006562F8__003897D4);
    ICON_003897D4(0x8) = func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656320__003897D4);
    ICON_003897D4(0xC) = func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656340__003897D4);
    ICON_003897D4(0xDC) = func_0034A930__003897D4(PAGE_003897D4, (u32)D_00656360__003897D4);
    func_00457DD0__003897D4(&f.level, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003897D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00389E1C {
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

extern "C" void func_00389E1C(int param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar4 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    iVar3 = 10;
    piVar2 = (int *)(iVar4 + param_1 + 0x10);
    iVar1 = *piVar2;
    while( true ) {
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + 3;
      (**(code__00389E1C **)(*(int *)(iVar1 + 0x4c) + 0x9c))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x98),param_2);
      if (iVar3 < 0) break;
      iVar1 = *piVar2;
    }
    iVar1 = *(int *)(param_1 + 0xd0 + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
    iVar1 = *(int *)(param_1 + 0x94 + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
    iVar1 = *(int *)(param_1 + 0xa0 + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
    iVar1 = *(int *)(param_1 + 0xac + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
    iVar1 = *(int *)(param_1 + 0xb8 + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
    iVar1 = *(int *)(param_1 + 0xc4 + iVar4);
    iVar3 = *(int *)(iVar1 + 0x4c);
    (**(code__00389E1C **)(iVar3 + 0x9c))(iVar1 + *(short *)(iVar3 + 0x98),param_2);
  } while (iVar5 < 3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00389FC0 {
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
extern "C" u8 D_00656C08__00389FC0 __asm__("D_00656C08");
extern "C" void func_0030AD58__00389FC0(s32) __asm__("func_0030AD58");
extern "C" s32 func_00378BA4__00389FC0(s32, int, int) __asm__("func_00378BA4");
extern "C" s32 func_00383930__00389FC0(s32, int) __asm__("func_00383930");
extern "C" void func_00384678__00389FC0(void *, s32) __asm__("func_00384678");
extern "C" void func_0038A15C__00389FC0() __asm__("func_0038A15C");
extern "C" s32 func_003C7EA0__00389FC0(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FCB8__00389FC0(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00389FC0(s32 param_1,u32 param_2,u32 param_3) {
  u32 uVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  u32 *puVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  puVar5 = (u32 *)param_1;
  puVar5[1] = param_2;
  puVar5[8] = &D_00656C08__00389FC0;
  *puVar5 = 0;
  *(u8 *)(puVar5 + 7) = 0;
  func_0038A15C__00389FC0();
  *puVar5 = param_3;
  lVar2 = func_0040FCB8__00389FC0(param_1);
  if (lVar2 == 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
  }
  else {
    iVar4 = (int)lVar2;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__00389FC0(lVar2);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    uStack_30 = *(u32 *)(iVar4 + 0x30);
    uStack_2c = *(u32 *)(iVar4 + 0x34);
    uStack_28 = *(u32 *)(iVar4 + 0x38);
  }
  uVar3 = func_003C7EA0__00389FC0(0x24);
  uVar1 = func_00378BA4__00389FC0(uVar3,2,&uStack_30);
  uStack_30 = 0;
  puVar5[2] = uVar1;
  uStack_28 = 0;
  uStack_2c = 0;
  puVar5[3] = 0;
  *(u8 *)(puVar5 + 7) = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  uVar3 = func_003C7EA0__00389FC0(0x44);
  uVar3 = func_00383930__00389FC0(uVar3,2);
  puVar5[6] = (int)uVar3;
  func_00384678__00389FC0(uVar3,0);
  *(u8 *)(puVar5[6] + 0x40) = 1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389FC0);
#endif

extern "C" u32 func_00378F88__0038A0E0(u32, s32) __asm__("func_00378F88");
extern "C" M2C_UNK func_00384014__0038A0E0(s32, s8) __asm__("func_00384014");
extern "C" M2C_UNK func_0038A15C__0038A0E0(void *) __asm__("func_0038A15C");
extern "C" u32 func_003C7EF0__0038A0E0(void *) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656C08__0038A0E0 __asm__("D_00656C08");
extern "C" void func_0038A0E0(void *arg0, s32 arg1)
{
  u32 temp_4;
  s32 temp_4_2;
  u32 var_2;
  *((M2C_UNK **) (0x20 + ((u8 *) arg0))) = &D_00656C08__0038A0E0;
  func_0038A15C__0038A0E0(arg0);
  temp_4 = *((s32 *) (((s8 *) arg0) + 8));
  if (temp_4 != 0)
  {
    func_00378F88__0038A0E0(temp_4, 3);
  }
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  temp_4_2 = *((u32 *) (0x18 + ((s8 *) arg0)));
  if (temp_4_2 != 0)
  {
    func_00384014__0038A0E0(temp_4_2, 3);
    var_2 = 1 & arg1;
  }
  var_2 = arg1 & 1;
  *((s32 *) (((u8 *) arg0) + 0x18)) = 0;
  if (var_2 != 0)
  {
    func_003C7EF0__0038A0E0(arg0);
  }
}

/* m2c --context */
extern "C" void func_0038A15C() {

}

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 0.92 */
/* ghidra */
struct code_0038A164 {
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
extern "C" void func_0030AD58__0038A164(void *) __asm__("func_0030AD58");
extern "C" void func_00379730__0038A164(void *, void *) __asm__("func_00379730");
extern "C" void func_003797E0__0038A164(s32, s32) __asm__("func_003797E0");
extern "C" void func_00384154__0038A164(f32, void *) __asm__("func_00384154");
extern "C" void func_00384BD4__0038A164(void *, f32) __asm__("func_00384BD4");
extern "C" s32 func_0038A5E8__0038A164(s32) __asm__("func_0038A5E8");
extern "C" s32 func_0040FCB8__0038A164(void *) __asm__("func_0040FCB8");

extern "C" void func_0038A164(void *param_1,float param_2) {
  void *pvVar1;
  int iVar2;
  s64 lVar3;
  int *piVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  lVar3 = func_0040FCB8__0038A164(param_1);
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    if ((piVar4[2] & 0x10000000U) == 0) {
      iVar2 = piVar4[0xc];
    }
    else {
      func_0030AD58__0038A164(piVar4);
      iVar2 = piVar4[0xc];
    }
    uStack_30 = *(u32 *)(iVar2 + 0x30);
    uStack_2c = *(u32 *)(iVar2 + 0x34);
    uStack_28 = *(u32 *)(iVar2 + 0x38);
    func_00379730__0038A164(*(void **)((int)param_1 + 8),&uStack_30);
    func_003797E0__0038A164((s64)*(int *)((int)param_1 + 8),(s64)piVar4[0x1a] & 1);
    lVar3 = func_0038A5E8__0038A164((s64)(int)param_1);
    if (((lVar3 != 0) &&
        (func_00384154__0038A164(param_2,*(void **)((int)param_1 + 0x18)),
        *(int *)(*(int *)((int)param_1 + 0x18) + 0x20) == 2)) &&
       (lVar3 = (**(code_0038A164 **)(*piVar4 + 0x21c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x218)),
       lVar3 != 0)) {
      pvVar1 = *(void **)((int)param_1 + 0x18);
      iVar2 = (**(code_0038A164 **)(*piVar4 + 0x224))((int)piVar4 + (int)*(short *)(*piVar4 + 0x220));
      fVar5 = (float)(*(int *)(iVar2 + 0x180) - *(int *)(iVar2 + 0x17c));
      if (0.0f < fVar5) {
        fVar5 = (float)(*(int *)(iVar2 + 0x178) - *(int *)(iVar2 + 0x17c)) / fVar5;
      }
      else {
        fVar5 = 0.0f;
      }
      func_00384BD4__0038A164(pvVar1,fVar5);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A164);
#endif

struct Unk0038A2B0_A { int x; };
struct Unk0038A2B0_B { char pad[0x38]; int y; };
extern "C" void func_0038A15C__ext(Unk0038A2B0_A*, Unk0038A2B0_B*) __asm__("func_0038A15C");

extern "C" void func_0038A2B0(Unk0038A2B0_A* a, Unk0038A2B0_B* b) {
    func_0038A15C__ext(a, b);
    a->x = b->y;
}

extern "C" M2C_UNK func_0038A15C__0038A2E8() __asm__("func_0038A15C");
extern "C" M2C_UNK func_0040FCB8__0038A2E8(s32) __asm__("func_0040FCB8");
extern "C" void func_0038A2E8(s32 arg0)
{
  func_0038A15C__0038A2E8();
  func_0040FCB8__0038A2E8(arg0);
}

extern "C" M2C_UNK func_0038A15C__0038A314() __asm__("func_0038A15C");
extern "C" void func_0038A314(void *arg0, s32 arg1)
{
  void *temp_3;
  func_0038A15C__0038A314();
  temp_3 = *((void **) (((s8 *) arg0) + 8));
  if (arg1 != 0)
  {
    *((s8 *) (((s8 *) temp_3) + 0x20)) = 1;
    return;
  }
  *((s8 *) (((s8 *) temp_3) + 0x20)) = 0;
}

extern "C" M2C_UNK func_0038A15C__0038A35C(void *) __asm__("func_0038A15C");

extern "C" void func_0038A35C(void *arg0, void *arg1) {
    void *temp_2;

    func_0038A15C__0038A35C(arg0);
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" M2C_UNK func_0038A15C__0038A3A8(void *) __asm__("func_0038A15C");
extern "C" void *func_0038A3A8(void *arg0, void *arg1)
{
  void *temp_16;
  func_0038A15C__0038A3A8(arg1);
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) arg1) + 0xC)));
  temp_16 = arg1 + 0xC;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (((s8 *) temp_16) + 4)));
  *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) temp_16) + 8)));
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 0.97 */
/* ghidra */
struct code_0038A3FC {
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
extern "C" void func_0030AD58__0038A3FC(void *) __asm__("func_0030AD58");
extern "C" s32 func_00378BA4__0038A3FC(void *, s32, void *) __asm__("func_00378BA4");
extern "C" void func_00378F88__0038A3FC(void *, s32) __asm__("func_00378F88");
extern "C" s32 func_00383930__0038A3FC(void *, s32) __asm__("func_00383930");
extern "C" void func_00384014__0038A3FC(void *, s32) __asm__("func_00384014");
extern "C" s32 func_00384AA0__0038A3FC(s32) __asm__("func_00384AA0");
extern "C" void func_0038A15C__0038A3FC() __asm__("func_0038A15C");
extern "C" s32 func_003C7EA0__0038A3FC(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FCB8__0038A3FC(void *) __asm__("func_0040FCB8");

extern "C" void func_0038A3FC(void *param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  func_0038A15C__0038A3FC();
  pvVar2 = *(void **)((int)param_1 + 0x18);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  else if (param_2 == *(int *)((int)pvVar2 + 0x20)) {
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  else {
    func_00384014__0038A3FC(pvVar2,3);
    *(u32 *)((int)param_1 + 0x18) = 0;
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  if (pvVar2 == (void *)0x0) {
    iVar1 = *(int *)((int)param_1 + 0x18);
  }
  else if (param_2 == *(int *)((int)pvVar2 + 0x1c)) {
    iVar1 = *(int *)((int)param_1 + 0x18);
  }
  else {
    func_00378F88__0038A3FC(pvVar2,3);
    *(u32 *)((int)param_1 + 8) = 0;
    iVar1 = *(int *)((int)param_1 + 0x18);
  }
  if (iVar1 == 0) {
    lVar3 = func_00384AA0__0038A3FC(param_2);
    if (lVar3 == 0) {
      iVar1 = *(int *)((int)param_1 + 8);
    }
    else {
      pvVar2 = (void *)func_003C7EA0__0038A3FC(0x44);
      lVar3 = func_00383930__0038A3FC(pvVar2,param_2);
      *(int *)((int)param_1 + 0x18) = (int)lVar3;
      iVar1 = *(int *)((int)param_1 + 8);
    }
  }
  else {
    iVar1 = *(int *)((int)param_1 + 8);
  }
  if (iVar1 == 0) {
    lVar3 = func_0040FCB8__0038A3FC(param_1);
    if (lVar3 == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
    }
    else {
      pvVar2 = (void *)lVar3;
      if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      else {
        func_0030AD58__0038A3FC(pvVar2);
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      uStack_30 = *(u32 *)(iVar1 + 0x30);
      uStack_2c = *(u32 *)(iVar1 + 0x34);
      uStack_28 = *(u32 *)(iVar1 + 0x38);
    }
    pvVar2 = (void *)func_003C7EA0__0038A3FC(0x24);
    lVar3 = func_00378BA4__0038A3FC(pvVar2,param_2,&uStack_30);
    *(int *)((int)param_1 + 8) = (int)lVar3;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A3FC);
#endif

extern "C" M2C_UNK func_0038A15C__0038A534() __asm__("func_0038A15C");
extern "C" void func_0038A534(void *arg0, s32 arg1)
{
  func_0038A15C__0038A534();
  if (arg1 != 0)
  {
    *((s8 *) (((s8 *) arg0) + 0x1C)) = 1;
    return;
  }
  *((s8 *) (((s8 *) arg0) + 0x1C)) = 0;
}

extern "C" M2C_UNK func_0038A15C__0038A578() __asm__("func_0038A15C");
extern "C" s32 func_0038A578(void *arg0)
{
  func_0038A15C__0038A578();
  return (*((s8 *) (((s8 *) arg0) + 0x1C))) != 0;
}

extern "C" M2C_UNK func_00384678__0038A5A4(s32, s32) __asm__("func_00384678");
extern "C" M2C_UNK func_0038A15C__0038A5A4() __asm__("func_0038A15C");
extern "C" void func_0038A5A4(void *arg0, s32 arg1)
{
  s32 temp_4;
  func_0038A15C__0038A5A4();
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x18));
  if (temp_4 != 0)
  {
    func_00384678__0038A5A4(temp_4, arg1);
  }
}

extern "C" M2C_UNK func_0038A15C__0038A5E8() __asm__("func_0038A15C");
extern "C" s32 func_0038A5E8(void *arg0)
{
  void *temp_2;
  func_0038A15C__0038A5E8();
  temp_2 = *((void **) (((s8 *) arg0) + 0x18));
  if (temp_2 == NULL)
  {
    goto block_2;
  }
  goto block_4;
  block_2:
  return 0;

  block_4:
  return (*((s8 *) (((s8 *) temp_2) + 0x3D))) != 0;

}

/* m2c --context */
extern "C" s32 * func_00139810__0038A624(s32) __asm__("func_00139810");
extern "C" s32 func_0038E610__0038A624(void *, s32) __asm__("func_0038E610");
extern "C" s32 *func_0038A624(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    char pad[32];

    M2C_FIELD(arg0, s32 **, 4) = NULL;
    temp_2 = func_00139810__0038A624(0x18);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    func_0038E610__0038A624(arg0 + 0x10, 0x80);
    return (s32 *) arg0;
}

/* ghidra */
typedef void code(...);
extern "C" void func_001395AC__0038A688(void *, s32) __asm__("func_001395AC");
extern "C" void func_0038AA34__0038A688(s32) __asm__("func_0038AA34");
extern "C" void func_0038E480__0038A688(s32, void *) __asm__("func_0038E480");
extern "C" void func_0038E6B0__0038A688(void *, s32) __asm__("func_0038E6B0");
extern "C" void func_003C7EF0__0038A688(s32) __asm__("func_003C7EF0");

extern "C" void func_0038A688(s32 param_1,u32 param_2) {
  int iVar1;
  
  func_0038AA34__0038A688(param_1);
  iVar1 = (int)param_1;
  func_0038E6B0__0038A688(iVar1 + 0x10,2);
  if (*(int *)(iVar1 + 8) != 0) {
    func_0038E480__0038A688(param_1,*(u32 *)(*(int *)(iVar1 + 4) + 4));
    *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
    *(u32 *)(*(int *)(iVar1 + 4) + 4) = 0;
    *(int *)(*(int *)(iVar1 + 4) + 0xc) = *(int *)(iVar1 + 4);
    *(u32 *)(iVar1 + 8) = 0;
  }
  if (*(int *)(iVar1 + 4) != 0) {
    func_001395AC__0038A688(*(int *)(iVar1 + 4),0x18);
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0038A688(param_1);
  }
  return;
}

struct Node_0038A720 { char pad[8]; Node_0038A720 *next; char p2[8]; s32 key; };
extern "C" Node_0038A720 *func_0033D2E8__0038A720(Node_0038A720 *) __asm__("func_0033D2E8");
extern "C" void func_0038A164__0038A720(s32, f32) __asm__("func_0038A164");
extern "C" s32 func_0038E724__0038A720(void *, s32 *, s32 *) __asm__("func_0038E724");
struct It_0038A720 {
    Node_0038A720 *n;
    It_0038A720(Node_0038A720 *p) : n(p) {}
    It_0038A720(const It_0038A720 &o) : n(o.n) {}
    bool operator!=(const It_0038A720 &o) const { return n != o.n; }
    It_0038A720 &operator++() { n = func_0033D2E8__0038A720(n); return *this; }
    Node_0038A720 *operator*() const { return n; }
};
struct O_0038A720 {
    s32 x; Node_0038A720 *h; char pad[8]; char m[1];
    It_0038A720 begin() { return It_0038A720(h->next); } It_0038A720 end() { return It_0038A720(h); }
};
extern "C" void func_0038A720(O_0038A720 *o, f32 f) {
    for (It_0038A720 i = o->begin(); i != o->end(); ++i) {
        s32 k = (*i)->key;
        s32 v;
        if (func_0038E724__0038A720(o->m, &k, &v) != 0) func_0038A164__0038A720(v, f);
    }
}

struct Node_0038A7A4 { char pad[8]; Node_0038A7A4 *next; char p2[8]; s32 key; };
extern "C" Node_0038A7A4 *func_0033D2E8__0038A7A4(Node_0038A7A4 *) __asm__("func_0033D2E8");
extern "C" void func_00384410__0038A7A4(s32) __asm__("func_00384410");
extern "C" s32 func_0038A2E8__0038A7A4(void *) __asm__("func_0038A2E8");
extern "C" s32 func_0038A5E8__0038A7A4(void *) __asm__("func_0038A5E8");
extern "C" s32 func_0038E724__0038A7A4(void *, s32 *, void **) __asm__("func_0038E724");
struct It_0038A7A4 {
    Node_0038A7A4 *n;
    It_0038A7A4(Node_0038A7A4 *p) : n(p) {}
    It_0038A7A4(const It_0038A7A4 &o) : n(o.n) {}
    bool operator!=(const It_0038A7A4 &o) const { return n != o.n; }
    It_0038A7A4 &operator++() { n = func_0033D2E8__0038A7A4(n); return *this; }
    Node_0038A7A4 *operator*() const { return n; }
};
struct O_0038A7A4 {
    s32 x; Node_0038A7A4 *h; char pad[8]; char m[1];
    It_0038A7A4 begin() { return It_0038A7A4(h->next); } It_0038A7A4 end() { return It_0038A7A4(h); }
};
extern "C" void func_0038A7A4(O_0038A7A4 *o) {
    for (It_0038A7A4 i = o->begin(); i != o->end(); ++i) {
        s32 k = (*i)->key;
        void *v;
        if (func_0038E724__0038A7A4(o->m, &k, &v) != 0 && func_0038A2E8__0038A7A4(v) != 0 && func_0038A5E8__0038A7A4(v) != 0)
            func_00384410__0038A7A4(M2C_FIELD(v, s32 *, 0x18));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 0.79; linked EE and ARM lookup and insertion tests */
extern "C" s32 func_003C7EA0__0038A83C(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00389FC0__0038A83C(s32, u32, u32) __asm__("func_00389FC0");
extern "C" s32 func_0038E7C8__0038A83C(void *, s32 *) __asm__("func_0038E7C8");
extern "C" void func_0038EA70__0038A83C(void *, void *, void *, void *) __asm__("func_0038EA70");

extern "C" s32 func_0038A83C(u8 *owner, u32 id) {
    struct { s32 object; u32 key; } record;
    record.key = id;
    record.object = func_00389FC0__0038A83C(func_003C7EA0__0038A83C(0x24), (u32)owner, id);
    s32 handle = func_0038E7C8__0038A83C(owner + 0x10, &record.object);
    u32 key = record.key;

    // Find the first node whose unsigned key is at least the requested key.
    u8 *end = *(u8 **)(owner + 4);
    u8 *hint = end;
    u8 *node = *(u8 **)(end + 4);
    while (node) {
        if (*(u32 *)(node + 0x10) < key) {
            node = *(u8 **)(node + 0xC);
        } else {
            hint = node;
            node = *(u8 **)(node + 8);
        }
    }
    if (hint == end || key < *(u32 *)(hint + 0x10)) {
        u32 entry[2] = { key, 0 };
        u8 *inserted;
        func_0038EA70__0038A83C(&inserted, owner, &hint, entry);
        hint = inserted;
    }
    *(s32 *)(hint + 0x14) = handle;
    return handle;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A83C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.46 */
extern "C" M2C_UNK func_001395AC__0038A938(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" void *func_0033D2E8__0038A938(void *) __asm__("func_0033D2E8");
extern "C" s32 func_0033F2D0__0038A938(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" s32 func_0038E724__0038A938(void *, s32 *, void **) __asm__("func_0038E724");
extern "C" M2C_UNK func_0038ECFC__0038A938(void *, s32 *) __asm__("func_0038ECFC");

extern "C" void func_0038A938(void *arg0, s32 arg1) {
    void *sp0;
    void *sp10;
    void *sp20;
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    void *(&sp34)[3] = *(void *(*)[3])(_sm2f + 0x34);
    s32 temp_2_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;

    sp30 = arg1;
    temp_2 = M2C_FIELD(arg0, void **, 4);
    temp_3 = M2C_FIELD(temp_2, void **, 8);
    sp10 = temp_2;
    sp0 = temp_3;
    if (temp_3 != temp_2) {
loop_1:
        temp_16 = arg0 + 0x10;
        if (M2C_FIELD(sp0, s32 *, 0x14) == sp30) {
            if (func_0038E724__0038A938(temp_16, &sp30, sp34) != 0) {
                func_0038ECFC__0038A938(temp_16, &sp30);
                if (sp34[0] != NULL) {
                    temp_2_2 = M2C_FIELD(sp34[0], void **, 0x20);
                    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0xC)((void *)sp34[0] + M2C_FIELD(temp_2_2, s16 *, 8), 3, sp34[0]);
                }
            }
            temp_6 = M2C_FIELD(arg0, void **, 4);
            sp10 = sp0;
            sp20 = sp0;
            temp_2_3 = func_0033F2D0__0038A938(sp0, temp_6 + 4, temp_6 + 8, temp_6 + 0xC);
            if (temp_2_3 != 0) {
                func_001395AC__0038A938(temp_2_3, 0x18);
            }
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
            return;
        }
        temp_2_4 = func_0033D2E8__0038A938(sp0);
        temp_3_2 = M2C_FIELD(arg0, void **, 4);
        sp0 = temp_2_4;
        sp10 = temp_3_2;
        if (temp_2_4 == temp_3_2) {

        } else {
            goto loop_1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A938);
#endif

struct Node_0038AA34 { s32 color; Node_0038AA34 *next0; union { Node_0038AA34 *next; Node_0038AA34 *left; }; Node_0038AA34 *right; s32 p2; s32 key; };
extern "C" Node_0038AA34 *func_0033D2E8__0038AA34(Node_0038AA34 *) __asm__("func_0033D2E8");
extern "C" s32 func_0038E724__0038AA34(void *, s32 *, void **) __asm__("func_0038E724");
extern "C" void func_0038ECFC__0038AA34(void *, s32 *) __asm__("func_0038ECFC");
struct O_0038AA34;
extern "C" void func_0038E480__0038AA34(O_0038AA34 *, Node_0038AA34 *) __asm__("func_0038E480");
struct It_0038AA34 {
    Node_0038AA34 *n;
    It_0038AA34(Node_0038AA34 *p) : n(p) {}
    It_0038AA34(const It_0038AA34 &o) : n(o.n) {}
    bool operator!=(const It_0038AA34 &o) const { return n != o.n; }
    It_0038AA34 &operator++() { n = func_0033D2E8__0038AA34(n); return *this; }
    Node_0038AA34 *operator*() const { return n; }
};
struct O_0038AA34 {
    s32 x; Node_0038AA34 *h; u32 count; s32 y; char m[1];
    void clear() { if (count != 0) { func_0038E480__0038AA34(this, h->next0); h->left = h; h->next0 = 0; h->right = h; count = 0; } }
    It_0038AA34 begin() { return It_0038AA34(h->next); } It_0038AA34 end() { return It_0038AA34(h); }
};
extern "C" void func_0038AA34(O_0038AA34 *o) {
    for (It_0038AA34 i = o->begin(); i != o->end(); ++i) {
        void *v;
        if (func_0038E724__0038AA34(o->m, &(*i)->key, &v) != 0) {
            func_0038ECFC__0038AA34(o->m, &(*i)->key);
            if (v != 0) {
                void *vt = M2C_FIELD(v, void **, 0x20);
                M2C_FIELD(vt, void (**)(void *, s32), 0xC)((char *)v + M2C_FIELD(vt, s16 *, 8), 3);
            }
        }
    }
    o->clear();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0038AB08(...);

extern "C" u32 func_0038AB08(int param_1,u32 param_2) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar5 + 4);
  if (iVar4 != 0) {
    uVar1 = *(u32 *)(iVar4 + 0x10);
    while( true ) {
      if (uVar1 < param_2) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      if (iVar4 == 0) break;
      uVar1 = *(u32 *)(iVar4 + 0x10);
    }
  }
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar5 == iVar4) || (param_2 < *(u32 *)(iVar5 + 0x10))) {
    iVar2 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = iVar5;
  }
  if (iVar4 == iVar2) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(u32 *)(iVar4 + 0x14);
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038AB08);
#endif
