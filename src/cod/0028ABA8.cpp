#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 315/315 seeds, cover 0.96; arm 24/24 states, cover 0.26 (drafted by LLM) */
extern "C" s32 D_005E0B1C__0028ABA8 __asm__("D_005E0B1C");
extern "C" f32 *D_005E0B20__0028ABA8 __asm__("D_005E0B20");
extern "C" u8 D_00641948__0028ABA8[] __asm__("D_00641948");
extern "C" u8 D_00641958__0028ABA8[] __asm__("D_00641958");
extern "C" u8 D_00641968__0028ABA8[] __asm__("D_00641968");
extern "C" u8 D_00642198__0028ABA8[] __asm__("D_00642198");
extern "C" u8 D_006421A8__0028ABA8[] __asm__("D_006421A8");
extern "C" u8 D_006421C0__0028ABA8[] __asm__("D_006421C0");
extern "C" u8 D_006421D8__0028ABA8[] __asm__("D_006421D8");
extern "C" f32 D_0064220C__0028ABA8 __asm__("D_0064220C");
extern "C" f32 D_00642210__0028ABA8 __asm__("D_00642210");
extern "C" u8 D_00682F38__0028ABA8[] __asm__("D_00682F38");

extern "C" u8 *func_0013E0E4__0028ABA8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00260378__0028ABA8(void *, void *, s32, s32, s32, s32, s32, s32 *, s32) __asm__("func_00260378");
extern "C" s32 func_002F6DF4__0028ABA8(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_0030AD58__0028ABA8(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00324558__0028ABA8(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0028ABA8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0028ABA8(void *, void *, s32) __asm__("func_003B2608");
extern "C" f32 *func_00421BDC__0028ABA8(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0028ABA8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028ABA8(void *, s32) __asm__("func_00457DD0");

extern "C" void func_0028ABA8(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 frame[0x60] __attribute__((aligned(16)));
    u8 *obj;
    u8 *vt;
    u8 *node;
    u8 *pos;
    u8 *name;
    f32 value;
    f32 y1;
    f32 y2;
    s32 result;
    s32 flags;

    if (!D_005E0B1C__0028ABA8) {
        func_003B2608__0028ABA8(D_00682F38__0028ABA8, D_00642198__0028ABA8, 0x18);
        D_005E0B1C__0028ABA8 = 1;
    }

    obj = func_0013E0E4__0028ABA8(self);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18))) {
        obj = func_0013E0E4__0028ABA8(self);
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
        value = D_0064220C__0028ABA8;
        func_002F6DF4__0028ABA8(obj, D_00682F38__0028ABA8, value, value, value, value, value);
    }

    obj = *(u8 **)(self + 0x20);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280))) {
        *(u8 *)(self + 0x1F30) = 0;
        *(u8 *)(self + 0x1F2E) = 0;
        *(u8 *)(self + 0x1F2F) = 0;
        return;
    }

    obj = func_0013E0E4__0028ABA8(self);
    func_003B239C__0028ABA8(frame + 0x10);
    func_003B2608__0028ABA8(frame + 0x10, D_00641968__0028ABA8, 0x2C);
    node = func_00324558__0028ABA8(obj, frame + 0x10, 1);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__0028ABA8(node);
    pos = *(u8 **)(node + 0x30);
    *(f32 *)(frame + 0x00) = *(f32 *)(pos + 0x30);
    *(f32 *)(frame + 0x04) = *(f32 *)(pos + 0x34);
    *(f32 *)(frame + 0x08) = *(f32 *)(pos + 0x38);

    obj = func_0013E0E4__0028ABA8(self);
    func_003B239C__0028ABA8(frame + 0x30);
    func_003B2608__0028ABA8(frame + 0x30, D_00641948__0028ABA8, 0x2C);
    node = func_00324558__0028ABA8(obj, frame + 0x30, 1);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__0028ABA8(node);
    pos = *(u8 **)(node + 0x30);
    *(f32 *)(frame + 0x10) = *(f32 *)(pos + 0x30);
    *(f32 *)(frame + 0x14) = *(f32 *)(pos + 0x34);
    *(f32 *)(frame + 0x18) = *(f32 *)(pos + 0x38);

    obj = func_0013E0E4__0028ABA8(self);
    func_003B239C__0028ABA8(frame + 0x30);
    func_003B2608__0028ABA8(frame + 0x30, D_00641958__0028ABA8, 0x2C);
    node = func_00324558__0028ABA8(obj, frame + 0x30, 1);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__0028ABA8(node);
    pos = *(u8 **)(node + 0x30);
    y1 = *(f32 *)(frame + 0x14);
    *(f32 *)(frame + 0x20) = *(f32 *)(pos + 0x30);
    y2 = *(f32 *)(pos + 0x34);
    *(f32 *)(frame + 0x24) = y2;
    *(f32 *)(frame + 0x28) = *(f32 *)(pos + 0x38);

    if (*(f32 *)(frame + 0x04) < (y2 < y1 ? y2 : y1))
        name = D_006421A8__0028ABA8;
    else
        name = D_006421C0__0028ABA8;

    *(s32 *)(frame + 0x50) = 0;
    func_00457AB0__0028ABA8(frame + 0x30, name, -1);
    result = func_00260378__0028ABA8(self, frame + 0x30, 0xA, 0xA09, 0, 0, 0,
                           (s32 *)(frame + 0x50), 1);
    func_00457DD0__0028ABA8(frame + 0x30, 2);

    if (!result) {
        *(u8 *)(self + 0x1F30) = 0;
        *(u8 *)(self + 0x1F2E) = 0;
        *(u8 *)(self + 0x1F2F) = 0;
        return;
    }

    if (!D_005E0B20__0028ABA8) {
        func_00457AB0__0028ABA8(frame + 0x40, D_006421D8__0028ABA8, -1);
        D_005E0B20__0028ABA8 = func_00421BDC__0028ABA8(frame + 0x40, 0, 0);
        func_00457DD0__0028ABA8(frame + 0x40, 2);
    }

    if (D_005E0B20__0028ABA8)
        *D_005E0B20__0028ABA8 = *D_005E0B20__0028ABA8 + D_00642210__0028ABA8;

    obj = func_0013E0E4__0028ABA8(self);
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 3);

    obj = func_0013E0E4__0028ABA8(self);
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 2);

    flags = *(s32 *)(frame + 0x50);
    *(u8 *)(self + 0x1F2E) = 1;
    if (flags & 0x40000000) {
        *(u8 *)(self + 0x1F2F) = 1;
        *(u8 *)(self + 0x1F30) = 0;
    } else {
        *(u8 *)(self + 0x1F30) = (flags & 0x20000000) ? 1 : 0;
        *(u8 *)(self + 0x1F2F) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028ABA8);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0 on to func_0013E0E4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s64 D_00683448;
extern "C" s32 func_0013E0E4__0028AFAC(s32) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0028AFAC(void *) __asm__("func_00419D04");

extern "C" u32 func_0028AFAC(s32 arg0) {
  int *piVar1;
  u32 uVar2;
  s64 lVar3;
  s64 *plVar4;
  u32 uVar5;
  s64 *plVar6;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  piVar1 = (int *)func_0013E0E4__0028AFAC(arg0);
  auStack_20[0] = (**(code **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),2);
  lVar3 = func_00419D04__0028AFAC(auStack_20);
  uVar2 = 0;
  if (lVar3 != 0) {
    plVar4 = (s64 *)((int)lVar3 + 0x20);
    uVar5 = 0;
    plVar6 = &D_00683448;
    do {
      uVar2 = 0;
      if (*plVar4 != *plVar6) goto LAB_0028b024;
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar5 < 4);
    uVar2 = 1;
  }
LAB_0028b024:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028AFAC);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_002C5FC8__0028B034(s32) __asm__("func_002C5FC8");
extern "C" s32 func_0013E174__0028B034(s32) __asm__("func_0013E174");
extern "C" s32 func_003E635C__0028B034(s32, s32) __asm__("func_003E635C");
extern "C" s32 func_0013E0E4__0028B034(s32) __asm__("func_0013E0E4");
extern "C" s32 func_003108AC__0028B034(s32) __asm__("func_003108AC");
extern "C" s32 D_005E2710__0028B034 __asm__("D_005E2710");

