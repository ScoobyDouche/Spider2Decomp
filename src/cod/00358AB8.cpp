#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0034C2A8__00358AB8(void *, s32, s32, s32, s32, s32, u32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void *func_003504C4__00358AB8(void *, void *, void *) __asm__("func_003504C4");
extern "C" u8 *func_00355178__00358AB8(void *, void *) __asm__("func_00355178");
extern "C" u8 *func_003551BC__00358AB8(void *, void *) __asm__("func_003551BC");
extern "C" s32 func_0035AC90__00358AB8(void *) __asm__("func_0035AC90");
extern "C" void *func_003C7EA0__00358AB8(s32) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__00358AB8(s32, s32) __asm__("func_003C7F50");
extern "C" void func_00457AB0__00358AB8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457D84__00358AB8(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00358AB8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__00358AB8(void *, void *) __asm__("func_00457E14");
extern "C" void func_00458338__00358AB8(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_00458394__00358AB8(void *, void *, void *) __asm__("func_00458394");
extern "C" void func_004583F4__00358AB8(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 D_005E244C__00358AB8 __asm__("D_005E244C");
extern "C" u8 *D_00608314__00358AB8 __asm__("D_00608314");
extern "C" u8 D_00652060__00358AB8[] __asm__("D_00652060");
extern "C" u8 D_00652830__00358AB8[] __asm__("D_00652830");
extern "C" u8 D_00652848__00358AB8[] __asm__("D_00652848");
extern "C" u8 D_00652858__00358AB8[] __asm__("D_00652858");
extern "C" u8 D_00652870__00358AB8[] __asm__("D_00652870");
extern "C" u8 D_00652888__00358AB8[] __asm__("D_00652888");
extern "C" u8 D_00652898__00358AB8[] __asm__("D_00652898");
extern "C" u8 D_006528B0__00358AB8[] __asm__("D_006528B0");
extern "C" u8 D_006528D0__00358AB8[] __asm__("D_006528D0");
extern "C" u8 D_006528F0__00358AB8[] __asm__("D_006528F0");
extern "C" u8 D_00652908__00358AB8[] __asm__("D_00652908");
extern "C" u8 D_00652920__00358AB8[] __asm__("D_00652920");
extern "C" u8 D_00652938__00358AB8[] __asm__("D_00652938");
extern "C" u8 D_00652958__00358AB8[] __asm__("D_00652958");
extern "C" u8 D_00652978__00358AB8[] __asm__("D_00652978");
extern "C" u8 D_00652988__00358AB8[] __asm__("D_00652988");
extern "C" u8 D_00652990__00358AB8[] __asm__("D_00652990");
extern "C" u8 D_00652998__00358AB8[] __asm__("D_00652998");
extern "C" u8 D_006529A8__00358AB8[] __asm__("D_006529A8");
extern "C" u8 D_006529B8__00358AB8[] __asm__("D_006529B8");
extern "C" u8 D_006529D8__00358AB8[] __asm__("D_006529D8");
extern "C" u8 D_006529F0__00358AB8[] __asm__("D_006529F0");
extern "C" f32 D_006529FC__00358AB8 __asm__("D_006529FC");
extern "C" f32 D_00652A00__00358AB8 __asm__("D_00652A00");
extern "C" f32 D_00652A04__00358AB8 __asm__("D_00652A04");
extern "C" f32 D_00652A08__00358AB8 __asm__("D_00652A08");
extern "C" f32 D_00652A0C__00358AB8 __asm__("D_00652A0C");
extern "C" f32 D_00652A10__00358AB8 __asm__("D_00652A10");
extern "C" f32 D_00652A14__00358AB8 __asm__("D_00652A14");
extern "C" f32 D_00652A18__00358AB8 __asm__("D_00652A18");
extern "C" f32 D_00652A1C__00358AB8 __asm__("D_00652A1C");
extern "C" f32 D_00652A20__00358AB8 __asm__("D_00652A20");
extern "C" u8 D_00658C90__00358AB8[] __asm__("D_00658C90");

/* a panel's own methods: its table is at 0x3C, a text's at 0x4C */
static inline u8 *call_00358AB8(u8 *o, s32 at, s32 slot) {
    u8 *vt = *(u8 **)(o + at);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *page_00358AB8(u8 *self) { return call_00358AB8(*(u8 **)(self + 0x60), 0x3C, 0xA8); }
static inline void find_00358AB8(u8 *self, s32 at, void *name) { *(u8 **)(self + at) = func_003551BC__00358AB8(page_00358AB8(self), name); }
/* a new text in the first row's colour */
static inline void text_00358AB8(u8 *self, s32 at, s32 word, f32 y) {
    void *o = func_003C7F50__00358AB8(0x10, 0xB0);
    u32 colour = (u32)call_00358AB8(*(u8 **)(self + 0x64), 0x4C, 0x170);
    *(u8 **)(self + at) = func_0034C2A8__00358AB8(o, 0, word, 0, 0x40, 0x400, colour, D_00652A00__00358AB8, y, D_006529FC__00358AB8);
}
static inline void value_00358AB8(u8 *self, s32 at, f32 y) {
    *(u8 **)(self + at) = func_0034C2A8__00358AB8(func_003C7F50__00358AB8(0x10, 0xB0), 0, 0, 0, 0x10, 0x400, 0xFFE6D03F, D_00652A10__00358AB8, y, D_006529FC__00358AB8);
}
static inline void free_00358AB8(s32 *s) { func_00457DD0__00358AB8(s, 2); }
/* the picture called base + mode + number */
static inline void icon_00358AB8(u8 *self, s32 at, s32 *base, void *mode, s32 *number, s32 *half, s32 *name) {
    u8 *page = page_00358AB8(self);
    func_004583F4__00358AB8(half, base, mode);
    func_00458338__00358AB8(name, half, number);
    *(u8 **)(self + at) = func_00355178__00358AB8(page, (void *)name[0]);
    free_00358AB8(name);
    free_00358AB8(half);
}
static inline void left_00358AB8(u8 *o, f32 off) {
    u8 *vt = *(u8 **)(o + 0x4C);
    void *who = o + *(s16 *)(vt + 0x100);
    f32 x = ((f32 (*)(void *))*(u32 *)(vt + 0x18C))(o + *(s16 *)(vt + 0x188));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x104))(who, x - off);
}
/* the options screen: finds its texts and pictures, and makes its rows */
extern "C" void func_00358AB8(u8 *self) {
    struct {
        s32 base[4], two[4], big[4], name[4], half[4], half2[4];
        s32 pad[3];
        u32 colour;
    } f __attribute__((aligned(16)));
    u8 *o, *vt;
    void *page;
    f32 off;
    u32 dim;
    s32 i;

    find_00358AB8(self, 0x64, D_00652830__00358AB8);
    find_00358AB8(self, 0x68, D_00652848__00358AB8);
    find_00358AB8(self, 0x6C, D_00652858__00358AB8);
    find_00358AB8(self, 0x70, D_00652870__00358AB8);
    find_00358AB8(self, 0x74, D_00652888__00358AB8);
    find_00358AB8(self, 0x78, D_00652898__00358AB8);
    text_00358AB8(self, 0x7C, 0x71, D_00652A04__00358AB8);
    text_00358AB8(self, 0x80, 0x72, D_00652A08__00358AB8);
    text_00358AB8(self, 0x84, 0x73, D_00652A0C__00358AB8);
    text_00358AB8(self, 0x88, 0x7D, D_00652A14__00358AB8);
    find_00358AB8(self, 0x8C, D_006528B0__00358AB8);
    find_00358AB8(self, 0x90, D_006528D0__00358AB8);
    find_00358AB8(self, 0x94, D_006528F0__00358AB8);
    find_00358AB8(self, 0x98, D_00652908__00358AB8);
    find_00358AB8(self, 0x9C, D_00652920__00358AB8);
    find_00358AB8(self, 0xA0, D_00652938__00358AB8);
    find_00358AB8(self, 0xA4, D_00652958__00358AB8);
    value_00358AB8(self, 0xA8, D_00652A04__00358AB8);
    value_00358AB8(self, 0xAC, D_00652A08__00358AB8);
    value_00358AB8(self, 0xB0, D_00652A0C__00358AB8);
    o = *(u8 **)(self + 0x68);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(o + *(s16 *)(vt + 0xE8), 0x96);
    for (i = 0; i < 10; i++) {
        func_00457AB0__00358AB8(f.base, D_00652978__00358AB8, -1);
        func_00457D84__00358AB8(f.two, i + 1);
        if (i < 9) {                                         /* two digits always */
            func_00458394__00358AB8(f.big, D_00652060__00358AB8, f.two);
            func_00457E14__00358AB8(f.two, f.big);
            free_00358AB8(f.big);
        }
        func_00457D84__00358AB8(f.big, i + 11);
        icon_00358AB8(self, 0xBC + i * 8, f.base, D_00652988__00358AB8, f.two, f.half, f.name);
        icon_00358AB8(self, 0xC0 + i * 8, f.base, D_00652990__00358AB8, f.two, f.half2, f.name);
        icon_00358AB8(self, 0x10C + i * 8, f.base, D_00652988__00358AB8, f.big, f.half, f.name);
        icon_00358AB8(self, 0x110 + i * 8, f.base, D_00652990__00358AB8, f.big, f.half, f.name);
        free_00358AB8(f.big);
        free_00358AB8(f.two);
        free_00358AB8(f.base);
    }
    for (i = 0; i < 22; i++) {
        func_00457D84__00358AB8(f.base, i + 1);
        if (i < 9) {
            func_00458394__00358AB8(f.two, D_00652060__00358AB8, f.base);
            func_00457E14__00358AB8(f.base, f.two);
            free_00358AB8(f.two);
        }
        page = page_00358AB8(self);
        func_00458394__00358AB8(f.two, D_00652998__00358AB8, f.base);
        *(u8 **)(self + 0x15C + i * 4) = func_00355178__00358AB8(page, (void *)f.two[0]);
        free_00358AB8(f.two);
        free_00358AB8(f.base);
    }
    for (i = 0; i < 4; i++) {
        page = page_00358AB8(self);
        func_00457D84__00358AB8(f.two, i + 1);
        func_00458394__00358AB8(f.base, D_006529A8__00358AB8, f.two);
        *(u8 **)(self + 0x1B4 + i * 4) = func_00355178__00358AB8(page, (void *)f.base[0]);
        free_00358AB8(f.base);
        free_00358AB8(f.two);
    }
    for (i = 0; i < 10; i++) {
        f.colour = (u32)call_00358AB8(*(u8 **)(self + 0x64 + i * 4), 0x4C, 0x170);
        o = (u8 *)func_003C7EA0__00358AB8(0x44);
        *(u8 **)(o + 0x40) = D_00658C90__00358AB8;
        o[0x24] = 0;
        o[0x25] = 0;
        o[0x26] = 0;
        *(s32 *)(o + 0x28) = 0;
        *(s32 *)(o + 0x2C) = 0;
        *(s32 *)(o + 0x30) = 0;
        o[0x3C] = 0;
        func_003504C4__00358AB8(o, *(void **)(self + 0x64 + i * 4), self);
        vt = *(u8 **)(self + 0x5C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x14))(self + *(s16 *)(vt + 0x10), o);
        if (i == 9 && func_0035AC90__00358AB8(self) == 0) {
            vt = *(u8 **)(o + 0x40);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(o + *(s16 *)(vt + 0x48), 1);
        }
        vt = *(u8 **)(o + 0x40);
        dim = (f.colour & 0xFFFFFF) | 0x80000000;
        ((void (*)(void *, u32, u32))*(u32 *)(vt + 0xCC))(o + *(s16 *)(vt + 0xC8), dim, f.colour);
    }
    find_00358AB8(self, 0xB4, D_006529B8__00358AB8);
    find_00358AB8(self, 0xB8, D_006529D8__00358AB8);
    *(u8 **)(self + 0x1C4) = func_00355178__00358AB8(page_00358AB8(self), D_006529F0__00358AB8);
    self[0x1E5] = *(s32 *)(*(u8 **)(D_00608314__00358AB8 + 0x138) + 0x750) != 0;
    off = 0.0f;
    if (D_005E244C__00358AB8 == 3) off = D_00652A18__00358AB8;
    else if (D_005E244C__00358AB8 == 2) off = D_00652A1C__00358AB8;
    else if (D_005E244C__00358AB8 == 5) off = D_00652A20__00358AB8;
    left_00358AB8(*(u8 **)(self + 0xB4), off);
    left_00358AB8(*(u8 **)(self + 0x78), off);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00358AB8);
#endif

/* m2c --context */
extern "C" s32 func_00352E78__00359660(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035AC14__00359660(void *) __asm__("func_0035AC14");
extern "C" s32 func_0035AC90__00359660(s32) __asm__("func_0035AC90");
extern "C" M2C_UNK D_00652348__00359660 __asm__("D_00652348");

struct func_00359660_V1B { char pad[60]; };
struct func_00359660_V1 : func_00359660_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_00359660(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    if (arg1 == 5) {
        func_00352E78__00359660((s32) &D_00652348__00359660, 1.0f);
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_00359660_V1 *)temp_6)->f(4);
    }
    if ((arg1 == 9) && (func_0035AC90__00359660((s32) arg0) != 0)) {
        func_0035AC14__00359660(arg0);
    }
}

