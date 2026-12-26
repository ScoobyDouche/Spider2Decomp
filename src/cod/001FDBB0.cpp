#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FDBB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B08);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B14);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B18);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B1C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B20);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B24);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B28);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B2C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B30);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B34);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B38);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B3C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B40);

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" void func_0010B8AC__001FEE54(void *, s32, void *) __asm__("func_0010B8AC");
extern "C" void *func_00126698__001FEE54(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001FEE54(void *, s32) __asm__("func_0012676C");
extern "C" void func_001C0DE8__001FEE54(void *) __asm__("func_001C0DE8");
extern "C" void func_001FD9F8__001FEE54(void *) __asm__("func_001FD9F8");
extern "C" void func_002FCA18__001FEE54(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0037F7AC__001FEE54(void *, void *) __asm__("func_0037F7AC");
extern "C" s32 func_0040FD8C__001FEE54(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00638B44__001FEE54 __asm__("D_00638B44");
extern "C" f32 D_00638B48__001FEE54 __asm__("D_00638B48");
extern "C" u8 *D_005E20C0__001FEE54 __asm__("D_005E20C0");

struct Local_001FEE54 {
    u8 buf[0x3C];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
};

extern "C" void func_001FEE54(void *arg0) {
    Local_001FEE54 local;
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *ovt;
    u8 *target;

    *(u8 *)(self + 0xC8) = 0;
    func_001FD9F8__001FEE54(self);

    vt = *(u8 **)(self + 0x10);
    obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(u32 *)(obj + 0x18) &= 0xFFFBFFFF;

    vt = *(u8 **)(self + 0x10);
    obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    ovt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(ovt + 0x18C))(obj + *(s16 *)(ovt + 0x188), 0);

    vt = *(u8 **)(self + 0x10);
    obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    ovt = *(u8 **)obj;
    local.unk50 = ((s32 (*)(void *))*(u32 *)(ovt + 0x24C))(obj + *(s16 *)(ovt + 0x248));

    target = (u8 *)func_0040FD8C__001FEE54(&local.unk50);
    if (target != 0) {
        ovt = *(u8 **)target;
        if (((s32 (*)(void *))*(u32 *)(ovt + 0x20C))(target + *(s16 *)(ovt + 0x208)) != 0) {
            void *first;
            void *second;
            s32 value;

            vt = *(u8 **)(self + 0x10);
            first = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_00126698__001FEE54(&local, first, 0xA, D_00638B44__001FEE54, D_00638B48__001FEE54);

            vt = *(u8 **)(self + 0x10);
            local.unk3C = 1;
            second = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            ovt = *(u8 **)target;
            value = ((s32 (*)(void *))*(u32 *)(ovt + 0x214))(target + *(s16 *)(ovt + 0x210));
            func_0010B8AC__001FEE54(second, value, &local);
            func_0012676C__001FEE54(&local, 2);
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    ovt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(ovt + 0x254))(obj + *(s16 *)(ovt + 0x250), 0);

    func_001C0DE8__001FEE54(self);

    vt = *(u8 **)(self + 0x10);
    obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    ovt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(ovt + 0x22C))(obj + *(s16 *)(ovt + 0x228)) != 0) {
        u8 *res;

        vt = *(u8 **)(self + 0x10);
        obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        ovt = *(u8 **)obj;
        res = (u8 *)((void *(*)(void *))*(u32 *)(ovt + 0x234))(obj + *(s16 *)(ovt + 0x230));
        if (*(s32 *)(res + 0xC) & 0x1000) {
            vt = *(u8 **)(self + 0x10);
            obj = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            ovt = *(u8 **)obj;
            res = (u8 *)((void *(*)(void *))*(u32 *)(ovt + 0x234))(obj + *(s16 *)(ovt + 0x230));
            func_002FCA18__001FEE54(res, 0);
        }
    }
    *(u8 *)(self + 0xCA) = 0;

    *(s32 *)(self + 0xC4) = 2;
    {
        u8 *global = D_005E20C0__001FEE54;
        void *last;

        vt = *(u8 **)(self + 0x10);
        last = ((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        func_0037F7AC__001FEE54(*(void **)(global + 0x14), last);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FEE54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_00108C30__001FF0C8(void *, s32) __asm__("func_00108C30");
extern "C" void func_0012AAD0__001FF0C8(s32, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" void func_001C0E4C__001FF0C8(void *) __asm__("func_001C0E4C");
extern "C" void func_001FD9F8__001FF0C8(void *) __asm__("func_001FD9F8");
extern "C" void func_002FCA18__001FF0C8(void *, s32) __asm__("func_002FCA18");
extern "C" f32 func_003043BC__001FF0C8(void *, s32) __asm__("func_003043BC");
extern "C" void func_00314594__001FF0C8(void *, f32) __asm__("func_00314594");
extern "C" void func_0037F440__001FF0C8(void *, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__001FF0C8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001FF0C8(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__001FF0C8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__001FF0C8(void *) __asm__("func_00419D04");
extern "C" u8 D_005E20A8__001FF0C8[] __asm__("D_005E20A8");
extern "C" u8 *D_005E2710__001FF0C8 __asm__("D_005E2710");
extern "C" u8 D_006385A0__001FF0C8[] __asm__("D_006385A0");
extern "C" f32 D_00638B4C__001FF0C8 __asm__("D_00638B4C");
extern "C" f32 D_00638B50__001FF0C8 __asm__("D_00638B50");

static inline u8 *call_001FF0C8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001FF0C8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001FF0C8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define ME_001FF0C8 mine_001FF0C8(self, 0x68)
#define TYPE_001FF0C8 (*(s32 *)(self + 0x48))
/* when a clip has this event, or -1 */
static inline f32 event_001FF0C8(u8 *self, s32 *key, s32 what) {
    u8 *o, *vt;
    if (with_001FF0C8(ME_001FF0C8, 0x468, TYPE_001FF0C8) != 0) return D_00638B4C__001FF0C8;
    *key = with_001FF0C8(ME_001FF0C8, 0x488, TYPE_001FF0C8);
    o = func_00419D04__001FF0C8(key);
    vt = *(u8 **)(o + 0x70);
    return ((f32 (*)(void *, s32, s32, s32))*(u32 *)(vt + 0xB4))(o + *(s16 *)(vt + 0xB0), what, 0, 1);
}
struct Work_001FF0C8 {
    s32 name[8];
    s32 key, a, b;
};
static inline void show_001FF0C8(u8 *self, Work_001FF0C8 *f, void *which, f32 dist, f32 when) {
    u8 *me = ME_001FF0C8;
    func_003B239C__001FF0C8(f->name);
    func_003B2608__001FF0C8(f->name, D_006385A0__001FF0C8, 0x2F);
    func_0037F440__001FF0C8(*(void **)(*(u8 **)(D_005E20A8__001FF0C8 + 0x18) + 0x14), which, me, 0, 0, TYPE_001FF0C8, f->name, 0, dist, when, D_00638B50__001FF0C8, 0, -1);
}
/* a blow begins: clears what the last one left, and warns the one it is meant for */
extern "C" void func_001FF0C8(u8 *self) {
    Work_001FF0C8 f __attribute__((aligned(16)));
    u8 *mark, *w;
    void *which;
    f32 dist, a, b;
    s32 i;

    func_001C0E4C__001FF0C8(self);
    if (call_001FF0C8(ME_001FF0C8, 0x228) != 0 && (*(s32 *)(call_001FF0C8(ME_001FF0C8, 0x230) + 0xC) & 0x1000) && with_001FF0C8(ME_001FF0C8, 0x468, TYPE_001FF0C8) == 0) {
        func_00314594__001FF0C8(ME_001FF0C8, 0.0f);
        func_002FCA18__001FF0C8(call_001FF0C8(ME_001FF0C8, 0x230), 0);
    }
    self[0xC8] = 0;
    self[0xCB] = 1;
    self[0xC9] = 0;
    func_001FD9F8__001FF0C8(self);
    *(u32 *)(ME_001FF0C8 + 0x68) &= 0xFF7FFFFF;
    *(u32 *)(ME_001FF0C8 + 0x68) &= 0xFDFFFFFF;
    *(u32 *)(ME_001FF0C8 + 0x68) &= 0xFEFFFFFF;
    *(u32 *)(mine_001FF0C8(self, 0x60) + 0x18) |= 0x40000;
    with_001FF0C8(mine_001FF0C8(self, 0x60), 0x188, 1);
    f.key = (s32)call_001FF0C8(mine_001FF0C8(self, 0x60), 0x248);
    mark = func_0040FD8C__001FF0C8(&f.key);
    if (call_001FF0C8(ME_001FF0C8, 0x18) != 0) {
        a = D_00638B4C__001FF0C8;
        func_0012AAD0__001FF0C8(*(s32 *)(mine_001FF0C8(self, 0x60) + 0x38), 0x10, D_00638B50__001FF0C8, a, a, a, a, a, a);
    }
    if (self[0xCC] != 0) {
        dist = func_003043BC__001FF0C8(ME_001FF0C8, *(s32 *)(self + 0x2C));
        for (i = 0; i < *(s32 *)(D_005E2710__001FF0C8 + 0x1E8); i++) { /* is it one of the players? */
            if (mark != *(u8 **)(D_005E2710__001FF0C8 + 0x1C8 + i * 4)) continue;
            which = func_00108C30__001FF0C8(call_001FF0C8(mark, 0x210), 0x39);
            a = event_001FF0C8(self, &f.a, 8);
            b = event_001FF0C8(self, &f.b, 6);
            if (0.0f <= a && 0.0f <= b) show_001FF0C8(self, &f, which, dist, a < b ? a : b);
            else if (0.0f <= a) show_001FF0C8(self, &f, which, dist, a);
            else if (0.0f <= b) show_001FF0C8(self, &f, which, dist, b);
        }
    }
    if (mark != 0 && call_001FF0C8(mark, 0x208) != 0) {
        w = *(u8 **)(self + 0x10) + 0xC0;
        ((void (*)(void *, void *))*(u32 *)(w + 4))(self + *(s16 *)w, call_001FF0C8(mark, 0x210));
    }
    self[0xD6] = 0;
    self[0xD5] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF0C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.92 */
extern "C" f32 D_00638B54__001FF778 __asm__("D_00638B54");
extern "C" f32 D_00638B58__001FF778 __asm__("D_00638B58");
extern "C" void func_0010B8AC__001FF778(void *, s32, void *, s32) __asm__("func_0010B8AC");
extern "C" void func_00126698__001FF778(void *, void *, s32, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001FF778(void *, s32, s32, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__001FF778(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001FF778(void *, s32, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__001FF778(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_00419D04__001FF778(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__001FF778(void *, void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001FF778(void *, s32, s32, s32) __asm__("func_00457DD0");
typedef void *(*fn_001FF778)(void *, s32, s32, s32);
typedef void (*fns_001FF778)(void *, void *, s32, s32);

extern "C" void func_001FF778(u8 *p, s32 a, s32 parg2, s32 parg3) {
  u8 f[0x90] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)(p + 0x10);
  void *r = ((fn_001FF778)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a, parg2, parg3);
  func_00126698__001FF778(f, r, 9, parg3, D_00638B54__001FF778, D_00638B58__001FF778);
  vt = *(u8 **)(p + 0x10);
  *(s32 *)(f + 0x3c) = 1;
  u8 *o = (u8 *)((fn_001FF778)*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), a, 9, parg3);
  u8 *ovt = *(u8 **)o;
  s32 la1 = *(s32 *)(p + 0x48);
  *(void **)(f + 0x80) = ((fn_001FF778)*(void **)(ovt + 0x48c))(o + *(s16 *)(ovt + 0x488), la1, (s32)*(void **)(ovt + 0x48c), parg3);
  u8 *h = func_00419D04__001FF778(f + 0x80);
  s32 la2 = (s32)h;
  if (h != 0) {
    u8 *hv = *(u8 **)(h + 0x70);
    ((fns_001FF778)*(void **)(hv + 0x54))(f + 0x60, h + *(s16 *)(hv + 0x50), (s32)h, parg3);
    func_00457AB0__001FF778(f + 0x50, f + 0x60, -1, parg3);
    if (*(void **)(f + 0xc) == 0) {
      void *n = func_003C7EA0__001FF778(0x20);
      func_003B239C__001FF778(n);
      *(void **)(f + 0xc) = n;
    }
    func_003B2608__001FF778(*(void **)(f + 0xc), *(s32 *)(f + 0x50), 0x30, parg3);
    func_00457DD0__001FF778(f + 0x50, 2, 0x30, parg3);
    la1 = 2; la2 = 0x30;
  }
  vt = *(u8 **)(p + 0x10);
  r = ((fn_001FF778)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), la1, la2, parg3);
  func_0010B8AC__001FF778(r, a, f, parg3);
  func_0012676C__001FF778(f, 2, (s32)f, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 362/362 seeds, cover 0.99; arm 24/24 states, cover 0.87 (drafted by LLM) */
extern "C" u8 D_00638B60__001FF8D8[] __asm__("D_00638B60");
extern "C" u8 D_00638B70__001FF8D8[] __asm__("D_00638B70");
extern "C" f32 D_00638B78__001FF8D8 __asm__("D_00638B78");
extern "C" f32 D_00638B7C__001FF8D8 __asm__("D_00638B7C");
extern "C" f32 D_00638B80__001FF8D8 __asm__("D_00638B80");
extern "C" f32 D_00638B84__001FF8D8 __asm__("D_00638B84");
extern "C" void func_001C12CC__001FF8D8(void *, void *, s32, s32, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" s32 *func_00304E0C__001FF8D8(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_0030AD58__001FF8D8(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001FF8D8(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_00457CF8__001FF8D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__001FF8D8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__001FF8D8(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_004583F4__001FF8D8(void *, void *, void *) __asm__("func_004583F4");

extern "C" void func_001FF8D8(u8 *self, u8 *name, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, f32 arg8, f32 arg9, f32 arg10)
{
    u8 frame[0x70];
    u8 *vt;
    u8 *obj;
    u8 *table;
    u8 *transform;
    u8 value;
    s32 found;
    f32 first;
    f32 second;

    *(u8 **)(frame + 0x60) = arg6;
    func_00457CF8__001FF8D8(frame, name);

    value = *(u8 *)arg5;
    if (value != *(u8 *)(self + 0xCC)) {
        *(u8 *)(self + 0xCC) = value;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    found = 0;

    if (((s32 (*)(void *))*(u32 *)(vt + 0x24C))(obj + *(s16 *)(vt + 0x248)) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        table = ((u8 *(*)(void *))*(u32 *)(vt + 0x254))(obj + *(s16 *)(vt + 0x250));

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        if (*(s32 *)(obj + 0x08) & 0x10000000) {
            func_0030AD58__001FF8D8(obj);
        }
        transform = *(u8 **)(obj + 0x30);

        if (*(f32 *)(transform + 0x14) < D_00638B78__001FF8D8) {
            func_004583F4__001FF8D8(frame + 0x10, name, D_00638B60__001FF8D8);
            func_003B2608__001FF8D8(frame + 0x20, *(s32 *)(frame + 0x10), 1);
            if (func_00304E0C__001FF8D8(table, frame + 0x20, 0, 0, 0)) {
                found = 1;
                func_00457E14__001FF8D8(frame, frame + 0x10);
            }
            func_00457DD0__001FF8D8(frame + 0x10, 2);
        }

        if (!found) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(obj + 0x08) & 0x10000000) {
                func_0030AD58__001FF8D8(obj);
            }
            transform = *(u8 **)(obj + 0x30);

            if (!(D_00638B7C__001FF8D8 < *(f32 *)(transform + 0x14))) {
                func_004583F4__001FF8D8(frame + 0x10, name, D_00638B70__001FF8D8);
                func_003B2608__001FF8D8(frame + 0x40, *(s32 *)(frame + 0x10), 1);
                if (func_00304E0C__001FF8D8(table, frame + 0x40, 0, 0, 0)) {
                    func_00457E14__001FF8D8(frame, frame + 0x10);
                }
                func_00457DD0__001FF8D8(frame + 0x10, 2);
            }
        }
    }

    func_001C12CC__001FF8D8(self, frame, arg3, arg2, 0, 0, 1, arg10, 1, 0);

    *(s32 *)(self + 0xA0) = arg4;
    *(s32 *)(self + 0xC4) = 2;
    *(f32 *)(self + 0xA4) = arg9;
    first = D_00638B80__001FF8D8;
    *(f32 *)(self + 0xA8) = arg8;
    *(u8 *)(self + 0xCA) = 0;
    *(s32 *)(self + 0xAC) = 0;
    *(f32 *)(self + 0x78) = first;
    second = D_00638B84__001FF8D8;
    *(s32 *)(self + 0x88) = 0;
    *(f32 *)(self + 0x7C) = second;
    *(s32 *)(self + 0x80) = 0;
    *(s32 *)(self + 0x84) = 0;
    *(f32 *)(self + 0x8C) = first;
    *(f32 *)(self + 0x90) = second;
    *(s32 *)(self + 0x9C) = 0;
    *(s32 *)(self + 0x94) = 0;
    *(s32 *)(self + 0x98) = 0;

    if (*(s8 *)*(u8 **)(frame + 0x60) != 0) {
        *(u8 *)(self + 0xD4) = 1;
        *(f32 *)(self + 0xB8) = *(f32 *)(arg7 + 0x00);
        *(f32 *)(self + 0xBC) = *(f32 *)(arg7 + 0x04);
        *(f32 *)(self + 0xC0) = *(f32 *)(arg7 + 0x08);
    }

    func_00457DD0__001FF8D8(frame, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF8D8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B70);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B78);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B7C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B80);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B84);

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFC40(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x78, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    arg0 = (u8 *)arg0 + 0x78;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FFC40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFCA8(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x8C, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    arg0 = (u8 *)arg0 + 0x8C;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FFCA8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B98);
