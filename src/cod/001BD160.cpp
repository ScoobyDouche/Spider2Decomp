#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
struct code__001BD160 {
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
extern "C" u8 D_006307B8__001BD160[] __asm__("D_006307B8");
extern "C" u8 D_00682060__001BD160[] __asm__("D_00682060");
extern "C" int D_00681F60__001BD160 __asm__("D_00681F60");
extern "C" int D_00681F64__001BD160 __asm__("D_00681F64");
extern "C" int D_00681F68__001BD160 __asm__("D_00681F68");
extern "C" int D_00681F50__001BD160 __asm__("D_00681F50");
extern "C" int D_00681F54__001BD160 __asm__("D_00681F54");
extern "C" int D_00681F58__001BD160 __asm__("D_00681F58");
extern "C" int D_005E2710__001BD160 __asm__("D_005E2710");
extern "C" int D_00631468__001BD160 __asm__("D_00631468");
extern "C" int D_0063146C__001BD160 __asm__("D_0063146C");
extern "C" s32 * func_0030A308__001BD160() __asm__("func_0030A308");
extern "C" void func_003B239C__001BD160(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001BD160(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003FCC74__001BD160(s32) __asm__("func_003FCC74");
extern "C" s32 * func_0042FB9C__001BD160(s32, void *, s32, void *, s32, s32, void *) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__001BD160(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001BD160(s32, s32) __asm__("func_00457DD0");

extern "C" s32 func_001BD160(s32 param_1,int param_2,int param_3) {
  bool bVar1;
  bool bVar2;
  u8 *puVar3;
  s32 lVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  piVar7 = (int *)param_1;
  piVar7[3] = D_00681F60__001BD160;
  piVar7[4] = D_00681F64__001BD160;
  piVar7[5] = D_00681F68__001BD160;
  piVar7[6] = D_00681F60__001BD160;
  piVar7[7] = D_00681F64__001BD160;
  piVar7[8] = D_00681F68__001BD160;
  piVar7[0x16] = 0;
  *(u8 *)((int)piVar7 + 0x6e) = 0;
  *(u8 *)((int)piVar7 + 0x6f) = 0;
  *(u8 *)(piVar7 + 0x1b) = 0;
  *(u8 *)((int)piVar7 + 0x6d) = 0;
  piVar7[0x19] = 0;
  piVar7[0x1a] = 0;
  piVar7[0x16] = 0;
  piVar7[0xc] = D_00681F50__001BD160;
  piVar7[0xd] = D_00681F54__001BD160;
  piVar7[0xe] = D_00681F58__001BD160;
  piVar7[9] = D_00681F60__001BD160;
  piVar7[10] = D_00681F64__001BD160;
  piVar7[0xb] = D_00681F68__001BD160;
  piVar7[0xf] = D_00681F60__001BD160;
  piVar7[0x10] = D_00681F64__001BD160;
  piVar7[0x11] = D_00681F68__001BD160;
  piVar7[0x12] = D_00681F50__001BD160;
  piVar7[0x13] = D_00681F54__001BD160;
  piVar7[0x14] = D_00681F58__001BD160;
  piVar7[0x15] = 0;
  piVar7[0x17] = 0;
  if (*(char *)((int)piVar7 + 0x6e) != '\0') {
    func_003FCC74__001BD160(piVar7 + 3);
  }
  bVar2 = false;
  piVar7[0x1c] = 0;
  bVar1 = false;
  piVar7[0x1e] = 0;
  piVar7[0x1c] = 0;
  piVar7[0x1d] = 0;
  piVar7[0x1e] = 0;
  piVar7[1] = param_3;
  piVar7[0x1f] = 0;
  *piVar7 = param_2;
  piVar7[2] = 0;
  if (*(char *)(param_2 + 0x28) == '\0') {
    lVar4 = 0;
  }
  else {
    puVar3 = (u8 *)func_0030A308__001BD160();
    func_003B239C__001BD160(auStack_90);
    if (puVar3 != auStack_90) {
      func_003B23C4__001BD160(auStack_90,puVar3);
    }
    bVar2 = true;
    iVar6 = D_005E2710__001BD160 + 0xa8;
    bVar1 = true;
    func_00457AB0__001BD160(auStack_70,param_2 + 0x28,0xffffffffffffffff);
    func_00457AB0__001BD160(auStack_60,(int)D_006307B8__001BD160,0xffffffffffffffff);
    lVar4 = func_0042FB9C__001BD160(iVar6,auStack_70,auStack_90,(int)D_00682060__001BD160,auStack_60,1,0);
  }
  if (bVar1) {
    func_00457DD0__001BD160(auStack_60,2);
  }
  if (bVar2) {
    func_00457DD0__001BD160(auStack_70,2);
  }
  if (lVar4 == 0) {
    piVar7[0x1f] = 0;
  }
  else {
    piVar5 = (int *)lVar4;
    (**(code__001BD160 **)(*piVar5 + 0x7c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x78),0,0);
    piVar7[0x1f] = piVar5[0xe];
  }
  piVar7[0x21] = 0;
  piVar7[0x20] = 0;
  iVar6 = D_00631468__001BD160;
  piVar7[0x22] = 0;
  piVar7[0x1d] = iVar6;
  piVar7[0x1e] = D_0063146C__001BD160;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD160);
#endif

extern "C" void func_001BD464__001BD40C(void *) __asm__("func_001BD464");
extern "C" void func_003C7EF0__001BD40C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BD40C(void *) __asm__("func_003FC198");

extern "C" void func_001BD40C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_001BD464__001BD40C(arg0);
    }
    func_003FC198__001BD40C(arg0 + 0xC);
    if (arg1 & 1) {
        func_003C7EF0__001BD40C(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00232520__001BD464(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001BD464(s32, s32) __asm__("func_002380B4");
extern "C" void func_002390D0__001BD464(void *, s32, f32) __asm__("func_002390D0");
extern "C" void func_00239200__001BD464(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BD464(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" s32 func_0040FD8C__001BD464(void *) __asm__("func_0040FD8C");
extern "C" void func_001BD464(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    void *temp_2_3;

    func_002390D0__001BD464((void *) M2C_FIELD(arg0, s32 *, 4), func_002380B4__001BD464(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)), 0.5f);
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_5 != 0) {
        func_00232520__001BD464(M2C_FIELD(arg0, s32 *, 8), temp_5);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    temp_2 = func_002380B4__001BD464(temp_16, M2C_FIELD(arg0, s32 *, 8));
    func_00239200__001BD464(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BD464(temp_16, temp_2, 0.0f, 0.5f);
    temp_2_2 = func_0040FD8C__001BD464(arg0 + 0x7C);
    if (temp_2_2 != 0) {
        temp_2_3 = *(s32 *)temp_2_2;
        M2C_FIELD(temp_2_3, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0, 0, temp_2_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD464);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 531/531 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_002315E8__001BD54C(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_00231870__001BD54C(void *, void *) __asm__("func_00231870");
extern "C" s32 func_00232450__001BD54C(void *, void *) __asm__("func_00232450");
extern "C" void func_0023270C__001BD54C(void *, s32) __asm__("func_0023270C");
extern "C" void *func_00235CF4__001BD54C(void *, void *) __asm__("func_00235CF4");
extern "C" void func_00235D50__001BD54C(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_002380B4__001BD54C(void *, void *) __asm__("func_002380B4");
extern "C" void func_00238A78__001BD54C(void *, s32, void *, f32, f32, f32) __asm__("func_00238A78");
extern "C" void func_00239200__001BD54C(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BD54C(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_0030B168__001BD54C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001BD54C(void *) __asm__("func_0030B1E4");
extern "C" void *func_003C7EA0__001BD54C(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC1B4__001BD54C(void *) __asm__("func_003FC1B4");
extern "C" void *func_0040FD8C__001BD54C(void *) __asm__("func_0040FD8C");
extern "C" void func_00448F88__001BD54C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__001BD54C(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_0058E6C8__001BD54C(void) __asm__("func_0058E6C8");
extern "C" u8 D_005E2710__001BD54C[] __asm__("D_005E2710");
extern "C" u8 D_005E54A4__001BD54C[] __asm__("D_005E54A4");
extern "C" u8 D_00681F30__001BD54C[] __asm__("D_00681F30");
extern "C" u8 D_00681F50__001BD54C[] __asm__("D_00681F50");

extern "C" void func_001BD54C__def(void *arg0) __asm__("func_001BD54C");
extern "C" void func_001BD54C__def(void *arg0)
{
    f32 frame[52];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *p;
    u8 *obj;
    u8 *vt;
    u8 *dst;
    void *owner;
    void *mem;
    void *item;
    s32 flags;
    s32 index;
    s32 result;
    s32 i;
    f32 r;
    f32 x;
    f32 y;
    f32 z;
    f32 lengthSquared;
    f32 scale;
    f32 dx;
    f32 dy;
    f32 dz;

    *(s32 *)(self + 0x84) = 1;
    p = *(u8 **)(self + 0x08);
    flags = *(s32 *)(p + 0xC0);
    if (flags & 1) {
        *(s32 *)(p + 0xC0) = flags & -2;
    }

    index = func_002380B4__001BD54C(*(void **)(self + 0x04),
                          *(void **)(self + 0x08));
    func_00238A78__001BD54C(*(void **)(self + 0x04), index, self + 0x0C,
                  0.1000000015f, -1.0f, 0.25f);
    func_0023270C__001BD54C(*(void **)(self + 0x08), 3);

    r = (f32)func_0058E6C8__001BD54C();
    r = r * 9.313225746e-10f - 1.0f;
    *(f32 *)(self + 0x70) = *(f32 *)(self + 0x74)
                          + *(f32 *)(self + 0x78) * r;

    x = (f32)func_0058E6C8__001BD54C() * 9.313225746e-10f - 1.0f;
    y = (f32)func_0058E6C8__001BD54C() * 9.313225746e-10f - 1.0f;
    z = (f32)func_0058E6C8__001BD54C() * 9.313225746e-10f - 1.0f;

    *(f32 *)(sp + 0x00) = x;
    *(f32 *)(sp + 0x04) = y;
    *(f32 *)(sp + 0x08) = z;

    lengthSquared = x * x + y * y + z * z;
    if (9.99999944e-11f < lengthSquared) {
        scale = EE_DIV(1.0f, EE_SQRT(lengthSquared));
        *(f32 *)(sp + 0x08) = z * scale;
        *(f32 *)(sp + 0x00) = x * scale;
        *(f32 *)(sp + 0x04) = y * scale;
    }

    scale = *(f32 *)D_005E54A4__001BD54C * 10.0f;
    *(f32 *)(sp + 0x00) *= scale;
    *(f32 *)(sp + 0x08) *= scale;
    *(f32 *)(sp + 0x04) *= scale;

    mem = func_003C7EA0__001BD54C(0x30);
    item = func_00235CF4__001BD54C(mem, *(void **)(self + 0x08));
    func_00235D50__001BD54C(item, sp + 0x00, 1, 0, 0.07500000298f, 0.0f);
    result = func_00232450__001BD54C(*(void **)(self + 0x08), item);

    owner = *(void **)(self + 0x04);
    p = *(u8 **)(self + 0x08);
    *(s32 *)(self + 0x80) = result;
    index = func_002380B4__001BD54C(owner, p);
    func_00239200__001BD54C(owner, index, 0.0f, 0.5f);
    func_00239298__001BD54C(owner, index, 0.0f, 0.5f);
    func_003FC1B4__001BD54C(self + 0x0C);

    dx = *(f32 *)(self + 0x30) * 0.1000000015f;
    dy = *(f32 *)(self + 0x34) * 0.1000000015f;
    dz = *(f32 *)(self + 0x38) * 0.1000000015f;

    p = *(u8 **)(self + 0x08);
    x = *(f32 *)(self + 0x24) + dx;
    *(f32 *)(sp + 0x20) = dx;
    *(f32 *)(sp + 0x24) = dy;
    *(f32 *)(sp + 0x28) = dz;
    z = *(f32 *)(self + 0x2C) + dz;
    y = *(f32 *)(self + 0x28) + dy;
    *(f32 *)(sp + 0x10) = x;
    *(f32 *)(sp + 0x18) = z;
    *(f32 *)(sp + 0x14) = y;
    func_002315E8__001BD54C(p, sp + 0x10);

    obj = (u8 *)func_0040FD8C__001BD54C(self + 0x7C);
    if (obj != 0) {
        dx = *(f32 *)(self + 0x30);
        x = *(f32 *)(D_00681F50__001BD54C + 0x00);
        y = *(f32 *)(D_00681F50__001BD54C + 0x04);
        z = *(f32 *)(D_00681F50__001BD54C + 0x08);

        *(f32 *)(sp + 0x30) = x;
        *(f32 *)(sp + 0x34) = y;
        *(f32 *)(sp + 0x38) = z;
        *(f32 *)(sp + 0x40) = dx;
        *(f32 *)(sp + 0x10) = x;
        *(f32 *)(sp + 0x14) = y;
        *(f32 *)(sp + 0x18) = z;
        *(f32 *)(sp + 0x44) = *(f32 *)(self + 0x34);
        *(f32 *)(sp + 0x48) = *(f32 *)(self + 0x38);

        if (func_0044A548__001BD54C(sp + 0x30, sp + 0x40, 0.009999999776f)) {
            x = *(f32 *)(D_00681F30__001BD54C + 0x00);
            z = *(f32 *)(D_00681F30__001BD54C + 0x08);
            y = *(f32 *)(D_00681F30__001BD54C + 0x04);
            *(f32 *)(sp + 0x10) = x;
            *(f32 *)(sp + 0x14) = y;
            *(f32 *)(sp + 0x18) = z;
        }

        func_00231870__001BD54C(sp + 0x30, *(void **)(self + 0x08));
        func_00448F88__001BD54C(sp + 0x50, sp + 0x10, self + 0x30, sp + 0x30);
        func_00448F88__001BD54C(sp + 0x90, sp + 0x60, sp + 0x50, sp + 0x80);

        dst = *(u8 **)(obj + 0x0C);
        for (i = 0; i < 0x40; i += 4) {
            *(f32 *)(dst + i) = *(f32 *)(sp + 0x90 + i);
        }

        func_0030B168__001BD54C(obj, 0);
        func_0030B1E4__001BD54C(obj);

        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(
            obj + *(s16 *)(vt + 0x58));

        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
            obj + *(s16 *)(vt + 0x78), 1, 0);

        vt = *(u8 **)obj;
        p = *(u8 **)D_005E2710__001BD54C;
        ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
            obj + *(s16 *)(vt + 0x2D0),
            *(s32 *)(p + 0x1C4), 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD54C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.67 */
extern "C" void *func_0013E0E4__001BDA0C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_001454C4__001BDA0C(f32 *, M2C_UNK, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, s32) __asm__("func_001454C4");
extern "C" M2C_UNK func_00231870__001BDA0C(f32 *, void *) __asm__("func_00231870");
extern "C" M2C_UNK func_0025ADC0__001BDA0C(s32, f32) __asm__("func_0025ADC0");
extern "C" s32 func_0025BEE8__001BDA0C(s32, s32, M2C_UNK) __asm__("func_0025BEE8");
extern "C" M2C_UNK func_002F6DF4__001BDA0C(s32, M2C_UNK *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" M2C_UNK func_0030AD58__001BDA0C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_003B2608__001BDA0C(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003FC2C8__001BDA0C(f32 *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_003FCC74__001BDA0C(f32 *, M2C_UNK *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" s32 func_0058E6C8__001BDA0C() __asm__("func_0058E6C8");
extern "C" s32 D_005DFC28__001BDA0C __asm__("D_005DFC28");
extern "C" M2C_UNK D_006314A0__001BDA0C __asm__("D_006314A0");
extern "C" M2C_UNK D_00681D68__001BDA0C __asm__("D_00681D68");
extern "C" M2C_UNK D_00681F40__001BDA0C __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F50__001BDA0C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BDA0C __asm__("D_00681F60");

extern "C" s32 func_001BDA0C(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 *temp_4;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    s32 temp_2_12;
    s32 temp_2_3;
    s32 temp_3_2;
    s32 var_16;
    s32 var_6;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_6;
    void *temp_10;
    void *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_21;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_6_2;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    var_16 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x9C) != 3) {
        var_6 = 1;
loop_2:
        if (var_6 < 4) {   /* entries 1..3 (the increment is the branch's delay slot) */
            if (M2C_FIELD((M2C_FIELD(arg0, void **, 0) + (var_6 * 4)), s32 *, 0x9C) == 3) {
                goto block_4;
            }
            var_6 += 1;
            goto loop_2;
        }
    } else {
block_4:
        var_16 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    temp_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0), void ***, 0x20);
    temp_5 = *temp_6;
    temp_2 = M2C_FIELD(temp_5, void **(**)(void *, void *, void **), 0x2D4)((void *)temp_6 + M2C_FIELD(temp_5, s16 *, 0x2D0), temp_5, temp_6);
    temp_3 = *temp_2;
    temp_5_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x21C);
    temp_2_2 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x218), temp_5_2);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    temp_4 = arg0 + 0xC;
    M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    temp_6_2 = arg0 + 0x30;
    M2C_FIELD(temp_4, s32 *, 0x58) = 0;
    temp_7 = arg0 + 0x24;
    M2C_FIELD(temp_4, s32 *, 0x5C) = 0;
    temp_8 = arg0 + 0x3C;
    temp_9 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 0);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BDA0C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BDA0C, f32 *, 8);
    M2C_FIELD(temp_4, s32 *, 0x48) = 0;
    M2C_FIELD(temp_4, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x6E) != 0) {
        func_003FCC74__001BDA0C(temp_4, &D_00681F50__001BDA0C, temp_6_2, temp_7, temp_8, temp_9);
    }
    if (var_16 == 0) {
        func_00231870__001BDA0C(&spv10.x, arg1);
        M2C_FIELD(arg0, f32 *, 0xC) = spv10.x;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&spv10.x, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&spv10.x, f32 *, 8);
        if (temp_2_2 != NULL) {
            temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 8);
            if (temp_3_2 & 0x200) {
                if (temp_3_2 & 0x10000000) {
                    func_0030AD58__001BDA0C(temp_2_2);
                }
                temp_18 = M2C_FIELD(temp_2_2, void **, 0x30);
                temp_21 = temp_18 + 0x30;
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001BDA0C(temp_2_2);
                }
                temp_16 = M2C_FIELD(temp_2_2, void **, 0x30);
                temp_f0 = (((f32) func_0058E6C8__001BDA0C() * 9.313226e-10f) - 1.0f) * 4.0f;
                temp_f5 = temp_f0 * M2C_FIELD(temp_16, f32 *, 8);
                temp_f4 = temp_f0 * M2C_FIELD(temp_16, f32 *, 0);
                spv30.z = temp_f5;
                temp_f0_2 = temp_f0 * M2C_FIELD(temp_16, f32 *, 4);
                spv30.x = temp_f4;
                spv30.y = temp_f0_2;
                spv20.x = M2C_FIELD(temp_18, f32 *, 0x30) + temp_f4;
                spv20.y = M2C_FIELD(temp_21, f32 *, 4) + temp_f0_2;
                spv20.z = M2C_FIELD(temp_21, f32 *, 8) + temp_f5;
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001BDA0C(temp_2_2);
                }
                temp_16_2 = M2C_FIELD(temp_2_2, void **, 0x30);
                temp_18_2 = arg0 + 0x18;
                temp_3_3 = temp_16_2 + 0x20;
                temp_f0_3 = (((f32) func_0058E6C8__001BDA0C() * 9.313226e-10f) - 1.0f) * 4.0f;
                temp_f2 = temp_f0_3 * M2C_FIELD(temp_3_3, f32 *, 4);
                temp_f1 = temp_f0_3 * M2C_FIELD(temp_3_3, f32 *, 8);
                temp_f0_4 = temp_f0_3 * M2C_FIELD(temp_16_2, f32 *, 0x20);
                spv40.y = temp_f2;
                spv40.z = temp_f1;
                temp_f4_2 = spv20.x + temp_f0_4;
                spv40.x = temp_f0_4;
                spv10.y = spv20.y + temp_f2;
                spv10.z = spv20.z + temp_f1;
                M2C_FIELD(arg0, f32 *, 0x18) = temp_f4_2;
                temp_f5_2 = M2C_FIELD(&spv10.x, f32 *, 4);
                spv10.x = temp_f4_2;
                M2C_FIELD(temp_18_2, f32 *, 4) = temp_f5_2;
                temp_f4_3 = M2C_FIELD(&spv10.x, f32 *, 8);
                M2C_FIELD(temp_18_2, f32 *, 8) = temp_f4_3;
                temp_f5_3 = temp_f5_2 - M2C_FIELD(temp_4, f32 *, 4);
                temp_f3 = M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(arg0, f32 *, 0xC);
                temp_f1_2 = temp_f4_3 - M2C_FIELD(temp_4, f32 *, 8);
                spv30.y = temp_f5_3;
                temp_f0_5 = (temp_f3 * temp_f3) + (temp_f5_3 * temp_f5_3) + (temp_f1_2 * temp_f1_2);
                spv30.x = temp_f3;
                spv30.z = temp_f1_2;
                if (temp_f0_5 > 9.9999994e-11f) {
                    temp_f0_6 = 1.0f / sqrtf(temp_f0_5);
                    spv30.x = temp_f3 * temp_f0_6;
                    spv30.y = temp_f5_3 * temp_f0_6;
                    spv30.z = temp_f1_2 * temp_f0_6;
                }
                temp_f3_2 = spv30.x * 5.0f;
                temp_f4_4 = M2C_FIELD(&spv30.x, f32 *, 4) * 5.0f;
                temp_f1_3 = M2C_FIELD(&spv30.x, f32 *, 8) * 5.0f;
                spv20.x = temp_f3_2;
                spv20.y = temp_f4_4;
                spv20.z = temp_f1_3;
                M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) + temp_f3_2);
                M2C_FIELD(temp_18_2, f32 *, 4) = (f32) (M2C_FIELD(temp_18_2, f32 *, 4) + temp_f4_4);
                M2C_FIELD(temp_18_2, f32 *, 8) = (f32) (M2C_FIELD(temp_18_2, f32 *, 8) + temp_f1_3);
                temp_2_3 = func_003FC2C8__001BDA0C(temp_4, 0x4003, 0, 0);
                M2C_FIELD(arg0, s32 *, 0x88) = temp_2_3;
                if (temp_2_3 == 0) {
                    if (func_001454C4__001BDA0C(&spv10.x, 0, 0x4003, &spv20.x, &spv30.x, 0, 0, 0, 4.0f, -1.0f, 1) != 0) {
                        temp_f3_3 = spv20.x - spv30.x;
                        temp_f2_2 = spv20.y - spv30.y;
                        temp_f0_7 = spv20.z - spv30.z;
                        M2C_FIELD(arg0, f32 *, 0x18) = temp_f3_3;
                        spv50.x = temp_f3_3;
                        spv50.y = temp_f2_2;
                        spv50.z = temp_f0_7;
                        M2C_FIELD(temp_18_2, f32 *, 4) = temp_f2_2;
                        M2C_FIELD(temp_18_2, f32 *, 8) = temp_f0_7;
                        M2C_FIELD(arg0, s32 *, 0x88) = func_003FC2C8__001BDA0C(temp_4, 0x4003, 0, 0);
                    }
                    goto block_21;
                }
                goto block_33;
            }
        }
block_21:
        if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
            if (func_001454C4__001BDA0C(temp_4, 0, 0x4003, &spv10.x, &spv20.x, 0, 0, 0, 4.0f, -1.0f, 1) != 0) {
                temp_2_4 = arg0 + 0x18;
                temp_f2_3 = spv10.x - spv20.x;
                temp_f1_4 = M2C_FIELD(&spv10.x, f32 *, 4) - spv20.y;
                temp_f0_8 = M2C_FIELD(&spv10.x, f32 *, 8) - spv20.z;
                M2C_FIELD(arg0, f32 *, 0x18) = temp_f2_3;
                spv30.x = temp_f2_3;
                spv30.y = temp_f1_4;
                spv30.z = temp_f0_8;
                M2C_FIELD(temp_2_4, f32 *, 4) = temp_f1_4;
                M2C_FIELD(temp_2_4, f32 *, 8) = temp_f0_8;
                M2C_FIELD(arg0, s32 *, 0x88) = func_003FC2C8__001BDA0C(temp_4, 0x4003, 0, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
                temp_2_5 = func_0013E0E4__001BDA0C(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0));
                if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001BDA0C(temp_2_5);
                }
                temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
                M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_6, f32 *, 0x30);
                temp_2_7 = temp_2_6 + 0x30;
                M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
                M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
                if (func_001454C4__001BDA0C(temp_4, 0, 0x4003, &spv10.x, &spv20.x, 0, 0, 0, 10.0f, -1.0f, 1) != 0) {
                    temp_2_8 = arg0 + 0x18;
                    temp_f0_9 = spv10.x - spv20.x;
                    temp_f1_5 = M2C_FIELD(&spv10.x, f32 *, 4) - spv20.y;
                    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_9;
                    spv30.x = temp_f0_9;
                    spv30.y = temp_f1_5;
                    spv30.z = M2C_FIELD(&spv10.x, f32 *, 8) - spv20.z;
                    M2C_FIELD(temp_2_8, f32 *, 4) = temp_f1_5;
                    M2C_FIELD(temp_2_8, f32 *, 8) = spv30.z;
                    M2C_FIELD(arg0, s32 *, 0x88) = func_003FC2C8__001BDA0C(temp_4, 0x4003, 0, 0);
                }
                goto block_29;
            }
            goto block_33;
        }
        goto block_33;
    }
block_29:
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        temp_2_9 = func_0013E0E4__001BDA0C(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0));
        if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
            func_0030AD58__001BDA0C(temp_2_9);
        }
        temp_2_10 = M2C_FIELD(temp_2_9, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_10, f32 *, 0x30);
        temp_2_11 = temp_2_10 + 0x30;
        temp_10 = arg0 + 0x18;
        temp_f5_4 = M2C_FIELD(temp_2_11, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 4) = temp_f5_4;
        temp_f4_5 = M2C_FIELD(temp_2_11, f32 *, 8);
        M2C_FIELD(temp_4, f32 *, 8) = temp_f4_5;
        temp_f1_6 = M2C_FIELD(&D_00681F40__001BDA0C, f32 *, 8) * 15.0f;
        temp_f0_10 = M2C_FIELD(&D_00681F40__001BDA0C, f32 *, 0) * 15.0f;
        temp_f2_4 = M2C_FIELD(&D_00681F40__001BDA0C, f32 *, 4) * 15.0f;
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0xC) - temp_f0_10;
        spv20.x = temp_f0_10;
        spv20.y = temp_f2_4;
        spv20.z = temp_f1_6;
        spv10.x = temp_f3_4;
        spv10.y = temp_f5_4 - temp_f2_4;
        spv10.z = temp_f4_5 - temp_f1_6;
        M2C_FIELD(arg0, f32 *, 0x18) = temp_f3_4;
        M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&spv10.x, f32 *, 4);
        M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&spv10.x, f32 *, 8);
        temp_2_12 = func_003FC2C8__001BDA0C(temp_4, 0x4003, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x88) = temp_2_12;
        if (temp_2_12 != 0) {
            goto block_33;
        }
    } else {
block_33:
        if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 8) & 0x200)) {
            temp_3_4 = M2C_FIELD(temp_2_2, void **, 0);
            if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x1C)((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x18)) != 0) {
                if (D_005DFC28__001BDA0C == 0) {
                    func_003B2608__001BDA0C(&D_00681D68__001BDA0C, &D_006314A0__001BDA0C, 0x18);
                    D_005DFC28__001BDA0C = 1;
                }
                temp_3_5 = M2C_FIELD(temp_2_2, void **, 0);
                func_002F6DF4__001BDA0C(M2C_FIELD(temp_3_5, s32 (**)(void *), 0x24)((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x20)), &D_00681D68__001BDA0C, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, (f32)0, (f32)0, (f32)0);
            }
            temp_3_6 = M2C_FIELD(temp_2_2, void **, 0);
            func_0025ADC0__001BDA0C(func_0025BEE8__001BDA0C(M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x214)((void *)temp_2_2 + M2C_FIELD(temp_3_6, s16 *, 0x210)), s32 *, 0x44), M2C_FIELD(arg1, s32 *, 0x6C), 1), 0.5f);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x88);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BDA0C);