extern "C" s32 func_0028B034(s32 a0) {
    u16 flags = *(u16*)(a0 + 0x1676);
    if ((flags & 0x10U) != 0 || (flags & 1U) == 0) {
        return 0;
    }
    s32 p = *(s32*)(a0 + 0x20);
    s32 vt = *(s32*)p;
    if (((s32 (*)(s32))*(s32*)(vt + 0x284))(p + *(s16*)(vt + 0x280)) != 0) {
        return 0;
    }
    p = *(s32*)(a0 + 0x20);
    vt = *(s32*)p;
    if (((s32 (*)(s32))*(s32*)(vt + 0x28C))(p + *(s16*)(vt + 0x288)) != 0) {
        return 0;
    }
    p = *(s32*)(a0 + 0x20);
    vt = *(s32*)p;
    if (((s32 (*)(s32))*(s32*)(vt + 0x2DC))(p + *(s16*)(vt + 0x2D8)) != 0) {
        return 0;
    }
    p = *(s32*)(a0 + 0x20);
    vt = *(s32*)p;
    if (((s32 (*)(s32))*(s32*)(vt + 0x2D4))(p + *(s16*)(vt + 0x2D0)) != 0) {
        return 0;
    }
    s32 sub = *(s32*)(a0 + 0x1CDC);
    if (sub != 0 && *(s32*)(sub + 0xC) != 0) {
        if (func_002C5FC8__0028B034(sub) == 0) {
            return 0;
        }
    }
    s32 mgr = *(s32*)(D_005E2710__0028B034 + 0x1C4);
    s32 key = func_0013E174__0028B034(a0);
    s32 r = func_003E635C__0028B034(mgr, key);
    if (r == 0) {
        s32 o = func_0013E0E4__0028B034(a0);
        r = func_003108AC__0028B034(o);
    }
    if (r == 0) {
        return 0;
    }
    return ((*(u16*)(r + 0x60) >> 7) & 1U) ^ 1U;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B034);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0013E0E4__0028B180(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__0028B180(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0028B180(void *) __asm__("func_003BABC0");

extern "C" void func_0028B180(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  lVar1 = func_003BABC0__0028B180(iVar4 + 0x1f44);
  if (lVar1 != 0) {
    piVar3 = (int *)func_0013E0E4__0028B180(param_1);
    uVar2 = (**(code **)(*piVar3 + 0x24))((int)piVar3 + (int)*(short *)(*piVar3 + 0x20));
    func_002F7784__0028B180(uVar2,*(u32 *)(iVar4 + 0x1f44));
    *(u32 *)(iVar4 + 0x1f44) = 0;
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.24 */
/* ghidra */
struct code_0028B1DC {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E0B24__0028B1DC __asm__("D_005E0B24");
extern "C" float D_00642224__0028B1DC __asm__("D_00642224");
extern "C" float D_00642228__0028B1DC __asm__("D_00642228");
extern "C" u8 D_00682F58__0028B1DC __asm__("D_00682F58");
extern "C" s32 func_0013E0E4__0028B1DC(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002F6DF4__0028B1DC(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__0028B1DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003BABC0__0028B1DC(void *) __asm__("func_003BABC0");

extern "C" u8 D_00642218__0028B1DC __asm__("D_00642218");
extern "C" void func_0028B1DC(void *param_1) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  lVar3 = func_003BABC0__0028B1DC((void *)((int)param_1 + 0x1f44));
  if (lVar3 == 0) {
    if (D_005E0B24__0028B1DC == 0) {
      func_003B2608__0028B1DC(&D_00682F58__0028B1DC,((s32)&D_00642218__0028B1DC),0x18);
      D_005E0B24__0028B1DC = 1;
    }
    lVar3 = func_0013E0E4__0028B1DC(param_1);
    iVar1 = *(int *)lVar3;
    lVar3 = (**(code_0028B1DC **)(iVar1 + 0x1c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x18));
    if (lVar3 != 0) {
      lVar3 = func_0013E0E4__0028B1DC(param_1);
      iVar1 = *(int *)lVar3;
      pvVar2 = (void *)(**(code_0028B1DC **)(iVar1 + 0x24))
                                 ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x20));
      lVar3 = func_002F6DF4__0028B1DC(pvVar2, &D_00682F58__0028B1DC, D_00642228__0028B1DC, D_00642224__0028B1DC, D_00642224__0028B1DC, D_00642224__0028B1DC, D_00642224__0028B1DC);
      *(int *)((int)param_1 + 0x1f44) = (int)lVar3;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B1DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 func_0028B2B8(void *arg0) {
    if (((M2C_FIELD(arg0, s32 *, 0x18C4) == 5) || (M2C_FIELD(arg0, s32 *, 0x18C0) == 5)) && (M2C_FIELD(arg0, f32 *, 0x754) < M2C_FIELD(arg0, f32 *, 0x1ADC))) {
        M2C_FIELD(arg0, s8 *, 0x1EC5) = 1;
    } else if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 5) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1EC5) = 0;
    }
    return M2C_FIELD(arg0, s8 *, 0x1EC5) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B2B8);
#endif

extern "C" s32 func_0028B310(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x1CDC);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x7B2) != 0;
    }
    return var_2;
}

extern "C" void func_0028B32C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F2C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1F2C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0028B344(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f9;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *var_4;

    temp_2 = arg4 + 0x18;
    temp_3 = arg4 + 0x30;
    M2C_FIELD(arg4, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_4 = arg4 + 0x24;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg4, f32 *, 0x30) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg4, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    temp_f9 = M2C_FIELD(arg2, f32 *, 4);
    temp_f12 = M2C_FIELD(arg3, f32 *, 8);
    temp_f8 = M2C_FIELD(arg2, f32 *, 8);
    temp_f11 = M2C_FIELD(arg3, f32 *, 4);
    temp_f10 = M2C_FIELD(arg3, f32 *, 0);
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = (temp_f9 * temp_f12) - (temp_f8 * temp_f11);
    temp_f4 = (temp_f8 * temp_f10) - (temp_f5 * temp_f12);
    temp_f3 = (temp_f5 * temp_f11) - (temp_f9 * temp_f10);
    spv10.x = temp_f1;
    spv0.x = temp_f1;
    spv10.y = temp_f4;
    spv0.y = temp_f4;
    temp_f0 = sqrtf((temp_f1 * temp_f1) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3));
    spv10.z = temp_f3;
    spv0.z = temp_f3;
    if (temp_f0 < 0.00001f) {
        M2C_FIELD(arg4, f32 *, 0) = temp_f5;
        temp_2_2 = arg4 + 0xC;
        M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg4, f32 *, 0x48) = 0.0f;
        M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg4, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
        temp_f3_2 = M2C_FIELD(arg4, f32 *, 0);
        temp_f4_2 = M2C_FIELD(arg4, f32 *, 4);
        temp_f1_2 = M2C_FIELD(arg4, f32 *, 8);
        temp_f0_2 = (temp_f3_2 * temp_f3_2) + (temp_f4_2 * temp_f4_2) + (temp_f1_2 * temp_f1_2);
        M2C_FIELD(arg4, f32 *, 0x4C) = 1.0f;
        if (temp_f0_2 > 9.9999994e-11f) {
            temp_f0_3 = 1.0f / sqrtf(temp_f0_2);
            M2C_FIELD(arg4, f32 *, 8) = (f32) (temp_f1_2 * temp_f0_3);
            M2C_FIELD(arg4, f32 *, 0) = (f32) (temp_f3_2 * temp_f0_3);
            M2C_FIELD(arg4, f32 *, 4) = (f32) (temp_f4_2 * temp_f0_3);
        }
        temp_2_3 = arg4 + 0x3C;
        var_4 = temp_2_3;
        M2C_FIELD(arg4, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    } else {
        temp_f0_4 = 1.0f / temp_f0;
        temp_f2 = temp_f3 * temp_f0_4;
        temp_f1_3 = temp_f1 * temp_f0_4;
        temp_f0_5 = temp_f4 * temp_f0_4;
        temp_f7 = (temp_f2 * temp_f5) - (temp_f1_3 * temp_f8);
        spv0.x = temp_f1_3;
        temp_f6 = (temp_f1_3 * temp_f9) - (temp_f0_5 * temp_f5);
        spv0.y = temp_f0_5;
        spv0.z = temp_f2;
        temp_f5_2 = (temp_f0_5 * temp_f8) - (temp_f2 * temp_f9);
        temp_f3_3 = (temp_f10 * temp_f0_5) - (temp_f11 * temp_f1_3);
        temp_f4_3 = (temp_f12 * temp_f1_3) - (temp_f10 * temp_f2);
        temp_f1_4 = (temp_f5_2 * temp_f5_2) + (temp_f7 * temp_f7) + (temp_f6 * temp_f6);
        temp_f0_6 = (temp_f11 * temp_f2) - (temp_f12 * temp_f0_5);
        spv10.x = temp_f5_2;
        spv10.y = temp_f7;
        spv10.z = temp_f6;
        spv20.z = temp_f3_3;
        spv30.z = temp_f3_3;
        spv20.y = temp_f4_3;
        spv30.y = temp_f4_3;
        spv20.x = temp_f0_6;
        spv30.x = temp_f0_6;
        if (temp_f1_4 > 9.9999994e-11f) {
            temp_f0_7 = 1.0f / sqrtf(temp_f1_4);
            spv10.x = temp_f5_2 * temp_f0_7;
            spv10.y = temp_f7 * temp_f0_7;
            spv10.z = temp_f6 * temp_f0_7;
        }
        temp_f0_8 = (spv20.x * spv20.x) + (spv20.y * spv20.y) + (spv20.z * spv20.z);
        if (temp_f0_8 > 9.9999994e-11f) {
            temp_f0_9 = 1.0f / sqrtf(temp_f0_8);
            spv20.z *= temp_f0_9;
            spv20.x *= temp_f0_9;
            spv20.y *= temp_f0_9;
        }
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0);
        temp_2_4 = arg4 + 0x3C;
        temp_f4_4 = M2C_FIELD(arg0, f32 *, 4);
        temp_3_2 = arg4 + 0xC;
        temp_f7_2 = M2C_FIELD(arg0, f32 *, 8);
        var_4 = temp_2_4;
        temp_f7_3 = (temp_f3_4 * spv0.x) + (temp_f4_4 * spv0.y) + (temp_f7_2 * spv0.z);
        temp_f6_2 = -((temp_f3_4 * spv10.x) + (temp_f4_4 * spv10.y) + (temp_f7_2 * spv10.z));
        temp_f0_10 = temp_f7_3 * spv0.x;
        temp_f1_5 = temp_f7_3 * spv0.y;
        temp_f2_2 = temp_f7_3 * spv0.z;
        temp_f3_5 = temp_f6_2 * spv20.x;
        spv40.x = temp_f0_10;
        temp_f4_5 = temp_f6_2 * spv20.y;
        temp_f5_3 = temp_f6_2 * spv20.z;
        spv40.y = temp_f1_5;
        spv40.z = temp_f2_2;
        temp_f0_11 = temp_f0_10 + temp_f3_5;
        spv50.x = temp_f3_5;
        spv50.y = temp_f4_5;
        spv50.z = temp_f5_3;
        temp_f1_6 = temp_f1_5 + temp_f4_5;
        M2C_FIELD(arg4, f32 *, 0x3C) = temp_f0_11;
        spv30.x = temp_f0_11;
        spv30.y = temp_f1_6;
        spv30.z = temp_f2_2 + temp_f5_3;
        M2C_FIELD(temp_2_4, f32 *, 4) = temp_f1_6;
        M2C_FIELD(temp_2_4, f32 *, 8) = spv30.z;
        M2C_FIELD(arg4, f32 *, 0) = spv0.x;
        M2C_FIELD(arg4, f32 *, 4) = spv0.y;
        M2C_FIELD(arg4, f32 *, 8) = spv0.z;
        M2C_FIELD(arg4, f32 *, 0x48) = temp_f7_3;
        M2C_FIELD(arg4, f32 *, 0xC) = spv20.x;
        M2C_FIELD(temp_3_2, f32 *, 4) = spv20.y;
        M2C_FIELD(temp_3_2, f32 *, 8) = spv20.z;
        M2C_FIELD(arg4, f32 *, 0x4C) = temp_f6_2;
    }
    return (s32) var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B344);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0028B6DC(...);
