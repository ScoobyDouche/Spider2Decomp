#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 461/461 seeds, cover 1.00; arm 24/24 states, cover 0.38 (drafted by LLM) */
extern "C" u8 D_006412D0__00289CB4[] __asm__("D_006412D0");
extern "C" u8 D_00683080__00289CB4[] __asm__("D_00683080");
extern "C" u8 D_00683090__00289CB4[] __asm__("D_00683090");
extern "C" u8 D_006830A0__00289CB4[] __asm__("D_006830A0");
extern "C" void *func_0013E0E4__00289CB4(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E174__00289CB4(void *) __asm__("func_0013E174");
extern "C" void *func_0013E200__00289CB4(void *) __asm__("func_0013E200");
extern "C" void *func_0013E248__00289CB4(void *) __asm__("func_0013E248");
extern "C" void func_00236558__00289CB4(void *) __asm__("func_00236558");
extern "C" void func_0026033C__00289CB4(void *, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__00289CB4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028B180__00289CB4(void *) __asm__("func_0028B180");
extern "C" s32 func_0029A8E0__00289CB4(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_002E0894__00289CB4(void *) __asm__("func_002E0894");
extern "C" void func_002FB0C8__00289CB4(void *) __asm__("func_002FB0C8");
extern "C" void func_002FFD00__00289CB4(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__00289CB4(void *, s32) __asm__("func_00303644");
extern "C" void func_0030368C__00289CB4(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030C9E8__00289CB4(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CE74__00289CB4(void *, void *) __asm__("func_0030CE74");
extern "C" void func_00314594__00289CB4(void *, f32) __asm__("func_00314594");
extern "C" void func_003FCC74__00289CB4(void *) __asm__("func_003FCC74");
extern "C" void func_00448F88__00289CB4(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00289CB4(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__00289CB4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00289CB4(void *, s32) __asm__("func_00457DD0");

extern "C" void func_00289CB4(void *arg0) {
    u8 *self = (u8 *)arg0;
    s64 frame[14];
    u8 *sp = (u8 *)frame;
    s32 i;
    u8 *p;
    void *ptr;
    u8 *obj;
    u8 *vt;
    u8 *sub;
    s32 res;

    p = self + 0x640;
    for (i = 0; i < 2; i++) {
        func_00236558__00289CB4(*(void **)p);
        p += 0x58;
    }

    func_0029A8E0__00289CB4(self, 0, 1, 1);

    ptr = *(void **)(self + 0x1CDC);
    if (ptr != 0) {
        func_002E0894__00289CB4(ptr);
    }
    *(s8 *)(self + 0x1F14) = 0;

    *(s8 *)(self + 0x192C) = 0;
    *(s8 *)(self + 0x192D) = 0;
    *(s32 *)(self + 0x1924) = 0;
    *(s32 *)(self + 0x1928) = 0;
    *(s32 *)(self + 0x1918) = 0;
    *(f32 *)(self + 0x18F0) = *(f32 *)(D_00683090__00289CB4 + 0x0);
    *(f32 *)(self + 0x18F4) = *(f32 *)(D_00683090__00289CB4 + 0x4);
    *(f32 *)(self + 0x18F8) = *(f32 *)(D_00683090__00289CB4 + 0x8);
    *(f32 *)(self + 0x18E4) = *(f32 *)(D_006830A0__00289CB4 + 0x0);
    *(f32 *)(self + 0x18E8) = *(f32 *)(D_006830A0__00289CB4 + 0x4);
    *(f32 *)(self + 0x18EC) = *(f32 *)(D_006830A0__00289CB4 + 0x8);
    *(f32 *)(self + 0x18FC) = *(f32 *)(D_006830A0__00289CB4 + 0x0);
    *(f32 *)(self + 0x1900) = *(f32 *)(D_006830A0__00289CB4 + 0x4);
    *(f32 *)(self + 0x1904) = *(f32 *)(D_006830A0__00289CB4 + 0x8);
    *(f32 *)(self + 0x1908) = *(f32 *)(D_00683090__00289CB4 + 0x0);
    *(f32 *)(self + 0x190C) = *(f32 *)(D_00683090__00289CB4 + 0x4);
    *(f32 *)(self + 0x1910) = *(f32 *)(D_00683090__00289CB4 + 0x8);
    *(s32 *)(self + 0x1914) = 0;
    *(s32 *)(self + 0x191C) = 0;
    if (*(s8 *)(self + 0x192E) != 0) {
        func_003FCC74__00289CB4(self + 0x18CC);
    }

    *(s8 *)(self + 0x1990) = 0;
    *(s8 *)(self + 0x1991) = 0;
    *(s32 *)(self + 0x1988) = 0;
    *(s32 *)(self + 0x198C) = 0;
    *(s32 *)(self + 0x197C) = 0;
    *(f32 *)(self + 0x1954) = *(f32 *)(D_00683090__00289CB4 + 0x0);
    *(f32 *)(self + 0x1958) = *(f32 *)(D_00683090__00289CB4 + 0x4);
    *(f32 *)(self + 0x195C) = *(f32 *)(D_00683090__00289CB4 + 0x8);
    *(f32 *)(self + 0x1948) = *(f32 *)(D_006830A0__00289CB4 + 0x0);
    *(f32 *)(self + 0x194C) = *(f32 *)(D_006830A0__00289CB4 + 0x4);
    *(f32 *)(self + 0x1950) = *(f32 *)(D_006830A0__00289CB4 + 0x8);
    *(f32 *)(self + 0x1960) = *(f32 *)(D_006830A0__00289CB4 + 0x0);
    *(f32 *)(self + 0x1964) = *(f32 *)(D_006830A0__00289CB4 + 0x4);
    *(f32 *)(self + 0x1968) = *(f32 *)(D_006830A0__00289CB4 + 0x8);
    *(f32 *)(self + 0x196C) = *(f32 *)(D_00683090__00289CB4 + 0x0);
    *(f32 *)(self + 0x1970) = *(f32 *)(D_00683090__00289CB4 + 0x4);
    *(f32 *)(self + 0x1974) = *(f32 *)(D_00683090__00289CB4 + 0x8);
    *(s32 *)(self + 0x1978) = 0;
    *(s32 *)(self + 0x1980) = 0;
    if (*(s8 *)(self + 0x1992) != 0) {
        func_003FCC74__00289CB4(self + 0x1930);
    }

    func_0028B180__00289CB4(self);

    switch (*(s32 *)(self + 0x18C4)) {
        case 2:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_0026033C__00289CB4(self, 7);
            func_0026033C__00289CB4(self, 4);
            func_0026033C__00289CB4(self, 2);
            func_0026033C__00289CB4(self, 10);
            func_0026033C__00289CB4(self, 3);

            obj = (u8 *)func_0013E0E4__00289CB4(self);
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                func_00303644__00289CB4(sub, 1);

                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                func_002FFD00__00289CB4(sub, 1);

                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                *(u32 *)(sub + 0xC) &= ~0x200u;

                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                *(u32 *)(sub + 0xC) &= ~0x400u;

                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                *(f32 *)(sp + 0x0) = -*(f32 *)(D_00683080__00289CB4 + 0x0);
                *(f32 *)(sp + 0x4) = -*(f32 *)(D_00683080__00289CB4 + 0x4);
                *(f32 *)(sp + 0x8) = -*(f32 *)(D_00683080__00289CB4 + 0x8);
                func_0030368C__00289CB4(sub, sp + 0x0);

                obj = (u8 *)func_0013E0E4__00289CB4(self);
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                func_002FB0C8__00289CB4(sub);
            }

            obj = *(u8 **)(self + 0x1CE8);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 0, 0);

            *(s8 *)(self + 0x1EC2) = 0;
            *(s32 *)(self + 0x18C0) = 4;
            *(s8 *)(self + 0x1EC3) = 0;
            *(s8 *)(self + 0x1EC4) = 0;
            *(s8 *)(self + 0x1EC5) = 0;
            *(s8 *)(self + 0x1EC8) = 0;
            *(s8 *)(self + 0x1EE4) = 0;
            *(s8 *)(self + 0x1EED) = 0;
            *(s8 *)(self + 0x1EEE) = 0;
            *(s8 *)(self + 0x1EEF) = 0;
            *(s8 *)(self + 0x1EFC) = 0;
            *(s8 *)(self + 0x1EF9) = 0;
            *(s8 *)(self + 0x1EFA) = 0;
            *(s32 *)(self + 0x1B08) = 0;
            *(s8 *)(self + 0x1EFB) = 0;
            *(s8 *)(self + 0x1F03) = 0;
            *(s8 *)(self + 0x1EDC) = 0;
            *(s8 *)(self + 0x1EF2) = 0;
            *(s8 *)(self + 0x1EC6) = 0;
            *(s8 *)(self + 0x1ED1) = 0;
            *(s32 *)(self + 0x1A8C) = 0;
            *(s32 *)(self + 0x1A94) = 0;
            *(s32 *)(self + 0x18C4) = 4;

            obj = (u8 *)func_0013E248__00289CB4(self);
            *(f32 *)(sp + 0x0) = *(f32 *)(obj + 0x0);
            *(f32 *)(sp + 0x4) = *(f32 *)(obj + 0x4);
            *(f32 *)(sp + 0x8) = *(f32 *)(obj + 0x8);
            *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x0);
            *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x4);
            *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x8);
            *(f32 *)(sp + 0x20) = *(f32 *)(D_00683080__00289CB4 + 0x0);
            *(f32 *)(sp + 0x24) = *(f32 *)(D_00683080__00289CB4 + 0x4);
            *(f32 *)(sp + 0x28) = *(f32 *)(D_00683080__00289CB4 + 0x8);
            if (func_0044A548__00289CB4(sp + 0x10, sp + 0x20, 0.01f) != 0) {
                obj = (u8 *)func_0013E200__00289CB4(self);
                *(f32 *)(sp + 0x0) = *(f32 *)(obj + 0x0);
                *(f32 *)(sp + 0x4) = *(f32 *)(obj + 0x4);
                *(f32 *)(sp + 0x8) = *(f32 *)(obj + 0x8);
            }

            ptr = func_0013E174__00289CB4(self);
            func_00448F88__00289CB4(sp + 0x30, sp + 0x0, D_00683080__00289CB4, ptr);

            ptr = func_0013E0E4__00289CB4(self);
            func_0030C9E8__00289CB4(ptr, sp + 0x30);

            ptr = func_0013E0E4__00289CB4(self);
            func_0030CE74__00289CB4(ptr, 0);

            func_00457AB0__00289CB4(sp + 0x10, D_006412D0__00289CB4, -1);
            res = func_00260378__00289CB4(self, sp + 0x10, 2, 0x201, 0, 0, 0, 0, 1);
            func_00457DD0__00289CB4(sp + 0x10, 2);
            if (res != 0) {
                ptr = func_0013E0E4__00289CB4(self);
                func_00314594__00289CB4(ptr, 0.05f);
            }
            break;
        default:
            break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_00289CB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__0028A21C(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E174__0028A21C(void *) __asm__("func_0013E174");
extern "C" void func_00236558__0028A21C(void *) __asm__("func_00236558");
extern "C" void func_0025ADC0__0028A21C(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_0025FD94__0028A21C(void *) __asm__("func_0025FD94");
extern "C" void func_0025FF20__0028A21C(void *) __asm__("func_0025FF20");
extern "C" void func_0028B180__0028A21C(void *) __asm__("func_0028B180");
extern "C" void func_002FB0C8__0028A21C(void *) __asm__("func_002FB0C8");
extern "C" void func_002FE224__0028A21C(void *, s32) __asm__("func_002FE224");
extern "C" void func_0030245C__0028A21C(void *, s32) __asm__("func_0030245C");
extern "C" void func_0030368C__0028A21C(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030AD58__0028A21C(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0028A21C(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CE74__0028A21C(void *, s32) __asm__("func_0030CE74");
extern "C" void func_003FCC74__0028A21C(void *) __asm__("func_003FCC74");
extern "C" void func_00448F88__0028A21C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0028A21C(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 D_00642190__0028A21C __asm__("D_00642190");
extern "C" f32 D_00683080__0028A21C[] __asm__("D_00683080");
extern "C" f32 D_00683090__0028A21C[] __asm__("D_00683090");
extern "C" f32 D_006830A0__0028A21C[] __asm__("D_006830A0");

static inline u8 *call_0028A21C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0028A21C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_0028A21C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0028A21C(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_0028A21C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
/* stops one of its sounds, trails or webs */
static inline void stop_0028A21C(u8 *o) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
}
static inline void clear_0028A21C(Ray_0028A21C *r) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->e = 0;
    r->f = 0;
    r->b = 0;
    put_0028A21C(r->normal, D_00683090__0028A21C);
    put_0028A21C(r->hit, D_006830A0__0028A21C);
    put_0028A21C(r->hit2, D_006830A0__0028A21C);
    put_0028A21C(r->normal2, D_00683090__0028A21C);
    r->a = 0;
    r->c = 0;
    if (r->g[2] != 0) func_003FCC74__0028A21C(r);
}
#define BODY_0028A21C func_0013E0E4__0028A21C(self)
#define POSE_0028A21C call_0028A21C(BODY_0028A21C, 0x230)
/* puts the hero back to standing still: nothing playing, nothing held, facing the way they stand */
extern "C" void func_0028A21C(u8 *self) {
    f32 v[7][4] __attribute__((aligned(16)));                /* the last four are a matrix */
    u8 *o;
    f32 *m;
    s32 i;

    for (i = 0; i < 3; i++) stop_0028A21C(*(u8 **)(self + 0x1D4 + i * 0x10));
    for (i = 0; i < 8; i++) stop_0028A21C(*(u8 **)(self + 0x240 + i * 0x40));
    for (i = 0; i < 8; i++) {
        func_0025ADC0__0028A21C(self + 0x40C + i * 0x3C, 0.0f);
        stop_0028A21C(*(u8 **)(self + 0x43C + i * 0x3C));
    }
    for (i = 0; i < 2; i++) {
        self[0x61C + i * 0x58] = 0;
        stop_0028A21C(*(u8 **)(self + 0x638 + i * 0x58));
        func_00236558__0028A21C(*(void **)(self + 0x640 + i * 0x58));
    }
    func_0028B180__0028A21C(self);
    clear_0028A21C((Ray_0028A21C *)(self + 0x18CC));
    clear_0028A21C((Ray_0028A21C *)(self + 0x1930));
    put_0028A21C((f32 *)(self + 0x19A0), D_00683080__0028A21C);
    put_0028A21C((f32 *)(self + 0x19AC), D_00683090__0028A21C);
    *(s32 *)(self + 0x1A4C) = 0;
    *(s32 *)(self + 0x1A48) = 0;
    for (i = 0x1EC2; i <= 0x1EC6; i++) self[i] = 0;
    self[0x1EC8] = 0;
    self[0x1ED1] = 0;
    for (i = 0x1EE2; i <= 0x1EEC; i++) self[i] = 0;
    if (call_0028A21C(BODY_0028A21C, 0x228) != 0) {
        if (*(s32 *)(POSE_0028A21C + 0xC) & 0x80000) func_0030245C__0028A21C(POSE_0028A21C, 0);
        func_002FB0C8__0028A21C(POSE_0028A21C);
        o = POSE_0028A21C;
        v[0][0] = -D_00683080__0028A21C[0];
        v[0][1] = -D_00683080__0028A21C[1];
        v[0][2] = -D_00683080__0028A21C[2];
        func_0030368C__0028A21C(o, v[0]);
        *(s32 *)(POSE_0028A21C + 0xCC) = 0;
        func_002FE224__0028A21C(POSE_0028A21C, 0);
        o = POSE_0028A21C;
        *(s32 *)(o + 0x148) = 0;
        o[0x157] = 0;
        o[0x156] = 0;
    }
    func_0025FF20__0028A21C(self);
    func_0025FD94__0028A21C(self);
    func_0030CE74__0028A21C(BODY_0028A21C, 0);
    m = place_0028A21C(BODY_0028A21C);
    put_0028A21C(v[0], m + 8);
    put_0028A21C(v[1], v[0]);
    put_0028A21C(v[2], D_00683080__0028A21C);
    if (func_0044A548__0028A21C(v[1], v[2], D_00642190__0028A21C) != 0) {        /* lying down: up is ahead */
        m = place_0028A21C(BODY_0028A21C);
        put_0028A21C(v[0], m + 4);
    }
    func_00448F88__0028A21C(v[3], v[0], D_00683080__0028A21C, func_0013E174__0028A21C(self));
    func_0030C9E8__0028A21C(BODY_0028A21C, v[3]);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A21C);
#endif

struct Unk0028A898_0;
struct Unk0028A898_1;
struct Unk0028A898_2;
struct Unk0028A898_0 {
    char pad0[0x7B8];
    int f7B8;
};
struct Unk0028A898_1 {
    char pad0[0x138];
    Unk0028A898_0* f138;
};
struct Unk0028A898_2 {
    Unk0028A898_1* f0;
};
extern "C" Unk0028A898_2 D_00608314;

extern "C" int func_0028A898(void) {
    return (&D_00608314)->f0->f138->f7B8;
}

extern "C" void *D_00608314__0028A8AC __asm__("D_00608314");
extern "C" s32 func_0028A8AC(void)
{
  return *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0028A8AC) + 0x138)))) + 0x7BC));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef s32 code_0028A8C0(...);

extern "C" s64 func_0028A8C0(void *param_1) {
  int iVar1;
  u32 uVar2;
  bool bVar3;
  s64 lVar4;
  u32 uVar5;
  
  lVar4 = 1;
  if (*(char *)((int)param_1 + 0x1eea) == '\0') {
    iVar1 = **(int **)((int)param_1 + 0x20);
    lVar4 = (**(code_0028A8C0 **)(iVar1 + 0x284))
                      ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x280));
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      uVar2 = *(u32 *)((int)lVar4 + 0x24);
      uVar5 = (u32)*(u8 *)(*(int *)((int)param_1 + 0x20) + 0x24);
      bVar3 = false;
      if ((uVar5 != (uVar2 & 0xff)) || (uVar5 == 0)) {
        bVar3 = (*(u32 *)(*(int *)((int)param_1 + 0x20) + 0x28) & 0xffffff00 & uVar2) != 0;
      }
      lVar4 = 1;
      if (!bVar3) {
        lVar4 = 0;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A8C0);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__0028A950(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__0028A950(void *) __asm__("func_0030AD58");

extern "C" void func_0028A950(void *arg0) {
    void *temp_2;

    temp_2 = func_0013E0E4__0028A950(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028A950(temp_2);
    }
    M2C_FIELD(arg0, f32 *, 0x1C44) = (f32) M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
}

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028A9A8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0028A9A8(void *) __asm__("func_0013E174");
extern "C" s32 func_0013E248__0028A9A8(void *) __asm__("func_0013E248");
extern "C" s32 func_00214818__0028A9A8(s32) __asm__("func_00214818");
extern "C" s32 func_00214838__0028A9A8(void *, void *) __asm__("func_00214838");
extern "C" s32 func_00214984__0028A9A8(void *, void *) __asm__("func_00214984");
extern "C" void func_003FC198__0028A9A8(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0028A9A8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_004397A8__0028A9A8(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" M2C_UNK func_00216E70__0028A9A8(void *, s32, s32, f32, f32, f32, f32) __asm__("func_00216E70");
extern "C" M2C_UNK D_00683090__0028A9A8 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__0028A9A8 __asm__("D_006830A0");

extern "C" s32 *func_0028A9A8(void *arg0, void *arg1) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    s8 &spA0 = *(s8 *)(_sm2f + 0xA0);
    s8 &spA1 = *(s8 *)(_sm2f + 0xA1);
    s8 &spA2 = *(s8 *)(_sm2f + 0xA2);
    s8 &spA3 = *(s8 *)(_sm2f + 0xA3);
    s32 temp_16;
    s32 temp_18;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg1, f32 *, 0x1CC4) <= 0.0f) {
        temp_16 = func_0013E0E4__0028A9A8(arg1);
        func_00216E70__0028A9A8(sp, temp_16, func_0013E248__0028A9A8(arg1), M2C_FIELD(arg1, f32 *, 0x1CAC), M2C_FIELD(arg1, f32 *, 0x1CB0), M2C_FIELD(arg1, f32 *, 0x1CB4), M2C_FIELD(arg1, f32 *, 0x1CB8));
        if (func_00214818__0028A9A8((s32) sp) != 0) {
            temp_2 = func_0013E174__0028A9A8(arg1);
            sp10 = M2C_FIELD(temp_2, f32 *, 0);
            sp14 = M2C_FIELD(temp_2, f32 *, 4);
            sp18 = M2C_FIELD(temp_2, f32 *, 8);
            temp_18 = func_0013E174__0028A9A8(arg1);
            func_00214838__0028A9A8(&sp20, sp);
            func_00214984__0028A9A8(&sp30, sp);
            func_004397A8__0028A9A8((void *) temp_18, &sp20, &sp30, &sp10);
            temp_2_2 = func_0013E174__0028A9A8(arg1);
            sp40 = M2C_FIELD(temp_2_2, f32 *, 0);
            sp44 = M2C_FIELD(temp_2_2, f32 *, 4);
            sp48 = M2C_FIELD(temp_2_2, f32 *, 8);
            sp4C = sp10;
            sp50 = sp14;
            sp54 = sp18;
            sp70 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 0);
            sp74 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 4);
            spA2 = 0;
            spA3 = 0;
            spA0 = 0;
            spA1 = 0;
            sp98 = 0;
            sp9C = 0;
            sp8C = 0;
            sp64 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 0);
            sp68 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 4);
            sp6C = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 8);
            sp58 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 0);
            sp5C = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 4);
            sp60 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 8);
            sp78 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 8);
            sp7C = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 0);
            sp80 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 4);
            sp84 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 8);
            sp90 = 0;
            sp88 = 0;
            if (func_003FC2C8__0028A9A8(&sp40, 0x4003, 0, NULL) != 0) {
                sp0 = 0;
                sp4 = 0;
            }
            func_003FC198__0028A9A8((s32) &sp40);
        }
        M2C_UFIELD(arg0, 0) = M2C_ULD(sp0);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A9A8);
#endif