#endif

extern "C" M2C_UNK func_001BD54C();

extern "C" void func_001BE230(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        func_001BD54C();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 438/438 seeds, cover 0.98; arm 24/24 states, cover 0.23 */
extern "C" void func_001BD464__001BE25C(void *) __asm__("func_001BD464");
extern "C" void func_002315E8__001BE25C(s32, void *) __asm__("func_002315E8");
extern "C" void func_00231870__001BE25C(void *, s32) __asm__("func_00231870");
extern "C" void *func_002324D0__001BE25C(s32, s32) __asm__("func_002324D0");
extern "C" void func_00235B50__001BE25C(void *, void *) __asm__("func_00235B50");
extern "C" void func_0030B168__001BE25C(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001BE25C(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__001BE25C(void *) __asm__("func_0030B3C0");
extern "C" void func_003FC1B4__001BE25C(void *) __asm__("func_003FC1B4");
extern "C" void *func_0040FD8C__001BE25C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__001BE25C() __asm__("func_0058E6C8");
extern "C" void *D_005E2710__001BE25C __asm__("D_005E2710");
extern "C" f32 D_005E54A4__001BE25C __asm__("D_005E54A4");

extern "C" void func_001BE25C(void *arg0, f32 fparg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_8;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x70) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x70) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
block_2:
    temp_2 = func_002324D0__001BE25C(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x80));
    if (temp_2 == NULL) {
        goto block_12;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x18);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x14)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x10)) != 6) {
        goto block_12;
    }
    func_003FC1B4__001BE25C(arg0 + 0xC);
    temp_3_2 = arg0 + 0x24;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30) * 0.1f;
    temp_2_2 = arg0 + 0x30;
    temp_f4 = M2C_FIELD(temp_2_2, f32 *, 8) * 0.1f;
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 4) * 0.1f;
    sp10 = temp_f1;
    sp18 = temp_f4;
    sp14 = temp_f3;
    sp0 = M2C_FIELD(arg0, f32 *, 0x24) + temp_f1;
    sp8 = M2C_FIELD(temp_3_2, f32 *, 8) + temp_f4;
    sp4 = M2C_FIELD(temp_3_2, f32 *, 4) + temp_f3;
    func_002315E8__001BE25C(M2C_FIELD(arg0, s32 *, 8), sp);
    temp_2_3 = func_0040FD8C__001BE25C(arg0 + 0x7C);
    if (temp_2_3 == NULL) {
        goto block_8;
    }
    func_00231870__001BE25C(sp, M2C_FIELD(arg0, s32 *, 8));
    if (!(M2C_FIELD(temp_2_3, u8 *, 0x5A) & 1)) {
        goto block_7;
    }
    func_0030B3C0__001BE25C(temp_2_3);