extern "C" float D_00642238__0028B6DC __asm__("D_00642238");
extern "C" float D_0064223C__0028B6DC __asm__("D_0064223C");
extern "C" u32 D_00642240__0028B6DC __asm__("D_00642240");

extern "C" void func_0028B6DC(void *param_1,void *param_2,void *param_3,float param_4,float param_5) {
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(u32 *)param_1 = *(u32 *)param_2;
  fVar1 = D_00642238__0028B6DC;
  *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_2 + 8);
  fVar3 = *(float *)((int)param_3 + 0x44);
  fVar2 = *(float *)((int)param_3 + 0x40);
  *(float *)((int)param_1 + 0xc) = param_4 * *(float *)((int)param_3 + 0x3c);
  *(float *)((int)param_1 + 0x10) = param_4 * fVar2;
  *(float *)((int)param_1 + 0x14) = param_4 * fVar3;
  *(float *)((int)param_1 + 0x18) = param_5;
  if ((*(float *)((int)param_3 + 0x34) < fVar1) || (D_0064223C__0028B6DC < *(float *)((int)param_3 + 0x34)))
  {
    *(u32 *)((int)param_1 + 0x18) = D_00642240__0028B6DC;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B6DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0028BCC4__0028B784(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" f32 func_0028B784(s32 arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f20;
    f32 var_f21;
    s32 var_17;

    var_17 = 0x13;
    var_f20 = 0.35f;
    var_f21 = 0.175f;
    do {
        func_0028BCC4__0028B784(&spv10.x, (void *) arg0, var_f20);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0) - spv10.x;
        temp_f3 = M2C_FIELD(arg1, f32 *, 4) - spv10.y;
        temp_f1 = M2C_FIELD(arg1, f32 *, 8) - spv10.z;
        spv0.x = temp_f2;
        spv0.y = temp_f3;
        spv0.z = temp_f1;
        if (sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1)) < fparg0) {
            var_f20 += var_f21;
        } else {
            var_f20 -= var_f21;
        }
        var_17 -= 1;
        var_f21 *= 0.5f;
    } while (var_17 >= 0);
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B784);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0041525C__0028B890(void *, void *, void *) __asm__("func_0041525C");
extern "C" void func_0028B890(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    void *temp_16;

    temp_16 = arg0 + 0xC;
    func_0041525C__0028B890(&spv0, temp_16, arg2);
    M2C_FIELD(arg0, f32 *, 0xC) = spv0.x;
    M2C_FIELD(temp_16, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_16, f32 *, 8) = spv0.z;
    temp_f2 = M2C_FIELD(arg2, f32 *, 8);
    temp_f1 = M2C_FIELD(arg2, f32 *, 0);
    temp_f7 = M2C_FIELD(arg2, f32 *, 4);
    temp_f6 = M2C_FIELD(arg0, f32 *, 0);
    temp_f5 = M2C_FIELD(arg0, f32 *, 4);
    temp_f3 = M2C_FIELD(arg0, f32 *, 8);
    temp_f0 = ((temp_f6 * temp_f1) + (temp_f5 * temp_f7) + (temp_f3 * temp_f2)) - ((M2C_FIELD(arg1, f32 *, 0) * temp_f1) + (M2C_FIELD(arg1, f32 *, 4) * temp_f7) + (M2C_FIELD(arg1, f32 *, 8) * temp_f2));
    temp_f2_2 = temp_f0 * temp_f2;
    temp_f1_2 = temp_f0 * temp_f1;
    temp_f3_2 = temp_f3 - temp_f2_2;
    temp_f0_2 = temp_f0 * temp_f7;
    temp_f6_2 = temp_f6 - temp_f1_2;
    spv10.z = temp_f2_2;
    spv10.x = temp_f1_2;
    temp_f5_2 = temp_f5 - temp_f0_2;
    spv10.y = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 8) = temp_f3_2;
    M2C_FIELD(arg0, f32 *, 0) = temp_f6_2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f5_2;
    spv0.x = temp_f6_2;
    spv0.y = temp_f5_2;
    spv0.z = temp_f3_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B890);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0028BC40__0028B974(void *, void *, f32) __asm__("func_0028BC40");
