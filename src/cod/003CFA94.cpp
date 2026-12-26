#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__003CFA94(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660D70__003CFA94 __asm__("D_00660D70");

extern "C" void func_003CFA94(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00660D70__003CFA94;
    if (temp_5 != 0) {
        func_003C7EF0__003CFA94(arg0, temp_5);
    }
}

extern "C" int func_003CFAC4(void) {
    return 0;
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFACC(void) {
    func_003CAD68(1, 0xFFFF);
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFAEC(void) {
    func_003CAD68(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.89; ARM 24/24 states, cover 0.33 */
/* ghidra */
struct code__003CFB0C {
    s32 operator()(int a) { return ((s32 (*)(int))(void *)this)(a); }
    s32 operator()(int a, u32 b) { return ((s32 (*)(int, u32))(void *)this)(a, b); }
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
extern "C" s32 func_00314654__003CFB0C(void *) __asm__("func_00314654");
extern "C" s32 func_00314684__003CFB0C(void *) __asm__("func_00314684");

extern "C" u32 func_003CFB0C(int *param_1,u32 param_2) {
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  
  if (((((param_2 & 2) == 0) || (lVar3 = func_00314654__003CFB0C(param_1), lVar3 == 0)) &&
      (((param_2 & 4) == 0 || ((param_1[1] & 0x80000U) == 0)))) &&
     ((((param_2 & 0x20) == 0 || ((param_1[2] & 0x100000U) != 0)) ||
      (lVar3 = (**(code__003CFB0C **)(*param_1 + 0x20c))((int)param_1 + (int)*(short *)(*param_1 + 0x208), param_2),
      lVar3 != 0)))) {
    if ((param_2 & 0x40) != 0) {
      iVar1 = (**(code__003CFB0C **)(*param_1 + 0x3dc))((int)param_1 + (int)*(short *)(*param_1 + 0x3d8), param_2);
      lVar3 = (**(code__003CFB0C **)(*(int *)(iVar1 + 0xc) + 100))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 0x60));
      if (lVar3 == 1) goto LAB_003cfbec;
    }
    if ((param_2 & 0x10) == 0) {
      return 0;
    }
    lVar3 = func_00314684__003CFB0C(param_1);
    if (lVar3 == 0) {
      return 0;
    }
  }
LAB_003cfbec:
  if ((param_2 & 0x1c000) == 0) {
LAB_003cfc88:
    uVar2 = 1;
  }
  else {
    if ((param_2 & 0x4000) == 0) {
LAB_003cfc38:
      if (((param_2 & 0x8000) == 0) || ((param_1[1] & 0x200U) != 0)) {
        if ((param_2 & 0x10000) != 0) {
          if ((param_1[1] & 0x20000U) != 0) {
            return 0;
          }
          lVar3 = (**(code__003CFB0C **)(*param_1 + 0x84))((int)param_1 + (int)*(short *)(*param_1 + 0x80));
          if (lVar3 == 0) {
            return 0;
          }
        }
        goto LAB_003cfc88;
      }
    }
    else {
      iVar1 = (**(code__003CFB0C **)(*param_1 + 0x3dc))((int)param_1 + (int)*(short *)(*param_1 + 0x3d8), param_2);
      lVar3 = (**(code__003CFB0C **)(*(int *)(iVar1 + 0xc) + 100))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 0x60));
      if (lVar3 != 1) goto LAB_003cfc38;
    }
    uVar2 = 0;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFB0C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFCA8);

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 1.00; arm 24/24 states, cover 0.70 (drafted by LLM) */
struct Query {
    s32 unk0;
    void *vtbl;
    s32 *result;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 from[3];
    f32 to[3];
};

struct Frame {
    Query first;
    Query second;
    u32 count;
    u8 *items[15];
    f32 extent[4];
    s32 result;
};

extern "C" u8 D_00663660__003D0500[] __asm__("D_00663660");
extern "C" u8 D_00663640__003D0500[] __asm__("D_00663640");
extern "C" u8 D_00660F2C__003D0500[] __asm__("D_00660F2C");
extern "C" s32 D_005E4FF0__003D0500 __asm__("D_005E4FF0");
extern "C" s32 D_005E1AD0__003D0500 __asm__("D_005E1AD0");

extern "C" void func_003FB25C__003D0500(f32 *, f32 *, void *, f32 *) __asm__("func_003FB25C");
extern "C" void func_003D8CC4__003D0500(void *, f32 *, f32 *, void *) __asm__("func_003D8CC4");
extern "C" s32 func_003D6EB8__003D0500(void *, f32 *, f32 *, void *) __asm__("func_003D6EB8");
extern "C" void func_003D8F14__003D0500(void *, s32) __asm__("func_003D8F14");

extern "C" s32 func_003D0500(f32 *a0, f32 *a1, s32 a2) {
    Frame f;
    u32 i;
    s32 ret;

    f.first.vtbl = D_00663660__003D0500;
    D_005E4FF0__003D0500++;
    f.second.result = &f.result;
    f.second.vtbl = D_00663640__003D0500;
    f.second.to[2] = a1[2];
    f.first.result = &f.result;
    f.second.unkC = a2;
    f.second.from[0] = a0[0];
    f.second.from[1] = a0[1];
    f.second.from[2] = a0[2];
    f.second.to[0] = a1[0];
    f.second.to[1] = a1[1];
    f.second.unk14 = 2;
    f.result = 0;
    f.first.unk0 = 0;
    f.first.unkC = a2;
    f.first.unk10 = 0;
    f.first.from[0] = a0[0];
    f.first.from[1] = a0[1];
    f.first.to[2] = a1[2];
    f.first.from[2] = a0[2];
    f.first.to[0] = a1[0];
    f.first.to[1] = a1[1];
    f.first.unk14 = 2;
    f.second.unk0 = 0;
    f.second.unk10 = 0;
    D_005E1AD0__003D0500++;
    f.count = 0;
    f.extent[0] = *(f32 *)D_00660F2C__003D0500;
    f.extent[2] = *(f32 *)D_00660F2C__003D0500;
    f.extent[1] = *(f32 *)D_00660F2C__003D0500;
    func_003FB25C__003D0500(a0, a1, &f.count, f.extent);

    for (i = 0; i < f.count; i++) {
        void *obj = *(void **)(f.items[i] + 0xA4);
        if (obj != 0) {
            func_003D8CC4__003D0500(obj, a0, a1, &f.first);
        }
    }

    if (f.count >= 2) {
        f.count = 0;
        f.extent[2] = *(f32 *)D_00660F2C__003D0500;
        f.extent[0] = *(f32 *)D_00660F2C__003D0500;
        f.extent[1] = *(f32 *)D_00660F2C__003D0500;
        func_003FB25C__003D0500(a0, a1, &f.count, f.extent);
    }

    for (i = 0; i < f.count; i++) {
        func_003D6EB8__003D0500(*(void **)f.items[i], a0, a1, &f.second);
    }

    ret = f.result;
    func_003D8F14__003D0500(&f.second, 2);
    func_003D8F14__003D0500(&f.first, 2);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003D0500);
#endif
