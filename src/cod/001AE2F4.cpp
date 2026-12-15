#include "common.h"
#include "m2c_macros.h"

extern "C" void **func_0013E0E4__001AE2F4(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_001AE28C__001AE2F4(void *) __asm__("func_001AE28C");
extern "C" s32 func_002F6DF4__001AE2F4(s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_003BABC0__001AE2F4(void *) __asm__("func_003BABC0");

struct func_001AE2F4_V1 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_001AE2F4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" s32 func_001AE2F4(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_001AE28C__001AE2F4(arg0);
    temp_2 = func_0013E0E4__001AE2F4(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x1C);
    var_2 = 0;
    if (!(((func_001AE2F4_V1 *)temp_2)->f() != 0)) {
        return var_2;
    }
    temp_2_2 = func_0013E0E4__001AE2F4(arg0);
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
    M2C_FIELD(arg0, s32 *, 0x1F4) = func_002F6DF4__001AE2F4(((func_001AE2F4_V2 *)temp_2_2)->f(), arg1, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    var_2 = func_003BABC0__001AE2F4(arg0 + 0x1F4) != 0;
    return var_2;
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0013E0E4__001AE39C(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__001AE39C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001AE39C(void *) __asm__("func_003BABC0");

extern "C" void func_001AE39C(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  lVar1 = func_003BABC0__001AE39C(iVar4 + 0x1f0);
  if (lVar1 != 0) {
    piVar3 = (int *)func_0013E0E4__001AE39C(param_1);
    uVar2 = (**(code **)(*piVar3 + 0x24))((int)piVar3 + (int)*(short *)(*piVar3 + 0x20));
    func_002F7784__001AE39C(uVar2,*(u32 *)(iVar4 + 0x1f0));
    *(u32 *)(iVar4 + 0x1f0) = 0;
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_001AE3F8 {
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
extern "C" float D_00630CA0__001AE3F8 __asm__("D_00630CA0");
extern "C" u32 D_00630CA4__001AE3F8 __asm__("D_00630CA4");
extern "C" s32 func_0013E0E4__001AE3F8(void *) __asm__("func_0013E0E4");
extern "C" void func_001AE39C__001AE3F8(s32) __asm__("func_001AE39C");
extern "C" s32 func_002F6DF4__001AE3F8(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_003BABC0__001AE3F8(void *) __asm__("func_003BABC0");
extern "C" void func_003BC4EC__001AE3F8(void *, f32) __asm__("func_003BC4EC");

extern "C" s32 func_001AE3F8(void *param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  
  lVar3 = func_0013E0E4__001AE3F8(param_1);
  lVar4 = 0;
  if ((*(u32 *)((int)lVar3 + 4) & 0x40000000) == 0) {
    func_001AE39C__001AE3F8((s32)(int)param_1);
    lVar3 = func_0013E0E4__001AE3F8(param_1);
    iVar1 = *(int *)lVar3;
    lVar3 = (**(code_001AE3F8 **)(iVar1 + 0x1c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x18));
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar3 = func_0013E0E4__001AE3F8(param_1);
      iVar1 = *(int *)lVar3;
      pvVar2 = (void *)(**(code_001AE3F8 **)(iVar1 + 0x24))
                                 ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x20));
      lVar3 = func_002F6DF4__001AE3F8(pvVar2, (void *)param_2, 0.0f, D_00630CA0__001AE3F8, D_00630CA0__001AE3F8, D_00630CA0__001AE3F8, D_00630CA0__001AE3F8);
      *(int *)((int)param_1 + 0x1f0) = (int)lVar3;
      lVar3 = func_003BABC0__001AE3F8((void *)((int)param_1 + 0x1f0));
      if (lVar3 == 0) {
        *(u32 *)((int)param_1 + 0x200) = 0;
        lVar4 = 0;
        *(u32 *)((int)param_1 + 0x1fc) = 0;
      }
      else {
        *(u32 *)((int)param_1 + 0x1fc) = 0;
        *(u32 *)((int)param_1 + 0x200) = D_00630CA4__001AE3F8;
        if (*(int *)((int)param_1 + 0x1f0) != 0) {
          lVar3 = func_003BABC0__001AE3F8((void *)((int)param_1 + 0x1f0));
          func_003BC4EC__001AE3F8((void *)lVar3,*(float *)((int)param_1 + 0x1fc));
        }
        lVar4 = 1;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE3F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001AE28C__001AE51C(s32) __asm__("func_001AE28C");
extern "C" s32 func_001AE2F4__001AE51C(void *, s32) __asm__("func_001AE2F4");
extern "C" M2C_UNK D_006822D8__001AE51C __asm__("D_006822D8");

extern "C" void func_001AE51C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x20B) == 0) {
        func_001AE28C__001AE51C((s32) arg0);
        if (func_001AE2F4__001AE51C(arg0, (s32) &D_006822D8__001AE51C) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20B) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20B) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F8) = 0.35f;
    M2C_FIELD(arg0, s8 *, 0x204) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE51C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001AE28C__001AE598(s32) __asm__("func_001AE28C");
extern "C" s32 func_001AE2F4__001AE598(void *, s32) __asm__("func_001AE2F4");
extern "C" f32 D_00630CAC__001AE598 __asm__("D_00630CAC");
extern "C" M2C_UNK D_006822F8__001AE598 __asm__("D_006822F8");

extern "C" s32 func_001AE598(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x20C) == 0) {
        func_001AE28C__001AE598((s32) arg0);
        if (func_001AE2F4__001AE598(arg0, (s32) &D_006822F8__001AE598) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20C) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20C) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) D_00630CAC__001AE598;
    M2C_FIELD(arg0, s8 *, 0x205) = 1;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE598);
#endif

extern "C" M2C_UNK func_001AE28C();
extern "C" s32 func_001AE2F4__ext(void *, M2C_UNK *) __asm__("func_001AE2F4");
extern "C" M2C_UNK D_00682398;

extern "C" void func_001AE614(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x20E) == 0) {
        func_001AE28C();
        if (func_001AE2F4__ext(arg0, &D_00682398) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20E) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20E) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE670(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE670(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_006822B8__001AE670 __asm__("D_006822B8");

extern "C" void func_001AE670(void *arg0) {
    func_001AE39C__001AE670(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x209) == 0) {
        if (func_001AE3F8__001AE670(arg0, (s32) &D_006822B8__001AE670) != 0) {
            M2C_FIELD(arg0, s8 *, 0x209) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x209) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE6D8(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE6D8(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_00682298__001AE6D8 __asm__("D_00682298");

extern "C" void func_001AE6D8(void *arg0) {
    func_001AE39C__001AE6D8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x208) == 0) {
        if (func_001AE3F8__001AE6D8(arg0, (s32) &D_00682298__001AE6D8) != 0) {
            M2C_FIELD(arg0, s8 *, 0x208) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x208) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE740(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE740(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_00682318__001AE740 __asm__("D_00682318");

extern "C" void func_001AE740(void *arg0) {
    func_001AE39C__001AE740(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x20A) == 0) {
        if (func_001AE3F8__001AE740(arg0, (s32) &D_00682318__001AE740) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20A) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20A) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

extern "C" M2C_UNK func_001A9990__001AE7A8(void *, s32) __asm__("func_001A9990");
extern "C" M2C_UNK D_00637D58__001AE7A8 __asm__("D_00637D58");

extern "C" void func_001AE7A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00637D58__001AE7A8;
    func_001A9990__001AE7A8(arg0, arg1);
}

extern "C" M2C_UNK func_001AE6D8__ext() __asm__("func_001AE6D8");

extern "C" M2C_UNK func_001AE6D8__001AE7D0(s32) __asm__("func_001AE6D8");
extern "C" void func_001AE7D0(s32 arg0) {
    func_001AE6D8__001AE7D0(arg0);
}

extern "C" s32 func_001A9AFC();

extern "C" s32 func_001AE7EC(void) {
    return func_001A9AFC() != 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AE2F4", D_00630CAC);