extern "C" s32 func_0028BCC4__0028B974(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" M2C_UNK D_00683080__0028B974 __asm__("D_00683080");

extern "C" void func_0028B974(void *arg0, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    void *temp_3;

    func_0028BC40__0028B974(sp, arg0, fparg0);
    func_0028BCC4__0028B974(&spv10.x, arg0, fparg0);
    temp_f3 = 2.0f * fparg1;
    temp_3 = arg0 + 0xC;
    temp_f13 = temp_f3 * M2C_FIELD(&D_00683080__0028B974, f32 *, 0);
    temp_f14 = temp_f3 * M2C_FIELD(&D_00683080__0028B974, f32 *, 8);
    temp_f0 = fparg1 * fparg0 * fparg0;
    temp_f5 = temp_f0 * M2C_FIELD(&D_00683080__0028B974, f32 *, 8);
    temp_f3_2 = temp_f3 * M2C_FIELD(&D_00683080__0028B974, f32 *, 4);
    temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) + (fparg0 * temp_f14);
    M2C_FIELD(arg0, f32 *, 0x18) = fparg1;
    temp_f1 = (*(f32 *)((u8 *)sp + 0x0)) + (fparg0 * temp_f13);
    spv40.x = temp_f13;
    spv20.z = temp_f2;
    spv40.y = temp_f3_2;
    spv40.z = temp_f14;
    spv60.z = temp_f5;
    temp_f8 = temp_f0 * M2C_FIELD(&D_00683080__0028B974, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    spv20.x = temp_f1;
    temp_f0_2 = temp_f0 * M2C_FIELD(&D_00683080__0028B974, f32 *, 4);
    temp_f2_2 = fparg0 * temp_f2;
    temp_f9 = (*(f32 *)((u8 *)sp + 0x4)) + (fparg0 * temp_f3_2);
    temp_f1_2 = fparg0 * temp_f1;
    temp_f4 = spv10.z + temp_f5;
    temp_f7 = spv10.x + temp_f8;
    temp_f6 = spv10.y + temp_f0_2;
    temp_f20 = fparg0 * temp_f9;
    spv50.z = temp_f4;
    spv50.x = temp_f7;
    spv50.y = temp_f6;
    spv60.y = temp_f0_2;
    spv70.x = temp_f1_2;
    spv70.y = temp_f20;
    spv30.x = temp_f7 - temp_f1_2;
    spv20.y = temp_f9;
    spv60.x = temp_f8;
    spv30.z = temp_f4 - temp_f2_2;
    spv70.z = temp_f2_2;
    spv30.y = temp_f6 - temp_f20;
    M2C_FIELD(temp_3, f32 *, 4) = temp_f9;
    M2C_FIELD(temp_3, f32 *, 8) = spv20.z;
    M2C_FIELD(arg0, f32 *, 0) = spv30.x;
    M2C_FIELD(arg0, f32 *, 4) = spv30.y;
    M2C_FIELD(arg0, f32 *, 8) = spv30.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B974);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0028BCC4__0028BACC(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" M2C_UNK D_00683080__0028BACC __asm__("D_00683080");

extern "C" void func_0028BACC(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    void *temp_2;

    temp_f0 = 2.0f * fparg0;
    temp_f1 = temp_f0 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 8);
    temp_f3 = temp_f0 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_f4 = temp_f2 * temp_f1;
    temp_f0_2 = temp_f0 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 4);
    temp_f5 = temp_f2 * temp_f3;
    spv20.z = temp_f1;
    spv20.x = temp_f3;
    temp_f2_2 = temp_f2 * temp_f0_2;
    spv20.y = temp_f0_2;
    spv10.z = temp_f4;
    spv10.x = temp_f5;
    spv10.y = temp_f2_2;
    spv0.z = M2C_FIELD(arg1, f32 *, 8) + temp_f4;
    spv0.x = M2C_FIELD(arg1, f32 *, 0) + temp_f5;
    spv0.y = M2C_FIELD(arg1, f32 *, 4) + temp_f2_2;
    func_0028BCC4__0028BACC(&spv10.x, arg0, fparg0);
    temp_2 = arg0 + 0xC;
    temp_f0_3 = fparg0 * fparg0 * M2C_FIELD(arg0, f32 *, 0x18);
    temp_f2_3 = temp_f0_3 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 8);
    temp_f5_2 = temp_f0_3 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 0);
    temp_f7 = fparg0 * spv0.x;
    temp_f1_2 = fparg0 * spv0.z;
    temp_f0_4 = temp_f0_3 * M2C_FIELD(&D_00683080__0028BACC, f32 *, 4);
    temp_f4_2 = spv10.y + temp_f0_4;
    M2C_FIELD(arg0, f32 *, 0xC) = spv0.x;
    temp_f3_2 = spv10.z + temp_f2_3;
    temp_f20 = fparg0 * spv0.y;
    temp_f6 = spv10.x + temp_f5_2;
    spv60.x = temp_f7;
    spv60.z = temp_f1_2;
    spv40.y = temp_f4_2;
    spv50.z = temp_f2_3;
    spv30.z = temp_f3_2 - temp_f1_2;
    spv50.y = temp_f0_4;
    spv60.y = temp_f20;
    spv30.x = temp_f6 - temp_f7;
    spv30.y = temp_f4_2 - temp_f20;
    spv50.x = temp_f5_2;
    spv40.z = temp_f3_2;
    spv40.x = temp_f6;
    M2C_FIELD(temp_2, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_2, f32 *, 8) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0) = spv30.x;
    M2C_FIELD(arg0, f32 *, 8) = spv30.z;
    M2C_FIELD(arg0, f32 *, 4) = spv30.y;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BACC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00683080__0028BC40 __asm__("D_00683080");

extern "C" s32 *func_0028BC40(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    void *temp_3;

    temp_f12 = 2.0f * fparg0;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_3 = arg1 + 0xC;
    temp_f1 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 0);
    temp_f0 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 8);
    spv10.x = temp_f1;
    temp_f12_2 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 4);
    temp_f5 = temp_f2 * temp_f0;
    spv10.z = temp_f0;
    temp_f3 = temp_f2 * temp_f1;
    spv10.y = temp_f12_2;
    spv0.z = temp_f5;
    temp_f2_2 = temp_f2 * temp_f12_2;
    spv0.x = temp_f3;
    spv0.y = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) - temp_f3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) - temp_f5);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) - temp_f2_2);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BC40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0028BCC4(...);
extern "C" float D_00683088__0028BCC4 __asm__("D_00683088");
extern "C" float D_00683080__0028BCC4 __asm__("D_00683080");
extern "C" float D_00683084__0028BCC4 __asm__("D_00683084");

extern "C" s32 func_0028BCC4(float param_1,s32 param_2,float *param_3) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar1 = (float *)param_2;
  fVar5 = param_3[4];
  fVar7 = param_3[5];
  fVar3 = param_3[6] * param_1 * param_1;
  fVar2 = param_3[1];
  fVar8 = fVar3 * D_00683088__0028BCC4;
  fVar6 = param_3[2];
  fVar4 = fVar3 * D_00683084__0028BCC4;
  *pfVar1 = (*param_3 + param_1 * param_3[3]) - fVar3 * D_00683080__0028BCC4;
  pfVar1[2] = (fVar6 + param_1 * fVar7) - fVar8;
  pfVar1[1] = (fVar2 + param_1 * fVar5) - fVar4;
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BCC4);
#endif

