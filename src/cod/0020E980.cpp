#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00104244__0020E980(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__0020E980(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00106934__0020E980(void *, void *, void *, s32, s32, void *, s32, s32, void *, s32) __asm__("func_00106934");
extern "C" u8 *func_00108C30__0020E980(void *, s32) __asm__("func_00108C30");
extern "C" void func_0010B8AC__0020E980(void *, void *, void *) __asm__("func_0010B8AC");
extern "C" void func_00126698__0020E980(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__0020E980(void *, s32) __asm__("func_0012676C");
extern "C" void func_001C0AB0__0020E980(void *) __asm__("func_001C0AB0");
extern "C" void func_001FC638__0020E980(void *, s32, s32) __asm__("func_001FC638");
extern "C" void func_001FC78C__0020E980(void *, s32, s32, s32) __asm__("func_001FC78C");
extern "C" void func_0020E6F4__0020E980(void) __asm__("func_0020E6F4");
extern "C" s32 func_00302E54__0020E980(void *) __asm__("func_00302E54");
extern "C" u8 *func_00304E0C__0020E980(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" u8 *func_003050C4__0020E980(void *, void *) __asm__("func_003050C4");
extern "C" void func_0030AD58__0020E980(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030E51C__0020E980(void *, void *, void *, s32) __asm__("func_0030E51C");
extern "C" void *func_0030F1FC__0020E980(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0037F440__0020E980(s32, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__0020E980(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0020E980(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0020E980(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__0020E980(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__0020E980(void *) __asm__("func_00419D04");
extern "C" void func_0043D51C__0020E980(s32, void *, s32, s32) __asm__("func_0043D51C");
extern "C" void func_00457AB0__0020E980(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0020E980(void *, s32) __asm__("func_00457DD0");
extern "C" u8 *D_005E20A8__0020E980[] __asm__("D_005E20A8");
extern "C" u8 *D_005E2710__0020E980 __asm__("D_005E2710");
extern "C" u8 D_006385A0__0020E980[] __asm__("D_006385A0");
extern "C" u8 D_00638F48__0020E980[] __asm__("D_00638F48");
extern "C" u8 D_00638F58__0020E980[] __asm__("D_00638F58");
extern "C" u8 D_00638F68__0020E980[] __asm__("D_00638F68");
extern "C" f32 D_00638F70__0020E980 __asm__("D_00638F70");
extern "C" f32 D_00638F74__0020E980 __asm__("D_00638F74");
extern "C" f32 D_00638F78__0020E980 __asm__("D_00638F78");

static inline u8 *call_0020E980(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0020E980(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0020E980(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
struct Work_0020E980 {
    s32 key[8];
    s32 event[20];
    u8 text[32];
    s32 id[4];
};
static inline u8 *body_0020E980(u8 *self) { return mine_0020E980(self, 0x68); }
static inline u8 *move_0020E980(u8 *self, s32 *id) {
    *id = with_0020E980(body_0020E980(self), 0x488, 7);
    return func_00419D04__0020E980(id);
}
/* when the move reaches a stage; negative: never */
static inline f32 when_0020E980(u8 *m, s32 stage) {
    u8 *vt = *(u8 **)(m + 0x70);
    return ((f32 (*)(void *, s32, s32, s32))*(u32 *)(vt + 0xB4))(m + *(s16 *)(vt + 0xB0), stage, 0, 1);
}
static inline void show_0020E980(u8 *self, Work_0020E980 *f, void *who, f32 speed, f32 at) {
    u8 *me = body_0020E980(self);
    func_003B239C__0020E980(f->key);
    func_003B2608__0020E980(f->key, D_006385A0__0020E980, 0x2F);
    func_0037F440__0020E980(*(s32 *)(D_005E20A8__0020E980[6] + 0x14), who, me, 0, 0, 7, f->key, 0, speed, at, D_00638F70__0020E980, 0, -1);
}
/* starts a counter attack, or sends an attack back to another enemy */
extern "C" void func_0020E980(u8 *self) {
    Work_0020E980 f __attribute__((aligned(16)));
    u8 *it, *anim, *o, *p, *vt;
    f32 speed = D_00638F70__0020E980, a, b;
    s32 i, k;

    func_001C0AB0__0020E980(self);
    self[0x70] = 0;
    it = func_0040FD8C__0020E980(self + 0x48);
    *(s32 *)(self + 0x34) = func_0030E51C__0020E980(func_0030F1FC__0020E980(body_0020E980(self), 1), (void *)func_0020E6F4__0020E980, self, 0);
    with_0020E980(body_0020E980(self), 0x470, 7);
    *(f32 *)(self + 0x30) = speed;
    if (call_0020E980(body_0020E980(self), 0x248) != 0) {
        anim = 0;
        if (self[0x50] != 0) {
            anim = func_00304E0C__0020E980(call_0020E980(body_0020E980(self), 0x250), self + 0x50, -1, 0, 0);
            if (anim == 0 && it != 0 && call_0020E980(it, 0x248) != 0) anim = func_00304E0C__0020E980(call_0020E980(it, 0x250), self + 0x50, -1, 0, 0);
            if (anim == 0) anim = func_003050C4__0020E980(call_0020E980(body_0020E980(self), 0x250), self + 0x50);
        }
        if (anim == 0) {
            o = call_0020E980(body_0020E980(self), 0x250);
            func_003B2608__0020E980(f.key, self[0x44] != 0 ? D_00638F48__0020E980 : D_00638F58__0020E980, 1);
            anim = func_00304E0C__0020E980(o, f.key, -1, 0, 0);
        }
        if (anim != 0) {
            func_00106934__0020E980(mine_0020E980(self, 0x60), self + 0x50, anim, 7, 0x209, self + 0x3C, 0, 0, self + 0x40, 1);
            if (anim[0x37] & 1) *(s32 *)(self + 0x3C) = *(s32 *)(self + 0x38);
            p = *(u8 **)(anim + 0x30);
            *(f32 *)(self + 0x30) = p != 0 ? *(f32 *)(p + 0x14) : D_00638F70__0020E980;
            if (*(u8 **)(anim + 0x30) != 0) speed = *(f32 *)(*(u8 **)(anim + 0x30) + 0x24);
        }
        if (body_0020E980(self) == *(u8 **)(D_005E2710__0020E980 + 0x1C8)) {
            o = func_00108C30__0020E980(call_0020E980(body_0020E980(self), 0x210), 0x39);
            func_0043D51C__0020E980(*(s32 *)(o + 0x6E8), D_00638F68__0020E980, 0, 0);
        }
    }
    *(s32 *)(body_0020E980(self) + 0x68) &= 0xFF7FFFFF;
    if (self[0x44] == 0) {
        o = mine_0020E980(self, 0x60);
        p = mine_0020E980(self, 0x60);
        if (*(s32 *)(it + 8) & 0x10000000) func_0030AD58__0020E980(it);
        func_00104808__0020E980(o, 0, func_00104244__0020E980(p, *(u8 **)(it + 0x30) + 0x30, 0));
        o = mine_0020E980(self, 0x60);
        func_001FC638__0020E980(o, *(s32 *)(self + 0x48), self[0x44] != 0);
    }
    o = mine_0020E980(self, 0x60);
    func_001FC78C__0020E980(o, *(s32 *)(self + 0x48), self[0x44] != 0, 1);
    k = 0;
    if (call_0020E980(body_0020E980(self), 0x228) != 0) k = func_00302E54__0020E980(call_0020E980(body_0020E980(self), 0x230)) != 0;
    self[0x71] = k;
    for (i = 0; i < *(s32 *)(D_005E2710__0020E980 + 0x1E8); i++) {
        if (it != *(u8 **)(D_005E2710__0020E980 + i * 4 + 0x1C8)) continue;
        o = func_00108C30__0020E980(call_0020E980(it, 0x210), 0x39);
        a = with_0020E980(body_0020E980(self), 0x468, 7) != 0 ? D_00638F74__0020E980 : when_0020E980(move_0020E980(self, &f.id[0]), 8);
        b = with_0020E980(body_0020E980(self), 0x468, 7) != 0 ? D_00638F74__0020E980 : when_0020E980(move_0020E980(self, &f.id[1]), 6);
        if (0.0f <= a && !(0.0f <= b && !(a < b))) show_0020E980(self, &f, o, speed, a);
        else if (0.0f <= b) show_0020E980(self, &f, o, speed, b);
    }
    if (it != 0 && call_0020E980(it, 0x208) != 0) {
        func_00126698__0020E980(f.event, mine_0020E980(self, 0x60), 9, D_00638F78__0020E980, D_00638F74__0020E980);
        f.event[15] = 1;
        p = move_0020E980(self, &f.id[2]);
        if (p != 0) {
            vt = *(u8 **)(p + 0x70);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(f.text, p + *(s16 *)(vt + 0x50));
            func_00457AB0__0020E980(f.key, f.text, -1);
            if (f.event[3] == 0) {
                o = (u8 *)func_003C7EA0__0020E980(0x20);
                func_003B239C__0020E980(o);
                f.event[3] = (s32)o;
            }
            func_003B2608__0020E980((void *)f.event[3], (void *)f.key[0], 0x30);
            func_00457DD0__0020E980(f.key, 2);
        }
        o = mine_0020E980(self, 0x60);
        func_0010B8AC__0020E980(o, call_0020E980(it, 0x210), f.event);
        func_0012676C__0020E980(f.event, 2);
    }
    self[0x73] = 0;
    self[0x74] = 0;
    if (with_0020E980(body_0020E980(self), 0x468, 7) == 0 && when_0020E980(move_0020E980(self, &f.id[3]), 8) < 0.0f) self[0x74] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020E980", func_0020E980);
#endif

extern "C" M2C_UNK func_003B23C4__0020F3A8(void *, s32) __asm__("func_003B23C4");

extern "C" void func_0020F3A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_17;

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x44) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
    }
    temp_17 = arg0 + 0x50;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    if ((s32) (arg4) != (s32) (temp_17)) {
        func_003B23C4__0020F3A8(temp_17, arg4);
    }
    M2C_FIELD(temp_17, s8 *, 0x1F) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x72) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x72) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}

struct Unk0020F438_0;
struct Unk0020F438_0 {
    char pad0[0x78];
    int f78;
};

extern "C" void func_0020F438(Unk0020F438_0* a4, int a5) {
    a4->f78 = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F74);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F78);