block_7:
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2_4, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2_4, f32 *, 0x38) = sp8;
    func_0030B168__001BE25C(temp_2_3, 0);
    func_0030B1E4__001BE25C(temp_2_3);
    temp_3_3 = M2C_FIELD(temp_2_3, void **, 0);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x58));
    temp_8 = M2C_FIELD(temp_2_3, void **, 0);
    M2C_FIELD(temp_8, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)((void *)temp_2_3 + M2C_FIELD(temp_8, s16 *, 0x2D0), M2C_FIELD(D_005E2710__001BE25C, s32 *, 0x1C4), 0, 0, temp_8);
block_8:
    if (!(M2C_FIELD(arg0, f32 *, 0x70) <= 0.0f)) {
        goto block_13;
    }
    temp_f21 = ((f32) func_0058E6C8__001BE25C() * 9.313226e-10f) - 1.0f;
    temp_f20 = ((f32) func_0058E6C8__001BE25C() * 9.313226e-10f) - 1.0f;
    temp_f0_2 = (f32) func_0058E6C8__001BE25C();
    sp0 = temp_f21;
    sp4 = temp_f20;
    temp_f2 = (temp_f0_2 * 9.313226e-10f) - 1.0f;
    temp_f0_3 = (temp_f21 * temp_f21) + (temp_f20 * temp_f20) + (temp_f2 * temp_f2);
    sp8 = temp_f2;
    if (!(temp_f0_3 > 9.9999994e-11f)) {
        goto block_11;
    }
    temp_f0_4 = 1.0f / sqrtf(temp_f0_3);
    sp8 = temp_f2 * temp_f0_4;
    sp0 = temp_f21 * temp_f0_4;
    sp4 = temp_f20 * temp_f0_4;