/* m2c --context */
extern "C" void func_00351328__003596EC(void *) __asm__("func_00351328");
struct func_003596EC_V1B { char pad[76]; };
struct func_003596EC_V1 : func_003596EC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003596EC_V2B { char pad[76]; };
struct func_003596EC_V2 : func_003596EC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003596EC_V3B { char pad[76]; };
struct func_003596EC_V3 : func_003596EC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003596EC(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_00351328__003596EC(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0xA8);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_003596EC_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0xAC);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
    ((func_003596EC_V2 *)temp_3_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0xB0);
    temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x84);
    ((func_003596EC_V3 *)temp_3_3)->f();
}

extern "C" void func_00351464__00359758(void *, f32) __asm__("func_00351464");
extern "C" void func_0035AC14__00359758(void *) __asm__("func_0035AC14");

extern "C" void func_00359758(void *arg0, f32 fparg0) {
    func_00351464__00359758(arg0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x1E7) != 0) {
        func_0035AC14__00359758(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 func_00359790(f32 fparg0) {
    s32 var_2;

    var_2 = (s32) fparg0;
    if ((fparg0 - (f32) var_2) > 0.5f) {
        var_2 += 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359790);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 0.96 */
extern "C" M2C_UNK func_00351594__003597C8(void *) __asm__("func_00351594");
extern "C" M2C_UNK func_0035450C__003597C8(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0035450C");
extern "C" M2C_UNK func_003545FC__003597C8(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003545FC");
extern "C" s32 func_00359790__003597C8(f32) __asm__("func_00359790");
extern "C" M2C_UNK func_00359C2C__003597C8(void *, s32) __asm__("func_00359C2C");
extern "C" M2C_UNK func_0035A0A8__003597C8(void *, M2C_UNK) __asm__("func_0035A0A8");
extern "C" M2C_UNK func_0035A664__003597C8(void *) __asm__("func_0035A664");
extern "C" M2C_UNK func_0035A6C4__003597C8(void *) __asm__("func_0035A6C4");
extern "C" M2C_UNK func_0035A724__003597C8(void *) __asm__("func_0035A724");
extern "C" M2C_UNK func_0035A794__003597C8(void *, M2C_UNK) __asm__("func_0035A794");
extern "C" M2C_UNK func_0035A854__003597C8(void *) __asm__("func_0035A854");
extern "C" M2C_UNK func_0035A8C4__003597C8(void *) __asm__("func_0035A8C4");
extern "C" M2C_UNK func_0035A934__003597C8(void *) __asm__("func_0035A934");
extern "C" s32 func_0035AC90__003597C8(void *) __asm__("func_0035AC90");
extern "C" s32 func_003BDE04__003597C8(void *) __asm__("func_003BDE04");
extern "C" f32 func_003BDF28__003597C8(M2C_UNK) __asm__("func_003BDF28");
extern "C" M2C_UNK func_00457CF8__003597C8(void *, s32) __asm__("func_00457CF8");
extern "C" void *D_00608314__003597C8 __asm__("D_00608314");
extern "C" void *D_00608D28__003597C8 __asm__("D_00608D28");

extern "C" void func_003597C8(void *arg0) {
    s64 sp[2];
    s32 temp_2_2;
    s32 var_4;
    u8 temp_3;
    u8 temp_3_2;
    void **temp_2_3;
    void *temp_2;
    void *temp_2_4;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_6;
    void *temp_6_2;

    func_00351594__003597C8(arg0);
    func_00359C2C__003597C8(arg0, (s32)0);
    func_0035A0A8__003597C8(arg0, 1);
    if (func_0035AC90__003597C8(arg0) == 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x88);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x1E0), 0, temp_6);
    }
    temp_2_2 = func_003BDE04__003597C8((void *)arg0);
    if (temp_2_2 != 0) {
        var_4 = ((temp_2_2 ^ 1) == 0) ? 1 : 2;
    } else {
        var_4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = var_4;
    func_0035A724__003597C8(arg0);
    M2C_FIELD(arg0, s32 *, 0x1CC) = func_00359790__003597C8(func_003BDF28__003597C8(1) * 10.0f);
    M2C_FIELD(arg0, s32 *, 0x1D0) = func_00359790__003597C8(func_003BDF28__003597C8(2) * 10.0f);
    func_0035A794__003597C8(arg0, 0);
    func_0035A794__003597C8(arg0, 1);
    if (((((s32) M2C_FIELD(D_00608D28__003597C8, s32 *, 0x28) >> 1) & 1) ^ 1) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1E6) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x1E6) = 0U;
    }
    func_0035A6C4__003597C8(arg0);
    if (M2C_FIELD(M2C_FIELD(D_00608314__003597C8, void **, 0x138), s32 *, 0x750) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1E5) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x1E5) = 0U;
    }
    func_0035A664__003597C8(arg0);
    func_0035A854__003597C8(arg0);
    func_0035A8C4__003597C8(arg0);
    func_0035A934__003597C8(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x14) != 4) {
        M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C8);
        M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) M2C_FIELD(arg0, s32 *, 0x1CC);
        M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) M2C_FIELD(arg0, s32 *, 0x1D0);
        temp_3 = M2C_FIELD(arg0, u8 *, 0x1E5);
        if (temp_3 != M2C_FIELD(arg0, u8 *, 0x1E0)) {
            M2C_FIELD(arg0, u8 *, 0x1E0) = temp_3;
        }
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x1E6);
        if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x1E1)) {
            M2C_FIELD(arg0, u8 *, 0x1E1) = temp_3_2;
        }
        if (M2C_FIELD(M2C_FIELD(D_00608314__003597C8, void **, 0x138), s32 *, 0x768) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1E2) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1E2) = 0;
        }
        if (M2C_FIELD(M2C_FIELD(D_00608314__003597C8, void **, 0x138), s32 *, 0x76C) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1E3) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1E3) = 0;
        }
        if (M2C_FIELD(M2C_FIELD(D_00608314__003597C8, void **, 0x138), s32 *, 0x770) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1E4) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1E4) = 0;
        }
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_3 = M2C_FIELD(temp_5, void **, 0x3C);
    func_0035450C__003597C8(M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0xB4)((void *)temp_5 + M2C_FIELD(temp_3_3, s16 *, 0xB0), temp_5), 0, 1, 0);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_4 = M2C_FIELD(temp_5_2, void **, 0x3C);
    func_003545FC__003597C8(M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0xB4)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0xB0), temp_5_2), 0xF, 0x11, 3);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_5 = M2C_FIELD(temp_5_3, void **, 0x3C);
    func_003545FC__003597C8(M2C_FIELD(temp_3_5, s32 (**)(void *, void *), 0xB4)((void *)temp_5_3 + M2C_FIELD(temp_3_5, s16 *, 0xB0), temp_5_3), 9, 0x11, 6);
    temp_5_4 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_6 = M2C_FIELD(temp_5_4, void **, 0x3C);
    temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *, void *), 0xB4)((void *)temp_5_4 + M2C_FIELD(temp_3_6, s16 *, 0xB0), temp_5_4);
    func_00457CF8__003597C8(sp, temp_2_3 + 1);
    temp_6_2 = *temp_2_3;
    temp_2_4 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *, void *), 0xF4)((void *)temp_6_2 + M2C_FIELD(temp_2_4, s16 *, 0xF0), sp, temp_6_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_003597C8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A30);

