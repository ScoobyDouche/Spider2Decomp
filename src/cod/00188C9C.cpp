#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" void func_00457AB0__00188C9C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00188C9C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__00188C9C(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457E60__00188C9C(void *, void *) __asm__("func_00457E60");
extern "C" void func_003B239C__00188C9C(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__00188C9C(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__00188C9C(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__00188C9C(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005DF9B0__00188C9C __asm__("D_005DF9B0");
extern "C" u8 D_00628E68__00188C9C[] __asm__("D_00628E68");
extern "C" u8 D_0062B490__00188C9C[] __asm__("D_0062B490");
extern "C" u8 D_0062B4A0__00188C9C[] __asm__("D_0062B4A0");
extern "C" u8 D_0062B4A8__00188C9C[] __asm__("D_0062B4A8");
extern "C" u8 D_0062B4B0__00188C9C[] __asm__("D_0062B4B0");
extern "C" u8 D_0062B4B8__00188C9C[] __asm__("D_0062B4B8");
extern "C" u8 D_0062B4C0__00188C9C[] __asm__("D_0062B4C0");
extern "C" u8 D_0062B4C8__00188C9C[] __asm__("D_0062B4C8");
extern "C" u8 D_0062B4D0__00188C9C[] __asm__("D_0062B4D0");
extern "C" u8 D_0062B4D8__00188C9C[] __asm__("D_0062B4D8");
extern "C" u8 D_0062B100__00188C9C[] __asm__("D_0062B100");
extern "C" u8 D_0062B108__00188C9C[] __asm__("D_0062B108");

static inline u8 *call_00188C9C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00188C9C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_00188C9C(o, at) (*(u8 **)((o) + (at)))
#define W_00188C9C(o, at) (*(s32 *)((o) + (at)))
#define F_00188C9C(o, at) (*(f32 *)((o) + (at)))
/* a body's paint: man or woman ("m", "f"), black or white, yellow or orange, by its kind and number */
static inline u8 *paint_00188C9C(s32 kind, s32 id) {
    u8 *mwy = D_0062B4A0__00188C9C, *mwo = D_0062B4A8__00188C9C, *mby = D_0062B4B0__00188C9C, *mbo = D_0062B4B8__00188C9C;
    u8 *fwy = D_0062B4C0__00188C9C, *fby = D_0062B4C8__00188C9C, *fwo = D_0062B4D0__00188C9C, *fbo = D_0062B4D8__00188C9C;
    switch (kind) {
    case 14:
        switch (id % 6) {
        case 1: return fbo;
        case 2: return fwo;
        case 5: return fby;
        case 0: case 3: case 4: return fwy;
        }
        break;
    case 15:
        switch (id % 8) {
        case 0: return fbo;
        case 5: return fby;
        case 7: return fwo;
        case 1: case 2: case 3: case 4: case 6: return fwy;
        }
        break;
    case 16:
        switch (id % 4) {
        case 0: return fby;
        case 1: case 2: case 3: return fwy;
        }
        break;
    case 17:
        switch (id % 10) {
        case 0: return mby;
        case 6: return mbo;
        case 4: case 7: case 9: return mwo;
        case 1: case 2: case 3: case 5: case 8: return mwy;
        }
        break;
    case 18:
        switch (id % 6) {
        case 1: return mby;
        case 0: case 2: case 3: case 4: case 5: return mwy;
        }
        break;
    case 19:
        switch (id % 9) {
        case 4: return mbo;
        case 6: return mby;
        case 0: case 2: case 5: case 8: return mwo;
        case 1: case 3: case 7: return mwy;
        }
        break;
    case 20:
        switch (id % 9) {
        case 4: return mbo;
        case 7: return mby;
        case 2: case 3: case 6: case 8: return mwo;
        case 0: case 1: case 5: return mwy;
        }
        break;
    }
    return 0;
}
struct Text_00188C9C { u8 *text; s32 w[3]; };
/* names the arms that go with this body, and every other time the other of two sounds */
extern "C" void func_00188C9C(u8 *self) {
    struct { Text_00188C9C name; u8 key[32]; Text_00188C9C sound; f32 kind; } f __attribute__((aligned(16)));
    u8 *o, *vt, *paint, *to;

    func_00457AB0__00188C9C(&f.name, D_00628E68__00188C9C, -1);
    func_003B239C__00188C9C(f.key);
    func_003B2514__00188C9C(f.key, D_0062B490__00188C9C);
    f.key[0x1F] = '3';
    o = mine_00188C9C(self, 0x68);
    vt = P_00188C9C(o, 0);
    if (((s32 (*)(void *, void *, f32 *, s32))*(u32 *)(vt + 0x26C))(o + *(s16 *)(vt + 0x268), f.key, &f.kind, 0)) {
        o = mine_00188C9C(self, 0x68);
        paint = paint_00188C9C((s32)f.kind, *(s16 *)(o + 0xAE));
        if (paint != 0)
            func_00457E60__00188C9C(&f.name, paint);
    }
    to = call_00188C9C(mine_00188C9C(self, 0x68), 0x20);
    func_003B2608__00188C9C(to + 0x18, f.name.text, 0x18);
    if (func_0040FD8C__00188C9C(self + 0xAC) == 0) {
        to = P_00188C9C(mine_00188C9C(self, 0x60), 0x44);
        func_00457AB0__00188C9C(&f.sound, D_005DF9B0__00188C9C != 0 ? D_0062B100__00188C9C : D_0062B108__00188C9C, -1);
        func_00457E14__00188C9C(to + 0x14, &f.sound);
        func_00457DD0__00188C9C(&f.sound, 2);
        D_005DF9B0__00188C9C ^= 1;
    }
    func_00457DD0__00188C9C(&f.name, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00188C9C", func_00188C9C);
#endif
