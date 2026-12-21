#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__002B6198(s32) __asm__("func_0040FCB8");
extern "C" void func_0030AD58__002B6198(s32) __asm__("func_0030AD58");
extern "C" void func_00449180__002B6198(f32*, s32, s32) __asm__("func_00449180");
extern "C" void func_00231E5C__002B6198(s32, f32*, s32) __asm__("func_00231E5C");
extern "C" void func_00231074__002B6198(s32, s32) __asm__("func_00231074");
extern "C" void func_00230EA0__002B6198(s32, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_003C7EA0__002B6198(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00235F88__002B6198(s32, s32) __asm__("func_00235F88");
extern "C" void func_00235FE8__002B6198(s32, s32, s32, s32, f32, f32) __asm__("func_00235FE8");
extern "C" s32 func_00232450__002B6198(s32, s32) __asm__("func_00232450");
extern "C" void func_0022E594__002B6198(s32, s32) __asm__("func_0022E594");

extern "C" void func_002B6198(s32 a0, s32 a1) {
    f32 pos[4];
    f32 tmp[4];
    *(s32*)(a0 + 0x10) = a1;
    s32 obj = func_0040FCB8__002B6198(a1);
    if (obj != 0) {
        if ((*(u32*)(obj + 8) & 0x10000000U) != 0) {
            func_0030AD58__002B6198(obj);
        }
        func_00449180__002B6198(tmp, *(s32*)(obj + 0x30), a1 + 4);
        *(f32*)(a1 + 0x10) = tmp[0];
        *(f32*)(a1 + 0x14) = tmp[1];
        *(f32*)(a1 + 0x18) = tmp[2];
    }
    pos[0] = *(f32*)(a1 + 0x10);
    pos[1] = *(f32*)(a1 + 0x14);
    pos[2] = *(f32*)(a1 + 0x18);
    func_00231E5C__002B6198(*(s32*)(a0 + 0x14), pos, 0);
    s32 ent = *(s32*)(a0 + 0x14);
    func_00231074__002B6198(ent, 1);
    func_00230EA0__002B6198(ent, 1.0f, 0.0f);
    s32 mem = func_003C7EA0__002B6198(0x38);
    s32 node = func_00235F88__002B6198(mem, *(s32*)(a0 + 0x14));
    func_00235FE8__002B6198(node, 0, 1, 0, *(f32*)(a1 + 0x1C), 1.0f);
    s32 h = func_00232450__002B6198(*(s32*)(a0 + 0x14), node);
    *(s32*)(a0 + 0x18) = h;
    func_0022E594__002B6198(*(s32*)(a0 + 0x14), 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6198);
#endif

extern "C" u8 func_00232520__002B62D4(s32, s32) __asm__("func_00232520");
extern "C" void func_002B62D4(void *arg0)
{
  u32 temp_5;
  temp_5 = *((u32 *) (((s8 *) arg0) + 0x18));
  if (temp_5 != 0)
  {
    func_00232520__002B62D4(*((u32 *) (((s8 *) arg0) + 0x14)), temp_5);
  }
  *((u32 *) (((u8 *) arg0) + 0x18)) = 0;
  *((u32 *) (0x10 + ((u8 *) arg0))) = 0;
}

extern "C" void func_002B6310(void) {
}

extern "C" void func_002B6318(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.86 */
/* ghidra */
struct code_002B6320 {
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
extern "C" float D_0064453C__002B6320 __asm__("D_0064453C");
extern "C" void func_0022DDD4__002B6320(void *, f32) __asm__("func_0022DDD4");
extern "C" void func_0022E594__002B6320(void *, s32) __asm__("func_0022E594");
extern "C" void func_0022EBE8__002B6320(s32) __asm__("func_0022EBE8");
extern "C" void func_002315E8__002B6320(void *, void *) __asm__("func_002315E8");
extern "C" void * func_002324D0__002B6320(void *, s32) __asm__("func_002324D0");
extern "C" void func_0030AD58__002B6320(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__002B6320(void *) __asm__("func_0040FCB8");
extern "C" void * func_00449180__002B6320(void *, void *, void *) __asm__("func_00449180");

extern "C" void func_002B6320(void *param_1,float param_2) {
  void *pvVar1;
  s32 lVar2;
  void *pvVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  if (*(int *)((int)param_1 + 0x10) == 0) {
    func_0022E594__002B6320(*(void **)((int)param_1 + 0x14),0);
  }
  else {
    func_0022E594__002B6320(*(void **)((int)param_1 + 0x14),1);
    pvVar1 = func_002324D0__002B6320(*(void **)((int)param_1 + 0x14),(s32)*(int *)((int)param_1 + 0x18));
    if (pvVar1 == (void *)0x0) {
      pvVar1 = *(void **)((int)param_1 + 0x10);
    }
    else {
      lVar2 = (**(code_002B6320 **)(*(int *)((int)pvVar1 + 0x18) + 0x14))
                        ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x18) + 0x10));
      if (lVar2 == 7) {
        (**(code_002B6320 **)(*(int *)((int)pvVar1 + 0x18) + 0x34))
                  (*(float *)(*(int *)((int)param_1 + 0x10) + 0x1c) - D_0064453C__002B6320,
                   (int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x18) + 0x30));
        pvVar1 = *(void **)((int)param_1 + 0x10);
      }
      else {
        pvVar1 = *(void **)((int)param_1 + 0x10);
      }
    }
    lVar2 = func_0040FCB8__002B6320(pvVar1);
    if (lVar2 != 0) {
      pvVar3 = (void *)lVar2;
      if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
        pvVar3 = *(void **)((int)pvVar3 + 0x30);
      }
      else {
        func_0030AD58__002B6320(pvVar3);
        pvVar3 = *(void **)((int)pvVar3 + 0x30);
      }
      func_00449180__002B6320(&uStack_40,pvVar3,(void *)((int)pvVar1 + 4));
      *(u32 *)((int)pvVar1 + 0x10) = uStack_40;
      *(u32 *)((int)pvVar1 + 0x14) = uStack_3c;
      *(u32 *)((int)pvVar1 + 0x18) = uStack_38;
    }
    uStack_50 = *(u32 *)((int)pvVar1 + 0x10);
    uStack_4c = *(u32 *)((int)pvVar1 + 0x14);
    uStack_48 = *(u32 *)((int)pvVar1 + 0x18);
    func_002315E8__002B6320(*(void **)((int)param_1 + 0x14),&uStack_50);
    func_0022DDD4__002B6320(*(void **)((int)param_1 + 0x14),param_2);
    func_0022EBE8__002B6320((s32)*(int *)((int)param_1 + 0x14));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6320);
#endif

extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_002B6480(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_00232520(M2C_FIELD(arg0, s32 *, 0x14), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x14));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void func_001366AC__002B64C0(void *) __asm__("func_001366AC");
extern "C" void func_0022E594__002B64C0(s32, M2C_UNK) __asm__("func_0022E594");
extern "C" void func_00232A30__002B64C0(s32, s32, s32, s32, s32 *) __asm__("func_00232A30");

extern "C" void func_002B64C0(void *arg0, s32 arg1, void *arg2, s32, s32 *arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;

    func_001366AC__002B64C0(arg0);
    M2C_FIELD(arg0, void **, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_5 = *arg4;
    temp_2 = 8 - (temp_5 & 7);
    if (temp_2 < 8U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg4;
    *arg4 += 0xF0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
    func_00232A30__002B64C0(temp_4, arg1, M2C_FIELD(arg2, s32 *, 4), temp_4, arg4);
    func_0022E594__002B64C0(M2C_FIELD(arg0, s32 *, 0x14), 0);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 0x24), void **, 0xFC), s32 *, 0x20) = 1;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_4_2, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0xC0) & 0xFFFFFFFB);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B64C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