extern "C" M2C_UNK func_00352E78__00359AA4(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_00359C2C__00359AA4(void *) __asm__("func_00359C2C");
extern "C" M2C_UNK D_00652A30__00359AA4 __asm__("D_00652A30");

extern "C" void func_00359AA4(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00359AA4(&D_00652A30__00359AA4, 1.0f);
    }
    func_00359C2C__00359AA4(arg0);
}

extern "C" M2C_UNK func_00352E78__00359B0C(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_00359C2C__00359B0C(void *) __asm__("func_00359C2C");
extern "C" M2C_UNK D_00652A30__00359B0C __asm__("D_00652A30");

extern "C" void func_00359B0C(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00359B0C(&D_00652A30__00359B0C, 1.0f);
    }
    func_00359C2C__00359B0C(arg0);
}

/* m2c --context */
extern "C" void func_0035A9A4__00359B74(void *, s32) __asm__("func_0035A9A4");
extern "C" void func_0035A9E8__00359B74(void *, s32) __asm__("func_0035A9E8");
extern "C" void func_0035AA50__00359B74(void *, s32) __asm__("func_0035AA50");
extern "C" void func_0035AAA0__00359B74(void *, s32) __asm__("func_0035AAA0");
extern "C" void func_0035AB6C__00359B74(void *, s32) __asm__("func_0035AB6C");
extern "C" void func_0035ABAC__00359B74(void *, s32) __asm__("func_0035ABAC");
extern "C" void func_0035ABEC__00359B74(void *, s32) __asm__("func_0035ABEC");
struct func_00359B74_V1B { char pad[60]; };
struct func_00359B74_V1 : func_00359B74_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00359B74(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_0035A9A4__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E0) != 0);
    func_0035A9E8__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E1) != 0);
    func_0035AA50__00359B74(arg0, M2C_FIELD(arg0, s32 *, 0x1D4));
    M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) M2C_FIELD(arg0, s32 *, 0x1D8);
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) M2C_FIELD(arg0, s32 *, 0x1DC);
    func_0035AAA0__00359B74(arg0, 0);
    func_0035AAA0__00359B74(arg0, 1);
    func_0035AB6C__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E2) != 0);
    func_0035ABAC__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E3) != 0);
    func_0035ABEC__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E4) != 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_00359B74_V1 *)temp_3)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 771/771 seeds, cover 0.98; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" f32 D_00652A48__00359C2C __asm__("D_00652A48");
