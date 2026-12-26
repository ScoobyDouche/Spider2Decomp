#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 376/376 seeds, cover 0.97; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__00294D30(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002F6DF4__00294D30(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F6FB4__00294D30(void *, void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00294D30(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00294D30(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__00294D30(void *) __asm__("func_0040FCB8");
extern "C" f32 *func_00421BDC__00294D30(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void *func_00449180__00294D30(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_00457AB0__00294D30(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00294D30(void *, s32) __asm__("func_00457DD0");

extern "C" s32 D_005E0C18__00294D30 __asm__("D_005E0C18");
extern "C" s32 D_005E0C1C__00294D30 __asm__("D_005E0C1C");
extern "C" s32 D_005E0C20__00294D30 __asm__("D_005E0C20");
extern "C" f32 *D_005E0C24__00294D30 __asm__("D_005E0C24");
extern "C" u8 D_00641D38__00294D30[] __asm__("D_00641D38");
extern "C" u8 D_00641D48__00294D30[] __asm__("D_00641D48");
extern "C" u8 D_00642A28__00294D30[] __asm__("D_00642A28");
extern "C" u8 D_00642A38__00294D30[] __asm__("D_00642A38");
extern "C" f32 D_00642A44__00294D30 __asm__("D_00642A44");
extern "C" f32 D_00642A48__00294D30 __asm__("D_00642A48");
extern "C" u8 D_00682FA0__00294D30[] __asm__("D_00682FA0");
extern "C" u8 D_00682FC0__00294D30[] __asm__("D_00682FC0");
extern "C" u8 D_00682FE0__00294D30[] __asm__("D_00682FE0");

extern "C" void func_00294D30(void *arg0)
{
    f32 stack[12];
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *manager;
    u8 *entry;
    u8 *parent;
    s32 index;
    f32 value;
    f32 *counter;

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)))
        return;

    if (!D_005E0C18__00294D30) {
        func_003B2608__00294D30(D_00682FA0__00294D30, D_00641D38__00294D30, 0x18);
        D_005E0C18__00294D30 = 1;
    }

    if (!D_005E0C1C__00294D30) {
        func_003B2608__00294D30(D_00682FC0__00294D30, D_00642A28__00294D30, 0x18);
        D_005E0C1C__00294D30 = 1;
    }

    if (!D_005E0C20__00294D30) {
        func_003B2608__00294D30(D_00682FE0__00294D30, D_00642A38__00294D30, 0x18);
        D_005E0C20__00294D30 = 1;
    }

    index = *(s32 *)(self + 0x1CEC);
    if (*(s8 *)(self + index * 0x58 + 0x61C)) {
        obj = func_0013E0E4__00294D30(self);
        vt = *(u8 **)obj;
        manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

        entry = self + *(s32 *)(self + 0x1CEC) * 0x58 + 0x5EC;
        parent = func_0040FCB8__00294D30(entry);
        if (parent) {
            if (*(s32 *)(parent + 0x8) & 0x10000000)
                func_0030AD58__00294D30(parent);

            func_00449180__00294D30(stack + 4, *(void **)(parent + 0x30), entry + 0x4);
            *(f32 *)(entry + 0x10) = stack[4];
            *(f32 *)(entry + 0x14) = stack[5];
            *(f32 *)(entry + 0x18) = stack[6];
        }

        stack[0] = *(f32 *)(entry + 0x10);
        value = D_00642A44__00294D30;
        stack[1] = *(f32 *)(entry + 0x14);
        stack[2] = *(f32 *)(entry + 0x18);
        func_002F6FB4__00294D30(manager, D_00682FA0__00294D30, stack, value, value, value, value, value);
    } else {
        entry = index ? self + 0x5EC : self + 0x644;
        if (*(s8 *)(entry + 0x30)) {
            obj = func_0013E0E4__00294D30(self);
            vt = *(u8 **)obj;
            manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

            entry = *(s32 *)(self + 0x1CEC) ? self + 0x5EC : self + 0x644;
            parent = func_0040FCB8__00294D30(entry);
            if (parent) {
                if (*(s32 *)(parent + 0x8) & 0x10000000)
                    func_0030AD58__00294D30(parent);

                func_00449180__00294D30(stack + 8, *(void **)(parent + 0x30), entry + 0x4);
                *(f32 *)(entry + 0x10) = stack[8];
                *(f32 *)(entry + 0x14) = stack[9];
                *(f32 *)(entry + 0x18) = stack[10];
            }

            stack[0] = *(f32 *)(entry + 0x10);
            value = D_00642A44__00294D30;
            stack[1] = *(f32 *)(entry + 0x14);
            stack[2] = *(f32 *)(entry + 0x18);
            func_002F6FB4__00294D30(manager, D_00682FA0__00294D30, stack, value, value, value, value, value);
        }
    }

    value = D_00642A44__00294D30;

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
    func_002F6DF4__00294D30(manager, D_00682FC0__00294D30, value, value, value, value, value);

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
    func_002F6DF4__00294D30(manager, D_00682FA0__00294D30, value, value, value, value, value);

    counter = D_005E0C24__00294D30;
    if (!counter) {
        func_00457AB0__00294D30(stack, D_00641D48__00294D30, -1);
        D_005E0C24__00294D30 = func_00421BDC__00294D30(stack, 0, 0);
        func_00457DD0__00294D30(stack, 2);
        counter = D_005E0C24__00294D30;
        if (!counter)
            return;
    }

    *counter = *counter + D_00642A48__00294D30;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00294D30", func_00294D30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0010956C__002950F4(s32, void *, s32) __asm__("func_0010956C");
extern "C" u8 *func_0013E0E4__002950F4(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E0F0__002950F4(void *) __asm__("func_0013E0F0");
extern "C" void func_00236558__002950F4(void *) __asm__("func_00236558");
extern "C" void func_00263494__002950F4(void *, s32, s32) __asm__("func_00263494");
extern "C" void func_00294D30__002950F4(void *) __asm__("func_00294D30");
extern "C" void func_0029A814__002950F4(void *, s32, f32) __asm__("func_0029A814");
extern "C" s32 func_0029B1C4__002950F4(void *) __asm__("func_0029B1C4");
extern "C" s32 func_0029B1D0__002950F4(void *) __asm__("func_0029B1D0");
extern "C" void func_002FFD00__002950F4(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030AD58__002950F4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002950F4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002950F4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__002950F4(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_0030B618__002950F4(void *) __asm__("func_0030B618");
extern "C" void func_0030C020__002950F4(void *) __asm__("func_0030C020");
extern "C" void func_0030C9E8__002950F4(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CE74__002950F4(void *, void *) __asm__("func_0030CE74");
extern "C" void func_003F7C5C__002950F4(s32, void *, s32, f32) __asm__("func_003F7C5C");
extern "C" u8 *func_0040FCB8__002950F4(void *) __asm__("func_0040FCB8");
extern "C" f32 *func_00421BDC__002950F4(void *, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00449180__002950F4(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_00457AB0__002950F4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002950F4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0045801C__002950F4(void *, void *) __asm__("func_0045801C");
extern "C" void func_00459D08__002950F4(void *, s32, s32) __asm__("func_00459D08");
extern "C" u8 D_005DEB80__002950F4[] __asm__("D_005DEB80");
extern "C" u8 D_005DEBA0__002950F4[] __asm__("D_005DEBA0");
extern "C" f32 *D_005E0C28__002950F4 __asm__("D_005E0C28");
extern "C" f32 *D_005E0C2C__002950F4 __asm__("D_005E0C2C");
extern "C" u8 *D_00608314__002950F4 __asm__("D_00608314");
extern "C" u8 D_00642A50__002950F4[] __asm__("D_00642A50");
extern "C" u8 D_00642A88__002950F4[] __asm__("D_00642A88");
extern "C" u8 D_00642AA0__002950F4[] __asm__("D_00642AA0");
extern "C" u8 D_00642AC8__002950F4[] __asm__("D_00642AC8");
extern "C" u8 D_00642AD0__002950F4[] __asm__("D_00642AD0");
extern "C" u8 D_00642AD8__002950F4[] __asm__("D_00642AD8");
extern "C" f32 D_00642AE0__002950F4 __asm__("D_00642AE0");
extern "C" f32 D_00642AE4__002950F4 __asm__("D_00642AE4");
extern "C" f32 D_00642AE8__002950F4 __asm__("D_00642AE8");
extern "C" f32 D_00642AEC__002950F4 __asm__("D_00642AEC");

static inline u8 *call_002950F4(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002950F4(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_002950F4(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_002950F4(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002950F4(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002950F4(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_002950F4(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002950F4(o);
    return *(f32 **)(o + 0x30);
}
struct Web_002950F4 {                                        /* one web line per hand, 0x58 bytes */
    s32 held;
    f32 local[3], at[3], length;
    s32 pad20[4];
    s8 busy, pad31[3];
    f32 pull;
    u8 *hand;
    f32 grip[3];
    s32 time;
    u8 *line;
    s32 pad50;
    void *sound;
};
static inline Web_002950F4 *web_002950F4(u8 *self) { return (Web_002950F4 *)(self + 0x5EC) + *(s32 *)(self + 0x1CEC); }
static inline void count_002950F4(f32 **keep, s32 *s, void *name) {
    if (*keep == 0) {
        func_00457AB0__002950F4(s, name, -1);
        *keep = func_00421BDC__002950F4(s, 0, 0);
        func_00457DD0__002950F4(s, 2);
        if (*keep == 0) return;
    }
    **keep = **keep + D_00642AE0__002950F4;
}
/* where the far end is now */
static inline void follow_002950F4(Web_002950F4 *w, f32 *v) {
    u8 *it = func_0040FCB8__002950F4(w);
    if (it != 0) {
        func_00449180__002950F4(v, place_002950F4(it), w->local);
        put_002950F4(w->at, v);
    }
}
static inline s32 points_002950F4(u8 *line) { return (*(s32 *)(line + 0xB0) - *(s32 *)(line + 0xAC)) / 12; }
static inline void inside_002950F4(f32 *to, f32 *d, f32 *v, f32 *m) {
    f32 x, y, z;
    sub_002950F4(d, v, m + 12);
    x = dot_002950F4(m, d);
    y = dot_002950F4(m + 4, d);
    z = dot_002950F4(m + 8, d);
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* shoots a web to swing on */
extern "C" void func_002950F4(u8 *self, s32 fresh, s32 loud, f32 dt) {
    struct {
        f32 d[4], a[4], b[4], c[4], e[4], g[4], h[4];
        s32 white;
    } f __attribute__((aligned(16)));
    s32 *s = (s32 *)f.d;
    Web_002950F4 *w, *was;
    u8 *o, *vt;
    f32 *m;
    s32 fast, i, n;

    self[0x1EED] = 0;
    if (fresh != 0 && self[0x1ED1] == 0) {
        *(s32 *)(self + 0x1A84) = 0;
        *(s32 *)(self + 0x1A80) = 0;
        if (self[0x1F13] == 0) *(f32 *)(self + 0x1BF4) = D_00642AE0__002950F4;
        self[0x1ECD] = 0;
    }
    self[0x1F13] = 0;
    fast = *(f32 *)(self + 0x1BF8) * D_00642AE4__002950F4 + D_00642AE4__002950F4 <= *(f32 *)(self + 0x1BF4);
    if (self[0x6CC] == 0) return;
    if (func_0029B1C4__002950F4(self) != 0 && func_0029B1D0__002950F4(self) != 0) {
        if (self[0x61C] == 0 && self[0x674] == 0) func_00263494__002950F4(self, 4, 1);
        return;
    }
    i = func_0029B1C4__002950F4(self) != 0;
    *(s32 *)(self + 0x1CEC) = i;
    if (web_002950F4(self)->busy != 0) *(s32 *)(self + 0x1CEC) = i == 0;
    if (((Web_002950F4 *)(self + 0x5EC))[*(s32 *)(self + 0x1CEC) == 0].busy != 0) self[0x1858] = 1;
    self[0x1ECA] = 1;
    *(f32 *)(self + 0x1A28) = *(f32 *)(self + 0x1B50);
    self[0x1F1C] = 0;
    func_00457AB0__002950F4(s, D_00642A50__002950F4, -1);
    f.white = -1;
    func_003F7C5C__002950F4(*(s32 *)(D_00608314__002950F4 + 0x78), s, f.white, D_00642AE8__002950F4);
    *(s32 *)(self + 0x1A2C) = 0;
    func_002FFD00__002950F4(call_002950F4(func_0013E0E4__002950F4(self), 0x230), 1);
    func_0030C020__002950F4(func_0040FCB8__002950F4(web_002950F4(self)));
    o = func_0040FCB8__002950F4(web_002950F4(self));
    if (o[0x5A] & 1) func_0030B3C0__002950F4(o);
    put_002950F4(*(f32 **)(o + 0xC) + 12, (f32 *)(self + 0x6A8));
    func_0030B168__002950F4(o, 0);
    func_0030B1E4__002950F4(o);
    call_002950F4(o, 0x58);
    if (*(s32 *)(self + 0x6A4) != 0 && func_0040FCB8__002950F4(self + 0x6A4) != 0) {
        o = func_0040FCB8__002950F4(web_002950F4(self));
        func_0030CE74__002950F4(o, func_0040FCB8__002950F4(self + 0x6A4));
    }
    was = web_002950F4(self);
    m = place_002950F4(func_0013E0E4__002950F4(self));
    w = web_002950F4(self);
    follow_002950F4(w, f.b);
    put_002950F4(f.a, w->at);
    sub_002950F4(f.d, m + 12, f.a);
    was->length = EE_SQRT(dot_002950F4(f.d, f.d));
    if (web_002950F4(self)->length < D_00642AEC__002950F4) {
        func_00263494__002950F4(self, 4, 1);
    } else {
        web_002950F4(self)->busy = 1;
        count_002950F4(&D_005E0C28__002950F4, s, D_00642A88__002950F4);
        if (*(s32 *)(func_0040FCB8__002950F4(web_002950F4(self)) + 0x3C) != 0 && (*(s32 *)(*(u8 **)(func_0040FCB8__002950F4(web_002950F4(self)) + 0x3C) + 4) & 0x8000)) {
            if (call_002950F4(func_0030B618__002950F4(*(void **)(func_0040FCB8__002950F4(web_002950F4(self)) + 0x3C)), 0x208) != 0) count_002950F4(&D_005E0C2C__002950F4, s, D_00642AA0__002950F4);
        }
        web_002950F4(self)->pull = *(f32 *)(self + 0x6B4);
    }
    func_00457AB0__002950F4(s, self[0x61C] != 0 ? D_00642AC8__002950F4 : D_00642AD0__002950F4, -1);
    if (fast) func_0045801C__002950F4(s, D_00642AD8__002950F4);
    if (fast == (self[0x1ECD] != 0)) with_002950F4(func_0013E0E4__002950F4(self), 0x468, 7);
    self[0x1ECD] = fast;
    func_0029A814__002950F4(self, 1, dt);
    web_002950F4(self)->time = 0;
    o = (u8 *)func_0013E0F0__002950F4(self);
    func_0030C9E8__002950F4(web_002950F4(self)->line, o);
    w = web_002950F4(self);
    m = place_002950F4(w->hand);
    w = web_002950F4(self);
    add_002950F4(f.a, m + 12, w->grip);
    o = w->line;
    inside_002950F4(f.c, f.e, f.a, place_002950F4(o));
    if (points_002950F4(o) > 0) {
        put_002950F4(*(f32 **)(o + 0xAC), f.c);
        o[0xEA] = 1;
        o[0xE9] = 1;
    }
    w = web_002950F4(self);
    n = points_002950F4(w->line) - 1;
    follow_002950F4(w, f.e);
    o = w->line;
    put_002950F4(f.c, w->at);
    inside_002950F4(f.g, f.h, f.c, place_002950F4(o));
    if (n >= 0 && n < points_002950F4(o)) {
        put_002950F4(*(f32 **)(o + 0xAC) + n * 3, f.g);
        o[0xEA] = 1;
        o[0xE9] = 1;
    }
    *(s32 *)(web_002950F4(self)->line + 0x10C) = 0;
    func_00459D08__002950F4(web_002950F4(self)->line + 0xAC, 10, 3);
    o = web_002950F4(self)->line;
    vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 1, 0);
    func_00236558__002950F4(web_002950F4(self)->sound);
    if (loud != 0 && call_002950F4(func_0013E0E4__002950F4(self), 0x18) != 0) func_00294D30__002950F4(self);
    func_0010956C__002950F4(*(s32 *)(self + 0x20), D_005DEBA0__002950F4, 0);
    func_0010956C__002950F4(*(s32 *)(self + 0x20), D_005DEB80__002950F4, 0);
    func_00457DD0__002950F4(s, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00294D30", func_002950F4);
#endif
