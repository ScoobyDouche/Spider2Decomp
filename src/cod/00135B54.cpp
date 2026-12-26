#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.86; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" void *func_00134824__00135B54(void *, void *) __asm__("func_00134824");
extern "C" void func_00131E54__00135B54(void *, void *) __asm__("func_00131E54");
extern "C" void func_00131D84__00135B54(void *) __asm__("func_00131D84");
extern "C" void *func_003C7EC8__00135B54(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00135B54(void *) __asm__("func_003C7F0C");
extern "C" void func_002F28D0__00135B54(void *, s32) __asm__("func_002F28D0");
extern "C" void *func_003C7EA0__00135B54(u32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__00135B54(u32) __asm__("func_00139810");
extern "C" void func_003C7EF0__00135B54(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__00135B54(void *, s32) __asm__("func_001395AC");
extern "C" void func_0058DCD8__00135B54(void *, s32, s32, void *) __asm__("func_0058DCD8");
extern "C" void func_0013D5E4__00135B54(void) __asm__("func_0013D5E4");
extern "C" u8 D_00627820__k[] __asm__("D_00627820");
extern "C" s32 D_00608318__00135B54 __asm__("D_00608318");
extern "C" s32 D_005E3B5C__00135B54 __asm__("D_005E3B5C");

struct Entry_00135B54 {
    s32 data[17];
    u8 *type;
};
struct Table_00135B54 {
    Entry_00135B54 *first, *last;
    s32 pad;
    Entry_00135B54 *room;
};
struct Fixed_00135B54 {
    Entry_00135B54 *all;
    u16 count;
};
static inline void set_00135B54(Entry_00135B54 *to, Entry_00135B54 *from) {
    s32 i;
    for (i = 0; i < 17; i++) to->data[i] = from->data[i];
}
static inline void make_00135B54(Entry_00135B54 *to, Entry_00135B54 *from) {
    if (to == 0) return;
    to->type = D_00627820__k;
    set_00135B54(to, from);
}
static inline void add_00135B54(Table_00135B54 *v, Entry_00135B54 *e) {
    Entry_00135B54 *old = v->last, *from, *to, *all;
    s32 n, room;
    if (old != v->room) {
        make_00135B54(old, e);
        v->last++;
        return;
    }
    n = old - v->first;
    room = n + (n == 0 ? 1 : n);
    all = 0;
    if (room != 0) {
        u32 size = room * 0x48;
        all = (Entry_00135B54 *)(size < 0x81 ? func_00139810__00135B54(size) : func_003C7EA0__00135B54(size));
    }
    to = all;
    for (from = v->first; from != old; from++, to++) make_00135B54(to, from);
    make_00135B54(to, e);
    to++;
    if (v->first != 0) {
        u32 size = (v->room - v->first) * 0x48;
        if (size < 0x81) func_001395AC__00135B54(v->first, size);
        else func_003C7EF0__00135B54(v->first);
    }
    v->first = all;
    v->last = to;
    v->room = all + room;
}
extern "C" void func_00135B54(u8 *self, u8 *key, void *text) {
    Entry_00135B54 e;
    Entry_00135B54 *all;
    Fixed_00135B54 *fixed;
    Table_00135B54 *v;
    void *had;
    s32 i, n;

    had = func_00134824__00135B54(self, key);
    if (had != 0) {
        func_00131E54__00135B54(had, text);
        return;
    }
    func_00131D84__00135B54(&e);
    e.data[1] = (s32)key;
    e.data[0] = (s32)(key + 0x10);
    func_00131E54__00135B54(&e, text);
    if (D_00608318__00135B54 != 0) {
        fixed = (Fixed_00135B54 *)(self + 0x20);
        n = fixed->count;
        all = (Entry_00135B54 *)func_003C7EC8__00135B54((n + 1) * 0x48);
        for (i = 0; i <= n; i++) func_00131D84__00135B54(&all[i]);
        if (fixed->all != 0) {
            for (i = 0; i < fixed->count; i++) set_00135B54(&all[i], &fixed->all[i]);
            func_003C7F0C__00135B54(fixed->all);
        }
        fixed->all = all;
        fixed->count++;
        set_00135B54(&all[fixed->count - 1], &e);
        func_002F28D0__00135B54(fixed, D_005E3B5C__00135B54);
        return;
    }
    if (*(Table_00135B54 **)(self + 0x28) == 0) {
        v = (Table_00135B54 *)func_003C7EA0__00135B54(0x10);
        *(Table_00135B54 **)(self + 0x28) = v;
        v->first = 0;
        v->last = 0;
        v->room = 0;
    }
    add_00135B54(*(Table_00135B54 **)(self + 0x28), &e);
    v = *(Table_00135B54 **)(self + 0x28);
    n = v->last - v->first;
    if (n >= 2) func_0058DCD8__00135B54(v->first, n, 0x48, (void *)func_0013D5E4__00135B54);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00135B54", func_00135B54);
#endif

extern "C" s32 func_0040FE40(s32);

extern "C" void func_001363F8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    if (func_0040FE40(arg0 + 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x45) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
}

extern "C" void func_0013644C(void *arg0) {
    if (func_0040FE40(arg0 + 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00448F88__0013647C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" M2C_UNK D_00680D08__0013647C __asm__("D_00680D08");

extern "C" void func_0013647C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    f32 sp20[8];
    void *temp_2;
    void *temp_4;

    func_00448F88__0013647C(sp, (void *) arg2, &D_00680D08__0013647C, arg1);
    temp_2 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_4 = arg0 + 0x38;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = sp20[0];
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(sp20, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(sp20, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x46) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00135B54", func_0013647C);
#endif

struct Unk00136504_0;
struct Unk00136504_0 {
    char pad0[0x46];
    char f46;
};

extern "C" void func_00136504(Unk00136504_0* a4) {
    a4->f46 = 0;
}

extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00627888;

extern "C" void *func_0013650C(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627888;
    if (D_005E1CB8 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 8;
        M2C_FIELD(arg0, s8 *, 4) = 1;
    }
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00136540(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00627888__00136540 __asm__("D_00627888");

extern "C" void func_00136540(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627888__00136540;
    if (temp_5 != 0) {
        func_003C7EF0__00136540(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00135B54", D_0062742C);