extern "C" void func_0035450C__00359C2C(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__00359C2C(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_00354B60__00359C2C(void *, s32, s32) __asm__("func_00354B60");
extern "C" void *func_00457CF8__00359C2C(void *, void *) __asm__("func_00457CF8");

extern "C" void func_00359C2C(void *arg0)
{
    struct Frame {
        u8 data[0x10];
        s32 color1;
        s32 color2;
    } frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *item;
    s32 index;
    s32 value = -1;
    s32 bits;

    switch (*(s32 *)(*(u8 **)(self + 0x0C) + 0x1C)) {
    case 0:
        value = 0x0A;
        break;
    case 1:
        value = 0x1E;
        break;
    case 2:
        value = 0x32;
        break;
    case 3:
        value = 0x73;
        break;
    case 4:
        value = 0x87;
        break;
    case 5:
        value = 0xAA;
        break;
    case 6:
        value = 0xBE;
        break;
    case 7:
        value = 0xD2;
        break;
    case 8:
        value = 0xE6;
        break;
    case 9:
        value = 0xFA;
        break;
    }

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    item = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0xAC))(
        obj + *(s16 *)(vt + 0xA8), obj);
    func_00354B60__00359C2C(item, *(s32 *)(*(u8 **)(self + 0x0C) + 0x1C), value);

    obj = *(u8 **)(self + 0x8C);
    vt = *(u8 **)(obj + 0x4C);
    index = *(s32 *)(*(u8 **)(self + 0x0C) + 0x1C);
    ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), obj,
        index == 0 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0x90);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 0 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 0 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0x94);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 1 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 1 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0x98);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 1 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 1 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0x9C);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 2 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 2 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xA0);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 2 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 2 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xA4);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 2 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), bits,
        index == 2 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(obj + 0x4C);
    bits = (u32)index - 3U < 2U ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), obj, bits,
        (u32)index - 3U < 2U ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xA8);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 6 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), 6, bits,
        index == 6 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xAC);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 7 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), 7, bits,
        index == 7 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xB0);
    vt = *(u8 **)(obj + 0x4C);
    bits = index == 8 ? 0x3F800000 : 0x3F000000;
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x114))(
        obj + *(s16 *)(vt + 0x110), 8, bits,
        index == 8 ? 1.0f : 0.5f);

    obj = *(u8 **)(self + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    frame.color1 = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x174))(
        obj + *(s16 *)(vt + 0x170), obj);
    *((u8 *)&frame.color1 + 3) = 0xFF;
    frame.color2 = frame.color1;
    *((u8 *)&frame.color2 + 3) = 0x80;

    if (index == 5) {
        obj = *(u8 **)(self + 0xB4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32, s32, void *, f32))*(u32 *)(vt + 0x12C))(
            obj + *(s16 *)(vt + 0x128), frame.color1, frame.color2,
            obj, D_00652A48__00359C2C);
    } else {
        obj = *(u8 **)(self + 0xB4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x124))(
            obj + *(s16 *)(vt + 0x120), frame.color2, obj);
    }

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    item = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0), obj);
    func_0035450C__00359C2C(item, 0, 1, 0);

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    item = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0), obj);
    func_003545FC__00359C2C(item, 0x0F, 0x11, 3);

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    item = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0), obj);
    if (index == 5 || index == 9) {
        func_003545FC__00359C2C(item, 0, 0x11, 7);
    } else {
        func_003545FC__00359C2C(item, 9, 0x11, 6);
    }

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    item = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0), obj);
    func_00457CF8__00359C2C(frame.data, item + 4);

    obj = *(u8 **)item;
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, void *))*(u32 *)(vt + 0xF4))(
        obj + *(s16 *)(vt + 0xF0), frame.data, obj);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359C2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
