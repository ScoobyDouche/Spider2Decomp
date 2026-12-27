#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00308AFC);

extern "C" s32 func_0040FD8C(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;
extern "C" void func_003099E4(void *arg0)
{
  s32 temp_2;
  temp_2 = func_0040FD8C(arg0 + 0x198);
  if (temp_2 != 0)
  {
    func_00430ACC(D_005E2710 + 0xA8, temp_2);
  }
  *((s32 *) (((s8 *) arg0) + 0x198)) = 0;
}

extern "C" M2C_UNK func_00306C20();
extern "C" void func_003099E4(void *arg0);
extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_003390E4(s32);

extern "C" void func_00309A28(s32 arg0) {
    func_00306C20();
    func_003390E4(arg0 + 0x120);
    func_003099E4(arg0);
    func_003138CC(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648380);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648390);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B8);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E2710__00309A64 __asm__("D_005E2710");
extern "C" u8 D_00647668__00309A64[] __asm__("D_00647668");
extern "C" f32 D_006483BC__00309A64 __asm__("D_006483BC");
extern "C" f32 D_006483C0__00309A64 __asm__("D_006483C0");
extern "C" f32 D_006483C4__00309A64 __asm__("D_006483C4");
extern "C" u8 D_006852C8__00309A64[] __asm__("D_006852C8");
extern "C" u8 D_006853B0__00309A64[] __asm__("D_006853B0");