/* m2c --context */
extern "C" f32 func_0028BD7C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10) / (2.0f * M2C_FIELD(arg0, f32 *, 0x18));
}

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0028BD9C(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;

    temp_f8 = M2C_FIELD(arg1, f32 *, 4);
    if (temp_f8 < 0.0f) {
        temp_f0 = M2C_FIELD(arg1, f32 *, 0);
        temp_f1 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2 = temp_f0 * fparg0;
        temp_f3 = temp_f1 * fparg0;
        spv10.y = 0.0f;
        temp_f5 = temp_f8 * temp_f8;
        temp_f7 = temp_f0 + temp_f2;
        spv10.x = temp_f2;
        temp_f2_2 = temp_f1 + temp_f3;
        spv0.y = temp_f8;
        spv10.z = temp_f3;
        spv0.x = temp_f7;
        temp_f4 = sqrtf((temp_f0 * temp_f0) + temp_f5 + (temp_f1 * temp_f1));
        temp_f1_2 = (temp_f7 * temp_f7) + temp_f5 + (temp_f2_2 * temp_f2_2);
        spv0.z = temp_f2_2;
        if (temp_f1_2 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f1_2);
            spv0.x = temp_f7 * temp_f0_2;
            spv0.y = temp_f8 * temp_f0_2;
            spv0.z = temp_f2_2 * temp_f0_2;
        }
        temp_f1_3 = spv0.y * temp_f4;
        temp_f2_3 = spv0.z * temp_f4;
        temp_f0_3 = spv0.x * temp_f4;
        M2C_FIELD(arg0, f32 *, 4) = temp_f1_3;
        M2C_FIELD(arg0, f32 *, 8) = temp_f2_3;
        M2C_FIELD(arg0, f32 *, 0) = temp_f0_3;
        spv0.x = temp_f0_3;
        spv0.y = temp_f1_3;
        spv0.z = temp_f2_3;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BD9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
/* ghidra */
struct code_0028BEAC {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00642258__0028BEAC __asm__("D_00642258");
extern "C" float D_0064225C__0028BEAC __asm__("D_0064225C");
extern "C" float D_00642260__0028BEAC __asm__("D_00642260");
extern "C" s32 func_0013E0E4__0028BEAC(void *) __asm__("func_0013E0E4");
extern "C" void func_0028BD9C__0028BEAC(void *, void *, f32) __asm__("func_0028BD9C");
extern "C" s32 * func_00302924__0028BEAC(void *, void *) __asm__("func_00302924");

extern "C" s64 func_0028BEAC(void *param_1,void *param_2,void *param_3) {
  int iVar1;
  void *pvVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  float &fStack_30 = *(float *)(_frame + 0x30);
  float &fStack_2c = *(float *)(_frame + 0x34);
  float &fStack_28 = *(float *)(_frame + 0x38);
  
  lVar3 = func_0013E0E4__0028BEAC(param_1);
  iVar1 = *(int *)lVar3;
  pvVar2 = (void *)(**(code_0028BEAC **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230));
  func_00302924__0028BEAC(&fStack_60,pvVar2);
  fVar5 = *(float *)param_3;
  fVar6 = *(float *)((int)param_3 + 4);
  fVar4 = *(float *)((int)param_3 + 8);
  fStack_40 = fVar6 * fStack_58 - fVar4 * fStack_5c;
  fStack_38 = fVar5 * fStack_5c - fVar6 * fStack_60;
  fStack_3c = fVar4 * fStack_60 - fVar5 * fStack_58;
  fStack_28 = fStack_40 * fVar6 - fStack_3c * fVar5;
  fStack_2c = fStack_38 * fVar5 - fStack_40 * fVar4;
  fStack_30 = fStack_3c * fVar4 - fStack_38 * fVar6;
  fVar4 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  fVar5 = sqrtf(fVar4);
  if (D_00642258__0028BEAC < fVar5) {
    fStack_50 = fStack_30;
    fStack_4c = fStack_2c;
    fStack_48 = fStack_28;
    if (D_0064225C__0028BEAC < fVar4) {
      fVar5 = D_00642260__0028BEAC / fVar5;
      fStack_50 = fStack_30 * fVar5;
      fStack_4c = fStack_2c * fVar5;
      fStack_48 = fStack_28 * fVar5;
    }
    fVar4 = fStack_58 * fStack_48 + fStack_5c * fStack_4c + fStack_60 * fStack_50;
    fStack_48 = fStack_48 * fVar4;
    fStack_4c = fStack_4c * fVar4;
    fStack_50 = fStack_50 * fVar4;
    func_0028BD9C__0028BEAC(&fStack_40,&fStack_50,*(float *)((int)param_1 + 0x1b1c));
    lVar3 = 1;
    *(float *)param_2 = fStack_40;
    *(float *)((int)param_2 + 8) = fStack_38;
    *(float *)((int)param_2 + 4) = fStack_3c;
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BEAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 271/271 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028C05C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0028C05C(void *) __asm__("func_0013E174");
extern "C" s32 func_0025D3A8__0028C05C(void *, s32) __asm__("func_0025D3A8");
extern "C" s32 func_00260378__0028C05C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" s32 func_00289B4C__0028C05C(void *) __asm__("func_00289B4C");
extern "C" s32 * func_0028BC40__0028C05C(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void func_0028C7C8__0028C05C(s32, f32) __asm__("func_0028C7C8");
extern "C" void func_0028C7D0__0028C05C(void *, f32) __asm__("func_0028C7D0");
extern "C" s32 func_0028C9D4__0028C05C(void *) __asm__("func_0028C9D4");
extern "C" void func_0028D010__0028C05C(void *, f32) __asm__("func_0028D010");
extern "C" void func_0028D180__0028C05C(void *, f32) __asm__("func_0028D180");
extern "C" void func_0028D2D0__0028C05C(void *, f32) __asm__("func_0028D2D0");
extern "C" s32 func_0028D874__0028C05C(void *, f32) __asm__("func_0028D874");
extern "C" s32 func_0028DCB8__0028C05C(void *, void *, f32) __asm__("func_0028DCB8");
extern "C" void func_0028EA24__0028C05C(void *, s32, f32) __asm__("func_0028EA24");
extern "C" void func_0028EEA0__0028C05C(void *) __asm__("func_0028EEA0");
extern "C" void func_0028EF1C__0028C05C(void *, f32) __asm__("func_0028EF1C");
extern "C" s32 func_0028EFA4__0028C05C(void *, s32, f32) __asm__("func_0028EFA4");
extern "C" void func_0030AD58__0028C05C(void *) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__0028C05C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028C05C(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0028E210__0028C05C(void *, M2C_UNK, f32, f32) __asm__("func_0028E210");
extern "C" M2C_UNK D_00642268__0028C05C __asm__("D_00642268");
extern "C" M2C_UNK D_00683080__0028C05C __asm__("D_00683080");

extern "C" void func_0028C05C(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    s32 sp50[4];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 var_f13;
    f32 var_f13_2;
    s32 temp_19;
    s32 temp_2_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3_2;
    s32 var_4;
    void **temp_2_9;
    void **temp_5;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *var_3;

    if (M2C_FIELD(arg0, s32 *, 0x18C0) == 6) {
        goto block_2;
    }
    func_0028D010__0028C05C(arg0, M2C_FIELD(arg0, f32 *, 0x6F0));
block_2:
    var_3 = arg0 + 0x1620;
    if (M2C_FIELD(arg0, s8 *, 0x1FDB) == 0) {
        goto block_7;
    }
    if (func_00289B4C__0028C05C(arg0) == 0) {
        goto block_6;
    }
    if (func_0025D3A8__0028C05C(arg0, 0) == 0) {
        goto block_6;
    }
    func_0028C7C8__0028C05C((s32) arg0, fparg0);
    return;
block_6:
    var_3 = arg0 + 0x1620;
block_7:
    var_2 = 0;
    if (M2C_FIELD(var_3, s16 *, 0x2A) & 0x10) {
        goto block_9;
    }
    var_2 = ((u16) M2C_FIELD(var_3, s16 *, 0x2A) >> 1) & 1;
block_9:
    if (var_2 == 0) {
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6CC) == 0) {
        goto block_12;
    }
    func_0028C7D0__0028C05C(arg0, fparg0);
    return;
block_12:
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        goto block_24;
    }
    temp_3 = arg0 + 0x164C;
    if (M2C_FIELD(arg0, s8 *, 0x1ED2) != 0) {
        goto block_24;
    }
    var_2_2 = 0;
    if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
        goto block_16;
    }
    var_2_2 = ((u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1) & 1;
block_16:
    if (var_2_2 == 0) {
        goto block_24;
    }
    temp_2 = func_0013E0E4__0028C05C(arg0);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_19;
    }
    func_0030AD58__0028C05C(temp_2);
block_19:
    var_3_2 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x14) > 0.8f) {
        goto block_21;
    }
    var_3_2 = 0;
block_21:
    if (var_3_2 != 0) {
        goto block_24;
    }
    temp_5 = M2C_FIELD(arg0, void ***, 0x20);
    temp_3_2 = *temp_5;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void **), 0x284)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x280), temp_5) != 0) {
        goto block_24;
    }
    func_0028EEA0__0028C05C(arg0);
    return;
block_24:
    temp_3_3 = arg0 + 0x159C;
    if (func_0028C9D4__0028C05C(arg0) == 0) {
        goto block_28;
    }
    var_f13 = 0.0f;
    if (M2C_FIELD(temp_3_3, s16 *, 0x2A) & 0x10) {
        goto block_27;
    }
    var_f13 = M2C_FIELD(temp_3_3, f32 *, 0x1C);
block_27:
    func_0028E210__0028C05C(arg0, 1, fparg0, var_f13);
    return;
block_28:
    var_2_3 = 0;
    if (M2C_FIELD(temp_3_3, s16 *, 0x2A) & 0x10) {
        goto block_30;
    }
    var_2_3 = ((u16) M2C_FIELD(temp_3_3, s16 *, 0x2A) >> 2) & 1;
block_30:
    if (var_2_3 != 0) {
        goto block_32;
    }
    goto block_36;
block_32:
    var_f13_2 = 0.0f;
    if (M2C_FIELD(temp_3_3, s16 *, 0x2A) & 0x10) {
        goto block_35;
    }
    var_f13_2 = M2C_FIELD(temp_3_3, f32 *, 0x1C);
block_35:
    func_0028E210__0028C05C(arg0, 0, fparg0, var_f13_2);
    return;
block_36:
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        goto block_40;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1ED2) != 0) {
        goto block_40;
    }
    if (func_0028D874__0028C05C(arg0, fparg0) != 0) {
        goto block_40;
    }
    func_0028EA24__0028C05C(arg0, 1, fparg0);
    return;