block_11:
    temp_f1_2 = D_005E54A4__001BE25C * 10.0f;
    sp4 *= temp_f1_2;
    sp8 *= temp_f1_2;
    sp0 *= temp_f1_2;
    func_00235B50__001BE25C(temp_2, sp);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + (M2C_FIELD((arg0 + 0x74), f32 *, 4) * (((f32) func_0058E6C8__001BE25C() * 9.313226e-10f) - 1.0f)));
    return;
block_12:
    func_001BD464__001BE25C(arg0);
block_13:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE25C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_00159608__001BE558(void *, M2C_UNK) __asm__("func_00159608");
extern "C" void func_003B239C__001BE558(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001BE558(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001BE558(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_003FCC74__001BE558(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062F6C8__001BE558 __asm__("D_0062F6C8");
extern "C" M2C_UNK D_00630D78__001BE558 __asm__("D_00630D78");
extern "C" M2C_UNK D_006311D8__001BE558 __asm__("D_006311D8");
extern "C" M2C_UNK D_006338D0__001BE558 __asm__("D_006338D0");
extern "C" M2C_UNK D_00681F50__001BE558 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BE558 __asm__("D_00681F60");

extern "C" void *func_001BE558(void *arg0, s32 arg1) {
    s64 sp[4];
    void *temp_10;
    void *temp_11;
    void *temp_18;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00159608__001BE558(arg0, 0);
    temp_18 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001BE558;
    func_003B239C__001BE558(temp_18);
    func_003B2608__001BE558(temp_18, &D_00630D78__001BE558, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006338D0__001BE558;
    temp_11 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    temp_6 = arg0 + 0x54;
    temp_7 = arg0 + 0x6C;
    temp_8 = arg0 + 0x60;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    temp_9 = arg0 + 0x78;
    temp_10 = arg0 + 0x84;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        func_003FCC74__001BE558(temp_11, &D_00681F50__001BE558, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    func_003B239C__001BE558(sp);
    func_003B2608__001BE558(sp, &D_006311D8__001BE558, 0x2F);
    if (sp != temp_18) {
        func_003B23C4__001BE558(temp_18, sp);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE558);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCC74__001BE70C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00681F50__001BE70C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BE70C __asm__("D_00681F60");

extern "C" void func_001BE70C(void *arg0, void *arg1, f32 fparg0) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_9 = arg0 + 0x48;
    temp_4 = arg0 + 0x6C;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    temp_6 = arg0 + 0x60;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    temp_7 = arg0 + 0x78;
    temp_8 = arg0 + 0x84;
    M2C_FIELD(temp_9, s32 *, 0x58) = 0;
    M2C_FIELD(temp_9, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x48) = 0;
    M2C_FIELD(temp_9, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        func_003FCC74__001BE70C(temp_9);
    }
    temp_2 = arg0 + 0x54;
    temp_3 = arg0 + 0xAC;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAC) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE70C);
#endif

extern "C" M2C_UNK func_001596C4();

extern "C" s32 func_001BE840(void *arg0) {
    func_001596C4();
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.78 */
extern "C" void *func_0014BB68__001BE86C(void *) __asm__("func_0014BB68");
extern "C" M2C_UNK func_00159E20__001BE86C(void *) __asm__("func_00159E20");
extern "C" s32 func_002380B4__001BE86C(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_0023828C__001BE86C(s32, f32, f32, f32, f32) __asm__("func_0023828C");
extern "C" void *func_0024D87C__001BE86C(s32, void *) __asm__("func_0024D87C");
extern "C" M2C_UNK func_0024DB60__001BE86C(void *, s32, s32, void *, void *, M2C_UNK) __asm__("func_0024DB60");
extern "C" s32 func_003C7EA0__001BE86C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_003FC2C8__001BE86C(void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_003FCD40__001BE86C(void *, void *, f32 *) __asm__("func_003FCD40");
extern "C" M2C_UNK D_00681F40__001BE86C __asm__("D_00681F40");

extern "C" void func_001BE86C(void *arg0) {
    u8 frame_[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(frame_ + 0x0);
    s32 *sp = (s32 *)(frame_ + 0x0);
    f32 &sp4 = *(f32 *)(frame_ + 0x4);
    f32 &sp8 = *(f32 *)(frame_ + 0x8);
    f32 &sp10 = *(f32 *)(frame_ + 0x10);
    f32 &sp14 = *(f32 *)(frame_ + 0x14);
    f32 &sp18 = *(f32 *)(frame_ + 0x18);
    f32 &sp20 = *(f32 *)(frame_ + 0x20);
    f32 &sp24 = *(f32 *)(frame_ + 0x24);
    f32 &sp28 = *(f32 *)(frame_ + 0x28);
    f32 &sp30 = *(f32 *)(frame_ + 0x30);
    f32 &sp34 = *(f32 *)(frame_ + 0x34);
    f32 &sp38 = *(f32 *)(frame_ + 0x38);
    f32 &sp40 = *(f32 *)(frame_ + 0x40);
    f32 &sp44 = *(f32 *)(frame_ + 0x44);
    f32 &sp48 = *(f32 *)(frame_ + 0x48);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_20;
    s32 temp_6_2;
    void **temp_2;
    void *temp_16;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;

    func_00159E20__001BE86C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_20 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 2);
    if (M2C_FIELD(arg0, s8 *, 0xA8) == 0) {
        temp_18 = arg0 + 0x54;
        sp0 = M2C_FIELD(arg0, f32 *, 0x54);
        sp4 = M2C_FIELD(temp_18, f32 *, 4);
        sp8 = M2C_FIELD(temp_18, f32 *, 8);
        temp_2_2 = func_0014BB68__001BE86C(arg0);
        temp_f3 = sp4 - M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f1 = sp8 - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f4 = sp0 - M2C_FIELD(temp_2_2, f32 *, 0);
        sp24 = temp_f3;
        sp28 = temp_f1;
        temp_f2 = (temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        sp20 = temp_f4;
        if (temp_f2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2);
            sp28 = temp_f1 * temp_f0;
            sp20 = temp_f4 * temp_f0;
            sp24 = temp_f3 * temp_f0;
        }
        temp_16 = arg0 + 0x48;
        sp10 = sp20;
        M2C_FIELD(arg0, f32 *, 0x48) = sp0;
        sp14 = M2C_FIELD(&sp20, f32 *, 4);
        sp18 = M2C_FIELD(&sp20, f32 *, 8);
        M2C_FIELD(temp_16, f32 *, 4) = sp4;
        M2C_FIELD(temp_16, f32 *, 8) = sp8;
        temp_f1_2 = M2C_FIELD(&D_00681F40__001BE86C, f32 *, 0) * 4.0f;
        temp_f2_2 = M2C_FIELD(&D_00681F40__001BE86C, f32 *, 8) * 4.0f;
        temp_f3_2 = M2C_FIELD(&D_00681F40__001BE86C, f32 *, 4) * 4.0f;
        temp_f4_2 = sp0 - temp_f1_2;
        sp30 = temp_f1_2;
        sp38 = temp_f2_2;
        sp34 = temp_f3_2;
        temp_f0_2 = sp8 - temp_f2_2;
        temp_f5 = sp4 - temp_f3_2;
        M2C_FIELD(arg0, f32 *, 0x54) = temp_f4_2;
        sp28 = temp_f0_2;
        sp20 = temp_f4_2;
        sp24 = temp_f5;
        M2C_FIELD(temp_18, f32 *, 4) = temp_f5;
        M2C_FIELD(temp_18, f32 *, 8) = temp_f0_2;
        if (func_003FC2C8__001BE86C(temp_16, 0x4003, 0, 0) == 0) {
            temp_2_3 = func_0014BB68__001BE86C(arg0);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
            M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
            temp_f0_3 = sp10 * 5.0f;
            temp_f1_3 = sp14 * 5.0f;
            temp_f4_3 = sp18 * 5.0f;
            temp_f2_3 = sp0 + temp_f0_3;
            sp40 = temp_f0_3;
            sp44 = temp_f1_3;
            sp48 = temp_f4_3;
            temp_f5_2 = sp4 + temp_f1_3;
            M2C_FIELD(arg0, f32 *, 0x54) = temp_f2_3;
            sp20 = temp_f2_3;
            sp28 = sp8 + temp_f4_3;
            sp24 = temp_f5_2;
            M2C_FIELD(temp_18, f32 *, 4) = temp_f5_2;
            M2C_FIELD(temp_18, f32 *, 8) = sp28;
            if (func_003FC2C8__001BE86C(temp_16, 0x4003, 0, 0) == 0) {
                sp20 = -sp10;
                sp24 = -sp14;
                sp28 = -sp18;
                func_003FCD40__001BE86C(temp_16, sp, &sp20);
            }
        }
        temp_f0_4 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_2_4 = arg0 + 0x6C;
        temp_3_3 = arg0 + 0xAC;
        temp_f2_4 = temp_f0_4 * M2C_FIELD(temp_2_4, f32 *, 4);
        sp28 = temp_f0_4 * M2C_FIELD(temp_2_4, f32 *, 8);
        temp_f0_5 = temp_f0_4 * M2C_FIELD(arg0, f32 *, 0x6C);
        sp24 = temp_f2_4;
        M2C_FIELD(arg0, f32 *, 0xAC) = temp_f0_5;
        sp20 = temp_f0_5;
        M2C_FIELD(temp_3_3, f32 *, 4) = temp_f2_4;
        M2C_FIELD(temp_3_3, f32 *, 8) = sp28;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = func_0023828C__001BE86C(temp_20, 1.0f, 1.0f, 0.01f, 0.01f);
    temp_2_5 = func_0024D87C__001BE86C(func_003C7EA0__001BE86C(0x60), arg0);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), arg0);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0xB4)((void *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0xB0));
    temp_3_4 = arg0 + 0x60;
    temp_4 = arg0 + 0xAC;
    temp_6_2 = func_002380B4__001BE86C(temp_20, M2C_FIELD(arg0, s32 *, 0xB8));
    sp4 = M2C_FIELD(temp_3_4, f32 *, 4) + M2C_FIELD(temp_4, f32 *, 4);
    sp8 = M2C_FIELD(temp_3_4, f32 *, 8) + M2C_FIELD(temp_4, f32 *, 8);
    sp0 = M2C_FIELD(arg0, f32 *, 0x60) + M2C_FIELD(arg0, f32 *, 0xAC);
    func_0024DB60__001BE86C(temp_2_5, temp_20, temp_6_2, sp, temp_3_4, 0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_5, void (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x38), temp_2_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE86C);
#endif

extern "C" M2C_UNK func_00159E28();

extern "C" void func_001BEC54(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001BD160", D_006314F8);
