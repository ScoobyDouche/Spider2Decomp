#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011C2F0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011C2F0(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011C2F0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011C2F0 __asm__("D_006259C8");

extern "C" void func_0011C2F0(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x29C) == NULL) {
        temp_2 = func_003C7EA0__0011C2F0(0x38);
        func_003B2608__0011C2F0(temp_2, (s32) &D_006259C8__0011C2F0, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2D) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2E) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2F) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011C2F0(temp_2);
        M2C_FIELD(arg0, void **, 0x29C) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C2F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_00104D80__0011C378(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__0011C378(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_002FE224__0011C378(void *, s32) __asm__("func_002FE224");
extern "C" void func_00303644__0011C378(void *, s32) __asm__("func_00303644");
extern "C" void func_0030B168__0011C378(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0011C378(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__0011C378(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_00314594__0011C378(void *, f32) __asm__("func_00314594");
extern "C" u8 *func_003244C0__0011C378(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0011C378(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0011C378(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0011C378(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_00419D04__0011C378(void *) __asm__("func_00419D04");
extern "C" void func_0044A650__0011C378(void *, void *, void *, f32) __asm__("func_0044A650");
extern "C" void func_00457AB0__0011C378(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0011C378(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0011C378(void *, void *) __asm__("func_00457E14");
extern "C" void func_00458338__0011C378(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__0011C378(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_005DF018__0011C378[] __asm__("D_005DF018");
extern "C" u8 D_006259C8__0011C378[] __asm__("D_006259C8");
extern "C" u8 D_006269B8__0011C378[] __asm__("D_006269B8");
extern "C" u8 D_00626CC0__0011C378[] __asm__("D_00626CC0");
extern "C" u8 D_00626CD0__0011C378[] __asm__("D_00626CD0");
extern "C" u8 D_00626CE0__0011C378[] __asm__("D_00626CE0");
extern "C" u8 D_00626CE8__0011C378[] __asm__("D_00626CE8");
extern "C" f32 D_00626CF8__0011C378 __asm__("D_00626CF8");

static inline u8 *call_0011C378(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0011C378(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
struct Frame_0011C378 {
    s32 a[8], b[8], key[4], s6[4], s7[4], s8[4], s9[4], sa[4], it[8], id[6], named[2];
};
static inline void name_0011C378(u8 *o, void *to) {          /* returned by value */
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x2E4))(to, o + *(s16 *)(vt + 0x2E0));
}
static inline u8 *seat_0011C378(u8 *self) { return *(u8 **)(*(u8 **)(self + 0x2A0) + 0x24); }
static inline u8 *car_0011C378(u8 *self) { return *(u8 **)(seat_0011C378(self) + 4); }
static inline void free_0011C378(s32 *s) { func_00457DD0__0011C378(s, 2); }
/* the two names, joined */
static inline void both_0011C378(Frame_0011C378 *f) {
    func_00457AB0__0011C378(f->s9, f->a, -1);
    func_004583F4__0011C378(f->s8, f->s9, D_006269B8__0011C378);
    func_00457AB0__0011C378(f->sa, f->b, -1);
    func_00458338__0011C378(f->s7, f->s8, f->sa);
}
static inline s32 play_0011C378(void *who, Frame_0011C378 *f, s32 word, s32 slot, s32 how) {
    func_003B2608__0011C378(f->s6, (void *)word, 1);
    return func_00106CC4__0011C378(who, f->s6, slot, how, 0, 0, 0, 0, 1);
}
static inline u8 *clip_0011C378(u8 *body, s32 slot, s32 *id) {
    *id = with_0011C378(body, 0x488, slot);
    return func_00419D04__0011C378(id);
}
/* puts a clip at the same point as the car's */
static inline void match_0011C378(u8 *self, u8 *body, s32 slot, s32 *id) {
    u8 *clip = clip_0011C378(body, slot, id), *vt = *(u8 **)(clip + 0x70), *other, *ot;
    other = clip_0011C378(car_0011C378(self), slot, id + 1);
    ot = *(u8 **)(other + 0x70);
    f32 t = ((f32 (*)(void *))*(u32 *)(ot + 0x14))(other + *(s16 *)(ot + 0x10));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(clip + *(s16 *)(vt + 0x18), t);
}
static inline s32 done_0011C378(u8 *clip) {
    u8 *vt = *(u8 **)(clip + 0x70);
    return ((s32 (*)(void *))*(u32 *)(vt + 0x6C))(clip + *(s16 *)(vt + 0x68));
}
/* where someone sits in this kind of car, by name */
static inline u8 *spot_0011C378(u8 *self, s32 *key) {
    u8 *list = *(u8 **)(*(u8 **)(self + 0x2A0) + 0x28), *e, *end;
    s32 i;
    if (list == 0) return D_005DF018__0011C378;
    e = *(u8 **)(list + 4);
    end = e != 0 ? e + *(u16 *)(list + 8) * 0x60 : 0;
    for (; e != end; e += 0x60) {
        for (i = 0; i < 8 && ((s32 *)e)[i] == key[i]; i++) {
        }
        if (i == 8) return e;
    }
    return D_005DF018__0011C378;
}
/* gets into a vehicle; zero when it cannot */
extern "C" s32 func_0011C378(u8 *self, u8 *car) {
    Frame_0011C378 f __attribute__((aligned(16)));
    u8 *rider, *o, *bone, *clip, *vt;
    s32 slot, began, entered, i, on;

    if (car == 0) return 0;
    if (call_0011C378(car, 0x308) == 0) return 0;
    call_0011C378(self, 0x310);
    if (seat_0011C378(self) != 0) return 0;
    func_00104D80__0011C378(self, 1);
    if (call_0011C378(self, 0x2D0) != 0) call_0011C378(call_0011C378(self, 0x2D0), 0x300);
    *(u8 **)(*(u8 **)(self + 0x2A0) + 0x24) = car;
    func_00104D80__0011C378(seat_0011C378(self), 1);
    *(u8 **)(call_0011C378(seat_0011C378(self), 0x318) + 0x20) = self;
    rider = call_0011C378(seat_0011C378(self), 0x2D8);
    o = *(u8 **)(self + 4);
    with_0011C378(o, 0x400, 0);
    with_0011C378(o, 0x408, 0);
    if (call_0011C378(o, 0x228) != 0) {
        func_00303644__0011C378(call_0011C378(o, 0x230), 0);
        func_002FE224__0011C378(call_0011C378(o, 0x230), 0);
        o = call_0011C378(o, 0x230);
        *(s32 *)(o + 0x148) = 0;
        o[0x157] = 0;
        o[0x156] = 0;
    }
    name_0011C378(seat_0011C378(self), f.a);
    f.named[0] = rider != 0;
    f.named[1] = 0;
    if (rider != 0) {
        name_0011C378(rider, f.b);
        both_0011C378(&f);
        i = f.s7[0];
        func_003B239C__0011C378(f.key);
        func_003B2608__0011C378(f.key, (void *)i, 0x2F);
    } else {
        func_003B239C__0011C378(f.b);
        func_003B2608__0011C378(f.b, D_006259C8__0011C378, 0x2F);
        func_003B239C__0011C378(f.key);
        func_003B23C4__0011C378(f.key, f.a);
    }
    *(u8 **)(self + 0x2AC) = spot_0011C378(self, f.key);
    if (rider != 0) {
        free_0011C378(f.s7);
        free_0011C378(f.sa);
        free_0011C378(f.s8);
        free_0011C378(f.s9);
        func_00457AB0__0011C378(f.s6, f.b, -1);
        func_00457AB0__0011C378(f.s7, D_00626CD0__0011C378, -1);
        func_00458338__0011C378(f.key, f.s6, f.s7);
        free_0011C378(f.s7);
        free_0011C378(f.s6);
    } else {
        func_00457AB0__0011C378(f.key, D_00626CC0__0011C378, -1);
    }
    slot = rider != 0 ? 8 : 1;
    began = play_0011C378(seat_0011C378(self), &f, f.key[0], slot, 0xA05);
    if (began != 0 && rider != 0) {
        func_00457AB0__0011C378(f.s7, f.a, -1);
        func_004583F4__0011C378(f.s6, f.s7, D_00626CD0__0011C378);
        func_00457E14__0011C378(f.key, f.s6);
        free_0011C378(f.s6);
        free_0011C378(f.s7);
        if (play_0011C378(rider, &f, f.key[0], 8, 0xA05) != 0) match_0011C378(self, *(u8 **)(rider + 4), 8, &f.id[0]);
    }
    if (*(u8 *)f.a != 0) {
        if (*(u8 *)f.b != 0) {
            both_0011C378(&f);
            func_004583F4__0011C378(f.s6, f.s7, D_00626CE0__0011C378);
            func_00457E14__0011C378(f.key, f.s6);
            free_0011C378(f.s6);
            free_0011C378(f.s7);
            free_0011C378(f.sa);
            free_0011C378(f.s8);
            free_0011C378(f.s9);
        } else {
            func_00457AB0__0011C378(f.s7, f.a, -1);
            func_004583F4__0011C378(f.s6, f.s7, D_00626CE0__0011C378);
            func_00457E14__0011C378(f.key, f.s6);
            free_0011C378(f.s6);
            free_0011C378(f.s7);
        }
    }
    if (play_0011C378(self, &f, f.key[0], slot, 0xA05) != 0 && began != 0) match_0011C378(self, *(u8 **)(self + 4), slot, &f.id[2]);
    entered = play_0011C378(seat_0011C378(self), &f, (s32)D_00626CE8__0011C378, 0xE, 0x205);
    if (entered != 0) func_00314594__0011C378(car_0011C378(self), 0.0f);
    bone = 0;
    o = *(u8 **)(self + 0x2AC) + 0x20;
    if (*o != 0 && (*(s32 *)(car_0011C378(self) + 4) & 4)) {
        clip = car_0011C378(self);
        func_003B239C__0011C378(f.s6);
        func_003B2608__0011C378(f.s6, o, 0x2C);
        bone = func_003244C0__0011C378(clip, f.s6, 1);
    }
    if (bone == 0) bone = car_0011C378(self);
    func_0030C0D0__0011C378(*(void **)(self + 4), bone);
    o = *(u8 **)(self + 0x2AC);
    func_0044A650__0011C378(f.s6, o + 0x40, o + 0x4C, D_00626CF8__0011C378);
    o = *(u8 **)(self + 4);
    for (i = 0; i < 16; i++) (*(s32 **)(o + 0xC))[i] = f.s6[i];
    func_0030B168__0011C378(o, 0);
    func_0030B1E4__0011C378(o);
    call_0011C378(o, 0x58);
    if (entered != 0) {
        on = 0;
        clip = clip_0011C378(car_0011C378(self), slot, &f.id[4]);
        if (clip != 0 && done_0011C378(clip) == 0) {
            on = *(s32 *)(clip + 0x10) & 0x800;
            *(s32 *)(clip + 0x10) &= ~0x800;
        }
        with_0011C378(car_0011C378(self), 0x470, 0xE);
        if (clip != 0 && done_0011C378(clip) == 0) {
            *(s32 *)(clip + 0x10) = (*(s32 *)(clip + 0x10) & ~0x800) | on;
            func_00314594__0011C378(car_0011C378(self), 0.0f);
        }
    }
    o = *(u8 **)(seat_0011C378(self) + 0x44);
    if (o != 0) {
        vt = *(u8 **)(o + 0x150);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x18C))(o + *(s16 *)(vt + 0x188), 1);
    }
    o = *(u8 **)(self + 0x44);
    if (o != 0) {
        vt = *(u8 **)(o + 0x150);
        ((void (*)(void *))*(u32 *)(vt + 0x1AC))(o + *(s16 *)(vt + 0x1A8));
    }
    func_00457DD0__0011C378(f.key, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C378);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.82; ARM 24/24 states, cover 0.07 */
/* m2c --context */
extern "C" void func_00104D80__0011CEB8(void *, s32) __asm__("func_00104D80");
extern "C" void func_002FFD00__0011CEB8(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__0011CEB8(void *, s32) __asm__("func_00303644");
extern "C" void func_0030CE74__0011CEB8(void *, void *) __asm__("func_0030CE74");
extern "C" void func_0011CEB8(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 temp_3_12;
    s32 temp_4_2;
    s32 var_2;
    void **temp_16;
    void **temp_2_2;
    void **temp_5_4;
    void **temp_5_7;
    void **temp_6_2;
    void **temp_6_3;
    void **temp_6_4;
    void **temp_6_5;
    void **temp_6_6;
    void **temp_6_7;
    void *temp_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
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
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_8;
    void *temp_6_10;
    void *temp_6_8;
    void *temp_6_9;

    temp_2 = M2C_FIELD(arg0, void **, 0x2A0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, void **, 0x24) != NULL)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x2D0)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x2D0));
            temp_3_3 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x304);
            temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x300));
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
        temp_16 = M2C_FIELD(arg0, void ***, 4);
        if (temp_5_2 != NULL) {
            temp_2_3 = M2C_FIELD(temp_5_2, void **, 0x150);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x1A4)((void *)temp_5_2 + M2C_FIELD(temp_2_3, s16 *, 0x1A0), temp_5_2);
        }
        temp_2_4 = *temp_16;
        M2C_FIELD(temp_2_4, M2C_UNK (**)(...), 0x404)((void *)temp_16 + M2C_FIELD(temp_2_4, s16 *, 0x400), 1);
        temp_2_5 = *temp_16;
        temp_6 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK), 0x40C);
        temp_6((void *)temp_16 + M2C_FIELD(temp_2_5, s16 *, 0x408), 1);
        temp_3_4 = *temp_16;
        if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x22C)((void *)temp_16 + M2C_FIELD(temp_3_4, s16 *, 0x228)) != 0) {
            temp_3_5 = *temp_16;
            func_00303644__0011CEB8(M2C_FIELD(temp_3_5, void *(**)(void *), 0x234)((void *)temp_16 + M2C_FIELD(temp_3_5, s16 *, 0x230)), 1);
        }
        func_0030CE74__0011CEB8(temp_16, NULL);
        temp_18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24);
        temp_3_6 = M2C_FIELD(temp_18, void **, 0);
        temp_2_6 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x2DC)((void *)temp_18 + M2C_FIELD(temp_3_6, s16 *, 0x2D8));
        if (temp_2_6 != NULL) {
            temp_6_2 = M2C_FIELD(temp_2_6, void ***, 4);
            temp_2_7 = *temp_6_2;
            M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_2 + M2C_FIELD(temp_2_7, s16 *, 0x470), 8, temp_6_2);
        } else {
            temp_6_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
            temp_3_7 = *temp_6_3;
            M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_3 + M2C_FIELD(temp_3_7, s16 *, 0x470), 1, temp_6_3);
        }
        temp_6_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
        temp_3_8 = *temp_6_4;
        M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_4 + M2C_FIELD(temp_3_8, s16 *, 0x470), 8, temp_6_4);
        temp_6_5 = M2C_FIELD(arg0, void ***, 4);
        temp_2_8 = *temp_6_5;
        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_5 + M2C_FIELD(temp_2_8, s16 *, 0x470), 1, temp_6_5);
        temp_6_6 = M2C_FIELD(arg0, void ***, 4);
        temp_2_9 = *temp_6_6;
        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_6 + M2C_FIELD(temp_2_9, s16 *, 0x470), 8, temp_6_6);
        temp_6_7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
        temp_5_3 = *temp_6_7;
        if (M2C_FIELD(temp_5_3, s32 (**)(void *, void *, void **), 0x22C)((void *)temp_6_7 + M2C_FIELD(temp_5_3, s16 *, 0x228), temp_5_3, temp_6_7) != 0) {
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24);
            temp_2_10 = M2C_FIELD(temp_4, void **, 0x44);
            if ((temp_2_10 != NULL) && (M2C_FIELD(temp_2_10, s32 *, 0xC) == 2)) {
                temp_5_4 = M2C_FIELD(temp_4, void ***, 4);
                temp_3_9 = *temp_5_4;
                func_002FFD00__0011CEB8(M2C_FIELD(temp_3_9, void *(**)(void *, void **), 0x234)((void *)temp_5_4 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4), 0);
            }
        }
        temp_5_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 0x44);
        if (temp_5_5 != NULL) {
            temp_3_10 = M2C_FIELD(temp_5_5, void **, 0x150);
            if (M2C_FIELD(temp_3_10, s32 (**)(void *, void *), 0xDC)((void *)temp_5_5 + M2C_FIELD(temp_3_10, s16 *, 0xD8), temp_5_5) != 0) {
                temp_5_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 0x44);
                temp_2_11 = M2C_FIELD(temp_5_6, void **, 0x150);
                M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, void *), 0xD4)((void *)temp_5_6 + M2C_FIELD(temp_2_11, s16 *, 0xD0), temp_5_6);
            }
        }
        temp_5_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void ***, 0x24);
        temp_3_11 = *temp_5_7;
        M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(void *, void **), 0x31C)((void *)temp_5_7 + M2C_FIELD(temp_3_11, s16 *, 0x318), temp_5_7), s32 *, 0x20) = 0;
        func_00104D80__0011CEB8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), 1);
        temp_2_12 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 4), void **, 0xA4);
        if (temp_2_12 != NULL) {
            temp_5_8 = M2C_FIELD(temp_2_12, void **, 4);
            if (temp_5_8 != NULL) {
                temp_4_2 = M2C_FIELD(temp_5_8, s32 *, 0);
                temp_3_12 = M2C_FIELD(temp_5_8, s32 *, 4);
                if (temp_4_2 != temp_3_12) {
                    var_2 = temp_4_2;
                    do {
                        var_2 += 4;
                    } while (var_2 != temp_3_12);
                }
                M2C_FIELD(temp_5_8, s32 *, 4) = temp_4_2;
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24) = NULL;
        func_00104D80__0011CEB8(arg0, 1);
        temp_6_8 = M2C_FIELD(arg0, void **, 0x44);
        if (temp_6_8 != NULL) {
            temp_2_13 = M2C_FIELD(temp_6_8, void **, 0x150);
            M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_8 + M2C_FIELD(temp_2_13, s16 *, 0x188), 1, temp_6_8);
        }
        temp_6_9 = M2C_FIELD(temp_18, void **, 0x44);
        if (temp_6_9 != NULL) {
            temp_2_14 = M2C_FIELD(temp_6_9, void **, 0x150);
            M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_9 + M2C_FIELD(temp_2_14, s16 *, 0x188), 1, temp_6_9);
        }
        if (temp_2_6 != NULL) {
            temp_6_10 = M2C_FIELD(temp_2_6, void **, 0x44);
            if (temp_6_10 != NULL) {
                temp_2_15 = M2C_FIELD(temp_6_10, void **, 0x150);
                M2C_FIELD(temp_2_15, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_10 + M2C_FIELD(temp_2_15, s16 *, 0x188), 1, temp_6_10);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011CEB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__0011D260(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__0011D260(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011D260(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF0B8__0011D260 __asm__("D_005DF0B8");
extern "C" M2C_UNK D_00626D00__0011D260 __asm__("D_00626D00");
extern "C" M2C_UNK D_006809F8__0011D260 __asm__("D_006809F8");

extern "C" s32 func_0011D260(void *arg0) {
    s32 temp_2_2;
    s32 var_16;
    s32 var_2;
    void *temp_2;

    if (D_005DF0B8__0011D260 == 0) {
        func_003B239C__0011D260(&D_006809F8__0011D260);
        func_003B2608__0011D260(&D_006809F8__0011D260, (s32) &D_00626D00__0011D260, 0x2F);
        D_005DF0B8__0011D260 = 1;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x2A0);
    var_16 = 0;
    if (temp_2 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0x20) == 0) {
            temp_2_2 = func_00108BBC__0011D260(arg0, &D_006809F8__0011D260);
            if ((temp_2_2 != 0) && (M2C_FIELD(temp_2_2, f32 *, 0x50) > 0.0f)) {
                var_16 = 1;
            }
            goto block_7;
        }
    } else {
block_7:
        var_2 = var_16;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011D260);
#endif