block_40:
    if (func_0028EFA4__0028C05C(arg0, arg1, fparg0) != 0) {
        goto block_70;
    }
    temp_19 = func_0028DCB8__0028C05C(arg0, sp50, fparg0);
    temp_2_2 = func_0013E0E4__0028C05C(arg0);
    if (!(M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000)) {
        goto block_43;
    }
    func_0030AD58__0028C05C(temp_2_2);
block_43:
    temp_4 = M2C_FIELD(temp_2_2, void **, 0x30);
    temp_2_3 = arg0 + 0x1EA4;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x1EA4);
    temp_3_4 = temp_4 + 0x30;
    spv20.x = temp_f5;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4);
    spv20.y = temp_f4;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8);
    spv20.z = temp_f3;
    spv10.x = M2C_FIELD(temp_4, f32 *, 0x30) - temp_f5;
    spv10.z = M2C_FIELD(temp_3_4, f32 *, 8) - temp_f3;
    spv10.y = M2C_FIELD(temp_3_4, f32 *, 4) - temp_f4;
    if (temp_19 == 0) {
        goto block_53;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        goto block_47;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1ED2) != 0) {
        goto block_47;
    }
    if (sp50[0] != 0) {
        goto block_52;
    }
block_47:
    temp_17 = arg0 + 0x1EB0;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
    spv10.y = M2C_FIELD(temp_17, f32 *, 4);
    spv10.z = M2C_FIELD(temp_17, f32 *, 8);
    temp_2_4 = func_0013E174__0028C05C(arg0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x1EA4);
    temp_f5_2 = M2C_FIELD(temp_2_3, f32 *, 8);
    var_4 = 0;
    temp_f4_2 = M2C_FIELD(temp_2_3, f32 *, 4);
    spv40.x = temp_f1;
    spv40.y = temp_f4_2;
    spv40.z = temp_f5_2;
    temp_f0 = M2C_FIELD(temp_2_4, f32 *, 0) - temp_f1;
    temp_f3_2 = M2C_FIELD(temp_2_4, f32 *, 8) - temp_f5_2;
    temp_f2 = M2C_FIELD(temp_2_4, f32 *, 4) - temp_f4_2;
    spv30.x = temp_f0;
    spv30.z = temp_f3_2;
    spv30.y = temp_f2;
    temp_f6 = (spv10.x * temp_f0) + (M2C_FIELD(&spv10.x, f32 *, 4) * temp_f2) + (M2C_FIELD(&spv10.x, f32 *, 8) * temp_f3_2);
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        goto block_51;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x1EB0);
    spv10.x = temp_f1_2;
    spv10.y = M2C_FIELD(temp_17, f32 *, 4);
    spv10.z = M2C_FIELD(temp_17, f32 *, 8);
    if (!(((temp_f1_2 * M2C_FIELD(&D_00683080__0028C05C, f32 *, 0)) + (M2C_FIELD(&spv10.x, f32 *, 4) * M2C_FIELD(&D_00683080__0028C05C, f32 *, 4)) + (M2C_FIELD(&spv10.x, f32 *, 8) * M2C_FIELD(&D_00683080__0028C05C, f32 *, 8))) < 0.9f)) {
        goto block_51;
    }
    if (!(temp_f6 < 0.5f)) {
        goto block_51;
    }
    var_4 = 1;
block_51:
    if (var_4 == 0) {
        goto block_53;
    }
block_52:
    func_0028EA24__0028C05C(arg0, 0, fparg0);
    return;
block_53:
    temp_2_5 = func_0013E0E4__0028C05C(arg0);
    if (!(M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000)) {
        goto block_55;
    }
    func_0030AD58__0028C05C(temp_2_5);
block_55:
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
    temp_3_5 = arg0 + 0x1EB0;
    temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x1EB0);
    temp_2_7 = temp_2_6 + 0x20;
    spv20.x = temp_f3_3;
    spv10.x = -M2C_FIELD(temp_2_6, f32 *, 0x20);
    spv10.z = -M2C_FIELD(temp_2_7, f32 *, 8);
    spv10.y = -M2C_FIELD(temp_2_7, f32 *, 4);
    spv20.y = M2C_FIELD(temp_3_5, f32 *, 4);
    spv20.z = M2C_FIELD(temp_3_5, f32 *, 8);
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        goto block_66;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1ED2) != 0) {
        goto block_66;
    }
    spv10.x = temp_f3_3;
    temp_f1_3 = M2C_FIELD(temp_3_5, f32 *, 4);
    spv10.y = temp_f1_3;
    spv10.z = M2C_FIELD(temp_3_5, f32 *, 8);
    if (!(temp_f1_3 > 0.9f)) {
        goto block_59;
    }
    func_0028D2D0__0028C05C(arg0, M2C_FIELD(arg0, f32 *, 0x1DD0));
    return;
block_59:
    spv10.x = temp_f3_3;
    var_2_4 = 0;
    temp_f1_4 = M2C_FIELD(temp_3_5, f32 *, 4);
    spv10.y = temp_f1_4;
    spv10.z = M2C_FIELD(temp_3_5, f32 *, 8);
    if (!(temp_f1_4 < -0.9f)) {
        goto block_62;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1DE4) != 0.0f) {
        goto block_62;
    }
    var_2_4 = 1;
block_62:
    if (var_2_4 == 0) {
        goto block_64;
    }
    func_0028BC40__0028C05C(&spv20.x, arg0 + 0x1DB4, M2C_FIELD(arg0, f32 *, 0x1DD0));
    func_0028D180__0028C05C(arg0, sqrtf((spv20.x * spv20.x) + (spv20.y * spv20.y) + (spv20.z * spv20.z)));
    M2C_FIELD(arg0, f32 *, 0x1DE4) = fparg0;
    M2C_FIELD(arg0, s8 *, 0x1F21) = 0;
    return;
block_64:
    if (!(M2C_FIELD(arg0, f32 *, 0x73C) < M2C_FIELD(arg0, f32 *, 0x1DE0))) {
        goto block_66;
    }
    func_0028EF1C__0028C05C(arg0, M2C_FIELD(arg0, f32 *, 0x1DD0));
    return;
block_66:
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x1DE4);
    temp_2_8 = arg0 + 0x18C0;
    if (!(temp_f1_5 > 0.0f)) {
        goto block_69;
    }
    temp_f1_6 = temp_f1_5 + fparg0;
    M2C_FIELD(arg0, f32 *, 0x1DE4) = temp_f1_6;
    if (!(M2C_FIELD(arg0, f32 *, 0x724) <= temp_f1_6)) {
        goto block_69;
    }
    func_0028EA24__0028C05C(arg0, 0, fparg0);
    temp_2_9 = func_0013E0E4__0028C05C(arg0);
    temp_3_6 = *temp_2_9;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_9 + M2C_FIELD(temp_3_6, s16 *, 0x470), 3);
    func_00457AB0__0028C05C((s32) &spv10.x, (s32) &D_00642268__0028C05C, -1);
    func_00260378__0028C05C(arg0, &spv10.x, 2, 0x201, 0, 0, 0, 0, 1);
    func_00457DD0__0028C05C((s32) &spv10.x, 2);
    return;
block_69:
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_2_8, s32 *, 4);
    M2C_FIELD(temp_2_8, s32 *, 4) = 6;
block_70:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C05C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 224/224 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_0028D010__0028C6D0(void *, float) __asm__("func_0028D010");
extern "C" void func_0028F684__0028C6D0(void *, float) __asm__("func_0028F684");
extern "C" void func_0028F0B4__0028C6D0(void *, float) __asm__("func_0028F0B4");
extern "C" void func_0028D104__0028C6D0(void *, float, float) __asm__("func_0028D104");
extern "C" void func_0028D390__0028C6D0(void *, float, float) __asm__("func_0028D390");
extern "C" void func_0028D3AC__0028C6D0(void *, float, float) __asm__("func_0028D3AC");
extern "C" void func_0028D764__0028C6D0(void *, float, float) __asm__("func_0028D764");

