#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.86; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" void *func_00134704__001351B8(void *, void *) __asm__("func_00134704");
extern "C" void func_00131524__001351B8(void *, void *) __asm__("func_00131524");
extern "C" void func_00131540__001351B8(void *, void *, void *) __asm__("func_00131540");
extern "C" void func_0013144C__001351B8(void *) __asm__("func_0013144C");
extern "C" f32 D_00627420__001351B8 __asm__("D_00627420");
extern "C" void *func_003C7EC8__001351B8(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__001351B8(void *) __asm__("func_003C7F0C");
extern "C" void func_002F2738__001351B8(void *, s32) __asm__("func_002F2738");
extern "C" void *func_003C7EA0__001351B8(u32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__001351B8(u32) __asm__("func_00139810");
extern "C" void func_003C7EF0__001351B8(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__001351B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0058DCD8__001351B8(void *, s32, s32, void *) __asm__("func_0058DCD8");
extern "C" void func_0013D5C4__001351B8(void) __asm__("func_0013D5C4");
extern "C" u8 D_00627838__k[] __asm__("D_00627838");
extern "C" s32 D_00608318__001351B8 __asm__("D_00608318");
extern "C" s32 D_005E3B5C__001351B8 __asm__("D_005E3B5C");

struct Entry_001351B8 {
    s32 data[17];
    u8 on;
    u8 *type;
};
struct Table_001351B8 {
    Entry_001351B8 *first, *last;
    s32 pad;
    Entry_001351B8 *room;
};
struct Fixed_001351B8 {
    Entry_001351B8 *all;
    u16 count;
};
static inline void set_001351B8(Entry_001351B8 *to, Entry_001351B8 *from) {
    s32 i;
    for (i = 0; i < 17; i++) to->data[i] = from->data[i];
    to->on = from->on;
}
static inline void make_001351B8(Entry_001351B8 *to, Entry_001351B8 *from) {
    if (to == 0) return;
    to->type = D_00627838__k;
    set_001351B8(to, from);
}
static inline void add_001351B8(Table_001351B8 *v, Entry_001351B8 *e) {
    Entry_001351B8 *old = v->last, *from, *to, *all;
    s32 n, room;
    if (old != v->room) {
        make_001351B8(old, e);
        v->last++;
        return;
    }
    n = old - v->first;
    room = n + (n == 0 ? 1 : n);
    all = 0;
    if (room != 0) {
        u32 size = room * 0x4C;
        all = (Entry_001351B8 *)(size < 0x81 ? func_00139810__001351B8(size) : func_003C7EA0__001351B8(size));
    }
    to = all;
    for (from = v->first; from != old; from++, to++) make_001351B8(to, from);
    make_001351B8(to, e);
    to++;
    if (v->first != 0) {
        u32 size = (v->room - v->first) * 0x4C;
        if (size < 0x81) func_001395AC__001351B8(v->first, size);
        else func_003C7EF0__001351B8(v->first);
    }
    v->first = all;
    v->last = to;
    v->room = all + room;
}
extern "C" void func_001351B8(u8 *self, u8 *key, void *text, void *more) {
    f32 full[4];
    Entry_001351B8 e;
    Entry_001351B8 *all;
    Fixed_001351B8 *fixed;
    Table_001351B8 *v;
    void *had;
    s32 i, n;

    had = func_00134704__001351B8(self, key);
    if (had != 0) {
        func_00131540__001351B8(had, text, more);
        return;
    }
    func_0013144C__001351B8(&e);
    e.data[1] = (s32)key;
    e.data[0] = (s32)(key + 0x10);
    full[0] = D_00627420__001351B8;
    full[1] = D_00627420__001351B8;
    full[2] = D_00627420__001351B8;
    func_00131524__001351B8(&e, full);
    func_00131540__001351B8(&e, text, more);
    e.on = 0;
    if (D_00608318__001351B8 != 0) {
        fixed = (Fixed_001351B8 *)(self + 0x14);
        n = fixed->count;
        all = (Entry_001351B8 *)func_003C7EC8__001351B8((n + 1) * 0x4C);
        for (i = 0; i <= n; i++) func_0013144C__001351B8(&all[i]);
        if (fixed->all != 0) {
            for (i = 0; i < fixed->count; i++) set_001351B8(&all[i], &fixed->all[i]);
            func_003C7F0C__001351B8(fixed->all);
        }
        fixed->all = all;
        fixed->count++;
        set_001351B8(&all[fixed->count - 1], &e);
        func_002F2738__001351B8(fixed, D_005E3B5C__001351B8);
        return;
    }
    if (*(Table_001351B8 **)(self + 0x1C) == 0) {
        v = (Table_001351B8 *)func_003C7EA0__001351B8(0x10);
        *(Table_001351B8 **)(self + 0x1C) = v;
        v->first = 0;
        v->last = 0;
        v->room = 0;
    }
    add_001351B8(*(Table_001351B8 **)(self + 0x1C), &e);
    v = *(Table_001351B8 **)(self + 0x1C);
    n = v->last - v->first;
    if (n >= 2) func_0058DCD8__001351B8(v->first, n, 0x4C, (void *)func_0013D5C4__001351B8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001351B8", func_001351B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00132BCC__00135AF8(void *) __asm__("func_00132BCC");
extern "C" void func_00135B54__00135AF8(void *, s32, void *) __asm__("func_00135B54");
extern "C" s32 func_00324558__00135AF8(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_00135AF8(s32 arg0, s32 arg1, s32 arg2) {
    func_00135B54__00135AF8((void *) arg0, func_00324558__00135AF8(func_00132BCC__00135AF8((void *) arg0), arg1, 1), (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001351B8", func_00135AF8);
#endif
