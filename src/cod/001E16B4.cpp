#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code_001E16B4 {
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
extern "C" u32 D_00632360__001E16B4 __asm__("D_00632360");
extern "C" s32 func_00103540__001E16B4(void *, void *) __asm__("func_00103540");

extern "C" void func_001E16B4(void *param_1) {
  void *pvVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)param_1 + 0x10);
  if ((*(int *)((int)param_1 + 0x18) >> 3 & 1U) != 0) {
    pvVar1 = (void *)(**(code_001E16B4 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
    lVar3 = func_00103540__001E16B4(pvVar1,(void *)0x0);
    if (lVar3 == 0) goto LAB_001e175c;
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  piVar2 = (int *)(**(code_001E16B4 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  lVar3 = (**(code_001E16B4 **)(*piVar2 + 0x26c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x268));
  if (lVar3 < 1) {
    piVar2 = (int *)(**(code_001E16B4 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar3 = (**(code_001E16B4 **)(*piVar2 + 0x21c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x218));
    if (lVar3 == 0) {
      *(u32 *)((int)param_1 + 0x4c) = 0;
      return;
    }
  }
LAB_001e175c:
  *(u32 *)((int)param_1 + 0x4c) = D_00632360__001E16B4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E16B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 502/502 seeds, cover 0.83; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" s32 func_0058E6C8__001E1780(void) __asm__("func_0058E6C8");
extern "C" void func_0030AD58__001E1780(u8 *a) __asm__("func_0030AD58");
extern "C" u8 *func_00159BD0__001E1780(u8 *a) __asm__("func_00159BD0");
extern "C" void func_001037B4__001E1780(u8 *a, f32 *b, s32 c, s32 d, s32 e, f32 f) __asm__("func_001037B4");
extern "C" f32 D_00632364__001E1780 __asm__("D_00632364");
static inline u8 *own_001E1780(u8 *a) { u8 *m = *(u8 **)(a + 0x10); return ((u8 *(*)(u8 *))*(u32 *)(m + 0x64))(a + *(s16 *)(m + 0x60)); }
static inline s32 ask_001E1780(u8 *a, s32 k) { u8 *o = own_001E1780(a); u8 *m = *(u8 **)o; return ((s32 (*)(u8 *))*(u32 *)(m + k + 4))(o + *(s16 *)(m + k)); }
extern "C" void func_001E1780__def(u8 *a) __asm__("func_001E1780");
extern "C" void func_001E1780__def(u8 *a) {
    f32 buf[4];
    s32 r;
    u8 *e, *o, *m, *self;
    if (ask_001E1780(a, 0x218)) {
        o = own_001E1780(a); m = *(u8 **)o + 0x540; self = o + *(s16 *)m;
        e = (u8 *)ask_001E1780(a, 0x218);
    } else if (ask_001E1780(a, 0x268) > 0) {
        s32 n = ask_001E1780(a, 0x268), i = 0;
        if (n > 0) i = func_0058E6C8__001E1780() % n;
        if (!(i < ask_001E1780(a, 0x268))) i = ask_001E1780(a, 0x268) - 1;
        if (i < 0) i = 0;
        o = own_001E1780(a); m = *(u8 **)o + 0x540; self = o + *(s16 *)m;
        o = own_001E1780(a); u8 *t = *(u8 **)o;
        e = *(u8 **)(((u8 *(*)(u8 *, s32))*(u32 *)(t + 0x274))(o + *(s16 *)(t + 0x270), i) + 4);
    } else {
        o = own_001E1780(a); m = *(u8 **)o + 0x540; s32 d = *(s16 *)m;
        u8 *p = func_00159BD0__001E1780(a);
        r = ((s32 (*)(u8 *, u8 *, f32 *))*(u32 *)(m + 4))(o + d, p, buf);
        goto done;
    }
    if (*(u32 *)(e + 8) & 0x10000000) func_0030AD58__001E1780(e);
    r = ((s32 (*)(u8 *, u8 *, f32 *))*(u32 *)(m + 4))(self, *(u8 **)(e + 0x30) + 0x30, buf);
done:
    if (r) func_001037B4__001E1780(own_001E1780(a), buf, 1, 1, 0, D_00632364__001E1780);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1780);
#endif

extern "C" M2C_UNK func_001D78F0(s32, s32);
extern "C" M2C_UNK func_001E1780();

extern "C" void func_001E1A34(s32 arg0, s32 arg1) {
    func_001E1780();
    func_001D78F0(arg0, arg1);
}

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001E1A70(void) {
    func_001D7B8C();
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E1A8C(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E1AA8(void) {
    func_001D84B0();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001D54E8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001D54E8__001E1AC4(void *, s32, s32) __asm__("func_001D54E8");
extern "C" s32 func_0058E6C8__001E1AC4() __asm__("func_0058E6C8");
extern "C" s32 D_005E1CB8__001E1AC4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635298__001E1AC4 __asm__("D_00635298");
extern "C" M2C_UNK D_00681F60__001E1AC4 __asm__("D_00681F60");

extern "C" void *func_001E1AC4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_17;
    void *temp_4;

    temp_17 = arg0 + 0xBC;
    func_001D54E8__001E1AC4(arg0, arg1, arg2);
    M2C_FIELD(arg0, f32 *, 0xBC) = 0.25f;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635298__001E1AC4;
    M2C_FIELD(temp_17, f32 *, 4) = 0.1f;
    M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    if (D_005E1CB8__001E1AC4 == 0) {
        M2C_FIELD(arg0, f32 *, 0xB8) = 15.0f;
        temp_4 = arg0 + 0xC8;
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + (M2C_FIELD(temp_17, f32 *, 4) * (((f32) func_0058E6C8__001E1AC4() * 9.313226e-10f) - 1.0f)));
        M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(&D_00681F60__001E1AC4, f32 *, 0);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001E1AC4, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001E1AC4, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1AC4);
#endif

extern "C" M2C_UNK func_001D564C__001E1BB4(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635298__001E1BB4 __asm__("D_00635298");

extern "C" void func_001E1BB4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635298__001E1BB4;
    func_001D564C__001E1BB4(arg0, arg1);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001E1BDC(void) {
    func_001D6E20();
}

#ifdef NON_MATCHING
/* equivalent: eq 227/227 seeds, cover 0.98 */
/* ghidra */
struct code_001E1BF8 {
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
extern "C" float D_0063237C__001E1BF8 __asm__("D_0063237C");
extern "C" u32 D_00632380__001E1BF8 __asm__("D_00632380");
extern "C" u32 D_00632384__001E1BF8 __asm__("D_00632384");
extern "C" s32 func_00103540__001E1BF8(void *, void *) __asm__("func_00103540");
extern "C" s32 func_00159BD0__001E1BF8(void *) __asm__("func_00159BD0");
extern "C" s32 func_001E1D60__001E1BF8(void *) __asm__("func_001E1D60");

extern "C" void func_001E1BF8(s32 param_1,float param_2) {
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  u32 *puVar4;
  s32 lVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pvVar6 = (void *)param_1;
  fVar7 = *(float *)((int)pvVar6 + 0xc4) - param_2;
  *(float *)((int)pvVar6 + 0xc4) = fVar7;
  if (fVar7 < 0.0f) {
    *(u32 *)((int)pvVar6 + 0xc4) = 0;
  }
  if (*(float *)((int)pvVar6 + 0x50) <= 0.0f) {
    *(u32 *)((int)pvVar6 + 0x4c) = 0;
    return;
  }
  if ((*(int *)((int)pvVar6 + 0x18) >> 3 & 1U) == 0) {
    iVar2 = *(int *)((int)pvVar6 + 0x18);
  }
  else {
    pvVar1 = (void *)(**(code_001E1BF8 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                               ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    lVar5 = func_00103540__001E1BF8(pvVar1,(void *)0x0);
    if (lVar5 != 0) {
      *(u32 *)((int)pvVar6 + 0x4c) = 0;
      return;
    }
    iVar2 = *(int *)((int)pvVar6 + 0x18);
  }
  if ((iVar2 >> 3 & 1U) == 0) {
    iVar2 = *(int *)((int)pvVar6 + 0x18);
  }
  else {
    lVar5 = func_00159BD0__001E1BF8(pvVar6);
    pfVar3 = (float *)lVar5;
    fVar7 = pfVar3[2] - *(float *)((int)pvVar6 + 0xd0);
    fVar8 = pfVar3[1] - *(float *)((int)pvVar6 + 0xcc);
    fVar9 = *pfVar3 - *(float *)((int)pvVar6 + 200);
    if (fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 <
        *(float *)((int)pvVar6 + 0xb8) * *(float *)((int)pvVar6 + 0xb8) * D_0063237C__001E1BF8) {
      puVar4 = &D_00632380__001E1BF8;
      goto LAB_001e1d3c;
    }
    iVar2 = *(int *)((int)pvVar6 + 0x18);
  }
  if (((iVar2 >> 3 & 1U) == 0) && (lVar5 = func_001E1D60__001E1BF8(pvVar6), lVar5 == 0)) {
    *(u32 *)((int)pvVar6 + 0x4c) = 0;
    return;
  }
  puVar4 = &D_00632384__001E1BF8;
LAB_001e1d3c:
  *(u32 *)((int)pvVar6 + 0x4c) = *puVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1BF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159BD0__001E1D60(void *) __asm__("func_00159BD0");
extern "C" s32 func_0058E6C8__001E1D60() __asm__("func_0058E6C8");

extern "C" struct V3_001E1D60 { f32 x, y, z;
  V3_001E1D60() {}
  V3_001E1D60(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_001E1D60 operator-(const V3_001E1D60 &o) const { return V3_001E1D60(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_001E1D60(void *arg0) {
    f32 temp_f1;
    s32 var_17;
    s32 var_2;
    void *temp_2;
    void *temp_3;

    if ((((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) || (var_2 = 0, (M2C_FIELD(arg0, f32 *, 0xC4) <= 0.0f))) {
        var_17 = 1;
        temp_2 = func_00159BD0__001E1D60(arg0);
        temp_3 = arg0 + 0xC8;
        V3_001E1D60 v3d = *(V3_001E1D60 *)((char *)temp_2 + 0) - *(V3_001E1D60 *)((char *)arg0 + 200);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xB8);
        if (!((temp_f1 * temp_f1) <= (v3d.lenSq()))) {
            var_17 = 0;
        }
        var_2 = var_17;
        if (M2C_FIELD(arg0, f32 *, 0xC4) <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + (M2C_FIELD((arg0 + 0xBC), f32 *, 4) * (((f32) func_0058E6C8__001E1D60() * 9.313226e-10f) - 1.0f)));
            var_2 = var_17;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1D60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
extern "C" M2C_UNK func_001037B4__001E1E7C(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" M2C_UNK func_001D78F0__001E1E7C(void *, void *) __asm__("func_001D78F0");
extern "C" s32 func_0058E6C8__001E1E7C() __asm__("func_0058E6C8");

extern "C" void func_001E1E7C(void *arg0, s32 parg1) {
    f32 var_f20;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D78F0__001E1E7C(arg0, (void *)parg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x34);
    if (temp_3_2 == NULL) {
        M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    } else {
        if (M2C_FIELD(temp_3_2, s32 *, 0x2BC) & 2) {
            M2C_FIELD(arg0, s8 *, 0xD4) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xD4) = 0;
        }
        M2C_FIELD(temp_3_2, s32 *, 0x2BC) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x2BC) | 2);
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0xB8) * 0.1f;
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + (M2C_FIELD((arg0 + 0xBC), f32 *, 4) * (((f32) func_0058E6C8__001E1E7C() * 9.313226e-10f) - 1.0f)));
    if (var_f20 < 1.0f) {
        var_f20 = 1.0f;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_001037B4__001E1E7C(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), arg0 + 0xC8, 1, 1, 0, var_f20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1E7C);
#endif

extern "C" void func_001D7B8C__001E1F88(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001E1F88(void *arg0, s32 arg1) {
    void *t3 = M2C_FIELD(arg0, void **, 0x10);
    void *o = M2C_FIELD(M2C_FIELD(t3, void *(**)(void *), 0x64)((char *)arg0 + M2C_FIELD(t3, s16 *, 0x60)), void **, 0x34);
    if (o != NULL) {
        if (M2C_FIELD(arg0, s8 *, 0xD4) != 0) {
            M2C_FIELD(o, s32 *, 0x2BC) |= 2;
        } else {
            M2C_FIELD(o, s32 *, 0x2BC) &= ~2;
        }
    }
    func_001D7B8C__001E1F88(arg0, arg1);
}

extern "C" void func_001E2000(void) {
}

extern "C" s32 func_001D7C90__001E2008(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001E2008(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006323A0__001E2008 __asm__("D_006323A0");
extern "C" M2C_UNK D_006323B0__001E2008 __asm__("D_006323B0");
extern "C" M2C_UNK D_006323C0__001E2008 __asm__("D_006323C0");
extern "C" M2C_UNK D_006323D0__001E2008 __asm__("D_006323D0");

extern "C" s32 func_001E2008(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001E2008(sp, &D_006323A0__001E2008, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xB8) = fparg0;
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001E2008(sp, &D_006323B0__001E2008, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0xC8) = fparg0;
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001E2008(sp, &D_006323C0__001E2008, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0xCC) = fparg0;
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001E2008(sp, &D_006323D0__001E2008, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = fparg0;
    goto block_30;
block_28:
    return func_001D7C90__001E2008(arg0, arg1, arg2, fparg0);
block_30:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323D0);