extern "C" void func_0028C6D0(u8 *arg0, float dt) {
    if (M2C_FIELD(arg0, s32 *, 0x18C0) != 6) {
        func_0028D010__0028C6D0(arg0, M2C_FIELD(arg0, float *, 0x6F0));
    }
    func_0028F684__0028C6D0(arg0, dt);
    func_0028F0B4__0028C6D0(arg0, dt);
    float t = EE_CLAMP(M2C_FIELD(arg0, float *, 0x1DD0) + dt);
    M2C_FIELD(arg0, float *, 0x1DD0) = t;
    if ((s8)arg0[0x1ED1] != 0) {
        if (t < M2C_FIELD(arg0, float *, 0x704)) {
            func_0028D104__0028C6D0(arg0, t, dt);
            return;
        }
        arg0[0x1ED1] = 0;
        M2C_FIELD(arg0, float *, 0x1DD0) = M2C_FIELD(arg0, float *, 0x1DD4);
        M2C_FIELD(arg0, float *, 0x704) = 0.200000003f;
    }
    if ((s8)arg0[0x1ED2] != 0) {
        float cur = M2C_FIELD(arg0, float *, 0x1DD0);
        if (cur < M2C_FIELD(arg0, float *, 0x704)) {
            func_0028D390__0028C6D0(arg0, cur, dt);
        } else {
            func_0028D3AC__0028C6D0(arg0, cur, dt);
        }
        return;
    }
    func_0028D764__0028C6D0(arg0, M2C_FIELD(arg0, float *, 0x1DD0), dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C6D0);
#endif

extern "C" void func_0028C7C8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0028E210__0028C7D0(s32, s32, f32, f32) __asm__("func_0028E210");
extern "C" void func_0028C7D0(void *arg0, f32 fparg0, f32 fparg1) {
    func_0028E210__0028C7D0((s32) arg0, 0, fparg0, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x1B10) = 0.1f;
    M2C_FIELD(arg0, f32 *, 0x69C) = 0.8f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C7D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028C81C(void *) __asm__("func_0013E0E4");
extern "C" void func_00302A60__0028C81C(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0028C81C(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006830A0__0028C81C __asm__("D_006830A0");

extern "C" void func_0028C81C(s32 arg0) {
    M2C_UNK (*temp_5_2)(void *);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = func_0013E0E4__0028C81C((void *) arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    func_00302A60__0028C81C(temp_2_2, &D_006830A0__0028C81C, 0);
    func_00302DFC__0028C81C(temp_2_2, &D_006830A0__0028C81C);
    temp_2_3 = temp_2_2 + 0x44;
    temp_3_2 = temp_2_2 + 0x50;
    M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 8);
    M2C_FIELD(temp_2_2, f32 *, 0x50) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0028C81C, f32 *, 8);
    temp_2_4 = func_0013E0E4__0028C81C((void *) arg0);
    temp_3_3 = *temp_2_4;
    temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x524);
    temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x520));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C81C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0028C8E8(...);
extern "C" float D_006422A4__0028C8E8 __asm__("D_006422A4");
extern "C" float D_006422A8__0028C8E8 __asm__("D_006422A8");
extern "C" f32 func_0028BD7C__0028C8E8(void *) __asm__("func_0028BD7C");

extern "C" void func_0028C8E8(int param_1) {
  float fVar1;
  float fVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  fVar1 = (float)func_0028BD7C__0028C8E8(param_1 + 0x1db4);
  fVar2 = D_006422A4__0028C8E8;
  fStack_20 = *(float *)(param_1 + 0x1dc0);
  *(float *)(param_1 + 0x1df4) = fVar1 - *(float *)(param_1 + 0x710);
  fStack_18 = *(float *)(param_1 + 0x1dc8);
  fVar1 = fStack_18 * fStack_18 +
          *(float *)(param_1 + 0x1dc4) * *(float *)(param_1 + 0x1dc4) + fStack_20 * fStack_20;
  if (fVar2 < fVar1) {
    fVar2 = D_006422A8__0028C8E8 / sqrtf(fVar1);
    fStack_18 = fStack_18 * fVar2;
    fStack_20 = fStack_20 * fVar2;
  }
  if (*(float *)(param_1 + 0x714) <= sqrtf(fStack_18 * fStack_18 + fStack_20 * fStack_20)) {
    *(u8 *)(param_1 + 0x1f21) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x1f21) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C8E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 56/56 seeds, cover 1.00 */
/* ghidra */
struct code_0028C9D4 {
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
extern "C" float D_006422AC__0028C9D4 __asm__("D_006422AC");
extern "C" float D_006422B0__0028C9D4 __asm__("D_006422B0");
extern "C" float D_006422B4__0028C9D4 __asm__("D_006422B4");
extern "C" float D_006422B8__0028C9D4 __asm__("D_006422B8");
extern "C" s32 func_0013E174__0028C9D4(void *) __asm__("func_0013E174");
extern "C" s32 func_0028BCC4__0028C9D4(f32, s32, void *) __asm__("func_0028BCC4");
extern "C" f32 func_0028BD7C__0028C9D4(void *) __asm__("func_0028BD7C");

extern "C" s32 func_0028C9D4(void *param_1) {
  float *pfVar1;
  s32 lVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  
  fVar3 = func_0028BD7C__0028C9D4((void *)((int)param_1 + 0x1db4));
  func_0028BCC4__0028C9D4(fVar3,(s32)(int)&fStack_50,(void *)((int)param_1 + 0x1db4));
  fStack_40 = *(float *)((int)param_1 + 0x1dc0);
  fStack_38 = *(float *)((int)param_1 + 0x1dc8);
  fStack_3c = *(float *)((int)param_1 + 0x1dc4);
  fVar3 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  lVar2 = 1;
  if (D_006422AC__0028C9D4 <= fVar3) {
    if (D_006422B0__0028C9D4 < fVar3) {
      fVar3 = D_006422B4__0028C9D4 / sqrtf(fVar3);
      fStack_38 = fStack_38 * fVar3;
      fStack_40 = fStack_40 * fVar3;
      fStack_3c = fStack_3c * fVar3;
    }
    fVar4 = fStack_40 * fStack_40;
    fVar3 = fStack_38 * fStack_38;
    lVar2 = func_0013E174__0028C9D4(param_1);
    pfVar1 = (float *)lVar2;
    if ((D_006422B8__0028C9D4 <=
         sqrtf((fStack_48 - pfVar1[2]) * (fStack_48 - pfVar1[2]) +
              (fStack_4c - pfVar1[1]) * (fStack_4c - pfVar1[1]) +
              (fStack_50 - *pfVar1) * (fStack_50 - *pfVar1))) ||
       (lVar2 = 1, *(float *)((int)param_1 + 0x714) <= sqrtf(fVar3 + fVar4))) {
      lVar2 = 0;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C9D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__0028CB44(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E174__0028CB44(void *) __asm__("func_0013E174");
extern "C" u8 *func_0028B344__0028CB44(void *, void *, void *, void *, void *) __asm__("func_0028B344");
extern "C" void func_0028B6DC__0028CB44(void *, void *, void *, f32, f32) __asm__("func_0028B6DC");
extern "C" f32 func_0028B784__0028CB44(void *, void *, f32) __asm__("func_0028B784");
extern "C" void *func_0028BC40__0028CB44(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void *func_0028BCC4__0028CB44(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" s32 func_0028BEAC__0028CB44(void *, void *, void *) __asm__("func_0028BEAC");
extern "C" void func_002FCA18__0028CB44(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030AD58__0028CB44(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0028CB44(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00417238__0028CB44(void *, void *, void *, void *, void *, f32) __asm__("func_00417238");
extern "C" void func_00448F88__0028CB44(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void *func_0044A3F0__0028CB44(void *, void *) __asm__("func_0044A3F0");
extern "C" f32 D_006422BC__0028CB44 __asm__("D_006422BC");
extern "C" f32 D_006422C0__0028CB44 __asm__("D_006422C0");
extern "C" f32 D_006422C4__0028CB44 __asm__("D_006422C4");
extern "C" f32 D_006422C8__0028CB44 __asm__("D_006422C8");

extern "C" void func_0028CB44(void *arg0, f32 dt)
{
    u8 frame[0x150] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    u8 *obj = func_0013E0E4__0028CB44(p);
    u8 *mat;
    u8 *result;
    u8 *vt;
    u8 *child;
    u8 *state = p + 0x1DB4;
    void *other;
    f32 x, y, z, len2, scale, value;
    s32 i;

    if (*(u32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0028CB44(obj);

    mat = *(u8 **)(obj + 0x30);
    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(frame + i) = *(f32 *)(mat + i);

    *(f32 *)(frame + 0x40) = *(f32 *)(p + 0x1EB0);
    *(f32 *)(frame + 0x44) = *(f32 *)(p + 0x1EB4);
    *(f32 *)(frame + 0x50) = *(f32 *)(p + 0x1EA4);
    *(f32 *)(frame + 0x48) = *(f32 *)(p + 0x1EB8);
    *(f32 *)(frame + 0x54) = *(f32 *)(p + 0x1EA8);
    *(f32 *)(frame + 0x58) = *(f32 *)(p + 0x1EAC);

    result = func_0028B344__0028CB44(frame + 0x20, frame + 0x50, frame + 0x10,
                           frame + 0x40, p + 0x1D28);

    x = *(f32 *)(p + 0x1EB0);
    *(f32 *)(frame + 0x60) = *(f32 *)(result + 0x00);
    *(f32 *)(frame + 0x64) = *(f32 *)(result + 0x04);
    z = *(f32 *)(result + 0x08);
    *(f32 *)(frame + 0x80) = x;
    *(f32 *)(frame + 0x68) = z;
    *(f32 *)(frame + 0x84) = *(f32 *)(p + 0x1EB4);
    *(f32 *)(frame + 0x88) = *(f32 *)(p + 0x1EB8);

    if (func_0028BEAC__0028CB44(p, frame + 0x70, frame + 0x80)) {
        x = *(f32 *)(p + 0x1EB0);
        *(f32 *)(frame + 0x90) = x;
        y = *(f32 *)(p + 0x1EB4);
        *(f32 *)(frame + 0x94) = y;
        z = *(f32 *)(p + 0x1EB8);
        *(f32 *)(p + 0x1D58) = x;
        *(f32 *)(frame + 0x98) = z;
        *(f32 *)(p + 0x1D5C) = y;
        *(f32 *)(p + 0x1D60) = *(f32 *)(frame + 0x98);

        y = *(f32 *)(frame + 0x74);
        x = *(f32 *)(frame + 0x70);
        *(f32 *)(p + 0x1D64) = x;
        *(f32 *)(p + 0x1D68) = y;
        z = *(f32 *)(frame + 0x78);
        *(f32 *)(p + 0x1D6C) = z;

        x = *(f32 *)(p + 0x1D64);
        len2 = x * x + y * y + z * z;
        if (D_006422BC__0028CB44 < len2) {
            scale = EE_DIV(D_006422C0__0028CB44, EE_SQRT(len2));
            *(f32 *)(p + 0x1D64) = x * scale;
            y = *(f32 *)(p + 0x1D68);
            z = *(f32 *)(p + 0x1D6C);
            *(f32 *)(p + 0x1D68) = y * scale;
            *(f32 *)(p + 0x1D6C) = z * scale;
        }

        *(f32 *)(frame + 0x60) = *(f32 *)(p + 0x1D64);
        *(f32 *)(frame + 0x64) = *(f32 *)(p + 0x1D68);
        *(f32 *)(frame + 0x68) = *(f32 *)(p + 0x1D6C);
    }

    *(f32 *)(frame + 0x80) = *(f32 *)(frame + 0x50);
    *(f32 *)(frame + 0x84) = *(f32 *)(frame + 0x54);
    *(f32 *)(frame + 0x88) = *(f32 *)(frame + 0x58);

    func_00448F88__0028CB44(frame + 0xA0, frame + 0x60, frame + 0x40, frame + 0x30);
    func_0030C9E8__0028CB44(obj, frame + 0xA0);

    vt = *(u8 **)(obj + 0x00);
    child = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));
    *(u32 *)(child + 0x0C) |= 0x1200;
    func_002FCA18__0028CB44(child, 1);

    if (*(u32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0028CB44(obj);

    mat = *(u8 **)(obj + 0x30);
    *(f32 *)(frame + 0x80) = *(f32 *)(mat + 0x30);
    *(f32 *)(frame + 0x84) = *(f32 *)(mat + 0x34);
    *(f32 *)(frame + 0x88) = *(f32 *)(mat + 0x38);

    func_0030C9E8__0028CB44(obj, frame);
    func_0028B6DC__0028CB44(state, frame + 0x80, p + 0x1D28, dt,
                  *(f32 *)(p + 0x6EC));

    other = func_0013E174__0028CB44(p);
    value = func_0028B784__0028CB44(state, other, D_006422C4__0028CB44);
    *(f32 *)(p + 0x704) = value;
    *(f32 *)(p + 0x1DD4) = value;

    func_0028BCC4__0028CB44(frame + 0xE0, state, value);
    *(f32 *)(frame + 0xB0) = *(f32 *)(frame + 0xE0);
    *(f32 *)(frame + 0xB4) = *(f32 *)(frame + 0xE4);
    *(f32 *)(frame + 0xB8) = *(f32 *)(frame + 0xE8);

    func_0028BC40__0028CB44(frame + 0xE0, state, *(f32 *)(p + 0x704));
    x = *(f32 *)(frame + 0xE0);
    y = *(f32 *)(frame + 0xE4);
    z = *(f32 *)(frame + 0xE8);
    *(f32 *)(frame + 0x64) = y;
    *(f32 *)(frame + 0x68) = z;
    *(f32 *)(frame + 0x60) = x;

    x = *(f32 *)(frame + 0xB0) - *(f32 *)(frame + 0x30);
    y = *(f32 *)(frame + 0xB4) - *(f32 *)(frame + 0x34);
    z = *(f32 *)(frame + 0xB8) - *(f32 *)(frame + 0x38);
    *(f32 *)(frame + 0xE0) = x;
    len2 = x * x + y * y + z * z;
    *(s32 *)(p + 0x1DD0) = 0;
    *(f32 *)(frame + 0xE4) = y;
    value = EE_SQRT(len2);
    *(f32 *)(frame + 0xE8) = z;
    *(f32 *)(p + 0x704) = EE_DIV(value * D_006422C8__0028CB44, dt);

    func_0044A3F0__0028CB44(frame + 0xF0, frame);
    func_00448F88__0028CB44(frame + 0x110, frame + 0x60, frame + 0x40, frame + 0xB0);
    func_0044A3F0__0028CB44(frame + 0x100, frame + 0x110);

    if (*(u32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0028CB44(obj);

    mat = *(u8 **)(obj + 0x30);
    z = *(f32 *)(mat + 0x08);
    x = *(f32 *)(mat + 0x00);
    y = *(f32 *)(mat + 0x04);
    len2 = x * x + y * y + z * z;

    func_00417238__0028CB44(p + 0x1D78, frame + 0xF0, frame + 0x100,
                  frame + 0x30, frame + 0xB0, EE_SQRT(len2));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028CB44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.56 */
extern "C" void **func_0013E0E4__0028D010(void *, f32) __asm__("func_0013E0E4");
extern "C" void func_0028C8E8__0028D010(void *) __asm__("func_0028C8E8");
extern "C" void func_0028D180__0028D010(void *, f32) __asm__("func_0028D180");
extern "C" void func_002E0894__0028D010(s32) __asm__("func_002E0894");
extern "C" void func_00302924__0028D010(void *, s32) __asm__("func_00302924");

extern "C" void func_0028D010(void *arg0, f32 fparg0) {
    s64 sp[2];
    f32 var_f12;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3;
    void **temp_2;
    void *temp_2_2;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0x1E48) = 0;
    M2C_FIELD(arg0, f32 *, 0x71C) = 2.2f;
    M2C_FIELD(arg0, s8 *, 0x1EC7) = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x18C0);
    if ((temp_3 == 5) || (temp_3 == 3)) {
        temp_2 = func_0013E0E4__0028D010(arg0, fparg0);
        temp_3_2 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
        func_00302924__0028D010(sp, temp_5((u8 *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5));
        var_f12 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
        if (var_f12 < fparg0) {
            var_f12 = fparg0;
        }
        func_0028D180__0028D010(arg0, var_f12);
    } else {
        func_0028D180__0028D010(arg0, fparg0);
    }
    func_0028C8E8__0028D010(arg0);
    temp_2_2 = arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    M2C_FIELD(temp_2_2, s32 *, 4) = 6;
    func_002E0894__0028D010(M2C_FIELD(arg0, s32 *, 0x1CDC));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028D010);
#endif

extern "C" s32 func_0013E0E4__0028D104(void *) __asm__("func_0013E0E4");
extern "C" void func_0028D460__0028D104(void *, f32) __asm__("func_0028D460");
extern "C" void func_0030C9E8__0028D104(s32, void *) __asm__("func_0030C9E8");
extern "C" void func_004172B8__0028D104(void *, void *, f32) __asm__("func_004172B8");

extern "C" void func_0028D104(void *arg0, f32 fparg0, f32 fparg1) {
    s64 sp[8];
    s32 temp_17;

    temp_17 = func_0013E0E4__0028D104(arg0);
    func_004172B8__0028D104(sp, arg0 + 0x1D78, fparg0 / M2C_FIELD(arg0, f32 *, 0x704));
    func_0030C9E8__0028D104(temp_17, sp);
    func_0028D460__0028D104(arg0, fparg1);
}