static inline void call_1E0(u8 *obj, s32 arg)
{
    u8 *vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), arg);
}

static inline void call_98(u8 *obj, s32 arg)
{
    u8 *vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), arg);
}

extern "C" void func_0035A0A8(void *self, s32 arg)
{
    u8 *p = (u8 *)self;
    s32 i;

    for (i = 0; i < 10; i++) {
        call_1E0(*(u8 **)(p + 0x64 + i * 4), arg);
    }

    call_1E0(*(u8 **)(p + 0x8C), arg);
    call_1E0(*(u8 **)(p + 0x90), arg);
    call_1E0(*(u8 **)(p + 0x94), arg);
    call_1E0(*(u8 **)(p + 0x98), arg);
    call_1E0(*(u8 **)(p + 0xA8), arg);
    call_1E0(*(u8 **)(p + 0xAC), arg);
    call_1E0(*(u8 **)(p + 0xB0), arg);
    call_1E0(*(u8 **)(p + 0xB4), arg);
    call_1E0(*(u8 **)(p + 0xB8), arg);
    call_98(*(u8 **)(p + 0x1C4), arg);

    for (i = 0; i < 3; i++) {
        call_1E0(*(u8 **)(p + 0x9C + i * 4), arg);
    }

    for (i = 0; i < 10; i++) {
        call_98(*(u8 **)(p + 0xBC + i * 8), arg);
        call_98(*(u8 **)(p + 0xC0 + i * 8), arg);
        call_98(*(u8 **)(p + 0x10C + i * 8), arg);
        call_98(*(u8 **)(p + 0x110 + i * 8), arg);
    }

    for (i = 0; i < 22; i++) {
        call_98(*(u8 **)(p + 0x15C + i * 4), arg);
    }

    for (i = 0; i < 4; i++) {
        call_98(*(u8 **)(p + 0x1B4 + i * 4), arg);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A0A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 155/155 seeds, cover 0.84 */
/* ghidra */
struct code_0035A3AC {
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
extern "C" u8 D_00652A78__0035A3AC[] __asm__("D_00652A78");
extern "C" u8 D_00652A88__0035A3AC[] __asm__("D_00652A88");
extern "C" int D_00608D28__0035A3AC __asm__("D_00608D28");
extern "C" float D_00652A94__0035A3AC __asm__("D_00652A94");
extern "C" float D_00652A98__0035A3AC __asm__("D_00652A98");
extern "C" int D_00608314__0035A3AC __asm__("D_00608314");
extern "C" float D_00652A9C__0035A3AC __asm__("D_00652A9C");
extern "C" float D_00652AA0__0035A3AC __asm__("D_00652AA0");
extern "C" s32 func_00352E78__0035A3AC(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035A794__0035A3AC(void *, s32) __asm__("func_0035A794");
extern "C" void func_0035A9A4__0035A3AC(void *, s32) __asm__("func_0035A9A4");
extern "C" void func_0035A9E8__0035A3AC(void *, s32) __asm__("func_0035A9E8");
extern "C" void func_0035AA50__0035A3AC(void *, s32) __asm__("func_0035AA50");
extern "C" void func_0035AAA0__0035A3AC(void *, s32) __asm__("func_0035AAA0");
extern "C" void func_0035AB6C__0035A3AC(void *, s32) __asm__("func_0035AB6C");
extern "C" void func_0035ABAC__0035A3AC(void *, s32) __asm__("func_0035ABAC");
extern "C" void func_0035ABEC__0035A3AC(void *, s32) __asm__("func_0035ABEC");
extern "C" void func_0043C370__0035A3AC(void *) __asm__("func_0043C370");
extern "C" void func_0043CB74__0035A3AC(void *, s32, f32, f32, f32, f32, f32) __asm__("func_0043CB74");

extern "C" void func_0035A3AC(void *param_1,s32 param_2) {
  int iVar1;
  
  switch(*(u32 *)(*(int *)((int)param_1 + 0xc) + 0x1c)) {
  case 0:
    func_0035A9A4__0035A3AC(param_1,(u32)(*(char *)((int)param_1 + 0x1e5) == '\0'));
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 1:
    func_0035A9E8__0035A3AC(param_1,(u32)(*(char *)((int)param_1 + 0x1e6) == '\0'));
    if (*(char *)((int)param_1 + 0x1e6) == '\0') {
      func_0043C370__0035A3AC(*(void **)(D_00608D28__0035A3AC + 4));
      iVar1 = *(int *)((int)param_1 + 0xc);
    }
    else {
      func_0043CB74__0035A3AC(*(void **)(D_00608D28__0035A3AC + 4),1,D_00652A94__0035A3AC,D_00652A94__0035A3AC,0.0f,0.0f,D_00652A98__0035A3AC);
      iVar1 = *(int *)((int)param_1 + 0xc);
    }
    break;
  case 2:
    if (param_2 == 0) {
      iVar1 = *(int *)((int)param_1 + 0x1c8) + 2;
    }
    else {
      iVar1 = *(int *)((int)param_1 + 0x1c8) + 1;
    }
    func_0035AA50__0035A3AC(param_1,(s32)(iVar1 % 3));
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 3:
    if (param_2 == 0) {
      iVar1 = *(int *)((int)param_1 + 0x1cc) + -1;
    }
    else {
      iVar1 = *(int *)((int)param_1 + 0x1cc) + 1;
    }
    *(int *)((int)param_1 + 0x1cc) = iVar1;
    if (iVar1 < 0xb) {
      iVar1 = *(int *)((int)param_1 + 0x1cc);
    }
    else {
      *(u32 *)((int)param_1 + 0x1cc) = 10;
      iVar1 = *(int *)((int)param_1 + 0x1cc);
    }
    if (iVar1 < 0) {
      *(u32 *)((int)param_1 + 0x1cc) = 0;
    }
    func_0035A794__0035A3AC(param_1,0);
    func_0035AAA0__0035A3AC(param_1,0);
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 4:
    if (param_2 == 0) {
      iVar1 = *(int *)((int)param_1 + 0x1d0) + -1;
    }
    else {
      iVar1 = *(int *)((int)param_1 + 0x1d0) + 1;
    }
    *(int *)((int)param_1 + 0x1d0) = iVar1;
    if (iVar1 < 0xb) {
      iVar1 = *(int *)((int)param_1 + 0x1d0);
    }
    else {
      *(u32 *)((int)param_1 + 0x1d0) = 10;
      iVar1 = *(int *)((int)param_1 + 0x1d0);
    }
    if (iVar1 < 0) {
      *(u32 *)((int)param_1 + 0x1d0) = 0;
    }
    func_0035A794__0035A3AC(param_1,1);
    func_0035AAA0__0035A3AC(param_1,1);
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 6:
    func_0035AB6C__0035A3AC(param_1,(s32)*(int *)(*(int *)(D_00608314__0035A3AC + 0x138) + 0x768) ^ 1);
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 7:
    func_0035ABAC__0035A3AC(param_1,(s32)*(int *)(*(int *)(D_00608314__0035A3AC + 0x138) + 0x76c) ^ 1);
    iVar1 = *(int *)((int)param_1 + 0xc);
    break;
  case 8:
    func_0035ABEC__0035A3AC(param_1,(s32)*(int *)(*(int *)(D_00608314__0035A3AC + 0x138) + 0x770) ^ 1);
  default:
    iVar1 = *(int *)((int)param_1 + 0xc);
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 3) {
    func_00352E78__0035A3AC((int)D_00652A78__0035A3AC,D_00652A9C__0035A3AC);
  }
  else if (iVar1 == 4) {
    func_00352E78__0035A3AC((int)D_00652A78__0035A3AC,(float)*(int *)((int)param_1 + 0x1d0) * D_00652AA0__0035A3AC);
  }
  else if ((iVar1 != 5) && (iVar1 != 9)) {
    func_00352E78__0035A3AC((int)D_00652A88__0035A3AC,D_00652A9C__0035A3AC);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A3AC);
#endif

/* m2c --context */
struct func_0035A664_V1B { char pad[76]; };
struct func_0035A664_V1 : func_0035A664_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0035A664_V2B { char pad[76]; };
struct func_0035A664_V2 : func_0035A664_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_0035A664(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0035A664_V1 *)temp_6)->f(M2C_FIELD(arg0, s8 *, 0x1E5) == 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x90);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0035A664_V2 *)temp_6_2)->f(M2C_FIELD(arg0, s8 *, 0x1E5) != 0);
}

/* m2c --context */
struct func_0035A6C4_V1B { char pad[76]; };
struct func_0035A6C4_V1 : func_0035A6C4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0035A6C4_V2B { char pad[76]; };
struct func_0035A6C4_V2 : func_0035A6C4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_0035A6C4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x94);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0035A6C4_V1 *)temp_6)->f(M2C_FIELD(arg0, s8 *, 0x1E6) == 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x98);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0035A6C4_V2 *)temp_6_2)->f(M2C_FIELD(arg0, s8 *, 0x1E6) != 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0035A724(...);

extern "C" void func_0035A724(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x9c);
  iVar1 = *piVar2;
  iVar3 = 0;
  while( true ) {
    piVar2 = piVar2 + 1;
    (**(code_0035A724 **)(*(int *)(iVar1 + 0x4c) + 0x1e4))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x1e0),*(int *)(param_1 + 0x1c8) == iVar3
              );
    if (2 < iVar3 + 1) break;
    iVar1 = *piVar2;
    iVar3 = iVar3 + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A724);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0035A794(int param_1,s32 param_2) {
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 == 0) {
    iVar7 = *(int *)(param_1 + 0x1cc);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x1d0);
  }
  iVar3 = (int)param_2 * 0x50;
  iVar6 = 0;
  piVar4 = (int *)(iVar3 + param_1 + 0xc0);
  piVar5 = (int *)(iVar3 + param_1 + 0xbc);
  iVar3 = *piVar5;
  while( true ) {
    bVar2 = iVar6 < iVar7;
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 2;
    (**(code **)(*(int *)(iVar3 + 0x4c) + 0x9c))
              (iVar3 + *(short *)(*(int *)(iVar3 + 0x4c) + 0x98),!bVar2);
    iVar3 = *piVar4;
    iVar1 = *(int *)(iVar3 + 0x4c);
    piVar4 = piVar4 + 2;
    (**(code **)(iVar1 + 0x9c))(iVar3 + *(short *)(iVar1 + 0x98),bVar2);
    if (9 < iVar6) break;
    iVar3 = *piVar5;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A794);
