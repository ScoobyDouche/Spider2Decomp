#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_00106934__00158EB0(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106934");
extern "C" void func_00159E20__00158EB0(void *) __asm__("func_00159E20");
extern "C" s32 func_00304E0C__00158EB0(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_0030AD58__00158EB0(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__00158EB0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00158EB0(void *, u32, s32) __asm__("func_003B2608");
extern "C" void func_00457AB0__00158EB0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00158EB0(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__00158EB0(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_00628E68__00158EB0[] __asm__("D_00628E68");
extern "C" u8 D_00629B00__00158EB0[] __asm__("D_00629B00");
extern "C" u8 D_00629B08__00158EB0[] __asm__("D_00629B08");
extern "C" u8 D_00629EB0__00158EB0[] __asm__("D_00629EB0");
extern "C" f32 D_00629EBC__00158EB0 __asm__("D_00629EBC");
extern "C" f32 D_00629EC0__00158EB0 __asm__("D_00629EC0");
extern "C" f32 D_006817A8__00158EB0[] __asm__("D_006817A8");

static inline u8 *call_00158EB0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00158EB0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void sub_00158EB0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00158EB0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00158EB0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00158EB0(o);
    return *(f32 **)(o + 0x30);
}
union Text_00158EB0 {
    u32 s;
    f32 v[4];
};
struct Work_00158EB0 {
    Text_00158EB0 base, whole, part, part2;
    s32 upright, pad[3];
};
#define BODY_00158EB0 mine_00158EB0(self, 0x68)
#define PLAN_00158EB0 (*(s32 *)(self + 0x58))
/* the animation of that name, if there is one */
static inline s32 find_00158EB0(u8 *self, u8 *owner, Text_00158EB0 *whole, Text_00158EB0 *part) {
    s32 it;
    func_003B2608__00158EB0(self + 0x80, whole->s, 1);
    func_00457DD0__00158EB0(whole, 2);
    if (part != 0) func_00457DD0__00158EB0(part, 2);
    it = func_00304E0C__00158EB0(owner, self + 0x80, -1, 0, 0);
    PLAN_00158EB0 = it;
    return it;
}
/* base + where + way; when there is none, the other way round, played backwards */
static inline void seek_00158EB0(u8 *self, u8 *owner, Work_00158EB0 *f, u8 *where, Text_00158EB0 *part, Text_00158EB0 *other) {
    if (where != 0) func_004583F4__00158EB0(part, &f->base, where);
    func_004583F4__00158EB0(&f->whole, where != 0 ? part : &f->base, *(s8 *)(self + 0xA1) != 0 ? D_00629EB0__00158EB0 : D_00628E68__00158EB0);
    if (find_00158EB0(self, owner, &f->whole, where != 0 ? part : 0) != 0) return;
    if (where != 0) func_004583F4__00158EB0(other, &f->base, where);
    func_004583F4__00158EB0(&f->whole, where != 0 ? other : &f->base, *(s8 *)(self + 0xA1) != 0 ? D_00628E68__00158EB0 : D_00629EB0__00158EB0);
    if (find_00158EB0(self, owner, &f->whole, where != 0 ? other : 0) != 0) self[0xA0] = 1;
}
/* starts the climb that suits the wall and the way it is facing */
extern "C" void func_00158EB0(u8 *self) {
    Work_00158EB0 f __attribute__((aligned(16)));
    f32 *d = f.whole.v;
    u8 *owner, *me;
    s32 down;

    func_00159E20__00158EB0(self);
    self[0x44] = 1;
    owner = call_00158EB0(BODY_00158EB0, 0x250);
    func_00457AB0__00158EB0(&f.base, self + 0x60, -1);
    PLAN_00158EB0 = 0;
    func_003B239C__00158EB0(self + 0x80);
    self[0xA0] = 0;
    f.upright = D_00629EBC__00158EB0 < dot_00158EB0(place_00158EB0(BODY_00158EB0) + 4, D_006817A8__00158EB0);
    down = dot_00158EB0(place_00158EB0(BODY_00158EB0) + 4, D_006817A8__00158EB0) < D_00629EC0__00158EB0;
    sub_00158EB0(d, (f32 *)(self + 0x48), place_00158EB0(BODY_00158EB0) + 12);
    self[0xA1] = dot_00158EB0(d, place_00158EB0(BODY_00158EB0) + 8) < 0.0f;
    if (PLAN_00158EB0 == 0) {
        if (down) seek_00158EB0(self, owner, &f, D_00629B08__00158EB0, &f.part, &f.part2);
        if (PLAN_00158EB0 == 0 && !f.upright) seek_00158EB0(self, owner, &f, D_00629B00__00158EB0, &f.part, &f.part);
        if (PLAN_00158EB0 == 0) seek_00158EB0(self, owner, &f, 0, 0, 0);
    }
    me = mine_00158EB0(self, 0x60);
    func_00106934__00158EB0(me, self + 0x80, PLAN_00158EB0, 2, *(s8 *)(self + 0xA0) != 0 ? 0x80B : 0x809, 0, 0, 0, 0, 1);
    (*(s32 *)(self + 0x54))--;
    func_00457DD0__00158EB0(&f.base, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00158EB0", func_00158EB0);
#endif

extern "C" M2C_UNK func_00159E28__00159514(void *) __asm__("func_00159E28");

extern "C" void func_00159514(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 2);
    func_00159E28__00159514(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00158EB0", D_00629EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00158EB0", D_00629EE0);