extern "C" void func_002FB0C8__00309A64(void *) __asm__("func_002FB0C8");
extern "C" void func_002FFD00__00309A64(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030201C__00309A64(void *, s32) __asm__("func_0030201C");
extern "C" s32 func_00302130__00309A64(void *) __asm__("func_00302130");
extern "C" void func_00303644__00309A64(void *, s32) __asm__("func_00303644");
extern "C" void func_00306BC0__00309A64(void *) __asm__("func_00306BC0");
extern "C" u8 *func_0030A308__00309A64(void) __asm__("func_0030A308");
extern "C" void func_0030AD58__00309A64(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00309A64(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00309A64(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__00309A64(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_00319248__00309A64(void *, s32, s32, void *) __asm__("func_00319248");
extern "C" void func_00339178__00309A64(void *, s32, void *, void *) __asm__("func_00339178");
extern "C" void func_003B239C__00309A64(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00309A64(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_0042FB9C__00309A64(void *, void *, void *, void *, void *, s32, void *) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__00309A64(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00309A64(void *, s32) __asm__("func_00457DD0");

struct Block32 {
    s32 w[8];
};

struct FrameData {
    Block32 a;
    Block32 b;
    s32 c[4];
    s32 d[4];
};

extern "C" void func_00309A64(u8 *self, s32 arg1, s32 arg2, u8 *stream)
{
    FrameData frame;
    u8 *src;
    u8 *obj;
    u8 *vt;
    u8 *p;
    u8 *manager;
    f32 scale;
    f32 factor;
    f32 value;
    s32 i;

    func_00319248__00309A64(self, arg1, arg2, stream);
    *(s32 *)(self + 0xD0) = 0;
    *(s32 *)(self + 0xD4) = 0;
    *(s32 *)(self + 0x188) = 0;
    func_00339178__00309A64(self + 0x120, arg1, self + 0x120, stream);
    *(s32 *)(self + 0x198) = 0;

    func_003B239C__00309A64(&frame.a);
    src = *(u8 **)(stream + 0x04);
    frame.a = *(Block32 *)src;
    *(u8 **)(stream + 0x04) = src + 0x20;

    if (*(s8 *)(&frame.a) != 0) {
        src = func_0030A308__00309A64();
        func_003B239C__00309A64(&frame.b);
        if (src != (u8 *)&frame.b) {
            func_003B23C4__00309A64(&frame.b, src);
        }

        manager = D_005E2710__00309A64 + 0xA8;
        func_00457AB0__00309A64(frame.c, &frame.a, -1);
        func_00457AB0__00309A64(frame.d, D_00647668__00309A64, -1);
        obj = func_0042FB9C__00309A64(manager, frame.c, &frame.b, D_006853B0__00309A64, frame.d, 1, 0);
        func_00457DD0__00309A64(frame.d, 2);
        func_00457DD0__00309A64(frame.c, 2);

        if (obj != 0) {
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
                obj + *(s16 *)(vt + 0x78),
                (*(s32 *)(self + 0x04) & 0x200) != 0, 0);

            func_0030C0D0__00309A64(obj, self);

            p = *(u8 **)(obj + 0x0C);
            for (i = 0; i < 16; i++) {
                ((f32 *)p)[i] = ((f32 *)D_006853B0__00309A64)[i];
            }

            func_0030B168__00309A64(obj, 0);
            func_0030B1E4__00309A64(obj);

            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *))*(u32 *)(vt + 0x5C))(
                obj + *(s16 *)(vt + 0x58));

            *(s32 *)(self + 0x198) = *(s32 *)(obj + 0x38);
        }
    }

    vt = *(u8 **)(self + 0x00);
    scale = D_006483BC__00309A64;
    factor = D_006483C0__00309A64;
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_002FFD00__00309A64(p, 1);

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(s32 *)(p + 0x0C) |= 0x10000000;

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(p + 0x10) = scale;

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(p + 0x14) = scale;

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(p + 0x84) = factor;

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(p + 0x80) = factor;

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    if (func_00302130__00309A64(p) != 0) {
        vt = *(u8 **)(self + 0x00);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        func_0030201C__00309A64(p, 0);
    }

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_002FB0C8__00309A64(p);

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(p + 0x2C) = *(f32 *)(D_006852C8__00309A64 + 0x00);
    *(f32 *)(p + 0x30) = *(f32 *)(D_006852C8__00309A64 + 0x04);
    *(f32 *)(p + 0x34) = *(f32 *)(D_006852C8__00309A64 + 0x08);

    vt = *(u8 **)(self + 0x00);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_00303644__00309A64(p, 0);

    vt = *(u8 **)(self + 0x00);
    *(s32 *)(self + 0x04) = (*(s32 *)(self + 0x04) & ~0x40) | 0x1000;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
        self + *(s16 *)(vt + 0x78), 1, 0);

    *(f32 *)(self + 0xE4) = *(f32 *)(D_006852C8__00309A64 + 0x00);
    *(f32 *)(self + 0xE8) = *(f32 *)(D_006852C8__00309A64 + 0x04);
    *(f32 *)(self + 0xEC) = *(f32 *)(D_006852C8__00309A64 + 0x08);
    *(s32 *)(self + 0x188) = 0;

    if ((*(s32 *)(self + 0x08) & 0x10000000) != 0) {
        func_0030AD58__00309A64(self);
    }

    src = *(u8 **)(self + 0x30);
    value = D_006483C4__00309A64;
    *(f32 *)(self + 0xD8) = *(f32 *)(src + 0x20);
    *(f32 *)(self + 0xDC) = *(f32 *)(src + 0x24);
    *(f32 *)(self + 0xE0) = *(f32 *)(src + 0x28);
    *(f32 *)(self + 0x118) = value;
    *(u8 *)(self + 0xF7) = 0;
    func_00306BC0__00309A64(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309A64);
#endif

/* ghidra */
typedef void code(...);
extern "C" int D_005E1988;

extern "C" void func_00309F14(int param_1)
{
  int iVar1;
  if (!((*((int *) (0xd4 + param_1))) == 0))
  {
    *((u32 *) ((*((int *) (0xd4 + param_1))) + 0xd0)) = *((u32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1988 != param_1)
    {
      iVar1 = *((int *) (param_1 + 0xd0));
      goto LAB_00309f44;
    }
    D_005E1988 = *((int *) (param_1 + 0xd0));
  }
  iVar1 = *((int *) (0xd0 + param_1));
  LAB_00309f44:
  if (!(!(!(!(!(!(!(!(!(!(iVar1 == 0)))))))))))
  {
    *((u32 *) (param_1 + 0xd4)) = 0;
  }
  else
  {
    *((u32 *) (0xd4 + iVar1)) = *((u32 *) (0xd4 + param_1));
    *((s32 *) (0xd4 + param_1)) = 0;
  }

  *((s32 *) (0xd0 + param_1)) = 0;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483C4);

/* m2c --context */
extern "C" s32 * func_00313808__00309F60(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_00328B3C__00309F60(s32) __asm__("func_00328B3C");
extern "C" void func_003B239C__00309F60(void *) __asm__("func_003B239C");
extern "C" s32 D_005E1CB8__00309F60 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B480__00309F60 __asm__("D_0064B480");

extern "C" s32 *func_00309F60(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__00309F60(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064B480__00309F60;
    func_003B239C__00309F60(arg0 + 0xD8);
    M2C_SFIELD(arg0, s32 *, 0xFC) = 0;
    if (D_005E1CB8__00309F60 == 0) {
        func_00328B3C__00309F60((s32) ((void *)"switch_obj::switch_obj(const entity_id &, unsigned int = 0)"));
    }
    return (s32 *) arg0;
}

extern "C" int func_00309FBC(void) {
    return 0;
}

extern "C" void func_00309FC4(void) {
}
