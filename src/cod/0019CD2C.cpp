#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019CD2C);

extern "C" M2C_UNK func_001E8CC4__0019DDEC(void *, s32) __asm__("func_001E8CC4");

extern "C" void func_0019DDEC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E8CC4__0019DDEC(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* ghidra */
struct code_0019DE40 {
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
extern "C" u32 D_0062BFBC__0019DE40 __asm__("D_0062BFBC");
extern "C" u32 D_0062BFC0__0019DE40 __asm__("D_0062BFC0");
extern "C" void func_0019AFF0__0019DE40(s32, f32) __asm__("func_0019AFF0");
extern "C" void func_001E8B60__0019DE40(void *, f32) __asm__("func_001E8B60");
extern "C" s32 func_0040FD8C__0019DE40(void *) __asm__("func_0040FD8C");

extern "C" void func_0019DE40(s32 param_1,float param_2) {
  u32 *puVar1;
  s32 lVar2;
  void *pvVar3;
  u32 uVar4;
  
  pvVar3 = (void *)param_1;
  func_001E8B60__0019DE40(pvVar3,param_2);
  func_0019AFF0__0019DE40(param_1,param_2);
  if (*(int *)((int)pvVar3 + 0x110) - 0xbU < 3) {
    puVar1 = &D_0062BFBC__0019DE40;
  }
  else if (*(char *)((int)pvVar3 + 0x1e8) == '\0') {
    lVar2 = func_0040FD8C__0019DE40((void *)(*(int *)((int)pvVar3 + 0x100) + 0x5c));
    uVar4 = 0;
    if (lVar2 == 0) goto LAB_0019deb8;
    puVar1 = &D_0062BFC0__0019DE40;
  }
  else {
    puVar1 = &D_0062BFBC__0019DE40;
  }
  uVar4 = *puVar1;
LAB_0019deb8:
  *(u32 *)((int)pvVar3 + 0x4c) = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DE40);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DED0);

/* m2c --context */
extern "C" void func_001A08B0(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(arg0, f32 *, 0x184) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
    if ((u32) (temp_3 - 1) >= 2U) {
        if (temp_3 == 3) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
        }
        M2C_FIELD(arg0, s32 *, 0x110) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__001A0910(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__001A0910(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001A0910(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A0910(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001A0910() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_0062C0D0__001A0910 __asm__("D_0062C0D0");

extern "C" void func_001A0910(void *arg0, s32 arg1, f32 fparg0) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    void *temp_16;
    void *temp_3;

    if (M2C_FIELD(arg0, f32 *, 0x18C) <= 0.0f) {
        func_00457AB0__001A0910((s32) sp10, (s32) &D_0062C0D0__001A0910, -1);
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        func_003B2608__001A0910(sp20, sp10[0], 1);
        func_00106CC4__001A0910(temp_16, (s32) sp20, 0xE, 0x809, 0, 0, 0, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) ((((f32) func_0058E6C8__001A0910() * 9.313226e-10f) - 1.0f) + 3.0f);
        func_00457DD0__001A0910((s32) sp10, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0910);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 585/585 seeds, cover 0.98; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 D_0062C0F0__001A0A18[] __asm__("D_0062C0F0");
extern "C" u8 D_0062C0FC__001A0A18[] __asm__("D_0062C0FC");
extern "C" u8 D_0062C100__001A0A18[] __asm__("D_0062C100");
extern "C" u8 D_006817A8__001A0A18[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__001A0A18[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__001A0A18[] __asm__("D_006817C8");

extern "C" void func_00104D80__001A0A18(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001A0A18(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00130390__001A0A18(void *, f32, f32) __asm__("func_00130390");
extern "C" void func_0013040C__001A0A18(void *, void *, void *, s32, s32, f32) __asm__("func_0013040C");
extern "C" void func_0030AD58__001A0A18(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__001A0A18(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003B2608__001A0A18(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001A0A18(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001A0A18(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__001A0A18(void *) __asm__("func_003FCC74");
extern "C" void *func_0040FD8C__001A0A18(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457AB0__001A0A18(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A0A18(void *, s32) __asm__("func_00457DD0");

extern "C" void func_001A0A18(void *arg)
{
    u8 frame[0xD0];
    u8 *self = (u8 *)arg;
    u8 *vt;
    u8 *obj;
    u8 *mat;
    u8 *controller;
    void *handle;
    f32 x, y, z;
    f32 a, b, c;
    f32 distance;
    f32 height;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    func_00104D80__001A0A18(obj, 0);

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1C))(
        self + *(s16 *)(vt + 0x18));

    obj = *(u8 **)(self + 0x100);
    *(s32 *)(obj + 0x50) |= 4;

    z = *(f32 *)(D_006817C8__001A0A18 + 0x08);
    x = *(f32 *)(D_006817C8__001A0A18 + 0x00);
    *(f32 *)(frame + 0x10) = x;
    y = *(f32 *)(D_006817C8__001A0A18 + 0x04);
    *(f32 *)(frame + 0x18) = z;
    *(f32 *)(frame + 0x14) = y;
    *(f32 *)(frame + 0x1C) = x;

    a = *(f32 *)(D_006817B8__001A0A18 + 0x00);
    c = *(f32 *)(D_006817B8__001A0A18 + 0x08);
    *(f32 *)(frame + 0x24) = z;
    *(f32 *)(frame + 0x20) = y;
    b = *(f32 *)(D_006817B8__001A0A18 + 0x04);

    *(s32 *)(frame + 0x5C) = 0;
    *(s8 *)(frame + 0x72) = 0;
    *(s8 *)(frame + 0x73) = 0;
    *(s8 *)(frame + 0x70) = 0;
    *(s8 *)(frame + 0x71) = 0;
    *(s32 *)(frame + 0x68) = 0;
    *(s32 *)(frame + 0x6C) = 0;
    *(s32 *)(frame + 0x5C) = 0;

    *(f32 *)(frame + 0x34) = a;
    *(f32 *)(frame + 0x3C) = c;
    *(f32 *)(frame + 0x38) = b;
    *(f32 *)(frame + 0x28) = x;
    *(f32 *)(frame + 0x2C) = y;
    *(f32 *)(frame + 0x30) = z;
    *(f32 *)(frame + 0x40) = x;
    *(f32 *)(frame + 0x48) = z;
    *(f32 *)(frame + 0x44) = y;
    *(f32 *)(frame + 0x4C) = a;
    *(f32 *)(frame + 0x50) = b;
    *(f32 *)(frame + 0x54) = c;
    *(s32 *)(frame + 0x58) = 0;
    *(s32 *)(frame + 0x60) = 0;

    if (*(s8 *)(frame + 0x72) != 0)
        func_003FCC74__001A0A18(frame + 0x10);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001A0A18(obj);

    mat = *(u8 **)(obj + 0x30);
    vt = *(u8 **)(self + 0x10);
    *(f32 *)(frame + 0x10) = *(f32 *)(mat + 0x30);
    *(f32 *)(frame + 0x14) = *(f32 *)(mat + 0x34);
    *(f32 *)(frame + 0x18) = *(f32 *)(mat + 0x38);

    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001A0A18(obj);

    mat = *(u8 **)(obj + 0x30);
    x = *(f32 *)(frame + 0x10);
    a = *(f32 *)(mat + 0x10);
    distance = *(volatile f32 *)(D_0062C0FC__001A0A18 + 0x00);
    c = *(f32 *)(mat + 0x18);
    b = *(f32 *)(mat + 0x14);

    a = a * distance;
    c = c * distance;
    b = b * distance;
    x = x + a;

    *(f32 *)(frame + 0x90) = a;
    *(f32 *)(frame + 0x98) = c;
    *(f32 *)(frame + 0x94) = b;

    y = *(f32 *)(frame + 0x14) + b;
    z = *(f32 *)(frame + 0x18) + c;

    *(f32 *)(frame + 0x1C) = x;
    *(f32 *)(frame + 0x80) = x;
    *(f32 *)(frame + 0x20) = y;
    *(f32 *)(frame + 0x24) = z;
    *(f32 *)(frame + 0x84) = y;
    *(f32 *)(frame + 0x88) = z;

    if (func_003FC2C8__001A0A18(frame + 0x10, 1, 0, 0) != 0) {
        vt = *(u8 **)(self + 0x10);
        height = *(volatile f32 *)(D_0062C100__001A0A18 + 0x00);

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(obj + 0x00);
        controller = ((u8 *(*)(void *))*(u32 *)(vt + 0x434))(
            obj + *(s16 *)(vt + 0x430));

        handle = func_0040FD8C__001A0A18(frame + 0x5C);
        func_0013040C__001A0A18(controller, handle, frame + 0x28, 0, 0, 0.0f);
        func_00130390__001A0A18(controller, height, 0.0f);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        x = *(f32 *)(frame + 0x28);
        a = *(f32 *)(D_006817A8__001A0A18 + 0x00);
        y = *(f32 *)(frame + 0x2C);
        a = a * height;
        c = *(f32 *)(D_006817A8__001A0A18 + 0x08);
        b = *(f32 *)(D_006817A8__001A0A18 + 0x04);
        c = c * height;
        b = b * height;
        z = *(f32 *)(frame + 0x30);

        x = x - a;
        z = z - c;
        y = y - b;

        *(f32 *)(frame + 0xA0) = a;
        *(f32 *)(frame + 0xA8) = c;
        *(f32 *)(frame + 0xA4) = b;
        *(f32 *)(frame + 0x80) = x;
        *(f32 *)(frame + 0x88) = z;
        *(f32 *)(frame + 0x84) = y;

        func_0030CCD8__001A0A18(obj, frame + 0x80);
        func_00457AB0__001A0A18(frame + 0x80, D_0062C0F0__001A0A18, -1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        func_003B2608__001A0A18(frame + 0xB0, *(s32 *)(frame + 0x80), 1);
        func_00106CC4__001A0A18(obj, frame + 0xB0, 0xB, 0x805, 0, 0, 0, 0, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4E4))(
            obj + *(s16 *)(vt + 0x4E0), 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4F4))(
            obj + *(s16 *)(vt + 0x4F0), 1);

        func_00457DD0__001A0A18(frame + 0x80, 2);
    }

    *(s32 *)(self + 0x110) = 0xE;
    func_003FC198__001A0A18(frame + 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0A18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.81 (structured inputs) */
extern "C" void func_0030AD58__001A0E30(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0040FD8C__001A0E30(void *) __asm__("func_0040FD8C");
extern "C" f32 func_00322188__001A0E30(void *, s32) __asm__("func_00322188");
extern "C" s32 func_00103540__001A0E30(void *, s32) __asm__("func_00103540");
extern "C" void func_00104D80__001A0E30(void *, s32) __asm__("func_00104D80");
extern "C" void func_00105170__001A0E30(void *, void *, f32) __asm__("func_00105170");
extern "C" void func_001037B4__001A0E30(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 func_00104244__001A0E30(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_001A2C20__001A0E30(void *) __asm__("func_001A2C20");
extern "C" f32 D_0062C12C__k __asm__("D_0062C12C");
extern "C" f32 D_0062C130__k __asm__("D_0062C130");
extern "C" f32 func_0032205C__001A0E30(void *, s32) __asm__("func_0032205C");
extern "C" u8 *func_004100D4__001A0E30(void *) __asm__("func_004100D4");
extern "C" f32 *func_00159BD0__001A0E30(void *) __asm__("func_00159BD0");
extern "C" f32 D_0062C104__001A0E30 __asm__("D_0062C104");
extern "C" f32 D_0062C108__001A0E30 __asm__("D_0062C108");
extern "C" f32 D_0062C10C__001A0E30 __asm__("D_0062C10C");
extern "C" f32 D_0062C110__001A0E30 __asm__("D_0062C110");
extern "C" f32 D_0062C114__001A0E30 __asm__("D_0062C114");
extern "C" f32 D_0062C118__001A0E30 __asm__("D_0062C118");
extern "C" f32 D_0062C11C__001A0E30 __asm__("D_0062C11C");
extern "C" f32 D_0062C120__001A0E30 __asm__("D_0062C120");
extern "C" f32 D_0062C124__001A0E30 __asm__("D_0062C124");
extern "C" f32 D_0062C128__001A0E30 __asm__("D_0062C128");
extern "C" f32 D_0062C134__001A0E30 __asm__("D_0062C134");

static inline u8 *body_001A0E30(u8 *self) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
}
static inline f32 *matrix_001A0E30(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001A0E30(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *foe_001A0E30(u8 *self) { return func_0040FD8C__001A0E30(*(u8 **)(self + 0x100) + 0x5C); }
static inline f32 away_001A0E30(u8 *self) { return func_00322188__001A0E30(*(u8 **)(self + 0x100) + 0x54, 0); }
static inline s32 order_001A0E30(u8 *self) {
    s32 id = *(s32 *)(self + 0xC8);
    return id != -1 ? id : *(s32 *)(self + 0xC0);
}
static inline f32 reach_001A0E30(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((f32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot), order_001A0E30(self));
}
static inline void chase_001A0E30(u8 *self, s32 run, f32 range) {
    u8 *body = body_001A0E30(self);
    func_001037B4__001A0E30(body, matrix_001A0E30(foe_001A0E30(self)) + 12, run, 1, 0, range);
}
static inline void face_001A0E30(u8 *self, f32 speed) {
    u8 *body = body_001A0E30(self);
    func_00105170__001A0E30(body, matrix_001A0E30(foe_001A0E30(self)) + 12, speed);
}
/* turns to the foe once standing still and more than 15 degrees off */
static inline void turn_001A0E30(u8 *self) {
    u8 *body;
    f32 off;
    if (func_00103540__001A0E30(body_001A0E30(self), 0) == 0) return;
    body = body_001A0E30(self);
    off = func_00104244__001A0E30(body, matrix_001A0E30(foe_001A0E30(self)) + 12, 0);
    if (off < 0.0f) off = -off;
    if (!(D_0062C12C__k < off)) return;
    if (func_001A2C20__001A0E30(self) != 0) return;
    if (*(s32 *)(self + 0xC) != 0) return;
    face_001A0E30(self, off * D_0062C130__k);
}
static inline void halt_001A0E30(u8 *self) {
    u8 *body = body_001A0E30(self);
    func_00104D80__001A0E30(body, *(s8 *)(self + 0x1E8) != 0);
}
extern "C" void func_001A0E30(u8 *self) {
    struct {
        f32 d[4];
        f32 to[4];
        f32 step[4];
    } f __attribute__((aligned(16)));
    u8 *foe, *body;
    f32 *m, *pos;
    f32 run, stop, n, k;
    s32 id, flat;

    if ((u32)(*(s32 *)(self + 0x110) - 11) < 2) {
        foe = func_004100D4__001A0E30(self + 0x16C);
        func_00104D80__001A0E30(body_001A0E30(self), 1);
        body = body_001A0E30(self);
        func_00105170__001A0E30(body, matrix_001A0E30(foe) + 12, D_0062C104__001A0E30);
        return;
    }
    if (*(s8 *)(self + 0x1E8) != 0 || foe_001A0E30(self) == 0) {
        halt_001A0E30(self);
        return;
    }
    if (*(s32 *)(self + 0xC) != 0) {
        if (func_00103540__001A0E30(body_001A0E30(self), 0) == 0) halt_001A0E30(self);
        if (func_00103540__001A0E30(body_001A0E30(self), 0) == 0) return;
        if (func_001A2C20__001A0E30(self) != 0) return;
        id = *(s32 *)(self + 0xC8);
        if (id == -1 || id == 3 || id == 4) face_001A0E30(self, D_0062C134__001A0E30);
        return;
    }
    if (*(s32 *)(self + 0xC8) != -1 || *(s32 *)(self + 0xC0) != -1) {
        run = reach_001A0E30(self, 0x220);
        stop = reach_001A0E30(self, 0x218);
        if (*(s32 *)(self + 0xC) != 0) return;
        if (!(run <= away_001A0E30(self))) return;
        if (!(stop * D_0062C108__001A0E30 <= func_0032205C__001A0E30(*(u8 **)(self + 0x100) + 0x54, 0))) return;
        chase_001A0E30(self, 1, run);
        return;
    }
    if (*(s32 *)(self + 0x110) != 0) {
        if (func_001A2C20__001A0E30(self) == 0) turn_001A0E30(self);
        return;
    }
    if (away_001A0E30(self) < D_0062C10C__001A0E30) {
        pos = func_00159BD0__001A0E30(self);
        m = matrix_001A0E30(foe_001A0E30(self)) + 12;
        f.d[2] = pos[2] - m[2];
        f.d[0] = pos[0] - m[0];
        f.d[1] = pos[1] - m[1];
        foe = foe_001A0E30(self);
        flat = 0;
        if (!(D_0062C110__001A0E30 < matrix_001A0E30(foe)[5])) flat = !(matrix_001A0E30(foe)[5] < D_0062C114__001A0E30);
        if (flat) {
            m = matrix_001A0E30(foe_001A0E30(self)) + 4;
            f.d[0] = m[0];
            f.d[1] = m[1];
            f.d[2] = m[2];
        }
        f.d[1] = 0.0f;
        n = f.d[0] * f.d[0] + f.d[2] * f.d[2];
        if (D_0062C118__001A0E30 < n) {
            k = EE_RSQRT(D_0062C104__001A0E30, n);
            f.d[2] = f.d[2] * k;
            f.d[0] = f.d[0] * k;
        }
        body = body_001A0E30(self);
        pos = func_00159BD0__001A0E30(self);
        f.step[0] = f.d[0] * D_0062C11C__001A0E30;
        f.step[1] = f.d[1] * D_0062C11C__001A0E30;
        f.step[2] = f.d[2] * D_0062C11C__001A0E30;
        f.to[2] = pos[2] + f.step[2];
        f.to[0] = pos[0] + f.step[0];
        f.to[1] = pos[1] + f.step[1];
        func_001037B4__001A0E30(body, f.to, 0, 1, 0, D_0062C104__001A0E30);
    } else if (D_0062C120__001A0E30 < away_001A0E30(self)) {
        chase_001A0E30(self, 1, D_0062C124__001A0E30);
    } else if (D_0062C128__001A0E30 < away_001A0E30(self)) {
        chase_001A0E30(self, 0, D_0062C124__001A0E30);
    } else {
        turn_001A0E30(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0E30);
#endif

extern "C" s32 func_001A2C20__001A1798(void *) __asm__("func_001A2C20");
extern "C" s32 func_001A1798(void *arg0) {
    bool r = false; if (func_001A2C20__001A1798(arg0) == 0) { bool any = ~*(s32 *)((u8 *)arg0 + 0xC8) != 0 || ~*(s32 *)((u8 *)arg0 + 0xC0) != 0; r = !any; } return r;
}

extern "C" s32 func_001A2C20();

extern "C" s32 func_001A17FC(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = func_001A2C20() == 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_003C7EA0__001A182C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001A182C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__001A182C(void) __asm__("func_0058E6C8");
extern "C" u8 *func_00211EE8__001A182C(void *, void *) __asm__("func_00211EE8");
extern "C" u8 *func_00203FB4__001A182C(void *, void *) __asm__("func_00203FB4");
extern "C" u8 *func_001C0B54__001A182C(void *, void *) __asm__("func_001C0B54");
extern "C" void func_0021206C__001A182C(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0021206C");
extern "C" s32 func_00254484__001A182C(void *, void *, s32, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00254484");
extern "C" void func_00204184__001A182C(void *, s32, s32, s32, s32, s32) __asm__("func_00204184");
extern "C" void func_00204278__001A182C(void *, void *) __asm__("func_00204278");
extern "C" void func_002042E0__001A182C(void *, void *) __asm__("func_002042E0");
extern "C" void func_001E5478__001A182C(void *) __asm__("func_001E5478");
extern "C" void func_002045D8__001A182C(void *, s32, s32, s32) __asm__("func_002045D8");
extern "C" s32 func_0012A874__001A182C(void *) __asm__("func_0012A874");
extern "C" void func_003B2608__001A182C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_0012AD2C__001A182C(void *, void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void func_00457AB0__001A182C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A182C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_001C12CC__001A182C(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" s32 func_001EAC0C__001A182C(void *, s32) __asm__("func_001EAC0C");
extern "C" s32 D_005DFB08__001A182C __asm__("D_005DFB08");
extern "C" u64 D_00681718__001A182C[] __asm__("D_00681718");
extern "C" u8 D_00628E68__001A182C[] __asm__("D_00628E68");
extern "C" u8 D_0062C138__001A182C[] __asm__("D_0062C138");
extern "C" u8 D_0062C140__001A182C[] __asm__("D_0062C140");
extern "C" u8 D_0062C158__001A182C[] __asm__("D_0062C158");
extern "C" f32 D_0062C16C__001A182C __asm__("D_0062C16C");
extern "C" f32 D_0062C170__001A182C __asm__("D_0062C170");
extern "C" f32 D_0062C174__001A182C __asm__("D_0062C174");
extern "C" f32 D_0062C178__001A182C __asm__("D_0062C178");

static inline u8 *get_001A182C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *part_001A182C(u8 *self, s32 slot) {
    return get_001A182C(self, *(u8 **)(self + 0x10), slot);
}
static inline void start_001A182C(u8 *e, u8 *self) {
    u8 *vt = *(u8 **)(e + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(e + *(s16 *)(vt + 0x90), self);
    get_001A182C(e, *(u8 **)(e + 0x10), 0xB0);
}
static inline s32 run_001A182C(u8 *self, u8 *e) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), e);
}
static inline u8 *foe_001A182C(u8 *self) {
    return func_0040FD8C__001A182C(*(u8 **)(self + 0x100) + 0x5C);
}
static inline s32 throw_001A182C(u8 *self, s32 how, s32 *after, s32 first) {
    u8 *o = part_001A182C(self, 0x60);
    u8 *who = get_001A182C(o, *(u8 **)o, 0x570);
    u8 *me = part_001A182C(self, 0x68);
    u8 *foe = foe_001A182C(self);
    return func_00254484__001A182C(who, me, how, 0, foe, 0, 0, 0, 0, *after != 0 ? *after : first);
}
static inline s32 end_001A182C(u8 *self, u8 *e) {
    s32 r;
    func_00204278__001A182C(e, *(u8 **)(self + 0x100) + 0x368);
    func_002042E0__001A182C(e, *(u8 **)(self + 0x100) + 0x37C);
    r = run_001A182C(self, e);
    func_001E5478__001A182C(*(void **)(self + 0x100));
    return r;
}
static inline u8 *made_001A182C(u8 *self) {
    u8 *e = func_00203FB4__001A182C(func_003C7EA0__001A182C(0x1E0), self);
    start_001A182C(e, self);
    return e;
}
static inline s32 anim_001A182C(u8 *self, s32 state, u8 *name, u8 *none, void *a, void *b, f32 *one) {
    u8 *e;
    u8 *o;
    s32 r;
    *(s32 *)(self + 0x110) = state;
    e = func_001C0B54__001A182C(func_003C7EA0__001A182C(0x74), self);
    start_001A182C(e, self);
    func_00457AB0__001A182C(a, name, -1);
    func_00457AB0__001A182C(b, none, -1);
    func_001C12CC__001A182C(e, a, 7, b, 0, 0, 0, *one, 1, 0);
    func_00457DD0__001A182C(b, 2);
    func_00457DD0__001A182C(a, 2);
    r = run_001A182C(self, e);
    o = part_001A182C(self, 0x68);
    *(s32 *)(o + 0x68) &= 0xFBFFFFFF;
    *(s8 *)(self + 0x1EA) = 0;
    *(s32 *)(self + 0x1A8) = 0;
    return r;
}
extern "C" s32 func_001A182C(u8 *self, u32 kind) {
    struct {
        s32 a[4];
        s32 b[4];
        s32 c[4];
    } f;
    u8 *e;
    u8 *o;
    s32 first, last, n;

    switch (kind) {
    case 0: {
        s32 foe;
        f32 spread;
        e = func_00211EE8__001A182C(func_003C7EA0__001A182C(0x58), self);
        start_001A182C(e, self);
        foe = *(s32 *)(foe_001A182C(self) + 0x38);
        spread = (f32)func_0058E6C8__001A182C() * D_0062C16C__001A182C - D_0062C170__001A182C;
        func_0021206C__001A182C(e, foe, 1, 0, 6, 0, *(f32 *)(self + 0x120) + *(f32 *)(self + 0x124) * spread, D_0062C170__001A182C,
                      *(f32 *)(self + 0x11C), D_0062C170__001A182C, D_0062C174__001A182C, 0.0f);
        return run_001A182C(self, e);
    }
    case 1:
        e = made_001A182C(self);
        last = 0;
        first = throw_001A182C(self, 4, &last, 0);
        func_00204184__001A182C(e, first, *(s32 *)(foe_001A182C(self) + 0x38), 0, 0, 0);
        return end_001A182C(self, e);
    case 2:
        o = part_001A182C(self, 0x68);
        o = get_001A182C(o, *(u8 **)o, 0x210);
        if (func_0012A874__001A182C(*(void **)(o + 0x38)) == 0) {
            if (D_005DFB08__001A182C == 0) {
                func_003B2608__001A182C(D_00681718__001A182C, D_0062C138__001A182C, 0x18);
                D_005DFB08__001A182C = 1;
            }
            o = part_001A182C(self, 0x68);
            o = get_001A182C(o, *(u8 **)o, 0x210);
            func_0012AD2C__001A182C(*(void **)(o + 0x38), D_00681718__001A182C, -1, 0, D_0062C170__001A182C, D_0062C178__001A182C, D_0062C178__001A182C, D_0062C178__001A182C,
                          D_0062C178__001A182C, D_0062C178__001A182C);
        }
        e = made_001A182C(self);
        last = 0;
        first = throw_001A182C(self, 0, &last, 0);
        func_00204184__001A182C(e, first, *(s32 *)(foe_001A182C(self) + 0x38), 0, 0, 0);
        n = (s32)((f32)*(s32 *)(self + 0x114) +
                  (f32)*(s32 *)(self + 0x118) * ((f32)func_0058E6C8__001A182C() * D_0062C16C__001A182C - D_0062C170__001A182C));
        if (n <= 0) n = 1;
        while (n > 0) {
            n--;
            last = throw_001A182C(self, 0, &last, first);
            func_002045D8__001A182C(e, last, *(s32 *)(foe_001A182C(self) + 0x38), 0);
        }
        last = throw_001A182C(self, 4, &last, 0);
        func_002045D8__001A182C(e, last, *(s32 *)(foe_001A182C(self) + 0x38), 0);
        return end_001A182C(self, e);
    case 3:
        return anim_001A182C(self, 4, D_0062C140__001A182C, D_00628E68__001A182C, f.a, f.b, &D_0062C170__001A182C);
    case 4:
        return anim_001A182C(self, 6, D_0062C158__001A182C, D_00628E68__001A182C, f.a, f.c, &D_0062C170__001A182C);
    }
    return func_001EAC0C__001A182C(self, kind);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A182C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_001A2010(s32 param_1,int param_2) {
  return *(int *)(param_2 + 0x74) < 4 && 0 < *(int *)(param_2 + 0x74);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A2010);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" f32 func_00104244__001A202C(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001A202C(void *, s32, f32) __asm__("func_00104808");
extern "C" void *func_00108C30__001A202C(void *, s32) __asm__("func_00108C30");
extern "C" f32 *func_00159BD0__001A202C(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159CD4__001A202C(void *) __asm__("func_00159CD4");
extern "C" void func_001A08B0__001A202C(void *, s32, f32) __asm__("func_001A08B0");
extern "C" u8 *func_00204678__001A202C(void *, s32) __asm__("func_00204678");
extern "C" void func_00204704__001A202C(void *, s32) __asm__("func_00204704");
extern "C" f32 func_00304470__001A202C(void *, void *) __asm__("func_00304470");
extern "C" void func_0030AD58__001A202C(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__001A202C(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_0037F440__001A202C(void *, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__001A202C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001A202C(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__001A202C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__001A202C(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E20C0__001A202C __asm__("D_005E20C0");
extern "C" u8 D_0062C198__001A202C[] __asm__("D_0062C198");
extern "C" f32 D_0062C1A4__001A202C __asm__("D_0062C1A4");
extern "C" f32 D_0062C1A8__001A202C __asm__("D_0062C1A8");
extern "C" f32 D_0062C1AC__001A202C __asm__("D_0062C1AC");
extern "C" f32 D_0062C1B0__001A202C __asm__("D_0062C1B0");
extern "C" f32 D_0062C1B4__001A202C __asm__("D_0062C1B4");
extern "C" f32 D_0062C1B8__001A202C __asm__("D_0062C1B8");
extern "C" f32 D_0062C1BC__001A202C __asm__("D_0062C1BC");

static inline u8 *call_001A202C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001A202C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001A202C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001A202C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001A202C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001A202C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001A202C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001A202C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001A202C(o);
    return *(f32 **)(o + 0x30);
}
typedef s32 (*Next_001A202C)(void *, void *, void *, void *, s32, void *, s32, s32, f32, s32, s32);
static inline f32 real_001A202C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x70);
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* -1 to 1 */
static inline f32 chance_001A202C(void) {
    f32 r = (f32)func_0058E6C8__001A202C() * D_0062C1A8__001A202C;
    return r - D_0062C1A4__001A202C;
}
struct Work_001A202C {
    s32 pad0[4];
    union {
        f32 d[4];
        s32 name[8];
    } a;
    f32 sum[4];
    s32 id;
};
#define STEP_001A202C (f.a.d + 4)
#define KIND_001A202C (*(s32 *)(e + 0x74))
/* what a spinning attack does when its animation says something: hits, or keeps its distance while turning */
extern "C" s32 func_001A202C(u8 *self, void *list, u8 *e, u8 *by, s32 id, u8 *how, s32 a6, s32 ends, f32 dt, s32 done, s32 a10) {
    Work_001A202C f __attribute__((aligned(16)));
    u8 *o, *me, *vt, *mind;
    void *sound;
    f32 *p, *q, power, len, k;
    s32 n, more;

    f.id = id;
    o = func_0040FD8C__001A202C(&f.id);
    n = KIND_001A202C;
    if (!(n < 4 && n > 0)) {
        vt = *(u8 **)(self + 0x10);
        return ((Next_001A202C)*(u32 *)(vt + 0x144))(self + *(s16 *)(vt + 0x140), list, e, by, f.id, how, a6, ends, dt, done, a10);
    }
    if (ends != 0) {
        if (n < 3 && by != 0 && *(s32 *)(by + 0x74) < 3) {
            power = func_00304470__001A202C(mine_001A202C(self, 0x68), e);
            o = func_0040FD8C__001A202C(&f.id);
            if (o != 0 && (*(s32 *)(o + 8) & 0x200) && how != 0) {
                sound = func_00108C30__001A202C(call_001A202C(o, 0x210), 0x39);
                len = real_001A202C(how, 0x30);
                len = len - real_001A202C(how, 0x10);
                me = mine_001A202C(self, 0x68);
                func_003B239C__001A202C(f.a.name);
                func_003B2608__001A202C(f.a.name, D_0062C198__001A202C, 0x2F);
                func_0037F440__001A202C(*(void **)(D_005E20C0__001A202C + 0x14), sound, me, 0, 0, -1, f.a.name, 0, power, len, D_0062C1A4__001A202C, 0, -1);
            }
            n = KIND_001A202C;
        }
        if (n != 3) return 0;
        mind = *(u8 **)(self + 0x100);
        if (mind[0x2B8] != 0) return 0;
        k = *(f32 *)(self + 0x12C) * chance_001A202C();
        k = *(f32 *)(self + 0x128) + k;
        len = (f32)*(s32 *)(self + 0x134) * chance_001A202C();
        len = (f32)*(s32 *)(self + 0x130) + len;
        func_001A08B0__001A202C(self, (s32)len, k);
        return 0;
    }
    if (done != 0 || o == 0) return 0;
    if (n != 3) {
        me = mine_001A202C(self, 0x60);
        vt = mine_001A202C(self, 0x60);
        func_00104808__001A202C(me, 0, func_00104244__001A202C(vt, place_001A202C(o) + 12, 0));
        n = KIND_001A202C;
    }
    if (n != 2) return 0;
    p = place_001A202C(o) + 12;
    q = func_00159BD0__001A202C(self);
    f.a.d[0] = p[0] - q[0];
    f.a.d[2] = p[2] - q[2];
    *(s32 *)&f.a.d[1] = 0;
    len = EE_SQRT(dot_001A202C(f.a.d, f.a.d));
    if (len < D_0062C1AC__001A202C) {
        put_001A202C(f.a.d, func_00159CD4__001A202C(self));
    } else {
        k = EE_DIV(D_0062C1A4__001A202C, len);
        times_001A202C(f.a.d, f.a.d, k);
    }
    *(s32 *)&STEP_001A202C[0] = 0;
    *(s32 *)&STEP_001A202C[1] = 0;
    *(s32 *)&STEP_001A202C[2] = 0;
    more = 1;
    if (D_0062C1B0__001A202C < len) k = D_0062C1B4__001A202C;                    /* too far */
    else if (len < D_0062C1B8__001A202C) k = D_0062C1BC__001A202C;               /* too near */
    else more = 0;
    if (more) {
        k = dt * k;
        times_001A202C(STEP_001A202C, f.a.d, k);
        put_001A202C(f.sum, STEP_001A202C);
    }
    if (D_0062C1AC__001A202C < dot_001A202C(STEP_001A202C, STEP_001A202C)) {
        me = mine_001A202C(self, 0x68);
        p = place_001A202C(mine_001A202C(self, 0x68)) + 12;
        add_001A202C(f.sum, p, STEP_001A202C);
        func_0030CCD8__001A202C(me, f.sum);
        me = mine_001A202C(self, 0x68);
        vt = *(u8 **)me;
        ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x51C))(me + *(s16 *)(vt + 0x518), STEP_001A202C, dt);
    }
    mind = *(u8 **)(self + 0x100);
    if (mind[0x2B8] != 0) {
        while ((e = func_00204678__001A202C(list, 0)) != 0 && KIND_001A202C == 2) func_00204704__001A202C(list, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A202C);
#endif