#endif

/* ghidra */
typedef void code_0035A854(...);
extern "C" int D_00608314;
extern "C" s32 func_0038D464__0035A854(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__0035A854(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void func_0035A854(void *param_1) {
  int iVar1;
  s32 lVar2;
  u8 auStack_20 [16];
  
  lVar2 = 0x15;
  if (*(int *)(*(int *)(D_00608314 + 0x138) + 0x768) != 0) {
    lVar2 = 0x14;
  }
  lVar2 = func_0038D464__0035A854(*(void **)(D_00608314 + 0x100),lVar2);
  func_00457AB0__0035A854((s32)(int)auStack_20,lVar2,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xa8) + 0x4c);
  (**(code_0035A854 **)(iVar1 + 0xf4))
            (*(int *)((int)param_1 + 0xa8) + (int)*(short *)(iVar1 + 0xf0),(s32)(int)auStack_20);
  return;
}

/* ghidra */
typedef void code_0035A8C4(...);
extern "C" s32 func_0038D464__0035A8C4(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__0035A8C4(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void func_0035A8C4(void *param_1) {
  int iVar1;
  s32 lVar2;
  u8 auStack_20 [16];
  
  lVar2 = 0x15;
  if (*(int *)(*(int *)(D_00608314 + 0x138) + 0x76c) != 0) {
    lVar2 = 0x14;
  }
  lVar2 = func_0038D464__0035A8C4(*(void **)(D_00608314 + 0x100),lVar2);
  func_00457AB0__0035A8C4((s32)(int)auStack_20,lVar2,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xac) + 0x4c);
  (**(code_0035A8C4 **)(iVar1 + 0xf4))
            (*(int *)((int)param_1 + 0xac) + (int)*(short *)(iVar1 + 0xf0),(s32)(int)auStack_20);
  return;
}

/* ghidra */
typedef void code_0035A934(...);
extern "C" s32 func_0038D464__0035A934(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__0035A934(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void func_0035A934(void *param_1) {
  int iVar1;
  s32 lVar2;
  u8 auStack_20 [16];
  
  lVar2 = 0x15;
  if (*(int *)(*(int *)(D_00608314 + 0x138) + 0x770) != 0) {
    lVar2 = 0x14;
  }
  lVar2 = func_0038D464__0035A934(*(void **)(D_00608314 + 0x100),lVar2);
  func_00457AB0__0035A934((s32)(int)auStack_20,lVar2,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xb0) + 0x4c);
  (**(code_0035A934 **)(iVar1 + 0xf4))
            (*(int *)((int)param_1 + 0xb0) + (int)*(short *)(iVar1 + 0xf0),(s32)(int)auStack_20);
  return;
}

/* m2c --context */
extern "C" void func_0035A664__0035A9A4(void *) __asm__("func_0035A664");
extern "C" void *D_00608314__0035A9A4 __asm__("D_00608314");

extern "C" void func_0035A9A4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1E5) = 0;
    }
    M2C_FIELD(M2C_FIELD(D_00608314__0035A9A4, void **, 0x138), s32 *, 0x750) = (s32) (M2C_FIELD(arg0, s8 *, 0x1E5) != 0);
    func_0035A664__0035A9A4(arg0);
}