extern "C" M2C_UNK func_001C87AC__002B65B8(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK func_00301784__002B65B8(s32) __asm__("func_00301784");
extern "C" M2C_UNK func_003017C8__002B65B8(s32, M2C_UNK) __asm__("func_003017C8");
extern "C" s32 func_0058E6C8__002B65B8() __asm__("func_0058E6C8");
extern "C" s32 D_005E1CB8__002B65B8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00646F20__002B65B8 __asm__("D_00646F20");

extern "C" void *func_002B65B8(void *arg0, s32 parg1, s32 parg2) {
    f32 temp_f0;
    s32 temp_20;
    s32 temp_21;
    s32 temp_2;
    void **temp_6;
    void **temp_6_2;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;

    temp_17 = arg0 + 0xD0;
    temp_18 = arg0 + 0xDC;
    temp_20 = arg0 + 0x98;
    temp_21 = arg0 + 0x64;
    temp_19 = arg0 + 0xE8;
    func_001C87AC__002B65B8(arg0, (s64)parg1, (s32)parg2);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646F20__002B65B8;
    func_00301784__002B65B8(temp_21);
    func_00301784__002B65B8(temp_20);
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(temp_19, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    M2C_FIELD(temp_19, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xF1) = 0;
    M2C_FIELD(arg0, s8 *, 0xF2) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    if (D_005E1CB8__002B65B8 == 0) {
        M2C_FIELD(arg0, s8 *, 0xC8) = 0;
        func_003017C8__002B65B8(temp_20, 9);
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        func_003017C8__002B65B8(temp_21, 7);
        M2C_FIELD(arg0, f32 *, 0xD0) = 10.0f;
        M2C_FIELD(temp_17, f32 *, 4) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE8) = 4.0f;
        M2C_FIELD(temp_19, f32 *, 4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xDC) = 0.4f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        M2C_FIELD(temp_18, f32 *, 4) = 0.2f;
        temp_f0 = (f32) func_0058E6C8__002B65B8();
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        M2C_FIELD(arg0, s8 *, 0xF0) = 0;
        M2C_FIELD(arg0, s8 *, 0xF1) = 0;
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC) + (M2C_FIELD(temp_18, f32 *, 4) * ((temp_f0 * 9.313226e-10f) - 1.0f)));
        temp_3 = *temp_6;
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void **), 0x7C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x78), 7, temp_6);
        M2C_FIELD(arg0, s32 *, 0x58) = temp_2;
        if (temp_2 == 0) {
            temp_6_2 = M2C_FIELD(arg0, void ***, 0);
            temp_3_2 = *temp_6_2;
            M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, void **), 0x74)((void *)temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 7, temp_6_2);
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B65B8);
#endif

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 func_0040FD8C(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E1CB8;
extern "C" s32 D_005E2710;
extern "C" M2C_UNK D_00646F20;

extern "C" void func_002B67C0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646F20;
    if (D_005E1CB8 == 0) {
        temp_2 = func_0040FD8C(arg0 + 0x5C);
        if (temp_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        temp_2_2 = func_0040FD8C(arg0 + 0x60);
        if (temp_2_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_001C8888(arg0, arg1);
}