extern "C" void func_0035A6C4__0035A9E8(void *) __asm__("func_0035A6C4");
extern "C" void func_0043C304__0035A9E8(s32) __asm__("func_0043C304");
extern "C" void func_0043C324__0035A9E8(s32) __asm__("func_0043C324");
extern "C" void *D_00608D28__0035A9E8 __asm__("D_00608D28");

extern "C" void func_0035A9E8(void *arg0, s32 arg1) {
    s32 temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 0;
    }
    func_0035A6C4__0035A9E8(arg0);
    temp_2 = M2C_FIELD(D_00608D28__0035A9E8, s32 *, 4);
    if (M2C_FIELD(arg0, s8 *, 0x1E6) != 0) {
        func_0043C304__0035A9E8(temp_2);
        return;
    }
    func_0043C324__0035A9E8(temp_2);
}

/* m2c --context */
extern "C" void func_0035A724__0035AA50(void *) __asm__("func_0035A724");
extern "C" void func_003BDDA4__0035AA50(s32) __asm__("func_003BDDA4");
extern "C" void func_0035AA50(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_4;

    M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
    func_0035A724__0035AA50(arg0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_3 != 0) {
        var_4 = (temp_3 == 1) ? 1 : 2;
    } else {
        var_4 = 0;
    }
    func_003BDDA4__0035AA50(var_4);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A88);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A94);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A98);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A9C);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652AA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", jtbl_00652AB0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0035AAA0(...);
extern "C" float D_00652AD8__0035AAA0 __asm__("D_00652AD8");
extern "C" s32 func_003BDEB4__0035AAA0(s32, f32, f32) __asm__("func_003BDEB4");

extern "C" void func_0035AAA0(void *param_1,s32 param_2) {
  int iVar1;
  float fVar2;
  
  if (param_2 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x1cc);
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x1d0);
  }
  fVar2 = (float)iVar1 * D_00652AD8__0035AAA0;
  if (param_2 == 0) {
    func_003BDEB4__0035AAA0(0, fVar2, 0.0);
    func_003BDEB4__0035AAA0(1, fVar2, 0.0);
    func_003BDEB4__0035AAA0(3, fVar2, 0.0);
    func_003BDEB4__0035AAA0(4, fVar2, 0.0);
    func_003BDEB4__0035AAA0(5, fVar2, 0.0);
    func_003BDEB4__0035AAA0(6, fVar2, 0.0);
  }
  else {
    func_003BDEB4__0035AAA0(2, fVar2, 0.0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AAA0);
#endif

/* m2c --context */
extern "C" void func_002EBD64__0035AB6C(void *) __asm__("func_002EBD64");
extern "C" void func_0035A854__0035AB6C(void *) __asm__("func_0035A854");
extern "C" s32 func_003A7590__0035AB6C(s32, s32) __asm__("func_003A7590");
extern "C" s32 D_005E2710__0035AB6C __asm__("D_005E2710");
extern "C" void *D_00608314__0035AB6C __asm__("D_00608314");

extern "C" void func_0035AB6C(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035AB6C, void **, 0x138), s32 *, 0x768) = arg1;
    func_0035A854__0035AB6C(arg0);
    func_002EBD64__0035AB6C(func_003A7590__0035AB6C(D_005E2710__0035AB6C, 0));
}

/* m2c --context */
extern "C" void func_002EBD64__0035ABAC(void *) __asm__("func_002EBD64");
extern "C" void func_0035A8C4__0035ABAC(void *) __asm__("func_0035A8C4");
extern "C" s32 func_003A7590__0035ABAC(s32, s32) __asm__("func_003A7590");
extern "C" s32 D_005E2710__0035ABAC __asm__("D_005E2710");
extern "C" void *D_00608314__0035ABAC __asm__("D_00608314");

extern "C" void func_0035ABAC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035ABAC, void **, 0x138), s32 *, 0x76C) = arg1;
    func_0035A8C4__0035ABAC(arg0);
    func_002EBD64__0035ABAC(func_003A7590__0035ABAC(D_005E2710__0035ABAC, 0));
}

/* m2c --context */
extern "C" void func_0035A934__0035ABEC(void *) __asm__("func_0035A934");
extern "C" void *D_00608314__0035ABEC __asm__("D_00608314");

extern "C" void func_0035ABEC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035ABEC, void **, 0x138), s32 *, 0x770) = arg1;
    func_0035A934__0035ABEC(arg0);
}

/* m2c --context */
extern "C" void func_0038D814__0035AC14(s32, s32, s32) __asm__("func_0038D814");
extern "C" s32 func_00504DD8__0035AC14(void) __asm__("func_00504DD8");
extern "C" s32 D_00609160__0035AC14 __asm__("D_00609160");

extern "C" void func_0035AC14(void *arg0) {
    if (D_00609160__0035AC14 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E7) = 1;
        return;
    }
    if (func_00504DD8__0035AC14() == 2) {
        func_0038D814__0035AC14((s32) ((void *)"XMEN"), (s32) ((void *)"XMEN_PAL"), 0);
    } else {
        func_0038D814__0035AC14((s32) ((void *)"XMEN"), (s32) ((void *)"XMEN"), 0);
    }
    M2C_FIELD(arg0, s8 *, 0x1E7) = 0;
}

extern "C" s32 D_005E244C;

extern "C" s32 func_0035AC90(void) {
    return D_005E244C == 0;
}

#ifdef NON_MATCHING
extern "C" void func_00350984__0035ACA0(s32, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern u8 D_00658480[];

extern "C" s32 func_0035ACA0(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_00350984__0035ACA0(a0, a1, a2, a3, 8, 0);
    *(s32*)(a0 + 0x60) = a1;
    s32 vt = (s32)D_00658480;
    *(s32*)(a0 + 0x5C) = vt;
    ((void (*)(s32, f32, f32))*(s32*)(vt + 0x13C))(a0 + *(s16*)(vt + 0x138), 0.8f, 0.8f);
    s32 vt2 = *(s32*)(a0 + 0x5C);
    ((void (*)(s32, u32, u32, u32))*(s32*)(vt2 + 0x124))(
        a0 + *(s16*)(vt2 + 0x120), 0x7FE6D03FU, 0xFFE6D03FU, 0xFFE6D03FU);
    *(s32*)(a0 + 0x68) = 0;
    *(s32*)(a0 + 0x6C) = 0;
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035ACA0);
#endif
